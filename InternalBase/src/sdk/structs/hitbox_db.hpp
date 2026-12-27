#pragma once

#include "math/vec3.hpp"

#include <cstdint>
#include <optional>
#include <string>
#include <vector>

namespace cs2::internal::sdk {

class C_CSPlayerPawn;

namespace Hitbox {

enum Id : int {
    Head = 0,
    Neck,
    UpperChest,
    Chest,
    Stomach,
    Pelvis,
    LeftUpperArm,
    LeftForearm,
    LeftHand,
    RightUpperArm,
    RightForearm,
    RightHand,
    LeftThigh,
    LeftCalf,
    LeftFoot,
    RightThigh,
    RightCalf,
    RightFoot,
    Count
};

const char* label(Id id);
const char* engine_name(Id id);
int32_t hitgroup(Id id);
std::optional<math::Vec3> pos(const C_CSPlayerPawn* pawn, Id id);
std::optional<math::Vec3> bone_pos(const C_CSPlayerPawn* pawn, const char* bone_name);

} // namespace Hitbox

struct HitGroupInfo {
    int32_t id = -1;
    std::string name;
    float base_multiplier = 1.0f;
    bool uses_headshot_multiplier = false;
    bool vest_armored = false;
    bool helmet_armored = false;
};

struct HitboxInfo {
    int index = 0;
    int bone_index = -1;
    std::string name;
    std::string bone_name;
    std::string surface;
    int32_t hitgroup = 0;
    std::string hitgroup_name;
    math::Vec3 min_bounds{};
    math::Vec3 max_bounds{};
    float radius = 0.0f;
    uint8_t shape_type = 0;
    float multiplier = 1.0f;
    bool uses_headshot_multiplier = false;
    bool vest_armored = false;
    bool helmet_armored = false;
};

class HitboxDB {
public:
    static bool init();
    static bool refresh_from_pawn(const C_CSPlayerPawn* pawn);

    static const std::vector<HitGroupInfo>& hitgroups();
    static const std::vector<HitboxInfo>& hitboxes();
    static size_t hitgroup_count();
    static size_t hitbox_count();
    static size_t bone_count();
    static std::string model_name();

    static int32_t find_hitgroup_id(const char* name);
    static const HitGroupInfo* find_hitgroup(int32_t id);
    static const HitboxInfo* find_hitbox(const char* name);
    static const HitboxInfo* find_hitbox(Hitbox::Id id);
    static int find_bone_index(const char* bone_name);

    static std::optional<math::Vec3> get_hitbox_position(const C_CSPlayerPawn* pawn, Hitbox::Id id);
    static bool get_core_hitboxes(
        const C_CSPlayerPawn* pawn,
        math::Vec3& out_head,
        math::Vec3& out_neck,
        math::Vec3& out_chest,
        math::Vec3& out_stomach,
        math::Vec3& out_pelvis);
    static std::optional<math::Vec3> get_bone_position(const C_CSPlayerPawn* pawn, const char* bone_name);

    static float stomach_multiplier();
    static float leg_multiplier();
    static float get_multiplier(int32_t hitgroup, float weapon_headshot_mult, uint8_t target_team = 0);
    static bool is_armored(int32_t hitgroup, bool has_armor, bool has_helmet);
};

} // namespace cs2::internal::sdk

