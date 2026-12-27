#pragma once

#include "math/vec3.hpp"
#include "sdk/entities/c_cs_player_controller.hpp"
#include "sdk/entities/c_cs_player_pawn.hpp"
#include "sdk/structs/weapon_db.hpp"

#include <cstdint>
#include <string>
#include <vector>

namespace cs2::internal::sdk {

struct CachedPlayer {
    int index = 0;
    CCSPlayerController* controller = nullptr;
    C_CSPlayerPawn* pawn = nullptr;
    uint32_t pawn_handle = 0;
    int32_t health = 0;
    int32_t max_health = 100;
    int32_t armor = 0;
    bool has_helmet = false;
    uint8_t team = 0;
    bool alive = false;
    bool dormant = false;
    bool scoped = false;
    bool has_bones = false;
    math::Vec3 origin{};
    math::Vec3 view_offset{};
    math::Vec3 eye_pos{};
    math::Vec3 head_pos{};
    math::Vec3 neck_pos{};
    math::Vec3 chest_pos{};
    math::Vec3 stomach_pos{};
    math::Vec3 pelvis_pos{};
    std::string name;
};

struct EntitySnapshot {
    CCSPlayerController* local_controller = nullptr;
    C_CSPlayerPawn* local_pawn = nullptr;
    uint8_t local_team = 0;
    bool local_alive = false;
    bool has_local_weapon = false;
    WeaponInfo local_weapon{};
    math::Vec3 local_origin{};
    math::Vec3 local_eye_pos{};
    std::vector<CachedPlayer> players;
    uint64_t update_tick_ms = 0;
};

class EntityCache {
public:
    static void update();
    static void clear();
    static EntitySnapshot snapshot();
    static size_t player_count();
};

} // namespace cs2::internal::sdk

