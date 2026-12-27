#pragma once

#include "core/memory.hpp"
#include "math/vec3.hpp"
#include "sdk/interfaces/interfaces.hpp"
#include "sdk/offsets/offsets.hpp"
#include "sdk/entities/c_cs_player_pawn.hpp"

#include <cstdint>
#include <optional>

namespace cs2::internal::sdk {

/**
 * CCSGOInput:
 *  - Get()                         -> CCSGOInput*         : Live CCSGOInput singleton
 *  - GetViewAngles(local_pawn)     -> optional<Vec3>      : Read live camera view angles
 *  - SetViewAngles(local_pawn, v)  -> bool                : Write live camera view angles
 */
class CCSGOInput {
public:
    static CCSGOInput* Get() {
        return reinterpret_cast<CCSGOInput*>(Interfaces::csgo_input);
    }

    std::optional<math::Vec3> GetViewAngles(const C_CSPlayerPawn* local_pawn) const {
        Offsets::resolve_dynamic(local_pawn);
        if (!Offsets::client_dll::dwViewAngles) return std::nullopt;
        return core::read_mem<math::Vec3>(Offsets::client_dll::dwViewAngles);
    }

    bool SetViewAngles(const C_CSPlayerPawn* local_pawn, const math::Vec3& ang) const {
        Offsets::resolve_dynamic(local_pawn);
        if (!Offsets::client_dll::dwViewAngles) return false;
        core::write_mem<math::Vec3>(Offsets::client_dll::dwViewAngles, ang);
        return true;
    }
};

} // namespace cs2::internal::sdk
