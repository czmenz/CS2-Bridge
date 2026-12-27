#pragma once

#include "math/vec2.hpp"
#include "math/vec3.hpp"
#include "math/view_matrix.hpp"

#include <algorithm>
#include <cmath>

namespace cs2::internal::math {

constexpr float kRadToDeg = 57.29577951308232f;

inline bool world_to_screen(
    const Vec3& world,
    const ViewMatrix4x4& vm,
    float screen_w,
    float screen_h,
    Vec2& out_screen) {
    float w = vm.m[3][0] * world.x + vm.m[3][1] * world.y + vm.m[3][2] * world.z + vm.m[3][3];
    if (w < 0.001f) return false;

    float x = vm.m[0][0] * world.x + vm.m[0][1] * world.y + vm.m[0][2] * world.z + vm.m[0][3];
    float y = vm.m[1][0] * world.x + vm.m[1][1] * world.y + vm.m[1][2] * world.z + vm.m[1][3];

    float inv_w = 1.0f / w;
    out_screen.x = (screen_w * 0.5f) * (1.0f + x * inv_w);
    out_screen.y = (screen_h * 0.5f) * (1.0f - y * inv_w);
    return true;
}

inline Vec3 calc_angle(const Vec3& src, const Vec3& dst) {
    Vec3 delta = dst - src;
    float hyp = delta.length_2d();
    Vec3 ang;
    ang.x = -std::atan2f(delta.z, hyp) * kRadToDeg;
    ang.y = std::atan2f(delta.y, delta.x) * kRadToDeg;
    ang.z = 0.0f;
    return ang;
}

inline Vec3 clamp_angles(Vec3 ang) {
    ang.x = std::clamp(ang.x, -89.0f, 89.0f);
    while (ang.y > 180.0f) ang.y -= 360.0f;
    while (ang.y < -180.0f) ang.y += 360.0f;
    ang.z = 0.0f;
    return ang;
}

inline float angle_fov(const Vec3& view_ang, const Vec3& target_ang) {
    Vec3 d = clamp_angles(target_ang - view_ang);
    return std::sqrtf(d.x * d.x + d.y * d.y);
}

inline Vec3 angle_forward(const Vec3& angles) {
    constexpr float kDegToRad = 0.017453292519943295f;
    float sp = std::sinf(angles.x * kDegToRad);
    float cp = std::cosf(angles.x * kDegToRad);
    float sy = std::sinf(angles.y * kDegToRad);
    float cy = std::cosf(angles.y * kDegToRad);
    return {cp * cy, cp * sy, -sp};
}

} // namespace cs2::internal::math

