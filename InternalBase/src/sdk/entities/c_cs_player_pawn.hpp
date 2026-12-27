#pragma once

#include "sdk/entities/c_base_entity.hpp"
#include "sdk/entities/c_cs_weapon_base.hpp"

namespace cs2::internal::sdk {

/**
 * CPlayer_WeaponServices:
 *  - GetActiveWeaponHandle() -> uint32_t : Entity handle of active weapon
 */
class CPlayer_WeaponServices {
public:
    SCHEMA_FIELD(uint32_t, GetActiveWeaponHandle, "CPlayer_WeaponServices", "m_hActiveWeapon");
};

/**
 * CPlayer_CameraServices:
 *  - GetFOV()      -> uint32_t : Active player camera FOV (m_iFOV)
 *  - SetFOV(fov)   -> void     : Overwrite player camera FOV
 *  - GetFOVStart() -> uint32_t : FOV transition start value (m_iFOVStart)
 */
class CPlayer_CameraServices {
public:
    SCHEMA_FIELD(uint32_t, GetFOV, "CCSPlayerBase_CameraServices", "m_iFOV");
    SCHEMA_FIELD(uint32_t, GetFOVStart, "CCSPlayerBase_CameraServices", "m_iFOVStart");

    void SetFOV(uint32_t fov) {
        static uint32_t off = 0;
        if (!off) off = SchemaManager::get_offset_or("CCSPlayerBase_CameraServices", "m_iFOV", 0);
        if (off) {
            core::write_mem<uint32_t>(reinterpret_cast<uintptr_t>(this) + off, fov);
        }
    }
};

/**
 * C_CSPlayerPawn (inherits C_BaseEntity):
 *  - GetOldOrigin()       -> Vec3                    : Pawn world origin
 *  - GetViewOffset()      -> Vec3                    : Eye height offset from origin
 *  - GetArmorValue()      -> int32_t                 : Current Kevlar armor (0-100)
 *  - IsScoped()           -> bool                    : True while zoomed with sniper/AUG/SG
 *  - GetShotsFired()      -> int32_t                 : Consecutive shots fired in spray
 *  - GetFlashDuration()   -> float                   : Remaining flashbang duration (sec)
 *  - SetFlashDuration(v)  -> void                    : Overwrite flashbang duration
 *  - GetEyeAngles()       -> Vec3                    : Live pitch/yaw/roll view angles
 *  - GetWeaponServices()  -> CPlayer_WeaponServices* : Active weapon services
 *  - GetCameraServices()  -> CPlayer_CameraServices* : Active camera services (FOV)
 *  - GetEyePosition()     -> Vec3                    : World-space eye position
 */
class C_CSPlayerPawn : public C_BaseEntity {
public:
    SCHEMA_FIELD(math::Vec3, GetOldOrigin, "C_BasePlayerPawn", "m_vOldOrigin");
    SCHEMA_FIELD(math::Vec3, GetViewOffset, "C_BaseModelEntity", "m_vecViewOffset");
    SCHEMA_FIELD(int32_t, GetArmorValue, "C_CSPlayerPawn", "m_ArmorValue");
    SCHEMA_FIELD(bool, IsScoped, "C_CSPlayerPawn", "m_bIsScoped");
    SCHEMA_FIELD(int32_t, GetShotsFired, "C_CSPlayerPawn", "m_iShotsFired");
    SCHEMA_FIELD(float, GetFlashDuration, "C_CSPlayerPawnBase", "m_flFlashDuration");
    SCHEMA_FIELD(math::Vec3, GetEyeAngles, "C_CSPlayerPawn", "m_angEyeAngles");
    SCHEMA_PTR(CPlayer_WeaponServices, GetWeaponServices, "C_BasePlayerPawn", "m_pWeaponServices");
    SCHEMA_PTR(CPlayer_CameraServices, GetCameraServices, "C_BasePlayerPawn", "m_pCameraServices");

    void SetFlashDuration(float duration) {
        static uint32_t off = SchemaManager::get_offset_or("C_CSPlayerPawnBase", "m_flFlashDuration", 0);
        if (off) {
            core::write_mem<float>(reinterpret_cast<uintptr_t>(this) + off, duration);
        }
    }

    math::Vec3 GetEyePosition() const {
        return GetOldOrigin() + GetViewOffset();
    }
};

} // namespace cs2::internal::sdk
