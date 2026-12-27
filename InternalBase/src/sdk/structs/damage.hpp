#pragma once

#include "math/vec3.hpp"
#include "sdk/structs/hitbox_db.hpp"

#include <cstdint>
#include <initializer_list>
#include <optional>

namespace cs2::internal::sdk {

class C_CSPlayerPawn;
class C_CSWeaponBase;
struct WeaponInfo;

namespace Damage {

struct HitEstimate {
    Hitbox::Id hitbox = Hitbox::Head;
    int32_t hitgroup = 0;
    float damage = 0.0f;
    math::Vec3 world_pos{};
    bool lethal = false;
};

float calc(
    const WeaponInfo* weapon,
    const C_CSPlayerPawn* target,
    int32_t hitgroup,
    float distance);

float calc_hitbox(
    const WeaponInfo* weapon,
    const C_CSPlayerPawn* target,
    Hitbox::Id hitbox,
    const math::Vec3& from_pos);

float calc_for_attacker(
    const C_CSPlayerPawn* attacker,
    const C_CSPlayerPawn* target,
    Hitbox::Id hitbox);

std::optional<HitEstimate> best_hitbox(
    const WeaponInfo* weapon,
    const C_CSPlayerPawn* target,
    const math::Vec3& from_pos,
    std::initializer_list<Hitbox::Id> candidates,
    float min_damage = 0.0f);

} // namespace Damage

} // namespace cs2::internal::sdk

