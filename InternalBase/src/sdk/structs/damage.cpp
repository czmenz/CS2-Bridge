#include "sdk/structs/damage.hpp"
#include "sdk/structs/weapon_db.hpp"
#include "sdk/entities/c_cs_player_pawn.hpp"

namespace cs2::internal::sdk::Damage {

float calc(
    const WeaponInfo* weapon,
    const C_CSPlayerPawn* target,
    int32_t hitgroup,
    float distance) {
    if (!weapon || !target) return 0.0f;
    bool has_armor = target->GetArmorValue() > 0;
    bool has_helmet = has_armor && target->HasHelmet();
    return weapon->calc_damage(hitgroup, distance, has_armor, has_helmet, target->GetTeamNum());
}

float calc_hitbox(
    const WeaponInfo* weapon,
    const C_CSPlayerPawn* target,
    Hitbox::Id hitbox,
    const math::Vec3& from_pos) {
    if (!weapon || !target) return 0.0f;
    auto hpos = Hitbox::pos(target, hitbox);
    const math::Vec3 target_pt = hpos.value_or(target->GetOrigin() + math::Vec3{0.0f, 0.0f, 44.0f});
    const float dist = from_pos.dist_to(target_pt);
    return calc(weapon, target, Hitbox::hitgroup(hitbox), dist);
}

float calc_for_attacker(
    const C_CSPlayerPawn* attacker,
    const C_CSPlayerPawn* target,
    Hitbox::Id hitbox) {
    if (!attacker || !target) return 0.0f;
    auto* wpn = attacker->GetActiveWeapon();
    const auto* winfo = WeaponDB::find_for_weapon(wpn);
    if (!winfo) return 0.0f;
    return calc_hitbox(winfo, target, hitbox, attacker->GetEyePosition());
}

std::optional<HitEstimate> best_hitbox(
    const WeaponInfo* weapon,
    const C_CSPlayerPawn* target,
    const math::Vec3& from_pos,
    std::initializer_list<Hitbox::Id> candidates,
    float min_damage) {
    if (!weapon || !target) return std::nullopt;

    const int32_t target_hp = target->GetHealth();
    std::optional<HitEstimate> best;
    for (Hitbox::Id id : candidates) {
        auto hpos = Hitbox::pos(target, id);
        if (!hpos) continue;
        const int32_t hg = Hitbox::hitgroup(id);
        const float dist = from_pos.dist_to(*hpos);
        const float dmg = calc(weapon, target, hg, dist);
        if (dmg <= 0.0f) continue;
        if (min_damage > 0.0f && dmg < min_damage && dmg < static_cast<float>(target_hp)) {
            continue;
        }
        const bool lethal = dmg >= static_cast<float>(target_hp);
        if (!best) {
            best = HitEstimate{id, hg, dmg, *hpos, lethal};
            continue;
        }
        // Prefer lethal hitboxes first (prioritizing body safety if both kill, or higher damage otherwise)
        if (lethal && !best->lethal) {
            best = HitEstimate{id, hg, dmg, *hpos, true};
        } else if (lethal == best->lethal && dmg > best->damage + 0.5f) {
            best = HitEstimate{id, hg, dmg, *hpos, lethal};
        }
    }
    return best;
}

} // namespace cs2::internal::sdk::Damage

