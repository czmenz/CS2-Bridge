#include "modules/engine2/engine2_dumper.hpp"
#include "core/vtable.hpp"

#include <Windows.h>
#include <cstdio>
#include <cstring>

namespace cs2::modules::engine2 {

namespace {

uint32_t read_u32(const uint8_t* p) {
    uint32_t v = 0;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

int32_t read_i32(const uint8_t* p) {
    int32_t v = 0;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

std::optional<uint32_t> find_iface_rva(
    const std::vector<cs2::core::ExportedInterface>& ifaces,
    const char* name) {
    for (const auto& i : ifaces) {
        if (i.name == name && i.rva != 0) return i.rva;
    }
    return std::nullopt;
}

void push_global(
    Engine2DiscoveryResult& out,
    const char* name,
    std::optional<uint32_t> rva,
    uintptr_t live_ptr,
    bool is_member_off,
    const std::string& method,
    const std::string& preview) {
    Engine2GlobalEntry g;
    g.name = name;
    g.method = method;
    g.is_member_offset = is_member_off;
    if (rva) {
        g.found = true;
        g.rva = *rva;
        g.live_ptr = live_ptr;
        g.preview = preview;
    }
    out.globals.push_back(std::move(g));
}

} // namespace

Engine2DiscoveryResult discover_engine2_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& engine_mod,
    cs2::core::ModuleSectionCache& sec_cache) {
    Engine2DiscoveryResult out;
    out.interfaces = cs2::core::dump_module_interfaces(reader, engine_mod);

    out.engine_to_client_rva = find_iface_rva(out.interfaces, "Source2EngineToClient001");
    out.network_client_service_rva = find_iface_rva(out.interfaces, "NetworkClientService_001");
    out.sound_service_rva = find_iface_rva(out.interfaces, "SoundService_001");
    out.engine_service_mgr_rva = find_iface_rva(out.interfaces, "EngineServiceMgr001");

    // 1. dwBuildNumber via Source2EngineToClient001 vtable (mov eax, [rip+disp32]; ret -> 10000..99999)
    uint32_t build_val = 0;
    if (out.engine_to_client_rva) {
        uintptr_t e2c_ptr = engine_mod.base + *out.engine_to_client_rva;
        if (auto vt = reader.read<uintptr_t>(e2c_ptr); vt && engine_mod.contains(*vt)) {
            for (size_t i = 0; i < 120; ++i) {
                auto fn_opt = reader.read<uintptr_t>(*vt + i * sizeof(uintptr_t));
                if (!fn_opt || !engine_mod.in_exec_section(*fn_opt)) break;
                uint8_t fb[16]{};
                if (!reader.read_bytes(*fn_opt, fb, sizeof(fb))) continue;
                if (fb[0] == 0x8B && fb[1] == 0x05 && fb[6] == 0xC3) {
                    int32_t disp = read_i32(fb + 2);
                    uintptr_t tgt = *fn_opt + 6 + disp;
                    if (engine_mod.contains(tgt) && !engine_mod.in_exec_section(tgt)) {
                        if (auto v = reader.read<uint32_t>(tgt); v && *v >= 10000 && *v <= 99999) {
                            out.build_number_rva = static_cast<uint32_t>(tgt - engine_mod.base);
                            build_val = *v;
                            break;
                        }
                    }
                }
            }
        }
    }

    // 2. dwWindowWidth / dwWindowHeight via live CS2 HWND ClientRect + engine2 .data scan
    uint32_t win_w = 0, win_h = 0;
    HWND cs2_hwnd = cs2::core::ProcessReader::find_main_window(reader.pid());
    if (cs2_hwnd) {
        RECT rc{};
        if (GetClientRect(cs2_hwnd, &rc) && rc.right > 200 && rc.bottom > 200) {
            win_w = static_cast<uint32_t>(rc.right);
            win_h = static_cast<uint32_t>(rc.bottom);
            for (const auto& sec : engine_mod.sections) {
                if (!sec.writable() || sec.name != ".data") continue;
                const auto& data = sec_cache.get_section(reader, engine_mod, sec);
                if (data.size() < 8) continue;
                for (size_t off = 0; off + 8 <= data.size(); off += 4) {
                    if (read_u32(data.data() + off) == win_w &&
                        read_u32(data.data() + off + 4) == win_h) {
                        out.window_width_rva = sec.va + static_cast<uint32_t>(off);
                        out.window_height_rva = sec.va + static_cast<uint32_t>(off + 4);
                        break;
                    }
                }
                if (out.window_width_rva) break;
            }
        }
    }

    // 3. dwNetworkGameClient via NetworkClientService_001 + MSVC RTTI .?AVCNetworkGameClient@@
    uintptr_t ngc_ptr = 0;
    auto ngc_vts = cs2::core::find_rtti_primary_vtables(reader, engine_mod, ".?AVCNetworkGameClient@@", sec_cache);
    if (out.network_client_service_rva && !ngc_vts.empty()) {
        uintptr_t ncs_ptr = engine_mod.base + *out.network_client_service_rva;
        for (uint32_t off = 0; off < 0x180; off += 8) {
            auto cand = reader.read<uintptr_t>(ncs_ptr + off);
            if (!cand || *cand < 0x10000 || engine_mod.contains(*cand)) continue;
            auto vt = reader.read<uintptr_t>(*cand);
            if (!vt) continue;
            for (uintptr_t rtti_vt : ngc_vts) {
                if (*vt == rtti_vt) {
                    out.network_game_client_rva = *out.network_client_service_rva + off;
                    ngc_ptr = *cand;
                    break;
                }
            }
            if (out.network_game_client_rva) break;
        }
    }

    // 4. CNetworkGameClient sub-offsets dynamically from CNetworkGameClient's primary vtable
    if (ngc_ptr) {
        auto vt_dump = cs2::core::analyze_instance_vtable(reader, engine_mod, ngc_ptr, "CNetworkGameClient", 120);
        for (const auto& slot : vt_dump.slots) {
            if (slot.kind == cs2::core::VMethodKind::GetInt) {
                uint32_t moff = slot.member_offset;
                auto val_opt = reader.read<int32_t>(ngc_ptr + moff);
                if (!val_opt) continue;
                int32_t val = *val_opt;
                if (!out.ngc_max_clients_off && moff >= 0x200 && moff < 0x260 && val >= 1 && val <= 64) {
                    out.ngc_max_clients_off = moff;
                } else if (moff >= 0x230 && moff < 0x280 && val > 64) {
                    if (!out.ngc_delta_tick_off) out.ngc_delta_tick_off = moff;
                } else if (moff >= 0x300 && moff < 0x450 && val > 64) {
                    if (!out.ngc_client_tick_off) out.ngc_client_tick_off = moff;
                }
            } else if (slot.kind == cs2::core::VMethodKind::GetByte) {
                if (!out.ngc_is_bg_map_off && slot.member_offset >= 0x200000) {
                    out.ngc_is_bg_map_off = slot.member_offset;
                }
            }
        }
        // signOnState sits right before maxClients (offset 0x200..maxClients) with value 0..6
        if (out.ngc_max_clients_off && *out.ngc_max_clients_off >= 0x18) {
            for (uint32_t moff = *out.ngc_max_clients_off - 0x10; moff >= 0x200; moff -= 4) {
                auto v = reader.read<int32_t>(ngc_ptr + moff);
                if (v && (*v == 6 || *v == 0 || *v == 5)) {
                    out.ngc_signon_state_off = moff;
                    break;
                }
            }
        }
    }

    char buf[128]{};

    std::snprintf(buf, sizeof(buf), "build=%u", build_val);
    push_global(out, "dwBuildNumber", out.build_number_rva,
                out.build_number_rva ? (engine_mod.base + *out.build_number_rva) : 0,
                false, "Source2EngineToClient001 VTable", buf);

    std::snprintf(buf, sizeof(buf), "width=%u", win_w);
    push_global(out, "dwWindowWidth", out.window_width_rva,
                out.window_width_rva ? (engine_mod.base + *out.window_width_rva) : 0,
                false, "HWND ClientRect + .data", buf);

    std::snprintf(buf, sizeof(buf), "height=%u", win_h);
    push_global(out, "dwWindowHeight", out.window_height_rva,
                out.window_height_rva ? (engine_mod.base + *out.window_height_rva) : 0,
                false, "HWND ClientRect + .data", buf);

    std::snprintf(buf, sizeof(buf), "ptr=0x%llX", static_cast<unsigned long long>(ngc_ptr));
    push_global(out, "dwNetworkGameClient", out.network_game_client_rva,
                ngc_ptr, false, "NetworkClientService + RTTI", buf);

    auto push_ngc_off = [&](const char* name, std::optional<uint32_t> moff) {
        if (moff && ngc_ptr) {
            auto v = reader.read<int32_t>(ngc_ptr + *moff);
            std::snprintf(buf, sizeof(buf), "val=%d", v ? *v : 0);
        } else {
            std::snprintf(buf, sizeof(buf), "-");
        }
        push_global(out, name, moff, ngc_ptr ? (ngc_ptr + (moff ? *moff : 0)) : 0,
                    true, "CNetworkGameClient VTable", buf);
    };

    push_ngc_off("dwNetworkGameClient_signOnState", out.ngc_signon_state_off);
    push_ngc_off("dwNetworkGameClient_maxClients", out.ngc_max_clients_off);
    push_ngc_off("dwNetworkGameClient_deltaTick", out.ngc_delta_tick_off);
    push_ngc_off("dwNetworkGameClient_clientTickCount", out.ngc_client_tick_off);

    if (out.ngc_is_bg_map_off && ngc_ptr) {
        auto v = reader.read<uint8_t>(ngc_ptr + *out.ngc_is_bg_map_off);
        std::snprintf(buf, sizeof(buf), "bg=%s", (v && *v) ? "true" : "false");
    } else {
        std::snprintf(buf, sizeof(buf), "-");
    }
    push_global(out, "dwNetworkGameClient_isBackgroundMap", out.ngc_is_bg_map_off,
                ngc_ptr ? (ngc_ptr + (out.ngc_is_bg_map_off ? *out.ngc_is_bg_map_off : 0)) : 0,
                true, "CNetworkGameClient VTable", buf);

    auto push_iface_global = [&](const char* gname, std::optional<uint32_t> rva, const char* iname) {
        uintptr_t p = rva ? (engine_mod.base + *rva) : 0;
        std::snprintf(buf, sizeof(buf), "ptr=0x%llX", static_cast<unsigned long long>(p));
        push_global(out, gname, rva, p, false, std::string("CreateInterface (") + iname + ")", buf);
    };

    push_iface_global("dwEngineToClient", out.engine_to_client_rva, "Source2EngineToClient001");
    push_iface_global("dwSoundService", out.sound_service_rva, "SoundService_001");
    push_iface_global("dwEngineServiceMgr", out.engine_service_mgr_rva, "EngineServiceMgr001");

    return out;
}

Engine2Telemetry poll_engine2_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& engine_mod,
    const Engine2DiscoveryResult& discovery) {
    Engine2Telemetry tel;

    if (discovery.build_number_rva) {
        if (auto v = reader.read<uint32_t>(engine_mod.base + *discovery.build_number_rva)) {
            tel.build_number = *v;
        }
    }
    if (discovery.window_width_rva) {
        if (auto v = reader.read<uint32_t>(engine_mod.base + *discovery.window_width_rva)) {
            tel.window_width = *v;
        }
    }
    if (discovery.window_height_rva) {
        if (auto v = reader.read<uint32_t>(engine_mod.base + *discovery.window_height_rva)) {
            tel.window_height = *v;
        }
    }
    if (discovery.engine_to_client_rva) {
        if (auto vt = reader.read<uintptr_t>(engine_mod.base + *discovery.engine_to_client_rva);
            vt && engine_mod.contains(*vt)) {
            tel.e2c_vt_valid = true;
        }
    }

    if (discovery.network_game_client_rva) {
        if (auto ptr = reader.read<uintptr_t>(engine_mod.base + *discovery.network_game_client_rva);
            ptr && *ptr > 0x10000) {
            tel.ngc_found = true;
            tel.ngc_ptr = *ptr;
            if (discovery.ngc_signon_state_off) {
                if (auto v = reader.read<int32_t>(tel.ngc_ptr + *discovery.ngc_signon_state_off)) tel.signon_state = *v;
            }
            if (discovery.ngc_max_clients_off) {
                if (auto v = reader.read<int32_t>(tel.ngc_ptr + *discovery.ngc_max_clients_off)) tel.max_clients = *v;
            }
            if (discovery.ngc_delta_tick_off) {
                if (auto v = reader.read<int32_t>(tel.ngc_ptr + *discovery.ngc_delta_tick_off)) tel.delta_tick = *v;
            }
            if (discovery.ngc_client_tick_off) {
                if (auto v = reader.read<int32_t>(tel.ngc_ptr + *discovery.ngc_client_tick_off)) tel.client_tick = *v;
            }
            if (discovery.ngc_is_bg_map_off) {
                if (auto v = reader.read<uint8_t>(tel.ngc_ptr + *discovery.ngc_is_bg_map_off)) tel.is_background_map = (*v != 0);
            }
        }
    }

    return tel;
}

} // namespace cs2::modules::engine2

