#include "modules/client/client_dumper.hpp"
#include "modules/client/client_extras.hpp"
#include "core/xref.hpp"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>

namespace cs2::modules::client {

namespace {

// Search window sizes for probing structs in live memory (NOT fixed game offsets).
constexpr size_t kEntityIdentityProbeBytes = 0x40;
constexpr size_t kMinObjectReadableBytes = 0x20;
constexpr size_t kGlobalVarsProbeBytes = 0x48;
constexpr size_t kCsgoInputProbeBytes = 0x1000;
constexpr size_t kGesHeaderProbeBytes = 0x40;
constexpr size_t kGesTailStartOff = 0x2000;
constexpr size_t kGesTailProbeBytes = 0x400;

bool match_pawn_to_controller(
    const cs2::core::ProcessReader& reader,
    uintptr_t pawn_ptr,
    uint32_t pawn_handle,
    std::optional<int32_t> off_p_entity) {
    if (!off_p_entity || !pawn_handle || pawn_handle == 0xFFFFFFFF) return false;
    auto identity = reader.read<uintptr_t>(pawn_ptr + *off_p_entity);
    if (!identity || !*identity) return false;
    auto blob = reader.read_buffer(*identity, kEntityIdentityProbeBytes);
    if (blob.size() < 0x20) return false;

    for (size_t off = 0; off + 4 <= blob.size(); off += 4) {
        uint32_t val = 0;
        std::memcpy(&val, blob.data() + off, 4);
        if (val == pawn_handle) return true;
    }
    return false;
}

void resolve_schema_offsets(
    const cs2::core::ProcessReader& reader,
    cs2::schema::SchemaDumper& schema,
    ClientDiscoveryResult& out) {
    if (!schema.is_initialized()) return;

    auto lookup = [&](std::initializer_list<std::pair<const char*, const char*>> cands)
        -> std::optional<int32_t> {
        for (const auto& [cls, fld] : cands) {
            auto off = schema.find_field_offset(reader, cls, fld);
            if (off) return off;
        }
        return std::nullopt;
    };

    auto& f = out.offsets;
    f.m_iHealth = lookup({{"C_BaseEntity", "m_iHealth"}, {"C_CSPlayerPawn", "m_iHealth"}});
    f.m_iMaxHealth = lookup({{"C_BaseEntity", "m_iMaxHealth"}});
    f.m_iTeamNum = lookup({{"C_BaseEntity", "m_iTeamNum"}});
    f.m_lifeState = lookup({{"C_BaseEntity", "m_lifeState"}});
    f.m_fFlags = lookup({{"C_BaseEntity", "m_fFlags"}});
    f.m_vecVelocity = lookup({{"C_BaseEntity", "m_vecVelocity"}, {"C_BaseEntity", "m_vecAbsVelocity"}});
    f.m_pGameSceneNode = lookup({{"C_BaseEntity", "m_pGameSceneNode"}});
    f.m_vecAbsOrigin = lookup({{"CGameSceneNode", "m_vecAbsOrigin"}, {"CGameSceneNode", "m_vecOrigin"}});
    f.m_pEntity = lookup({{"CEntityInstance", "m_pEntity"}});

    f.m_bIsLocalPlayerController = lookup({
        {"CBasePlayerController", "m_bIsLocalPlayerController"},
        {"CCSPlayerController", "m_bIsLocalPlayerController"},
    });
    f.m_hPlayerPawn = lookup({
        {"CCSPlayerController", "m_hPlayerPawn"},
        {"CBasePlayerController", "m_hPawn"},
    });
    f.m_sSanitizedPlayerName = lookup({
        {"CCSPlayerController", "m_sSanitizedPlayerName"},
        {"CBasePlayerController", "m_iszPlayerName"},
    });

    f.m_ArmorValue = lookup({{"C_CSPlayerPawn", "m_ArmorValue"}, {"C_CSPlayerPawnBase", "m_ArmorValue"}});
    f.m_iShotsFired = lookup({{"C_CSPlayerPawn", "m_iShotsFired"}});
    f.m_bIsScoped = lookup({{"C_CSPlayerPawn", "m_bIsScoped"}});
    f.m_angEyeAngles = lookup({{"C_CSPlayerPawn", "m_angEyeAngles"}, {"C_CSPlayerPawnBase", "m_angEyeAngles"}});
    f.m_flFlashDuration = lookup({{"C_CSPlayerPawnBase", "m_flFlashDuration"}, {"C_CSPlayerPawn", "m_flFlashDuration"}});

    f.m_bWarmupPeriod = lookup({{"C_CSGameRules", "m_bWarmupPeriod"}});
    f.m_bFreezePeriod = lookup({{"C_CSGameRules", "m_bFreezePeriod"}});
    f.m_totalRoundsPlayed = lookup({{"C_CSGameRules", "m_totalRoundsPlayed"}});
    f.m_bBombPlanted = lookup({{"C_CSGameRules", "m_bBombPlanted"}});

    out.key_fields = {
        {"C_BaseEntity", "m_iHealth", f.m_iHealth},
        {"C_BaseEntity", "m_iMaxHealth", f.m_iMaxHealth},
        {"C_BaseEntity", "m_iTeamNum", f.m_iTeamNum},
        {"C_BaseEntity", "m_lifeState", f.m_lifeState},
        {"C_BaseEntity", "m_fFlags", f.m_fFlags},
        {"C_BaseEntity", "m_vecVelocity", f.m_vecVelocity},
        {"C_BaseEntity", "m_pGameSceneNode", f.m_pGameSceneNode},
        {"CGameSceneNode", "m_vecAbsOrigin", f.m_vecAbsOrigin},
        {"CEntityInstance", "m_pEntity", f.m_pEntity},
        {"CBasePlayerController", "m_bIsLocalPlayerController", f.m_bIsLocalPlayerController},
        {"CCSPlayerController", "m_hPlayerPawn", f.m_hPlayerPawn},
        {"CCSPlayerController", "m_sSanitizedPlayerName", f.m_sSanitizedPlayerName},
        {"C_CSPlayerPawn", "m_ArmorValue", f.m_ArmorValue},
        {"C_CSPlayerPawn", "m_iShotsFired", f.m_iShotsFired},
        {"C_CSPlayerPawn", "m_bIsScoped", f.m_bIsScoped},
        {"C_CSPlayerPawn", "m_angEyeAngles", f.m_angEyeAngles},
        {"C_CSPlayerPawnBase", "m_flFlashDuration", f.m_flFlashDuration},
        {"C_CSGameRules", "m_bWarmupPeriod", f.m_bWarmupPeriod},
        {"C_CSGameRules", "m_bFreezePeriod", f.m_bFreezePeriod},
        {"C_CSGameRules", "m_totalRoundsPlayed", f.m_totalRoundsPlayed},
        {"C_CSGameRules", "m_bBombPlanted", f.m_bBombPlanted},
    };
}

void discover_global_vars(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& client_mod,
    cs2::core::ModuleSectionCache& cache,
    ClientDiscoveryResult& out) {
    ClientGlobalEntry e;
    e.name = "dwGlobalVars";
    e.method = "CGlobalVarsBase structural scan (1/64 tick)";

    const auto& mem = reader.memory_map();
    for (const auto& sec : client_mod.sections) {
        if (!sec.readable() || !sec.writable() || out.global_vars_rva) continue;
        const auto& buf = cache.get_section(reader, client_mod, sec);
        for (size_t off = 0; off + 8 <= buf.size(); off += 8) {
            uintptr_t ptr = 0;
            std::memcpy(&ptr, buf.data() + off, sizeof(ptr));
            if ((ptr % 8 != 0) || !mem.is_readable(ptr, kGlobalVarsProbeBytes)) continue;

            // Quick 4-byte probe for interval_per_tick == 0.015625f (0x3C800000) at +0x1C
            auto tick_bits = reader.read<uint32_t>(ptr + 0x1C);
            if (!tick_bits || *tick_bits != 0x3C800000) continue;

            auto gv = reader.read_buffer(ptr, kGlobalVarsProbeBytes);
            if (gv.size() < kGlobalVarsProbeBytes) continue;

            float realtime = 0.0f, frametime = 0.0f, curtime = 0.0f;
            int32_t framecount = 0, max_clients = 0;
            std::memcpy(&realtime, gv.data() + 0x00, 4);
            std::memcpy(&framecount, gv.data() + 0x04, 4);
            std::memcpy(&frametime, gv.data() + 0x08, 4);
            std::memcpy(&max_clients, gv.data() + 0x10, 4);
            std::memcpy(&curtime, gv.data() + 0x30, 4);

            if (std::isfinite(realtime) && realtime > 1.0f &&
                framecount > 10 &&
                std::isfinite(frametime) && frametime > 0.0f && frametime < 0.5f &&
                max_clients >= 1 && max_clients <= 64 &&
                std::isfinite(curtime) && curtime >= 0.0f) {
                out.global_vars_rva = static_cast<uint32_t>(sec.va + off);
                e.found = true;
                e.rva = *out.global_vars_rva;
                e.live_ptr = ptr;
                char tmp[64]{};
                std::snprintf(tmp, sizeof(tmp), "cur=%.1fs max=%d", curtime, max_clients);
                e.preview = tmp;
                break;
            }
        }
    }

    out.globals.push_back(std::move(e));
}

void discover_view_angles(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& client_mod,
    uintptr_t csgo_input_addr,
    uintptr_t matched_pawn_ptr,
    ClientDiscoveryResult& out) {
    ClientGlobalEntry e;
    e.name = "dwViewAngles";
    e.method = "CCSGOInput QAngle match vs m_angEyeAngles";

    if (csgo_input_addr && matched_pawn_ptr && out.offsets.m_angEyeAngles) {
        struct Ang2 { float pitch, yaw; };
        auto eye = reader.read<Ang2>(matched_pawn_ptr + *out.offsets.m_angEyeAngles);
        auto buf = reader.read_buffer(csgo_input_addr, kCsgoInputProbeBytes);
        if (eye && buf.size() >= 12) {
            for (size_t off = 0; off + 12 <= buf.size(); off += 4) {
                float p = 0.0f, y = 0.0f, r = 0.0f;
                std::memcpy(&p, buf.data() + off, 4);
                std::memcpy(&y, buf.data() + off + 4, 4);
                std::memcpy(&r, buf.data() + off + 8, 4);
                if (std::fabs(p - eye->pitch) < 0.05f &&
                    std::fabs(y - eye->yaw) < 0.05f &&
                    std::fabs(r) < 0.05f) {
                    uintptr_t abs_addr = csgo_input_addr + off;
                    if (client_mod.contains(abs_addr)) {
                        out.view_angles_rva = static_cast<uint32_t>(abs_addr - client_mod.base);
                        e.found = true;
                        e.rva = *out.view_angles_rva;
                        e.live_ptr = abs_addr;
                        char tmp[64]{};
                        std::snprintf(tmp, sizeof(tmp), "%.2f, %.2f", p, y);
                        e.preview = tmp;
                        break;
                    }
                }
            }
        }
    } else {
        e.contextual_wait = true;
        e.preview = "Needs spawned LocalPawn";
    }

    out.globals.push_back(std::move(e));
}

void discover_view_matrix(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& client_mod,
    cs2::core::ModuleSectionCache& cache,
    uintptr_t matched_pawn_ptr,
    ClientDiscoveryResult& out) {
    ClientGlobalEntry e;
    e.name = "dwViewMatrix";
    e.method = "GetViewMatrix getter (.text shl rax, 6)";

    auto in_rw_sec = [&](uintptr_t addr) -> bool {
        for (const auto& s : client_mod.sections) {
            if (!s.readable() || !s.writable()) continue;
            if (addr >= client_mod.base + s.va && addr + 64 <= client_mod.base + s.va + s.size) {
                return true;
            }
        }
        return false;
    };

    for (const auto& sec : client_mod.sections) {
        if (!sec.executable() || out.view_matrix_rva) continue;
        const auto& buf = cache.get_section(reader, client_mod, sec);
        for (size_t i = 0; i + 18 <= buf.size(); ++i) {
            if (buf[i] != 0x48 || buf[i + 1] != 0x63 || buf[i + 2] < 0xC0) continue;
            if (buf[i + 3] != 0x48 || buf[i + 4] != 0x8D || (buf[i + 5] & 0xC7) != 0x05) continue;
            if (buf[i + 10] != 0x48 || buf[i + 11] != 0xC1 || buf[i + 12] != 0xE0 || buf[i + 13] != 0x06) continue;
            if (buf[i + 14] != 0x48 || buf[i + 15] != 0x03 || buf[i + 16] < 0xC0 || buf[i + 17] != 0xC3) continue;

            uint8_t lea_reg = (buf[i + 5] >> 3) & 7;
            uint8_t add_src = buf[i + 16] & 7;
            uint8_t add_dst = (buf[i + 16] >> 3) & 7;
            if (add_dst != 0 || add_src != lea_reg) continue;

            int32_t disp = 0;
            std::memcpy(&disp, buf.data() + i + 6, sizeof(disp));
            uintptr_t target = (client_mod.base + sec.va + i + 10) + static_cast<intptr_t>(disp);
            if (!in_rw_sec(target)) continue;

            out.view_matrix_rva = static_cast<uint32_t>(target - client_mod.base);
            e.found = true;
            e.rva = *out.view_matrix_rva;
            e.live_ptr = target;
            if (auto m = reader.read_buffer(target, 64); m.size() == 64) {
                float fov_scale_y = 0.0f;
                std::memcpy(&fov_scale_y, m.data() + 6 * 4, sizeof(float));
                char tmp[64]{};
                std::snprintf(tmp, sizeof(tmp), "fovScaleY=%.3f", fov_scale_y);
                e.preview = tmp;
            } else {
                e.preview = "GetViewMatrix[0]";
            }
            break;
        }
    }

    if (!out.view_matrix_rva && matched_pawn_ptr && out.offsets.m_angEyeAngles) {
        e.method = "4x4 VMatrix projection match vs EyeAngles";
        struct Ang2 { float pitch, yaw; };
        if (auto eye = reader.read<Ang2>(matched_pawn_ptr + *out.offsets.m_angEyeAngles)) {
            constexpr float kDeg2Rad = 0.017453292519943295f;
            float cp = std::cos(eye->pitch * kDeg2Rad);
            float sp = std::sin(eye->pitch * kDeg2Rad);
            float cy = std::cos(eye->yaw * kDeg2Rad);
            float sy = std::sin(eye->yaw * kDeg2Rad);
            float fx = cp * cy;
            float fy = cp * sy;
            float fz = -sp;

            for (const auto& sec : client_mod.sections) {
                if (!sec.readable() || !sec.writable() || out.view_matrix_rva) continue;
                const auto& buf = cache.get_section(reader, client_mod, sec);
                for (size_t off = 0; off + 64 <= buf.size(); off += 4) {
                    float m[16]{};
                    std::memcpy(m, buf.data() + off, 64);

                    if (std::fabs(m[12] - fx) >= 0.015f ||
                        std::fabs(m[13] - fy) >= 0.015f ||
                        std::fabs(m[14] - fz) >= 0.015f ||
                        std::fabs(m[2]) >= 0.02f ||
                        !std::isfinite(m[6]) || m[6] <= 0.4f || m[6] >= 5.0f ||
                        !std::isfinite(m[15])) {
                        continue;
                    }
                    float n0 = m[0] * m[0] + m[1] * m[1] + m[2] * m[2];
                    float n1 = m[4] * m[4] + m[5] * m[5] + m[6] * m[6];
                    float dot01 = m[0] * m[4] + m[1] * m[5] + m[2] * m[6];
                    float dot03 = m[0] * m[12] + m[1] * m[13] + m[2] * m[14];
                    float dot13 = m[4] * m[12] + m[5] * m[13] + m[6] * m[14];
                    if (n0 > 0.1f && n0 < 25.0f &&
                        n1 > 0.2f && n1 < 25.0f &&
                        std::fabs(dot01) < 0.05f &&
                        std::fabs(dot03) < 0.05f &&
                        std::fabs(dot13) < 0.05f) {
                        out.view_matrix_rva = static_cast<uint32_t>(sec.va + off);
                        e.found = true;
                        e.rva = *out.view_matrix_rva;
                        e.live_ptr = client_mod.base + *out.view_matrix_rva;
                        char tmp[64]{};
                        std::snprintf(tmp, sizeof(tmp), "fovScaleY=%.3f", m[6]);
                        e.preview = tmp;
                        break;
                    }
                }
            }
        }
    } else if (!out.view_matrix_rva) {
        e.contextual_wait = true;
        e.preview = "Needs spawned LocalPawn";
    }

    out.globals.push_back(std::move(e));
}

void discover_highest_entity_index(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& client_mod,
    uintptr_t ent_sys_ptr,
    ClientDiscoveryResult& out) {
    ClientGlobalEntry e;
    e.name = "dwGameEntitySystem_highestEntityIndex";
    e.method = "Entity chunk scan inside CGameEntitySystem";

    if (!ent_sys_ptr) {
        out.globals.push_back(std::move(e));
        return;
    }

    const auto& mem = reader.memory_map();
    auto head = reader.read_buffer(ent_sys_ptr, kGesHeaderProbeBytes);
    if (head.size() < kGesHeaderProbeBytes) {
        out.globals.push_back(std::move(e));
        return;
    }

    // Find chunk array base offset & CEntityIdentity stride dynamically from chunk 0
    std::optional<size_t> chunk_base_off;
    std::optional<size_t> id_stride;
    for (size_t off = 0x08; off + 8 <= head.size(); off += 8) {
        uintptr_t c0 = 0;
        std::memcpy(&c0, head.data() + off, sizeof(c0));
        if ((c0 % 8 != 0) || !mem.is_readable(c0, 0x1000)) continue;

        auto e0 = reader.read<uintptr_t>(c0);
        if (!e0 || !*e0 || !mem.is_readable(*e0, 8)) continue;
        auto vt0 = reader.read<uintptr_t>(*e0);
        if (!vt0 || !client_mod.contains(*vt0)) continue;

        // Probe stride between CEntityIdentity entries (e.g. 0x68, 0x70, 0x78, 0x80)
        // Check slots 0..63 so low-entity or transitioning maps also resolve cleanly.
        for (size_t st : {size_t(0x70), size_t(0x78), size_t(0x68), size_t(0x80)}) {
            int valid_hits = 0;
            for (size_t idx = 0; idx < 64; ++idx) {
                auto ei = reader.read<uintptr_t>(c0 + idx * st);
                if (ei && *ei && mem.is_readable(*ei, 8)) {
                    auto vti = reader.read<uintptr_t>(*ei);
                    if (vti && client_mod.contains(*vti)) {
                        ++valid_hits;
                        if (valid_hits >= 2) break;
                    }
                }
            }
            if (valid_hits >= 2) {
                chunk_base_off = off;
                id_stride = st;
                break;
            }
        }
        if (chunk_base_off) break;
    }

    if (chunk_base_off && id_stride) {
        uintptr_t c0 = 0;
        std::memcpy(&c0, head.data() + *chunk_base_off, sizeof(c0));
        int32_t max_active_idx = 0;
        for (size_t idx = 0; idx < 512; ++idx) {
            auto ei = reader.read<uintptr_t>(c0 + idx * (*id_stride));
            if (ei && *ei && mem.is_readable(*ei, 8)) {
                auto vti = reader.read<uintptr_t>(*ei);
                if (vti && client_mod.contains(*vti)) {
                    max_active_idx = static_cast<int32_t>(idx);
                }
            }
        }

        // Scan CGameEntitySystem tail beyond chunk array, excluding 64-bit heap pointer halves.
        auto tail = reader.read_buffer(ent_sys_ptr + kGesTailStartOff, kGesTailProbeBytes);
        auto scan_tail = [&](int32_t min_val, bool skip_64) {
            for (size_t off = 0; off + 4 <= tail.size(); off += 4) {
                int32_t v = 0;
                std::memcpy(&v, tail.data() + off, 4);
                if (v < min_val || v > 16384 || (skip_64 && v == 64)) continue;

                size_t q_off = (off / 8) * 8;
                if (q_off + 8 <= tail.size()) {
                    uintptr_t q = 0;
                    std::memcpy(&q, tail.data() + q_off, sizeof(q));
                    if (mem.is_readable(q, 8)) continue;
                }

                out.highest_entity_off = static_cast<uint32_t>(kGesTailStartOff + off);
                e.found = true;
                e.rva = *out.highest_entity_off;
                e.preview = "val=" + std::to_string(v);
                return true;
            }
            return false;
        };

        if (!scan_tail(65, false)) {
            scan_tail(std::max<int32_t>(max_active_idx, 12), true);
        }
    }

    out.globals.push_back(std::move(e));
}

} // namespace

ClientDiscoveryResult discover_client_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& client_mod,
    const std::optional<cs2::core::ModuleInfo>& tier0_mod,
    cs2::core::ModuleSectionCache& cache,
    cs2::schema::SchemaDumper& schema) {
    ClientDiscoveryResult out;
    resolve_schema_offsets(reader, schema, out);

    // 1. Resolve LocalController and LocalPawn via RTTI + handle verification
    auto pawn_vt_vec = cs2::core::find_rtti_primary_vtables(reader, client_mod, ".?AVC_CSPlayerPawn@@", cache);
    auto ctrl_vt_vec = cs2::core::find_rtti_primary_vtables(reader, client_mod, ".?AVCCSPlayerController@@", cache);
    out.pawn_vtables.insert(pawn_vt_vec.begin(), pawn_vt_vec.end());
    out.ctrl_vtables.insert(ctrl_vt_vec.begin(), ctrl_vt_vec.end());

    std::vector<std::pair<uint32_t, uintptr_t>> pawn_hits;
    std::vector<std::pair<uint32_t, uintptr_t>> ctrl_hits;
    const auto& mem = reader.memory_map();

    for (const auto& sec : client_mod.sections) {
        if (!sec.readable() || !sec.writable()) continue;
        const auto& buf = cache.get_section(reader, client_mod, sec, true);
        for (size_t off = 0; off + 8 <= buf.size(); off += 8) {
            uintptr_t ptr = 0;
            std::memcpy(&ptr, buf.data() + off, sizeof(ptr));
            if ((ptr % 8 != 0) || !mem.is_readable(ptr, kMinObjectReadableBytes)) continue;
            auto vt = reader.read<uintptr_t>(ptr);
            if (!vt) continue;
            uint32_t slot_rva = static_cast<uint32_t>(sec.va + off);
            if (out.pawn_vtables.find(*vt) != out.pawn_vtables.end()) {
                pawn_hits.emplace_back(slot_rva, ptr);
            } else if (out.ctrl_vtables.find(*vt) != out.ctrl_vtables.end()) {
                ctrl_hits.emplace_back(slot_rva, ptr);
            }
        }
    }

    uintptr_t matched_ctrl_ptr = 0;
    uint32_t matched_pawn_handle = 0xFFFFFFFF;
    if (out.offsets.m_bIsLocalPlayerController) {
        for (const auto& [rva, cptr] : ctrl_hits) {
            auto is_loc = reader.read<uint8_t>(cptr + *out.offsets.m_bIsLocalPlayerController);
            if (is_loc && *is_loc == 1) {
                out.local_ctrl_rva = rva;
                matched_ctrl_ptr = cptr;
                if (out.offsets.m_hPlayerPawn) {
                    auto h = reader.read<uint32_t>(cptr + *out.offsets.m_hPlayerPawn);
                    if (h) matched_pawn_handle = *h;
                }
                break;
            }
        }
    }

    uintptr_t matched_pawn_ptr = 0;
    if (!pawn_hits.empty()) {
        if (matched_ctrl_ptr && matched_pawn_handle != 0xFFFFFFFF) {
            for (const auto& [rva, pptr] : pawn_hits) {
                if (match_pawn_to_controller(reader, pptr, matched_pawn_handle, out.offsets.m_pEntity)) {
                    out.local_pawn_rva = rva;
                    matched_pawn_ptr = pptr;
                    break;
                }
            }
        }
        if (!out.local_pawn_rva && out.offsets.m_iHealth) {
            for (const auto& [rva, pptr] : pawn_hits) {
                auto hp = reader.read<int32_t>(pptr + *out.offsets.m_iHealth);
                if (hp && *hp >= 0 && *hp <= 1000) {
                    out.local_pawn_rva = rva;
                    matched_pawn_ptr = pptr;
                    break;
                }
            }
        }
    }

    {
        ClientGlobalEntry e;
        e.name = "dwLocalPlayerPawn";
        e.method = "RTTI C_CSPlayerPawn + Handle Match";
        if (out.local_pawn_rva) {
            e.found = true;
            e.rva = *out.local_pawn_rva;
            e.live_ptr = matched_pawn_ptr;
            e.preview = "ptr=" + cs2::core::hex_u64(matched_pawn_ptr);
        } else {
            e.contextual_wait = true;
            e.preview = "Not spawned / In menu";
        }
        out.globals.push_back(std::move(e));
    }

    {
        ClientGlobalEntry e;
        e.name = "dwLocalPlayerController";
        e.method = "RTTI CCSPlayerController + m_bIsLocalPlayerController";
        if (out.local_ctrl_rva) {
            e.found = true;
            e.rva = *out.local_ctrl_rva;
            e.live_ptr = matched_ctrl_ptr;
            e.preview = "ptr=" + cs2::core::hex_u64(matched_ctrl_ptr);
        } else {
            e.contextual_wait = true;
            e.preview = "Not in match";
        }
        out.globals.push_back(std::move(e));
    }

    // 2. RTTI client.dll singletons & entities
    auto add_singleton = [&](const std::string& name,
                             const std::string& mangled,
                             const char* miss_note = nullptr,
                             uintptr_t* out_live_ptr = nullptr,
                             bool contextual = false) -> std::optional<uint32_t> {
        ClientGlobalEntry e;
        e.name = name;
        e.method = "MSVC x64 RTTI (" + mangled + ")";
        auto vts = cs2::core::find_rtti_primary_vtables(reader, client_mod, mangled, cache);
        std::vector<uint32_t> slot_rvas;
        auto insts = cs2::core::find_singleton_instances(reader, client_mod, vts, cache, &slot_rvas);
        if (!slot_rvas.empty()) {
            e.found = true;
            e.rva = slot_rvas[0];
            e.live_ptr = insts[0];
            if (out_live_ptr) *out_live_ptr = insts[0];
            e.preview = "ptr=" + cs2::core::hex_u64(e.live_ptr);
            out.globals.push_back(std::move(e));
            return slot_rvas[0];
        }
        e.contextual_wait = contextual;
        if (miss_note) e.preview = miss_note;
        out.globals.push_back(std::move(e));
        return std::nullopt;
    };

    uintptr_t ent_sys_ptr = 0;
    uintptr_t csgo_input_ptr = 0;
    out.entity_system_rva = add_singleton("dwGameEntitySystem", ".?AVCGameEntitySystem@@", nullptr, &ent_sys_ptr);
    discover_highest_entity_index(reader, client_mod, ent_sys_ptr, out);

    out.game_rules_rva = add_singleton("dwGameRules", ".?AVC_CSGameRules@@", "Only active in match", nullptr, true);
    if (!out.game_rules_rva && !out.globals.empty() &&
        out.globals[out.globals.size() - 2].name == "dwGameEntitySystem_highestEntityIndex" &&
        !out.globals[out.globals.size() - 2].found) {
        out.globals[out.globals.size() - 2].contextual_wait = true;
        out.globals[out.globals.size() - 2].preview = "Waiting for map entities";
    }
    add_singleton("dwCSGOInput", ".?AVCCSGOInput@@", nullptr, &csgo_input_ptr);
    discover_view_angles(reader, client_mod, csgo_input_ptr, matched_pawn_ptr, out);
    discover_view_matrix(reader, client_mod, cache, matched_pawn_ptr, out);
    discover_global_vars(reader, client_mod, cache, out);

    add_singleton("dwViewRender", ".?AVCViewRender@@");
    add_singleton("dwPrediction", ".?AVCPrediction@@");
    add_singleton("dwGlowManager", ".?AVCGlowManager@@", "Waiting for CGlowManager", nullptr, true);
    // Supports both 1-hop singletons and 2-hop CUtlVector<T*> globals (e.g. dwWeaponC4 / dwPlantedC4)
    auto add_singleton_or_vector = [&](const std::string& name,
                                       const std::string& mangled,
                                       const char* miss_note = nullptr) {
        ClientGlobalEntry e;
        e.name = name;
        e.method = "MSVC x64 RTTI 1/2-hop (" + mangled + ")";
        auto vts = cs2::core::find_rtti_primary_vtables(reader, client_mod, mangled, cache);
        std::vector<uint32_t> slot_rvas;
        auto insts = cs2::core::find_singleton_instances(reader, client_mod, vts, cache, &slot_rvas);
        if (!slot_rvas.empty()) {
            e.found = true;
            e.rva = slot_rvas[0];
            e.live_ptr = insts[0];
            e.preview = "ptr=" + cs2::core::hex_u64(e.live_ptr);
            out.globals.push_back(std::move(e));
            return;
        }

        // 2-hop CUtlVector<T*>.m_pElements fallback: slot -> arr -> ent -> vtable
        if (!vts.empty()) {
            std::unordered_set<uintptr_t> vt_set(vts.begin(), vts.end());
            for (const auto& sec : client_mod.sections) {
                if (!sec.readable() || !sec.writable() || e.found) continue;
                const auto& buf = cache.get_section(reader, client_mod, sec);
                for (size_t off = 0; off + 8 <= buf.size(); off += 8) {
                    uintptr_t arr = 0;
                    std::memcpy(&arr, buf.data() + off, sizeof(arr));
                    if ((arr % 8 != 0) || !mem.is_readable(arr, 8)) continue;
                    auto ent = reader.read<uintptr_t>(arr);
                    if (!ent || (*ent % 8 != 0) || !mem.is_readable(*ent, 8)) continue;
                    auto vt = reader.read<uintptr_t>(*ent);
                    if (vt && vt_set.find(*vt) != vt_set.end()) {
                        e.found = true;
                        e.rva = static_cast<uint32_t>(sec.va + off);
                        e.live_ptr = *ent;
                        e.preview = "vec->ptr=" + cs2::core::hex_u64(*ent);
                        break;
                    }
                }
            }
        }

        if (!e.found && !vts.empty()) {
            auto xrefs = cs2::core::find_data_writes_near_vtable_xrefs(reader, client_mod, vts, cache);
            if (!xrefs.empty()) {
                e.found = true;
                e.rva = xrefs.front().data_rva;
                e.live_ptr = reader.read<uintptr_t>(client_mod.base + e.rva).value_or(0);
                e.method = "RTTI vtable -> .text XREF -> .data write";
                if (e.live_ptr) {
                    e.preview = "xref->ptr=" + cs2::core::hex_u64(e.live_ptr);
                } else {
                    e.preview = "xref (inactive)";
                }
            }
        }

        if (!e.found) {
            e.contextual_wait = true;
            if (miss_note) e.preview = miss_note;
        }
        out.globals.push_back(std::move(e));
    };

    add_singleton_or_vector("dwPlantedC4", ".?AVC_PlantedC4@@", "None planted");
    add_singleton_or_vector("dwWeaponC4", ".?AVC_C4@@", "No C4 entity active");

    // 3. Sensitivity ConVar, Buttons, and CreateInterface exports
    discover_sensitivity_convar(reader, client_mod, tier0_mod, cache, out);
    discover_client_buttons(reader, client_mod, cache, out);
    discover_client_interfaces(reader, client_mod, out);

    return out;
}

} // namespace cs2::modules::client
