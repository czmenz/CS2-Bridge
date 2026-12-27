#include "sdk/structs/entity_cache.hpp"
#include "sdk/structs/hitbox_db.hpp"
#include "sdk/entities/c_game_entity_system.hpp"
#include "sdk/offsets/offsets.hpp"
#include "core/profiler.hpp"

#include <Windows.h>
#include <algorithm>
#include <mutex>

namespace cs2::internal::sdk {

namespace {

std::mutex& cache_mutex() {
    static std::mutex m;
    return m;
}

EntitySnapshot& cache_state() {
    static EntitySnapshot s;
    return s;
}

inline bool is_valid_obj(const void* ptr) {
    auto addr = reinterpret_cast<uintptr_t>(ptr);
    return addr >= 0x10000ULL && addr < 0x7FFFFFFFFFFFULL && (addr & 0x7ULL) == 0;
}

void build_snapshot_unsafe(EntitySnapshot& next) {
    auto* ent_sys = CGameEntitySystem::Instance();
    if (!is_valid_obj(ent_sys)) {
        return;
    }

    auto* local_ctrl = CGameEntitySystem::GetLocalPlayerController();
    if (!is_valid_obj(local_ctrl)) {
        return;
    }

    auto* local_pawn = CGameEntitySystem::GetLocalPlayerPawn();
    const bool local_pawn_ok = is_valid_obj(local_pawn);
    if (!local_pawn_ok) {
        local_pawn = nullptr;
    }

    Offsets::resolve_dynamic(local_pawn);
    if (local_pawn_ok && HitboxDB::hitbox_count() == 0) {
        HitboxDB::refresh_from_pawn(local_pawn);
    }

    next.local_controller = local_ctrl;
    next.local_pawn = local_pawn;
    next.local_team = local_pawn_ok ? local_pawn->GetTeamNum() : local_ctrl->GetTeamNum();
    next.local_alive = local_pawn_ok && local_pawn->IsAlive();
    next.local_origin = local_pawn_ok ? local_pawn->GetOrigin() : math::Vec3{};
    next.local_eye_pos = local_pawn_ok ? local_pawn->GetEyePosition() : math::Vec3{};

    if (next.local_alive) {
        if (WeaponDB::weapon_count() == 0) {
            static ULONGLONG s_last_wdb_retry_ms = 0;
            ULONGLONG now = GetTickCount64();
            if (s_last_wdb_retry_ms == 0 || now - s_last_wdb_retry_ms >= 2000ULL) {
                s_last_wdb_retry_ms = now;
                WeaponDB::init();
            }
        }
        if (auto* wpn = local_pawn->GetActiveWeapon()) {
            const auto* winfo = WeaponDB::find_for_weapon(wpn);
            if (!winfo) {
                static ULONGLONG s_last_wpn_refresh_ms = 0;
                ULONGLONG now = GetTickCount64();
                if (s_last_wpn_refresh_ms == 0 || now - s_last_wpn_refresh_ms >= 5000ULL) {
                    s_last_wpn_refresh_ms = now;
                    WeaponDB::refresh_ids();
                    winfo = WeaponDB::find_for_weapon(wpn);
                }
            }
            if (winfo) {
                next.has_local_weapon = true;
                next.local_weapon = *winfo;
            }
        }
    }

    next.update_tick_ms = GetTickCount64();
    next.players.reserve(32);

    for (int i = 1; i <= 64; ++i) {
        auto* ctrl = ent_sys->GetEntityByIndex<CCSPlayerController>(i);
        if (!is_valid_obj(ctrl) || ctrl == local_ctrl || ctrl->IsLocalPlayerController()) {
            continue;
        }

        uint32_t pawn_handle = ctrl->GetCSPlayerPawnHandle();
        if (!pawn_handle || pawn_handle == 0xFFFFFFFF) {
            pawn_handle = ctrl->GetPlayerPawnHandle();
        }
        auto* pawn = ent_sys->GetEntityFromHandle<C_CSPlayerPawn>(pawn_handle);
        if (!is_valid_obj(pawn) || pawn == local_pawn) {
            continue;
        }

        const bool alive = pawn->IsAlive();
        if (!alive) continue;

        if (HitboxDB::hitbox_count() == 0) {
            HitboxDB::refresh_from_pawn(pawn);
        }

        auto* node = pawn->GetGameSceneNode();
        const bool node_ok = is_valid_obj(node);

        CachedPlayer entry;
        entry.index = i;
        entry.controller = ctrl;
        entry.pawn = pawn;
        entry.pawn_handle = pawn_handle;
        entry.health = pawn->GetHealth();
        entry.max_health = std::max(100, pawn->GetMaxHealth());
        entry.armor = pawn->GetArmorValue();
        entry.has_helmet = entry.armor > 0 && pawn->HasHelmet();
        entry.team = pawn->GetTeamNum();
        entry.alive = alive;
        entry.dormant = node_ok && node->IsDormant();
        entry.scoped = pawn->IsScoped();
        entry.origin = pawn->GetOrigin();
        entry.view_offset = pawn->GetViewOffset();
        entry.eye_pos = pawn->GetEyePosition();
        entry.name = ctrl->GetPlayerName();

        if (!entry.dormant) {
            CS2_PROFILE_SCOPE("EntityCache::HitboxBones");
            entry.has_bones = HitboxDB::get_core_hitboxes(
                pawn,
                entry.head_pos,
                entry.neck_pos,
                entry.chest_pos,
                entry.stomach_pos,
                entry.pelvis_pos);
        }
        next.players.push_back(std::move(entry));
    }
}

bool build_snapshot_seh(EntitySnapshot& next) {
    __try {
        build_snapshot_unsafe(next);
        return next.local_controller != nullptr;
    } __except (EXCEPTION_EXECUTE_HANDLER) {
        return false;
    }
}

} // namespace

void EntityCache::update() {
    static uint64_t s_last_qpc = 0;
    const uint64_t now_qpc = core::Profiler::now_qpc();
    if (s_last_qpc != 0 && core::Profiler::qpc_to_ms(now_qpc - s_last_qpc) < 8.0) {
        return;
    }
    s_last_qpc = now_qpc;

    CS2_PROFILE_SCOPE("EntityCache::update");
    EntitySnapshot next;
    if (!build_snapshot_seh(next)) {
        clear();
        return;
    }

    std::lock_guard<std::mutex> lock(cache_mutex());
    cache_state() = std::move(next);
}

void EntityCache::clear() {
    std::lock_guard<std::mutex> lock(cache_mutex());
    cache_state() = EntitySnapshot{};
}

EntitySnapshot EntityCache::snapshot() {
    std::lock_guard<std::mutex> lock(cache_mutex());
    return cache_state();
}

size_t EntityCache::player_count() {
    std::lock_guard<std::mutex> lock(cache_mutex());
    return cache_state().players.size();
}

} // namespace cs2::internal::sdk
