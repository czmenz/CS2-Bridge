#pragma once

#include "core/memory.hpp"
#include "math/vec3.hpp"
#include "sdk/offsets/offsets.hpp"

namespace cs2::internal::sdk {

/**
 * CViewSetup (non-schema renderer struct passed to OverrideView / CalcView):
 * All field offsets are resolved dynamically in sdk::Offsets::CViewSetup.
 *  - GetFov() / SetFov(float)
 *  - GetViewmodelFov() / SetViewmodelFov(float)
 *  - GetOrigin() / SetOrigin(const math::Vec3&)
 *  - GetViewAngles() / SetViewAngles(const math::Vec3&)
 *  - GetAspectRatio() / SetAspectRatio(float)  (sets bit 0x02 in m_nAspectFlags)
 *  - ClearCustomAspectFlag()                   (clears bit 0x02 so engine uses native aspect)
 *  - GetNearZ() / SetNearZ(float)
 *  - GetFarZ() / SetFarZ(float)
 */
class CViewSetup {
public:
    float GetFov() const {
        return Offsets::CViewSetup::m_flFov
            ? core::read_mem<float>(reinterpret_cast<uintptr_t>(this) + Offsets::CViewSetup::m_flFov)
            : 90.0f;
    }
    void SetFov(float fov) {
        if (Offsets::CViewSetup::m_flFov) {
            core::write_mem<float>(reinterpret_cast<uintptr_t>(this) + Offsets::CViewSetup::m_flFov, fov);
        }
    }

    float GetViewmodelFov() const {
        return Offsets::CViewSetup::m_flViewmodelFov
            ? core::read_mem<float>(reinterpret_cast<uintptr_t>(this) + Offsets::CViewSetup::m_flViewmodelFov)
            : 60.0f;
    }
    void SetViewmodelFov(float fov) {
        if (Offsets::CViewSetup::m_flViewmodelFov) {
            core::write_mem<float>(reinterpret_cast<uintptr_t>(this) + Offsets::CViewSetup::m_flViewmodelFov, fov);
        }
    }

    math::Vec3 GetOrigin() const {
        return Offsets::CViewSetup::m_vecOrigin
            ? core::read_mem<math::Vec3>(reinterpret_cast<uintptr_t>(this) + Offsets::CViewSetup::m_vecOrigin)
            : math::Vec3{};
    }
    void SetOrigin(const math::Vec3& origin) {
        if (Offsets::CViewSetup::m_vecOrigin) {
            core::write_mem<math::Vec3>(reinterpret_cast<uintptr_t>(this) + Offsets::CViewSetup::m_vecOrigin, origin);
        }
    }

    math::Vec3 GetViewAngles() const {
        return Offsets::CViewSetup::m_angViewAngles
            ? core::read_mem<math::Vec3>(reinterpret_cast<uintptr_t>(this) + Offsets::CViewSetup::m_angViewAngles)
            : math::Vec3{};
    }
    void SetViewAngles(const math::Vec3& angles) {
        if (Offsets::CViewSetup::m_angViewAngles) {
            core::write_mem<math::Vec3>(reinterpret_cast<uintptr_t>(this) + Offsets::CViewSetup::m_angViewAngles, angles);
        }
    }

    uint8_t GetAspectFlags() const {
        return Offsets::CViewSetup::m_nAspectFlags
            ? core::read_mem<uint8_t>(reinterpret_cast<uintptr_t>(this) + Offsets::CViewSetup::m_nAspectFlags)
            : 0;
    }
    void ClearCustomAspectFlag() {
        if (Offsets::CViewSetup::m_nAspectFlags) {
            uintptr_t faddr = reinterpret_cast<uintptr_t>(this) + Offsets::CViewSetup::m_nAspectFlags;
            uint8_t flags = core::read_mem<uint8_t>(faddr);
            if (flags & 0x02u) {
                core::write_mem<uint8_t>(faddr, static_cast<uint8_t>(flags & ~0x02u));
            }
        }
    }

    float GetAspectRatio() const {
        return Offsets::CViewSetup::m_flAspectRatio
            ? core::read_mem<float>(reinterpret_cast<uintptr_t>(this) + Offsets::CViewSetup::m_flAspectRatio)
            : 1.777f;
    }
    void SetAspectRatio(float ratio) {
        if (Offsets::CViewSetup::m_flAspectRatio) {
            core::write_mem<float>(reinterpret_cast<uintptr_t>(this) + Offsets::CViewSetup::m_flAspectRatio, ratio);
            if (Offsets::CViewSetup::m_nAspectFlags) {
                uintptr_t faddr = reinterpret_cast<uintptr_t>(this) + Offsets::CViewSetup::m_nAspectFlags;
                uint8_t flags = core::read_mem<uint8_t>(faddr);
                core::write_mem<uint8_t>(faddr, static_cast<uint8_t>(flags | 0x02u));
            }
        }
    }

    float GetNearZ() const {
        return Offsets::CViewSetup::m_flNearZ
            ? core::read_mem<float>(reinterpret_cast<uintptr_t>(this) + Offsets::CViewSetup::m_flNearZ)
            : 7.0f;
    }
    void SetNearZ(float near_z) {
        if (Offsets::CViewSetup::m_flNearZ) {
            core::write_mem<float>(reinterpret_cast<uintptr_t>(this) + Offsets::CViewSetup::m_flNearZ, near_z);
        }
    }

    float GetFarZ() const {
        return Offsets::CViewSetup::m_flFarZ
            ? core::read_mem<float>(reinterpret_cast<uintptr_t>(this) + Offsets::CViewSetup::m_flFarZ)
            : 10000.0f;
    }
    void SetFarZ(float far_z) {
        if (Offsets::CViewSetup::m_flFarZ) {
            core::write_mem<float>(reinterpret_cast<uintptr_t>(this) + Offsets::CViewSetup::m_flFarZ, far_z);
        }
    }
};

} // namespace cs2::internal::sdk
