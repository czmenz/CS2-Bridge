#pragma once

#include <cmath>

namespace cs2::internal::math {

struct Vec3 {
    float x = 0.0f;
    float y = 0.0f;
    float z = 0.0f;

    Vec3 operator+(const Vec3& o) const { return {x + o.x, y + o.y, z + o.z}; }
    Vec3 operator-(const Vec3& o) const { return {x - o.x, y - o.y, z - o.z}; }
    Vec3 operator*(float s) const { return {x * s, y * s, z * s}; }
    float dot(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; }
    float length_sqr() const { return x * x + y * y + z * z; }
    float length_2d() const { return std::sqrtf(x * x + y * y); }
    float length_3d() const { return std::sqrtf(x * x + y * y + z * z); }
    float length() const { return length_3d(); }
    float dist_to(const Vec3& o) const { return (*this - o).length_3d(); }
    float dist(const Vec3& o) const { return dist_to(o); }
};

} // namespace cs2::internal::math

