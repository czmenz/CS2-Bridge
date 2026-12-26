#include "app/bridge_app.hpp"

#include <algorithm>
#include <cstdio>

namespace cs2::app {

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
    bool retry_core = (reader_.is_attached() && has_pending_core_discovery() && now - last_scan_tick_ >= 2500);
    bool retry_round = (reader_.is_attached() && has_pending_round_entities() && now - last_scan_tick_ >= 4500);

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

    if (reader_.is_attached() && now - last_poll_tick_ >= 50) {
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
                rescan_requested_.store(true);
                return;
            }
            bool prev_pawn = copy.telemetry.pawn_found;
            bool prev_rules = copy.telemetry.game_rules_found;
            update_telemetry(copy);
            if ((prev_pawn && !copy.telemetry.pawn_found) ||
                (prev_rules && !copy.telemetry.game_rules_found)) {
                state_dropped = true;
            }
        }
        {
            std::lock_guard<std::mutex> lock(snap_mutex_);
            snapshot_.telemetry = copy.telemetry;
            snapshot_.status_text = copy.status_text;
        }
        if (state_dropped) {
            rescan_requested_.store(true);
        }
    }
}

void BridgeApp::run_discovery_pass(BridgeSnapshot& snap, bool quiet) {
    sec_cache_.clear();
    client_discovery_ = {};
    inputsystem_discovery_ = {};

    auto pid_opt = cs2::core::ProcessReader::find_process_id(L"cs2.exe");
    if (!pid_opt) {
        reader_.detach();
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
    snap.client = client_discovery_;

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
}

} // namespace cs2::app
