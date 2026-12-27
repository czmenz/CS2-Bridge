#include "app/bridge_app.hpp"
#include "core/sig_gen.hpp"

#include <d3d11.h>
#include <dxgi.h>
#include <algorithm>
#include <cstdio>
#include <filesystem>
#include <fstream>

namespace cs2::app {

namespace {

std::string read_cs2_build_version(DWORD pid) {
    HANDLE h = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
    if (!h) return {};
    wchar_t exe_buf[MAX_PATH * 2]{};
    DWORD len = static_cast<DWORD>(std::size(exe_buf));
    BOOL ok = QueryFullProcessImageNameW(h, 0, exe_buf, &len);
    CloseHandle(h);
    if (!ok || len == 0) return {};

    std::error_code ec;
    // <game_dir>/game/bin/win64/cs2.exe -> <game_dir>/game/csgo/steam.inf
    std::filesystem::path game_root = std::filesystem::path(exe_buf).parent_path().parent_path().parent_path();
    std::filesystem::path inf_path = game_root / L"csgo" / L"steam.inf";
    if (!std::filesystem::exists(inf_path, ec)) return {};

    std::ifstream in(inf_path);
    std::string line;
    std::string patch_ver;
    std::string client_ver;
    while (std::getline(in, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line.rfind("PatchVersion=", 0) == 0) {
            patch_ver = line.substr(13);
        } else if (line.rfind("ClientVersion=", 0) == 0) {
            client_ver = line.substr(14);
        }
    }
    if (!patch_ver.empty()) return patch_ver;
    return client_ver;
}

} // namespace

void BridgeApp::add_log(BridgeSnapshot& snap, const std::string& line) {
    SYSTEMTIME st{};
    GetLocalTime(&st);
    char ts[32]{};
    std::snprintf(ts, sizeof(ts), "[%02u:%02u:%02u] ", st.wHour, st.wMinute, st.wSecond);
    snap.logs.push_back(std::string(ts) + line);
    if (snap.logs.size() > 300) {
        snap.logs.erase(snap.logs.begin(), snap.logs.begin() + 50);
    }
}

void BridgeApp::request_rescan() {
    rescan_requested_.store(true);
}

BridgeSnapshot BridgeApp::get_snapshot() const {
    std::lock_guard<std::mutex> lock(snap_mutex_);
    return snapshot_;
}

const cs2::schema::SchemaClassDump* BridgeApp::query_schema_class(const std::string& class_name) {
    std::lock_guard<std::mutex> lock(core_mutex_);
    if (!reader_.is_attached() || !schema_.is_initialized()) return nullptr;
    return schema_.get_class(reader_, class_name);
}

BridgeSnapshot BridgeApp::run_sync_scan() {
    BridgeSnapshot snap;
    {
        std::lock_guard<std::mutex> lock(core_mutex_);
        run_discovery_pass(snap);
        update_telemetry(snap);
    }
    {
        std::lock_guard<std::mutex> lock(snap_mutex_);
        snapshot_ = snap;
    }
    return snap;
}

bool BridgeApp::has_pending_core_discovery() const {
    if (!reader_.is_attached() || !client_mod_ || !schema_mod_) return true;
    if (!client_discovery_.local_pawn_rva ||
        !client_discovery_.local_ctrl_rva ||
        !client_discovery_.game_rules_rva ||
        !client_discovery_.entity_system_rva ||
        !client_discovery_.highest_entity_off ||
        !client_discovery_.view_matrix_rva ||
        !client_discovery_.view_angles_rva ||
        !client_discovery_.global_vars_rva) {
        return true;
    }
    for (const auto& b : client_discovery_.buttons) {
        if (!b.found) return true;
    }
    return false;
}

bool BridgeApp::has_pending_round_entities() const {
    if (!reader_.is_attached() || !client_discovery_.game_rules_rva) return false;
    for (const auto& g : client_discovery_.globals) {
        if ((g.name == "dwWeaponC4" || g.name == "dwPlantedC4") && !g.found) {
            return true;
        }
    }
    return false;
}

void BridgeApp::tick_and_poll() {
    ULONGLONG now = GetTickCount64();

    bool manual_or_attach = rescan_requested_.exchange(false);
    bool retry_detached = (!reader_.is_attached() && now - last_scan_tick_ >= 1500);
    bool retry_core = (reader_.is_attached() && has_pending_core_discovery() && now - last_scan_tick_ >= 5000);
    bool retry_round = (reader_.is_attached() && has_pending_round_entities() && now - last_scan_tick_ >= 6000);

    if (manual_or_attach || retry_detached || retry_core || retry_round) {
        bool was_attached = reader_.is_attached();
        size_t prev_found_globals = 0;
        size_t prev_found_buttons = 0;
        for (const auto& g : client_discovery_.globals) {
            if (g.found) ++prev_found_globals;
        }
        for (const auto& b : client_discovery_.buttons) {
            if (b.found) ++prev_found_buttons;
        }

        last_scan_tick_ = now;
        BridgeSnapshot next;
        {
            std::lock_guard<std::mutex> lock(snap_mutex_);
            next.logs = snapshot_.logs;
        }
        {
            std::lock_guard<std::mutex> lock(core_mutex_);
            bool quiet = was_attached && !manual_or_attach;
            run_discovery_pass(next, quiet);
            update_telemetry(next);

            if (quiet && next.attached) {
                size_t new_globals = 0;
                size_t new_buttons = 0;
                for (const auto& g : next.client.globals) {
                    if (g.found) ++new_globals;
                }
                for (const auto& b : next.client.buttons) {
                    if (b.found) ++new_buttons;
                }
                if (new_globals != prev_found_globals || new_buttons != prev_found_buttons) {
                    add_log(next, "Auto-sync update: globals " + std::to_string(new_globals) + "/" +
                                      std::to_string(next.client.globals.size()) + ", buttons " +
                                      std::to_string(new_buttons) + "/" +
                                      std::to_string(next.client.buttons.size()) + ".");
                }
            }
        }
        {
            std::lock_guard<std::mutex> lock(snap_mutex_);
            snapshot_ = std::move(next);
        }
        last_poll_tick_ = now;
        return;
    }

    if (reader_.is_attached() && now - last_poll_tick_ >= 16) {
        last_poll_tick_ = now;
        BridgeSnapshot copy;
        {
            std::lock_guard<std::mutex> lock(snap_mutex_);
            copy = snapshot_;
        }
        bool state_dropped = false;
        {
            std::lock_guard<std::mutex> lock(core_mutex_);
            if (!reader_.is_process_alive()) {
                reader_.detach();
                sec_cache_.clear();
                schema_.reset();
                client_discovery_ = {};
                inputsystem_discovery_ = {};
                matchmaking_discovery_ = {};
                soundsystem_discovery_ = {};
                engine2_discovery_ = {};
                schemasystem_discovery_ = {};
                networksystem_discovery_ = {};
                resourcesystem_discovery_ = {};
                vphysics2_discovery_ = {};
                tier0_discovery_ = {};
                panorama_discovery_ = {};
                rendersystemdx11_discovery_ = {};
                materialsystem2_discovery_ = {};
                scenesystem_discovery_ = {};
                worldrenderer_discovery_ = {};
                animationsystem_discovery_ = {};
                particles_discovery_ = {};
                localize_discovery_ = {};
                cached_pid_ = 0;
                cached_client_base_ = 0;
                rescan_requested_.store(true);
                return;
            }
            bool prev_pawn = copy.telemetry.pawn_found;
            bool prev_rules = copy.telemetry.game_rules_found;
            bool prev_ctrl = copy.telemetry.controller_found;
            update_telemetry(copy);
            if ((prev_pawn != copy.telemetry.pawn_found) ||
                (prev_rules != copy.telemetry.game_rules_found) ||
                (prev_ctrl != copy.telemetry.controller_found)) {
                state_dropped = true;
            }
        }
        {
            std::lock_guard<std::mutex> lock(snap_mutex_);
            snapshot_.telemetry = copy.telemetry;
            snapshot_.input_telemetry = copy.input_telemetry;
            snapshot_.mm_telemetry = copy.mm_telemetry;
            snapshot_.sound_telemetry = copy.sound_telemetry;
            snapshot_.engine2_telemetry = copy.engine2_telemetry;
            snapshot_.schemasystem_telemetry = copy.schemasystem_telemetry;
            snapshot_.networksystem_telemetry = copy.networksystem_telemetry;
            snapshot_.resourcesystem_telemetry = copy.resourcesystem_telemetry;
            snapshot_.vphysics2_telemetry = copy.vphysics2_telemetry;
            snapshot_.tier0_telemetry = copy.tier0_telemetry;
            snapshot_.panorama_telemetry = copy.panorama_telemetry;
            snapshot_.rendersystemdx11_telemetry = copy.rendersystemdx11_telemetry;
            snapshot_.materialsystem2_telemetry = copy.materialsystem2_telemetry;
            snapshot_.scenesystem_telemetry = copy.scenesystem_telemetry;
            snapshot_.worldrenderer_telemetry = copy.worldrenderer_telemetry;
            snapshot_.animationsystem_telemetry = copy.animationsystem_telemetry;
            snapshot_.particles_telemetry = copy.particles_telemetry;
            snapshot_.localize_telemetry = copy.localize_telemetry;
            snapshot_.status_text = copy.status_text;
        }
        if (state_dropped) {
            rescan_requested_.store(true);
        }
    }
}

void BridgeApp::run_discovery_pass(BridgeSnapshot& snap, bool quiet) {
    if (!quiet) {
        sec_cache_.clear();
    }
    const auto prev_client = client_discovery_;
    const auto prev_input = inputsystem_discovery_;
    client_discovery_ = {};
    inputsystem_discovery_ = {};
    matchmaking_discovery_ = {};
    soundsystem_discovery_ = {};
    engine2_discovery_ = {};
    schemasystem_discovery_ = {};
    networksystem_discovery_ = {};
    resourcesystem_discovery_ = {};
    vphysics2_discovery_ = {};
    tier0_discovery_ = {};
    panorama_discovery_ = {};
    rendersystemdx11_discovery_ = {};
    materialsystem2_discovery_ = {};
    scenesystem_discovery_ = {};
    worldrenderer_discovery_ = {};
    animationsystem_discovery_ = {};
    particles_discovery_ = {};
    localize_discovery_ = {};

    auto pid_opt = cs2::core::ProcessReader::find_process_id(L"cs2.exe");
    if (!pid_opt) {
        reader_.detach();
        sec_cache_.clear();
        cached_pid_ = 0;
        cached_client_base_ = 0;
        snap.process_found = false;
        snap.attached = false;
        snap.pid = 0;
        snap.status_text = "Waiting for cs2.exe...";
        if (!quiet) add_log(snap, "cs2.exe not found.");
        return;
    }

    snap.process_found = true;
    snap.pid = *pid_opt;

    if (!reader_.is_attached() || reader_.pid() != *pid_opt) {
        sec_cache_.clear();
        std::string err;
        if (!reader_.attach(*pid_opt, &err)) {
            snap.attached = false;
            snap.status_text = err;
            add_log(snap, err);
            return;
        }
        add_log(snap, "Attached to cs2.exe (PID " + std::to_string(*pid_opt) + ")");
        quiet = false;
    } else {
        reader_.refresh_memory_map();
    }

    snap.attached = true;
    snap.readable_regions = reader_.memory_map().readable_region_count();
    snap.cs2_build = read_cs2_build_version(*pid_opt);

    // Publish attach & CS2 Build immediately so the splash/header never flicker
    {
        std::lock_guard<std::mutex> lock(snap_mutex_);
        snapshot_.process_found = true;
        snapshot_.attached = true;
        snapshot_.pid = snap.pid;
        snapshot_.cs2_build = snap.cs2_build;
    }

    snap.all_modules = reader_.enumerate_all_modules();
    std::sort(snap.all_modules.begin(), snap.all_modules.end(),
              [](const cs2::core::ModuleInfo& a, const cs2::core::ModuleInfo& b) {
                  return cs2::core::to_lower_ascii(a.name) < cs2::core::to_lower_ascii(b.name);
              });

    const std::vector<std::string> key_names = {
        "client.dll",
        "schemasystem.dll",
        "engine2.dll",
        "tier0.dll",
        "inputsystem.dll",
        "matchmaking.dll",
        "soundsystem.dll",
        "networksystem.dll",
        "rendersystemdx11.dll",
        "materialsystem2.dll",
        "resourcesystem.dll",
        "vphysics2.dll",
        "panorama.dll",
        "localize.dll",
        "worldrenderer.dll",
        "animationsystem.dll",
        "scenesystem.dll",
        "particles.dll",
    };

    snap.key_modules.clear();
    for (const auto& kn : key_names) {
        KeyDllStatus st;
        st.name = kn;
        std::string kn_low = cs2::core::to_lower_ascii(kn);
        for (auto& m : snap.all_modules) {
            if (cs2::core::to_lower_ascii(m.name) == kn_low) {
                reader_.parse_pe_sections(m);
                st.loaded = true;
                st.base = m.base;
                st.size = m.size;
                st.section_count = m.sections.size();
                break;
            }
        }
        snap.key_modules.push_back(std::move(st));
    }

    auto find_loaded = [&](const std::string& name) -> std::optional<cs2::core::ModuleInfo> {
        std::string low = cs2::core::to_lower_ascii(name);
        for (const auto& m : snap.all_modules) {
            if (cs2::core::to_lower_ascii(m.name) == low) return m;
        }
        return std::nullopt;
    };

    client_mod_ = find_loaded("client.dll");
    schema_mod_ = find_loaded("schemasystem.dll");
    tier0_mod_ = find_loaded("tier0.dll");
    inputsystem_mod_ = find_loaded("inputsystem.dll");
    matchmaking_mod_ = find_loaded("matchmaking.dll");
    soundsystem_mod_ = find_loaded("soundsystem.dll");
    engine2_mod_ = find_loaded("engine2.dll");
    networksystem_mod_ = find_loaded("networksystem.dll");
    resourcesystem_mod_ = find_loaded("resourcesystem.dll");
    vphysics2_mod_ = find_loaded("vphysics2.dll");
    panorama_mod_ = find_loaded("panorama.dll");
    rendersystemdx11_mod_ = find_loaded("rendersystemdx11.dll");
    materialsystem2_mod_ = find_loaded("materialsystem2.dll");
    scenesystem_mod_ = find_loaded("scenesystem.dll");
    worldrenderer_mod_ = find_loaded("worldrenderer.dll");
    animationsystem_mod_ = find_loaded("animationsystem.dll");
    particles_mod_ = find_loaded("particles.dll");
    localize_mod_ = find_loaded("localize.dll");

    if (inputsystem_mod_) {
        inputsystem_discovery_ = cs2::modules::inputsystem::discover_inputsystem_module(
            reader_, *inputsystem_mod_, sec_cache_);
        snap.inputsystem = inputsystem_discovery_;
        size_t in_found = 0;
        for (const auto& g : snap.inputsystem.globals) {
            if (g.found) ++in_found;
        }
        if (!quiet) {
            add_log(snap, "inputsystem.dll scan complete: " + std::to_string(in_found) + "/" +
                              std::to_string(snap.inputsystem.globals.size()) + " globals, " +
                              std::to_string(snap.inputsystem.interfaces.size()) + " interfaces.");
        }
    }

    if (matchmaking_mod_) {
        matchmaking_discovery_ = cs2::modules::matchmaking::discover_matchmaking_module(
            reader_, *matchmaking_mod_, sec_cache_);
        snap.matchmaking = matchmaking_discovery_;
        size_t mm_found = 0;
        for (const auto& g : snap.matchmaking.globals) {
            if (g.found) ++mm_found;
        }
        if (!quiet) {
            add_log(snap, "matchmaking.dll scan complete: " + std::to_string(mm_found) + "/" +
                              std::to_string(snap.matchmaking.globals.size()) + " globals, " +
                              std::to_string(snap.matchmaking.interfaces.size()) + " interfaces.");
        }
    }

    if (soundsystem_mod_) {
        soundsystem_discovery_ = cs2::modules::soundsystem::discover_soundsystem_module(
            reader_, *soundsystem_mod_, sec_cache_);
        snap.soundsystem = soundsystem_discovery_;
        size_t snd_found = 0;
        for (const auto& g : snap.soundsystem.globals) {
            if (g.found) ++snd_found;
        }
        if (!quiet) {
            add_log(snap, "soundsystem.dll scan complete: " + std::to_string(snd_found) + "/" +
                              std::to_string(snap.soundsystem.globals.size()) + " globals, " +
                              std::to_string(snap.soundsystem.interfaces.size()) + " interfaces.");
        }
    }

    if (engine2_mod_) {
        engine2_discovery_ = cs2::modules::engine2::discover_engine2_module(
            reader_, *engine2_mod_, sec_cache_);
        snap.engine2 = engine2_discovery_;
        size_t e2_found = 0;
        for (const auto& g : snap.engine2.globals) {
            if (g.found) ++e2_found;
        }
        if (!quiet) {
            add_log(snap, "engine2.dll scan complete: " + std::to_string(e2_found) + "/" +
                              std::to_string(snap.engine2.globals.size()) + " globals, " +
                              std::to_string(snap.engine2.interfaces.size()) + " interfaces.");
        }
    }

    if (schema_mod_) {
        schemasystem_discovery_ = cs2::modules::schemasystem::discover_schemasystem_module(
            reader_, *schema_mod_, sec_cache_);
        snap.schemasystem = schemasystem_discovery_;
    }
    if (networksystem_mod_) {
        networksystem_discovery_ = cs2::modules::networksystem::discover_networksystem_module(
            reader_, *networksystem_mod_, sec_cache_);
        snap.networksystem = networksystem_discovery_;
    }
    if (resourcesystem_mod_) {
        resourcesystem_discovery_ = cs2::modules::resourcesystem::discover_resourcesystem_module(
            reader_, *resourcesystem_mod_, sec_cache_);
        snap.resourcesystem = resourcesystem_discovery_;
    }
    if (vphysics2_mod_) {
        vphysics2_discovery_ = cs2::modules::vphysics2::discover_vphysics2_module(
            reader_, *vphysics2_mod_, sec_cache_);
        snap.vphysics2 = vphysics2_discovery_;
    }
    if (tier0_mod_) {
        tier0_discovery_ = cs2::modules::tier0::discover_tier0_module(reader_, *tier0_mod_, sec_cache_);
        snap.tier0 = tier0_discovery_;
    }
    if (panorama_mod_) {
        panorama_discovery_ = cs2::modules::panorama::discover_panorama_module(reader_, *panorama_mod_, sec_cache_);
        snap.panorama = panorama_discovery_;
    }
    if (rendersystemdx11_mod_) {
        rendersystemdx11_discovery_ = cs2::modules::rendersystemdx11::discover_rendersystemdx11_module(reader_, *rendersystemdx11_mod_, sec_cache_);
        snap.rendersystemdx11 = rendersystemdx11_discovery_;
    }
    if (materialsystem2_mod_) {
        materialsystem2_discovery_ = cs2::modules::materialsystem2::discover_materialsystem2_module(reader_, *materialsystem2_mod_, sec_cache_);
        snap.materialsystem2 = materialsystem2_discovery_;
    }
    if (scenesystem_mod_) {
        scenesystem_discovery_ = cs2::modules::scenesystem::discover_scenesystem_module(reader_, *scenesystem_mod_, sec_cache_);
        snap.scenesystem = scenesystem_discovery_;
    }
    if (worldrenderer_mod_) {
        worldrenderer_discovery_ = cs2::modules::worldrenderer::discover_worldrenderer_module(reader_, *worldrenderer_mod_, sec_cache_);
        snap.worldrenderer = worldrenderer_discovery_;
    }
    if (animationsystem_mod_) {
        animationsystem_discovery_ = cs2::modules::animationsystem::discover_animationsystem_module(reader_, *animationsystem_mod_, sec_cache_);
        snap.animationsystem = animationsystem_discovery_;
    }
    if (particles_mod_) {
        particles_discovery_ = cs2::modules::particles::discover_particles_module(reader_, *particles_mod_, sec_cache_);
        snap.particles = particles_discovery_;
    }
    if (localize_mod_) {
        localize_discovery_ = cs2::modules::localize::discover_localize_module(reader_, *localize_mod_, sec_cache_);
        snap.localize = localize_discovery_;
    }

    if (!client_mod_ || !schema_mod_) {
        snap.status_text = "Waiting for client.dll and schemasystem.dll...";
        if (!quiet) add_log(snap, "Core modules client.dll / schemasystem.dll not loaded yet.");
        return;
    }

    std::string schema_err;
    if (schema_.initialize_for_scope(reader_, *schema_mod_, sec_cache_, "client.dll", &schema_err)) {
        snap.schema_ready = true;
        snap.client_type_scope = schema_.type_scope();
        snap.schema_layout = schema_.layout();
        snap.schema_class_names = schema_.class_names_sorted();
        if (!quiet) {
            add_log(snap, "client.dll SchemaSystem resolved (" + std::to_string(snap.schema_class_names.size()) +
                              " classes, stride=" + cs2::core::hex_u64(snap.schema_layout.stride) + ")");
        }
    } else {
        snap.schema_ready = false;
        if (!quiet) add_log(snap, "SchemaSystem error: " + schema_err);
    }

    client_discovery_ = cs2::modules::client::discover_client_module(
        reader_, *client_mod_, tier0_mod_, sec_cache_, schema_);

    // Preserve already-discovered static RVAs across Menu <-> Match transitions in the same CS2 session
    bool same_session = (cached_pid_ == *pid_opt && cached_client_base_ == client_mod_->base);
    if (same_session) {
        for (auto& g : client_discovery_.globals) {
            if (g.found) continue;
            for (const auto& pg : prev_client.globals) {
                if (pg.name == g.name && pg.found) {
                    g.found = true;
                    g.rva = pg.rva;
                    g.contextual_wait = false;
                    g.live_ptr = 0;
                    g.preview = "Cached RVA (inactive)";
                    break;
                }
            }
        }
        for (auto& b : client_discovery_.buttons) {
            if (b.found) continue;
            for (const auto& pb : prev_client.buttons) {
                if (pb.name == b.name && pb.found) {
                    b.found = true;
                    b.rva = pb.rva;
                    b.state = 0;
                    b.pressed = false;
                    break;
                }
            }
        }
        if (!client_discovery_.local_pawn_rva) client_discovery_.local_pawn_rva = prev_client.local_pawn_rva;
        if (!client_discovery_.local_ctrl_rva) client_discovery_.local_ctrl_rva = prev_client.local_ctrl_rva;
        if (!client_discovery_.entity_system_rva) client_discovery_.entity_system_rva = prev_client.entity_system_rva;
        if (!client_discovery_.highest_entity_off) client_discovery_.highest_entity_off = prev_client.highest_entity_off;
        if (!client_discovery_.game_rules_rva) client_discovery_.game_rules_rva = prev_client.game_rules_rva;
        if (!client_discovery_.global_vars_rva) client_discovery_.global_vars_rva = prev_client.global_vars_rva;
        if (!client_discovery_.view_matrix_rva) client_discovery_.view_matrix_rva = prev_client.view_matrix_rva;
        if (!client_discovery_.view_angles_rva) client_discovery_.view_angles_rva = prev_client.view_angles_rva;
        if (!client_discovery_.sens_rva) {
            client_discovery_.sens_rva = prev_client.sens_rva;
            client_discovery_.sens_val_off = prev_client.sens_val_off;
            client_discovery_.sens_indirect = prev_client.sens_indirect;
        }
        if (client_discovery_.pawn_vtables.empty()) client_discovery_.pawn_vtables = prev_client.pawn_vtables;
        if (client_discovery_.ctrl_vtables.empty()) client_discovery_.ctrl_vtables = prev_client.ctrl_vtables;
        if (snap.inputsystem.globals.empty() && !prev_input.globals.empty()) {
            inputsystem_discovery_ = prev_input;
            snap.inputsystem = prev_input;
        }
    }
    cached_pid_ = *pid_opt;
    cached_client_base_ = client_mod_->base;

    snap.client = client_discovery_;

    // Dynamically analyze primary vtables of discovered singleton interfaces across modules
    snap.vtables.clear();
    auto append_vtables = [&](const std::optional<cs2::core::ModuleInfo>& mod, const auto& ifaces) {
        if (!mod) return;
        for (const auto& iface : ifaces) {
            if (!iface.instance_ptr) continue;
            auto dump = cs2::core::analyze_instance_vtable(reader_, *mod, iface.instance_ptr, iface.name);
            if (!dump.slots.empty()) {
                snap.vtables.push_back(std::move(dump));
            }
        }
    };
    append_vtables(client_mod_, snap.client.interfaces);
    append_vtables(inputsystem_mod_, snap.inputsystem.interfaces);
    append_vtables(matchmaking_mod_, snap.matchmaking.interfaces);
    append_vtables(soundsystem_mod_, snap.soundsystem.interfaces);
    append_vtables(engine2_mod_, snap.engine2.interfaces);
    append_vtables(schema_mod_, snap.schemasystem.interfaces);
    append_vtables(networksystem_mod_, snap.networksystem.interfaces);
    append_vtables(resourcesystem_mod_, snap.resourcesystem.interfaces);
    append_vtables(vphysics2_mod_, snap.vphysics2.interfaces);
    append_vtables(tier0_mod_, snap.tier0.interfaces);
    append_vtables(panorama_mod_, snap.panorama.interfaces);
    append_vtables(rendersystemdx11_mod_, snap.rendersystemdx11.interfaces);
    append_vtables(materialsystem2_mod_, snap.materialsystem2.interfaces);
    append_vtables(scenesystem_mod_, snap.scenesystem.interfaces);
    append_vtables(worldrenderer_mod_, snap.worldrenderer.interfaces);
    append_vtables(animationsystem_mod_, snap.animationsystem.interfaces);
    append_vtables(particles_mod_, snap.particles.interfaces);
    append_vtables(localize_mod_, snap.localize.interfaces);

    // Auto-generate unique (1/1) IDA & C++ signatures for core hooks and key globals
    snap.signatures.clear();
    auto find_vt = [&](const std::string& label) -> const cs2::core::VTableDump* {
        for (const auto& vt : snap.vtables) {
            if (vt.label == label) return &vt;
        }
        return nullptr;
    };

    // 1. DX11 Present via local dummy swapchain vtable[8] -> cs2.exe dxgi.dll RVA
    if (auto dxgi_mod = find_loaded("dxgi.dll")) {
        if (dxgi_mod->sections.empty()) {
            reader_.parse_pe_sections(*dxgi_mod);
        }
        HWND dummy = CreateWindowExW(0, L"STATIC", L"", WS_OVERLAPPEDWINDOW,
                                     0, 0, 8, 8, nullptr, nullptr, nullptr, nullptr);
        if (dummy) {
            DXGI_SWAP_CHAIN_DESC sd{};
            sd.BufferCount = 1;
            sd.BufferDesc.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
            sd.BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT;
            sd.OutputWindow = dummy;
            sd.SampleDesc.Count = 1;
            sd.Windowed = TRUE;
            IDXGISwapChain* sc = nullptr;
            ID3D11Device* dev = nullptr;
            D3D_FEATURE_LEVEL fl{};
            if (SUCCEEDED(D3D11CreateDeviceAndSwapChain(
                    nullptr, D3D_DRIVER_TYPE_HARDWARE, nullptr, 0, nullptr, 0,
                    D3D11_SDK_VERSION, &sd, &sc, &dev, &fl, nullptr)) && sc) {
                auto* vt = *reinterpret_cast<uintptr_t**>(sc);
                uintptr_t present_va = vt[8];
                HMODULE local_dxgi = GetModuleHandleA("dxgi.dll");
                if (local_dxgi && present_va > reinterpret_cast<uintptr_t>(local_dxgi)) {
                    uint32_t present_rva = static_cast<uint32_t>(
                        present_va - reinterpret_cast<uintptr_t>(local_dxgi));
                    snap.signatures.push_back(cs2::core::generate_function_signature(
                        reader_, *dxgi_mod, sec_cache_, present_rva,
                        "Present", "dxgi.dll::IDXGISwapChain[8]",
                        "DX11 swapchain frame presentation hook for overlays", 8));
                }
                sc->Release();
                if (dev) dev->Release();
            }
            DestroyWindow(dummy);
        }
    }

    // 2. Unified dynamic String XREF & VTable Call-Graph resolvers (matching InternalBase)
    auto find_str_xref_fns = [&](const char* str_lit, bool exact) -> std::vector<uint32_t> {
        std::vector<uint32_t> out;
        const size_t slen = std::strlen(str_lit);
        const size_t mlen = exact ? (slen + 1) : slen;
        std::vector<uint32_t> str_rvas;
        for (const auto& sec : client_mod_->sections) {
            if (!sec.readable() || sec.executable()) continue;
            const auto& buf = sec_cache_.get_section(reader_, *client_mod_, sec);
            for (size_t i = 0; i + mlen <= buf.size(); ++i) {
                if (std::memcmp(buf.data() + i, str_lit, mlen) == 0 &&
                    (!exact || i == 0 || buf[i - 1] == 0)) {
                    str_rvas.push_back(sec.va + static_cast<uint32_t>(i));
                }
            }
        }
        if (str_rvas.empty()) return out;

        for (const auto& sec : client_mod_->sections) {
            if (!sec.executable()) continue;
            const auto& text = sec_cache_.get_section(reader_, *client_mod_, sec);
            for (size_t off = 0; off + 7 <= text.size(); ++off) {
                if ((text[off] == 0x48 || text[off] == 0x4C) && text[off + 1] == 0x8D && (text[off + 2] & 0xC7) == 0x05) {
                    int32_t disp = 0;
                    std::memcpy(&disp, text.data() + off + 3, sizeof(disp));
                    uint32_t target_rva = sec.va + static_cast<uint32_t>(off + 7 + disp);
                    if (std::find(str_rvas.begin(), str_rvas.end(), target_rva) != str_rvas.end()) {
                        size_t fn = off;
                        while (fn > 1 && !(text[fn - 1] == 0xCC && text[fn - 2] == 0xCC)) {
                            --fn;
                        }
                        out.push_back(sec.va + static_cast<uint32_t>(fn));
                    }
                }
            }
        }
        return out;
    };

    auto find_vt_slot_calling = [&](const cs2::core::VTableDump& vt, const std::vector<uint32_t>& targets) -> std::optional<size_t> {
        if (targets.empty()) return std::nullopt;
        for (const auto& sl : vt.slots) {
            if (std::find(targets.begin(), targets.end(), sl.fn_rva) != targets.end()) return sl.index;
            auto body = reader_.read_buffer(client_mod_->base + sl.fn_rva, 0x500);
            for (size_t i = 0; i + 5 < body.size(); ++i) {
                if (i > 4 && body[i] == 0xCC && body[i + 1] == 0xCC && body[i + 2] == 0xCC) break;
                if (body[i] == 0xE8) {
                    int32_t disp = 0;
                    std::memcpy(&disp, body.data() + i + 1, sizeof(disp));
                    uint32_t callee = sl.fn_rva + static_cast<uint32_t>(i + 5 + disp);
                    if (std::find(targets.begin(), targets.end(), callee) != targets.end()) {
                        return sl.index;
                    }
                }
            }
        }
        return std::nullopt;
    };

    auto find_vt_slot_str = [&](const cs2::core::VTableDump& vt, const char* substr) -> std::optional<size_t> {
        const size_t slen = std::strlen(substr);
        for (const auto& sl : vt.slots) {
            if (sl.signature.find(substr) != std::string::npos) return sl.index;
            auto body = reader_.read_buffer(client_mod_->base + sl.fn_rva, 0x1000);
            for (size_t i = 0; i + 7 < body.size(); ++i) {
                if (i > 4 && body[i] == 0xCC && body[i + 1] == 0xCC && body[i + 2] == 0xCC) break;
                if ((body[i] == 0x48 || body[i] == 0x4C) && body[i + 1] == 0x8D && (body[i + 2] & 0xC7) == 0x05) {
                    int32_t disp = 0;
                    std::memcpy(&disp, body.data() + i + 3, sizeof(disp));
                    uintptr_t targ_va = client_mod_->base + sl.fn_rva + i + 7 + disp;
                    if (auto s = reader_.read_cstr(targ_va, 160)) {
                        if (s->find(substr) != std::string::npos && slen > 0) return sl.index;
                    }
                }
            }
        }
        return std::nullopt;
    };

    // ClientModeCSNormal largest RTTI vtable
    cs2::core::VTableDump cm_best_vt;
    {
        auto cm_vts = cs2::core::find_rtti_primary_vtables(
            reader_, *client_mod_, ".?AVClientModeCSNormal@@", sec_cache_);
        for (uintptr_t vt_addr : cm_vts) {
            auto cand = cs2::core::analyze_vtable_at(
                reader_, *client_mod_, vt_addr, "ClientModeCSNormal", 0, 48);
            if (cand.slots.size() > cm_best_vt.slots.size()) {
                cm_best_vt = std::move(cand);
            }
        }
    }

    auto emit_from_xref_or_vt = [&](const char* name, const char* desc, const cs2::core::VTableDump& vt,
                                     const char* vt_label, const std::vector<uint32_t>& xrefs, const char* xref_label) {
        if (auto idx = find_vt_slot_calling(vt, xrefs)) {
            auto sig = cs2::core::generate_function_signature(
                reader_, *client_mod_, sec_cache_, vt.slots[*idx].fn_rva,
                name, std::string(vt_label) + "::vtable[" + std::to_string(*idx) + "] + " + xref_label,
                desc, static_cast<int>(*idx));
            if (sig.found) { snap.signatures.push_back(std::move(sig)); return; }
        }
        for (uint32_t fn_rva : xrefs) {
            auto sig = cs2::core::generate_function_signature(
                reader_, *client_mod_, sec_cache_, fn_rva, name, xref_label, desc, -1);
            if (sig.found) { snap.signatures.push_back(std::move(sig)); return; }
        }
        snap.logs.push_back(std::string("[Signatures] ") + name + ": " + xref_label + " did not resolve");
        snap.signatures.push_back({name, "client.dll", std::string("unresolved: ") + xref_label, desc});
    };

    emit_from_xref_or_vt("LevelInit", "Called when a map/level initializes entities",
                         cm_best_vt, "ClientModeCSNormal",
                         find_str_xref_fns("game_newmap", true), "String XREF (game_newmap)");

    emit_from_xref_or_vt("LevelShutdown", "Called when disconnecting or unloading a map",
                         cm_best_vt, "ClientModeCSNormal",
                         find_str_xref_fns("map_shutdown", true), "String XREF (map_shutdown)");

    if (const auto* s2c_vt = find_vt("Source2Client002")) {
        auto fsn_idx = find_vt_slot_str(*s2c_vt, "FrameNetUpdate");
        if (!fsn_idx) fsn_idx = find_vt_slot_str(*s2c_vt, "FrameStageNotify");
        if (fsn_idx) {
            snap.signatures.push_back(cs2::core::generate_function_signature(
                reader_, *client_mod_, sec_cache_, s2c_vt->slots[*fsn_idx].fn_rva,
                "FrameStageNotify", "Source2Client002::vtable[" + std::to_string(*fsn_idx) + "] (FrameNetUpdate)",
                "Per-frame client stage callback (net update / render)", static_cast<int>(*fsn_idx)));
        } else {
            snap.logs.push_back("[Signatures] FrameStageNotify: no FrameNetUpdate/FrameStageNotify string ref in Source2Client002");
            snap.signatures.push_back({"FrameStageNotify", "client.dll", "unresolved: Source2Client002 string ref", "Per-frame client stage callback (net update / render)"});
        }
    }

    auto find_client_global_rva = [&](const char* sym) -> std::optional<uint32_t> {
        for (const auto& g : client_discovery_.globals) {
            if (g.name == sym && g.found && g.rva != 0) return g.rva;
        }
        return std::nullopt;
    };

    // 3. CCSGOInput hooks (CreateMove + ValidateInput via String XREF & VTable Call-Graph)
    cs2::core::VTableDump inp_vt;
    if (auto csgo_input_rva = find_client_global_rva("dwCSGOInput")) {
        if (auto csgo_input_ptr = reader_.read<uintptr_t>(client_mod_->base + *csgo_input_rva);
            csgo_input_ptr && *csgo_input_ptr > 0x10000) {
            inp_vt = cs2::core::analyze_instance_vtable(
                reader_, *client_mod_, *csgo_input_ptr, "CCSGOInput", 32);
        }
    }

    emit_from_xref_or_vt("CreateMove", "Main input tick hook for movement, angles, and UserCmd",
                         inp_vt, "CCSGOInput",
                         find_str_xref_fns("cl: CreateMove clamped invalid attack history index", false),
                         "String XREF (cl: CreateMove clamped...)");

    emit_from_xref_or_vt("ValidateInput", "Validates and clamps view/input state before send",
                         inp_vt, "CCSGOInput",
                         find_str_xref_fns("WARNING: Client reached the maximum number of sub-tick moves", false),
                         "String XREF (maximum number of sub-tick moves)");

    // 4. ClientModeCSNormal OverrideView via unique float-ops + dynamic_cast 1-hop callee string check
    {
        std::optional<size_t> ov_idx;
        size_t ov_matches = 0;
        for (const auto& sl : cm_best_vt.slots) {
            auto body = reader_.read_buffer(client_mod_->base + sl.fn_rva, 0x1200);
            size_t float_ops = 0;
            bool calls_dc = false;
            for (size_t k = 0; k + 5 < body.size(); ++k) {
                if (k > 4 && body[k] == 0xCC && body[k + 1] == 0xCC && body[k + 2] == 0xCC) break;
                if ((body[k] == 0xF3 && body[k + 1] == 0x0F) ||
                    (body[k] == 0x0F && (body[k + 1] == 0x2E || body[k + 1] == 0x2F))) {
                    ++float_ops;
                }
                if (body[k] == 0xE8 && !calls_dc && float_ops > 0) {
                    int32_t disp = 0;
                    std::memcpy(&disp, body.data() + k + 1, sizeof(disp));
                    uint32_t callee_rva = sl.fn_rva + static_cast<uint32_t>(k + 5 + disp);
                    auto cbody = reader_.read_buffer(client_mod_->base + callee_rva, 0x600);
                    for (size_t m = 0; m + 7 < cbody.size(); ++m) {
                        if (m > 4 && cbody[m] == 0xCC && cbody[m + 1] == 0xCC && cbody[m + 2] == 0xCC) break;
                        if ((cbody[m] == 0x48 || cbody[m] == 0x4C) && cbody[m + 1] == 0x8D && (cbody[m + 2] & 0xC7) == 0x05) {
                            int32_t cdisp = 0;
                            std::memcpy(&cdisp, cbody.data() + m + 3, sizeof(cdisp));
                            uintptr_t targ = client_mod_->base + callee_rva + m + 7 + cdisp;
                            if (auto s = reader_.read_cstr(targ, 48); s && s->find("Bad dynamic_cast!") != std::string::npos) {
                                calls_dc = true;
                                break;
                            }
                        }
                    }
                }
            }
            if (float_ops >= 8 && calls_dc) {
                ov_idx = sl.index;
                ++ov_matches;
            }
        }
        if (ov_matches == 1 && ov_idx) {
            snap.signatures.push_back(cs2::core::generate_function_signature(
                reader_, *client_mod_, sec_cache_, cm_best_vt.slots[*ov_idx].fn_rva,
                "OverrideView", "ClientModeCSNormal::vtable[" + std::to_string(*ov_idx) + "] (float+dynamic_cast)",
                "Camera FOV, origin, and thirdperson view override hook", static_cast<int>(*ov_idx)));

            // Extract dynamic CViewSetup struct field offsets directly from OverrideView + CalcView
            auto add_view_field = [&](const char* fname, uint32_t offset, const char* method, const char* note) {
                cs2::modules::client::ClientGlobalEntry ge;
                ge.ns = "CViewSetup";
                ge.name = fname;
                ge.method = method;
                if (offset) {
                    ge.found = true;
                    ge.rva = offset;
                    char tmp[64]{};
                    std::snprintf(tmp, sizeof(tmp), "+0x%X (%s)", offset, note);
                    ge.preview = tmp;
                } else {
                    ge.preview = "Not decoded";
                }
                client_discovery_.view_setup.push_back(ge);
                snap.client.view_setup.push_back(std::move(ge));
            };

            auto ov_body = reader_.read_buffer(client_mod_->base + cm_best_vt.slots[*ov_idx].fn_rva, 0x600);
            std::vector<uint32_t> movsd_disps, movss_disps;
            for (size_t i = 0; i + 8 < ov_body.size(); ++i) {
                if (i > 4 && ov_body[i] == 0xCC && ov_body[i + 1] == 0xCC && ov_body[i + 2] == 0xCC) break;
                if ((ov_body[i] == 0xF2 || ov_body[i] == 0xF3) && ov_body[i + 1] == 0x0F && ov_body[i + 2] == 0x11) {
                    uint8_t modrm = ov_body[i + 3];
                    if ((modrm & 0xC0) == 0x80 && (modrm & 0x07) != 4 && (modrm & 0x07) != 5) {
                        uint32_t disp = 0;
                        std::memcpy(&disp, ov_body.data() + i + 4, sizeof(disp));
                        if (disp >= 0x100 && disp <= 0x1000) {
                            if (ov_body[i] == 0xF2) movsd_disps.push_back(disp);
                            else movss_disps.push_back(disp);
                        }
                    }
                }
            }
            std::vector<uint32_t> vec_disps;
            for (uint32_t vd : movsd_disps) {
                if (std::find(movss_disps.begin(), movss_disps.end(), vd + 8) != movss_disps.end() &&
                    std::find(vec_disps.begin(), vec_disps.end(), vd) == vec_disps.end()) {
                    vec_disps.push_back(vd);
                }
            }
            uint32_t vs_fov = 0;
            for (uint32_t sd : movss_disps) {
                if (std::find(movsd_disps.begin(), movsd_disps.end(), sd - 8) == movsd_disps.end()) {
                    vs_fov = sd;
                    break;
                }
            }
            add_view_field("m_flFov", vs_fov, "OverrideView movss scan", "float");
            add_view_field("m_vecOrigin", vec_disps.size() >= 1 ? vec_disps[0] : 0, "OverrideView movsd+movss scan", "Vec3");
            add_view_field("m_angViewAngles", vec_disps.size() >= 2 ? vec_disps[1] : 0, "OverrideView movsd+movss scan", "QAngle");

            if (*ov_idx > 0) {
                auto cv_body = reader_.read_buffer(client_mod_->base + cm_best_vt.slots[*ov_idx - 1].fn_rva, 0x1000);
                bool saw_divss = false;
                size_t one_pos = 0;
                std::vector<uint32_t> pre_one;
                uint32_t vs_aspect = 0;
                uint32_t vs_aspect_flags = 0;
                uint32_t vs_vm_fov = 0;
                for (size_t i = 0; i + 10 < cv_body.size(); ++i) {
                    if (i > 4 && cv_body[i] == 0xCC && cv_body[i + 1] == 0xCC && cv_body[i + 2] == 0xCC) break;
                    if (cv_body[i] == 0xC7 && (cv_body[i + 1] & 0xC0) == 0x80 && (cv_body[i + 1] & 0x07) != 4 && (cv_body[i + 1] & 0x07) != 5) {
                        uint32_t imm = 0;
                        std::memcpy(&imm, cv_body.data() + i + 6, sizeof(imm));
                        if (imm == 0x3F800000 && !one_pos) one_pos = i;
                    }
                    if (cv_body[i] == 0xF6 && (cv_body[i + 1] & 0xC0) == 0x80 && (cv_body[i + 1] & 0x07) != 4 && (cv_body[i + 1] & 0x07) != 5 &&
                        cv_body[i + 6] == 0x02) {
                        uint32_t disp = 0;
                        std::memcpy(&disp, cv_body.data() + i + 2, sizeof(disp));
                        if (disp >= 0x400 && disp <= 0x600) vs_aspect_flags = disp;
                    }
                    if ((cv_body[i] == 0x48 || cv_body[i] == 0x4C) && cv_body[i + 1] == 0x8D &&
                        (cv_body[i + 2] & 0xC0) == 0x80 && (cv_body[i + 2] & 0x07) != 4 && (cv_body[i + 2] & 0x07) != 5) {
                        uint32_t disp = 0;
                        std::memcpy(&disp, cv_body.data() + i + 3, sizeof(disp));
                        if (vs_fov && disp == vs_fov + sizeof(float)) vs_vm_fov = disp;
                    }
                    if (cv_body[i] == 0xF3 && cv_body[i + 1] == 0x0F && cv_body[i + 2] == 0x5E) saw_divss = true;
                    if (cv_body[i] == 0xF3 && cv_body[i + 1] == 0x0F && cv_body[i + 2] == 0x11) {
                        uint8_t modrm = cv_body[i + 3];
                        if ((modrm & 0xC0) == 0x80 && (modrm & 0x07) != 4 && (modrm & 0x07) != 5) {
                            uint32_t disp = 0;
                            std::memcpy(&disp, cv_body.data() + i + 4, sizeof(disp));
                            if (disp >= 0x400 && disp <= 0x600) {
                                if (!one_pos) pre_one.push_back(disp);
                                if (saw_divss && !vs_aspect) vs_aspect = disp;
                            }
                        }
                    }
                }
                add_view_field("m_flViewmodelFov", vs_vm_fov, "CalcView lea scan", "float");
                add_view_field("m_flAspectRatio", vs_aspect, "CalcView divss->movss scan", "float");
                add_view_field("m_nAspectFlags", vs_aspect_flags, "CalcView test bit 2 scan", "uint8 (bit 0x02)");
                add_view_field("m_flNearZ", pre_one.size() >= 1 ? pre_one[0] : 0, "CalcView pre-1.0f movss scan", "float");
                add_view_field("m_flFarZ", pre_one.size() >= 2 ? pre_one[1] : 0, "CalcView pre-1.0f movss scan", "float");
            }
        } else {
            snap.logs.push_back("[Signatures] OverrideView: ambiguous or missing candidate in ClientModeCSNormal vtable");
            snap.signatures.push_back({"OverrideView", "client.dll", "unresolved: ambiguous/missing candidate", "Camera FOV, origin, and thirdperson view override hook"});
        }
    }

    // 5. Key Global XREF Signatures
    auto add_global_sig = [&](const std::optional<cs2::core::ModuleInfo>& mod,
                              const std::optional<uint32_t>& rva,
                              const char* name,
                              const char* desc) {
        if (!mod || !rva) return;
        snap.signatures.push_back(cs2::core::generate_data_xref_signature(
            reader_, *mod, sec_cache_, *rva, name, desc));
    };
    add_global_sig(client_mod_, client_discovery_.local_ctrl_rva, "dwLocalPlayerController", "Local player controller pointer");
    add_global_sig(client_mod_, client_discovery_.game_rules_rva, "dwGameRules", "C_CSGameRulesProxy pointer");
    add_global_sig(client_mod_, client_discovery_.entity_system_rva, "dwEntityList", "Global CGameEntitySystem pointer");
    add_global_sig(client_mod_, client_discovery_.view_matrix_rva, "dwViewMatrix", "World-to-screen 4x4 matrix");
    add_global_sig(client_mod_, find_client_global_rva("dwCSGOInput"), "dwCSGOInput", "CCSGOInput singleton");
    add_global_sig(client_mod_, client_discovery_.global_vars_rva, "dwGlobalVars", "CGlobalVarsBase timing struct");
    add_global_sig(client_mod_, find_client_global_rva("dwPlantedC4"), "dwPlantedC4", "Active planted C4 vector");
    add_global_sig(client_mod_, find_client_global_rva("dwWeaponC4"), "dwWeaponC4", "Carried/dropped C4 vector");
    add_global_sig(engine2_mod_, engine2_discovery_.build_number_rva, "dwBuildNumber", "CS2 engine build number");
    add_global_sig(engine2_mod_, engine2_discovery_.network_game_client_rva, "dwNetworkGameClient", "CNetworkGameClient pointer");
    add_global_sig(soundsystem_mod_, soundsystem_discovery_.sound_system_rva, "dwSoundSystem", "CSoundSystem singleton");
    add_global_sig(inputsystem_mod_, inputsystem_discovery_.input_system_rva, "dwInputSystem", "CInputSystem singleton");

    size_t found_cnt = 0;
    for (const auto& g : snap.client.globals) {
        if (g.found) ++found_cnt;
    }
    std::string mode_tag = snap.client.game_rules_rva ? "In Match" : "In Menu";
    snap.status_text = "Attached (PID " + std::to_string(snap.pid) + " | " + mode_tag + ") | client.dll: " +
                       std::to_string(found_cnt) + "/" + std::to_string(snap.client.globals.size()) + " globals";
    if (!quiet) {
        add_log(snap, "client.dll scan complete: " + std::to_string(found_cnt) + "/" +
                          std::to_string(snap.client.globals.size()) + " globals resolved.");
    }
}

void BridgeApp::update_telemetry(BridgeSnapshot& snap) {
    if (!client_mod_) {
        snap.telemetry = {};
    } else {
        snap.telemetry = cs2::modules::client::poll_client_telemetry(reader_, *client_mod_, client_discovery_);
    }

    if (!inputsystem_mod_) {
        snap.input_telemetry = {};
    } else {
        snap.input_telemetry = cs2::modules::inputsystem::poll_inputsystem_telemetry(
            reader_, *inputsystem_mod_, inputsystem_discovery_);
    }

    if (!matchmaking_mod_) {
        snap.mm_telemetry = {};
    } else {
        snap.mm_telemetry = cs2::modules::matchmaking::poll_matchmaking_telemetry(
            reader_, *matchmaking_mod_, matchmaking_discovery_);
    }

    if (!soundsystem_mod_) {
        snap.sound_telemetry = {};
    } else {
        snap.sound_telemetry = cs2::modules::soundsystem::poll_soundsystem_telemetry(
            reader_, *soundsystem_mod_, soundsystem_discovery_);
    }

    if (!engine2_mod_) {
        snap.engine2_telemetry = {};
    } else {
        snap.engine2_telemetry = cs2::modules::engine2::poll_engine2_telemetry(
            reader_, *engine2_mod_, engine2_discovery_);
    }

    snap.schemasystem_telemetry = schema_mod_
        ? cs2::modules::schemasystem::poll_schemasystem_telemetry(reader_, *schema_mod_, schemasystem_discovery_)
        : cs2::modules::schemasystem::SchemaSystemTelemetry{};
    snap.networksystem_telemetry = networksystem_mod_
        ? cs2::modules::networksystem::poll_networksystem_telemetry(reader_, *networksystem_mod_, networksystem_discovery_)
        : cs2::modules::networksystem::NetworkSystemTelemetry{};
    snap.resourcesystem_telemetry = resourcesystem_mod_
        ? cs2::modules::resourcesystem::poll_resourcesystem_telemetry(reader_, *resourcesystem_mod_, resourcesystem_discovery_)
        : cs2::modules::resourcesystem::ResourceSystemTelemetry{};
    snap.vphysics2_telemetry = vphysics2_mod_
        ? cs2::modules::vphysics2::poll_vphysics2_telemetry(reader_, *vphysics2_mod_, vphysics2_discovery_)
        : cs2::modules::vphysics2::VPhysics2Telemetry{};
    snap.tier0_telemetry = tier0_mod_
        ? cs2::modules::tier0::poll_tier0_telemetry(reader_, *tier0_mod_, tier0_discovery_)
        : cs2::modules::tier0::Tier0Telemetry{};
    snap.panorama_telemetry = panorama_mod_
        ? cs2::modules::panorama::poll_panorama_telemetry(reader_, *panorama_mod_, panorama_discovery_)
        : cs2::modules::panorama::PanoramaTelemetry{};
    snap.rendersystemdx11_telemetry = rendersystemdx11_mod_
        ? cs2::modules::rendersystemdx11::poll_rendersystemdx11_telemetry(reader_, *rendersystemdx11_mod_, rendersystemdx11_discovery_)
        : cs2::modules::rendersystemdx11::RenderSystemTelemetry{};
    snap.materialsystem2_telemetry = materialsystem2_mod_
        ? cs2::modules::materialsystem2::poll_materialsystem2_telemetry(reader_, *materialsystem2_mod_, materialsystem2_discovery_)
        : cs2::modules::materialsystem2::MaterialSystemTelemetry{};
    snap.scenesystem_telemetry = scenesystem_mod_
        ? cs2::modules::scenesystem::poll_scenesystem_telemetry(reader_, *scenesystem_mod_, scenesystem_discovery_)
        : cs2::modules::scenesystem::SceneSystemTelemetry{};
    snap.worldrenderer_telemetry = worldrenderer_mod_
        ? cs2::modules::worldrenderer::poll_worldrenderer_telemetry(reader_, *worldrenderer_mod_, worldrenderer_discovery_)
        : cs2::modules::worldrenderer::WorldRendererTelemetry{};
    snap.animationsystem_telemetry = animationsystem_mod_
        ? cs2::modules::animationsystem::poll_animationsystem_telemetry(reader_, *animationsystem_mod_, animationsystem_discovery_)
        : cs2::modules::animationsystem::AnimationSystemTelemetry{};
    snap.particles_telemetry = particles_mod_
        ? cs2::modules::particles::poll_particles_telemetry(reader_, *particles_mod_, particles_discovery_)
        : cs2::modules::particles::ParticlesTelemetry{};
    snap.localize_telemetry = localize_mod_
        ? cs2::modules::localize::poll_localize_telemetry(reader_, *localize_mod_, localize_discovery_)
        : cs2::modules::localize::LocalizeTelemetry{};
}

std::vector<std::string> BridgeApp::query_type_scopes() {
    std::lock_guard<std::mutex> lock(core_mutex_);
    if (!reader_.is_attached() || !schema_mod_) return {};
    return cs2::schema::SchemaDumper::enumerate_type_scopes(reader_, *schema_mod_, sec_cache_);
}

std::vector<cs2::schema::SchemaClassDump> BridgeApp::query_scope_classes(const std::string& scope_name) {
    std::lock_guard<std::mutex> lock(core_mutex_);
    std::vector<cs2::schema::SchemaClassDump> out;
    if (!reader_.is_attached() || !schema_mod_) return out;
    if (_stricmp(scope_name.c_str(), "client.dll") == 0 && schema_.is_initialized()) {
        for (const auto& name : schema_.class_names_sorted()) {
            if (const auto* d = schema_.get_class(reader_, name)) {
                out.push_back(*d);
            }
        }
        return out;
    }
    const auto lay = schema_.layout();
    cs2::schema::SchemaDumper tmp;
    if (!tmp.initialize_for_scope(reader_, *schema_mod_, sec_cache_, scope_name, nullptr, lay.stride > 0 ? &lay : nullptr)) {
        return out;
    }
    for (const auto& name : tmp.class_names_sorted()) {
        if (const auto* d = tmp.get_class(reader_, name)) {
            out.push_back(*d);
        }
    }
    return out;
}

} // namespace cs2::app
