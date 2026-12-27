#include "modules/client/client_telemetry.hpp"

#include <cmath>

namespace cs2::modules::client {

ClientTelemetry poll_client_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& client_mod,
    const ClientDiscoveryResult& discovery) {
    ClientTelemetry t{};
    if (!reader.is_attached()) return t;

    const auto& f = discovery.offsets;

    if (discovery.sens_rva && discovery.sens_val_off) {
        auto sptr = reader.read<uintptr_t>(client_mod.base + *discovery.sens_rva);
        if (sptr && *sptr) {
            uintptr_t target = *sptr;
            if (discovery.sens_indirect) {
                target = reader.read<uintptr_t>(target).value_or(0);
            }
            if (target) {
                auto sval = reader.read<float>(target + *discovery.sens_val_off);
                if (sval && std::isfinite(*sval)) {
                    t.sensitivity = *sval;
                    t.has_sensitivity = true;
                }
            }
        }
    }

    if (discovery.global_vars_rva) {
        auto gv_ptr = reader.read<uintptr_t>(client_mod.base + *discovery.global_vars_rva);
        if (gv_ptr && *gv_ptr) {
            auto gv = reader.read_buffer(*gv_ptr, 0x38);
            if (gv.size() >= 0x34) {
                t.global_vars_found = true;
                std::memcpy(&t.gv_realtime, gv.data() + 0x00, 4);
                std::memcpy(&t.gv_framecount, gv.data() + 0x04, 4);
                std::memcpy(&t.gv_max_clients, gv.data() + 0x10, 4);
                std::memcpy(&t.gv_interval_per_tick, gv.data() + 0x1C, 4);
                std::memcpy(&t.gv_curtime, gv.data() + 0x30, 4);
            }
        }
    }

    if (discovery.entity_system_rva) {
        auto ges = reader.read<uintptr_t>(client_mod.base + *discovery.entity_system_rva);
        if (ges && *ges) {
            t.entity_system_ptr = *ges;
            if (discovery.highest_entity_off) {
                if (auto hi = reader.read<int32_t>(*ges + *discovery.highest_entity_off)) {
                    t.highest_entity_index = *hi;
                    t.has_highest_entity_index = true;
                }
            }
        }
    }

    if (discovery.view_matrix_rva) {
        if (reader.read_bytes(client_mod.base + *discovery.view_matrix_rva, t.view_matrix, sizeof(t.view_matrix))) {
            t.has_view_matrix = std::isfinite(t.view_matrix[6]);
        }
    }

    for (const auto& g : discovery.globals) {
        if (!g.found) continue;
        if (g.name == "dwGlowManager") {
            t.glow_manager_ptr = reader.read<uintptr_t>(client_mod.base + g.rva).value_or(0);
        } else if (g.name == "dwPlantedC4") {
            auto arr = reader.read<uintptr_t>(client_mod.base + g.rva).value_or(0);
            t.planted_c4_ptr = arr ? reader.read<uintptr_t>(arr).value_or(0) : 0;
        } else if (g.name == "dwWeaponC4") {
            auto arr = reader.read<uintptr_t>(client_mod.base + g.rva).value_or(0);
            t.weapon_c4_ptr = arr ? reader.read<uintptr_t>(arr).value_or(0) : 0;
        }
    }

    if (discovery.view_angles_rva) {
        struct Vec3 { float x, y, z; };
        if (auto va = reader.read<Vec3>(client_mod.base + *discovery.view_angles_rva)) {
            t.view_angles[0] = va->x;
            t.view_angles[1] = va->y;
            t.view_angles[2] = va->z;
            t.has_view_angles = true;
        }
    }

    if (discovery.game_rules_rva) {
        auto gr = reader.read<uintptr_t>(client_mod.base + *discovery.game_rules_rva);
        if (gr && *gr) {
            t.game_rules_found = true;
            t.game_rules_ptr = *gr;
            if (f.m_bWarmupPeriod) t.warmup_period = (reader.read<uint8_t>(*gr + *f.m_bWarmupPeriod).value_or(0) != 0);
            if (f.m_bFreezePeriod) t.freeze_period = (reader.read<uint8_t>(*gr + *f.m_bFreezePeriod).value_or(0) != 0);
            if (f.m_bBombPlanted) t.bomb_planted = (reader.read<uint8_t>(*gr + *f.m_bBombPlanted).value_or(0) != 0);
            if (f.m_totalRoundsPlayed) t.total_rounds_played = reader.read<int32_t>(*gr + *f.m_totalRoundsPlayed).value_or(0);
        }
    }

    if (discovery.local_ctrl_rva) {
        auto cptr = reader.read<uintptr_t>(client_mod.base + *discovery.local_ctrl_rva);
        if (cptr && *cptr) {
            auto vt = reader.read<uintptr_t>(*cptr);
            if (vt && discovery.ctrl_vtables.find(*vt) != discovery.ctrl_vtables.end()) {
                t.controller_found = true;
                t.controller_ptr = *cptr;
                if (f.m_hPlayerPawn) {
                    t.pawn_handle = reader.read<uint32_t>(*cptr + *f.m_hPlayerPawn).value_or(0);
                }
                if (f.m_sSanitizedPlayerName) {
                    auto name_ptr = reader.read<uintptr_t>(*cptr + *f.m_sSanitizedPlayerName);
                    std::optional<std::string> nm;
                    if (name_ptr && reader.memory_map().is_readable(*name_ptr, 2)) {
                        nm = reader.read_cstr(*name_ptr, 64);
                    }
                    if (!nm) {
                        nm = reader.read_cstr(*cptr + *f.m_sSanitizedPlayerName, 64);
                    }
                    if (nm) t.player_name = *nm;
                }
            }
        }
    }

    if (discovery.local_pawn_rva) {
        auto pptr = reader.read<uintptr_t>(client_mod.base + *discovery.local_pawn_rva);
        if (pptr && *pptr) {
            auto vt = reader.read<uintptr_t>(*pptr);
            if (vt && discovery.pawn_vtables.find(*vt) != discovery.pawn_vtables.end()) {
                t.pawn_found = true;
                t.pawn_ptr = *pptr;

                if (f.m_iHealth) t.health = reader.read<int32_t>(*pptr + *f.m_iHealth).value_or(0);
                if (f.m_iMaxHealth) t.max_health = reader.read<int32_t>(*pptr + *f.m_iMaxHealth).value_or(0);
                if (f.m_iTeamNum) t.team = reader.read<uint8_t>(*pptr + *f.m_iTeamNum).value_or(0);
                if (f.m_lifeState) t.life_state = reader.read<uint8_t>(*pptr + *f.m_lifeState).value_or(0);
                if (f.m_ArmorValue) t.armor = reader.read<int32_t>(*pptr + *f.m_ArmorValue).value_or(0);
                if (f.m_iShotsFired) t.shots_fired = reader.read<int32_t>(*pptr + *f.m_iShotsFired).value_or(0);
                if (f.m_bIsScoped) t.is_scoped = (reader.read<uint8_t>(*pptr + *f.m_bIsScoped).value_or(0) != 0);
                if (f.m_flFlashDuration) t.flash_duration = reader.read<float>(*pptr + *f.m_flFlashDuration).value_or(0.0f);
                if (f.m_fFlags) t.flags = reader.read<uint32_t>(*pptr + *f.m_fFlags).value_or(0);

                if (f.m_vecVelocity) {
                    struct Vec3 { float x, y, z; };
                    if (auto v = reader.read<Vec3>(*pptr + *f.m_vecVelocity)) {
                        t.velocity[0] = v->x;
                        t.velocity[1] = v->y;
                        t.velocity[2] = v->z;
                        t.has_velocity = true;
                    }
                }
                if (f.m_angEyeAngles) {
                    struct Ang2 { float pitch, yaw; };
                    if (auto a = reader.read<Ang2>(*pptr + *f.m_angEyeAngles)) {
                        t.eye_angles[0] = a->pitch;
                        t.eye_angles[1] = a->yaw;
                        t.has_eye_angles = true;
                    }
                }
                if (f.m_pGameSceneNode && f.m_vecAbsOrigin) {
                    auto node = reader.read<uintptr_t>(*pptr + *f.m_pGameSceneNode);
                    if (node && *node) {
                        struct Vec3 { float x, y, z; };
                        if (auto pos = reader.read<Vec3>(*node + *f.m_vecAbsOrigin)) {
                            t.origin[0] = pos->x;
                            t.origin[1] = pos->y;
                            t.origin[2] = pos->z;
                            t.has_origin = true;
                        }
                    }
                }
            }
        }
    }

    t.button_states = discovery.buttons;
    for (auto& b : t.button_states) {
        if (!b.found) continue;
        if (auto val = reader.read<uint32_t>(client_mod.base + b.rva)) {
            b.state = *val;
            b.pressed = (*val == 65537 || *val == 0x01000101 || (*val & 0xFF) == 1);
        }
    }

    return t;
}

} // namespace cs2::modules::client
