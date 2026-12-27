#pragma once

#include <cstdint>
#include <string>
#include <vector>

namespace cs2::internal::sdk {

class C_CSWeaponBase;

struct WeaponInfo {
    uint16_t id = 0;
    std::string name;
    uintptr_t vdata_ptr = 0;

    int32_t weapon_type = 0;
    int32_t weapon_category = 0;
    int32_t gear_slot = 0;
    int32_t price = 0;
    int32_t kill_award = 0;
    int32_t max_clip1 = 0;
    int32_t primary_reserve_max = 0;
    bool is_melee = false;
    bool is_revolver = false;
    bool is_full_auto = false;
    bool has_burst_mode = false;
    int32_t num_bullets = 1;
    int32_t zoom_levels = 0;

    int32_t damage = 0;
    float headshot_multiplier = 4.0f;
    float armor_ratio = 1.0f;
    float armor_penetration_pct = 50.0f; // effective vs armor ratio (armor_ratio * 0.5 * 100)
    float wall_penetration = 0.0f;       // m_flPenetration (surface power)
    float range = 4096.0f;
    float range_modifier = 1.0f;

    float cycle_time = 0.0f;
    float cycle_time_alt = 0.0f;
    float max_speed = 250.0f;
    float max_speed_alt = 250.0f;
    float spread = 0.0f;
    float spread_alt = 0.0f;
    float inaccuracy_crouch = 0.0f;
    float inaccuracy_stand = 0.0f;
    float inaccuracy_jump = 0.0f;
    float inaccuracy_land = 0.0f;
    float inaccuracy_ladder = 0.0f;
    float inaccuracy_fire = 0.0f;
    float inaccuracy_move = 0.0f;

    // Damage helpers computed dynamically against HitboxDB multipliers & armor/helmet rules
    float calc_damage(
        int32_t hitgroup,
        float distance = 0.0f,
        bool has_armor = false,
        bool has_helmet = false,
        uint8_t target_team = 0) const;

    float head_damage(bool has_helmet = false, float distance = 0.0f, uint8_t team = 0) const;
    float chest_damage(bool has_vest = false, float distance = 0.0f, uint8_t team = 0) const;
    float stomach_damage(bool has_vest = false, float distance = 0.0f, uint8_t team = 0) const;
    float arm_damage(bool has_vest = false, float distance = 0.0f, uint8_t team = 0) const;
    float leg_damage(float distance = 0.0f, uint8_t team = 0) const;
};

class WeaponDB {
public:
    static bool init();
    static bool refresh_ids();

    static const std::vector<WeaponInfo>& weapons();
    static size_t weapon_count();

    static const WeaponInfo* find_by_id(uint16_t item_def_index);
    static const WeaponInfo* find_by_name(const char* name);
    static const WeaponInfo* find_for_weapon(const C_CSWeaponBase* weapon);
};

} // namespace cs2::internal::sdk

