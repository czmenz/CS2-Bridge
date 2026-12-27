#include "sdk/entities/c_cs_player_pawn.hpp"
#include "sdk/entities/c_game_entity_system.hpp"

namespace cs2::internal::sdk {

namespace {

inline bool is_valid_ptr(const void* p) {
    auto a = reinterpret_cast<uintptr_t>(p);
    return a >= 0x10000ULL && a < 0x7FFFFFFFFFFFULL && (a & 0x7ULL) == 0;
}

} // namespace

C_CSWeaponBase* C_CSPlayerPawn::GetActiveWeapon() const {
    auto* ws = GetWeaponServices();
    if (!is_valid_ptr(ws)) return nullptr;
    uint32_t handle = ws->GetActiveWeaponHandle();
    if (!handle || handle == 0xFFFFFFFF) return nullptr;
    auto* ent_sys = CGameEntitySystem::Instance();
    if (!is_valid_ptr(ent_sys)) return nullptr;
    auto* wpn = ent_sys->GetEntityFromHandle<C_CSWeaponBase>(handle);
    if (!is_valid_ptr(wpn)) return nullptr;
    return wpn;
}

} // namespace cs2::internal::sdk

