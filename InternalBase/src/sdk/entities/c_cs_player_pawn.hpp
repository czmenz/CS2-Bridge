#pragma once

#include "sdk/entities/c_base_entity.hpp"
#include "sdk/entities/c_cs_weapon_base.hpp"
#include "sdk/structs/hitbox_db.hpp"

#include <optional>

namespace cs2::internal::sdk {

/**
 * CCSPlayer_ItemServices:
 *  - HasDefuser() -> bool
 *  - HasHelmet()  -> bool
 */
class CCSPlayer_ItemServices {
public:
    SCHEMA_FIELD(bool, HasDefuser, "CCSPlayer_ItemServices", "m_bHasDefuser");
    SCHEMA_FIELD(bool, HasHelmet, "CCSPlayer_ItemServices", "m_bHasHelmet");
};

/**
 * CPlayer_WeaponServices:
 *  - GetActiveWeaponHandle() -> uint32_t : Entity handle of active weapon
 *  - GetNextAttack()         -> float    : Next attack game time
 */
class CPlayer_WeaponServices {
public:
    SCHEMA_FIELD(uint32_t, GetActiveWeaponHandle, "CPlayer_WeaponServices", "m_hActiveWeapon");
    SCHEMA_FIELD(float, GetNextAttack, "CCSPlayer_WeaponServices", "m_flNextAttack");
};

/**
 * CPlayer_CameraServices:
 *  - GetFOV()                -> uint32_t : Active player camera FOV (m_iFOV)
 *  - SetFOV(fov)             -> void     : Overwrite player camera FOV
 *  - GetFOVStart()           -> uint32_t : FOV transition start value (m_iFOVStart)
 *  - GetCsViewPunchAngle()   -> Vec3     : Visual camera punch angle (m_vecCsViewPunchAngle)
 */
class CPlayer_CameraServices {
public:
    SCHEMA_FIELD(uint32_t, GetFOV, "CCSPlayerBase_CameraServices", "m_iFOV");
    SCHEMA_FIELD(uint32_t, GetFOVStart, "CCSPlayerBase_CameraServices", "m_iFOVStart");
    SCHEMA_FIELD(math::Vec3, GetCsViewPunchAngle, "CPlayer_CameraServices", "m_vecCsViewPunchAngle");

    void SetFOV(uint32_t fov) {
        static uint32_t off = 0;
        if (!off) off = SchemaManager::get_offset_or("CCSPlayerBase_CameraServices", "m_iFOV", 0);
        if (off) {
            core::write_mem<uint32_t>(reinterpret_cast<uintptr_t>(this) + off, fov);
        }
    }
};

/**
 * CCSPlayer_AimPunchServices:
 *  - GetPredictableBaseAngle()   -> Vec3
 *  - GetUnpredictableBaseAngle() -> Vec3
 *  - GetAimPunchAngle()          -> Vec3 : Combined recoil punch angle
 */
class CCSPlayer_AimPunchServices {
public:
    SCHEMA_FIELD(int32_t, GetPredictableBaseTick, "CCSPlayer_AimPunchServices", "m_predictableBaseTick");
    SCHEMA_FIELD(math::Vec3, GetPredictableBaseAngle, "CCSPlayer_AimPunchServices", "m_predictableBaseAngle");
    SCHEMA_FIELD(math::Vec3, GetPredictableBaseAngleVel, "CCSPlayer_AimPunchServices", "m_predictableBaseAngleVel");
    SCHEMA_FIELD(int32_t, GetUnpredictableBaseTick, "CCSPlayer_AimPunchServices", "m_unpredictableBaseTick");
    SCHEMA_FIELD(math::Vec3, GetUnpredictableBaseAngle, "CCSPlayer_AimPunchServices", "m_unpredictableBaseAngle");

    math::Vec3 GetAimPunchAngle() const {
        return GetPredictableBaseAngle() + GetUnpredictableBaseAngle();
    }
};

/**
 * CCSPlayer_MovementServices:
 *  - GetDuckAmount() -> float : Crouch fraction [0.0..1.0]
 *  - GetMaxSpeed()   -> float : Maximum movement speed cap
 */
class CCSPlayer_MovementServices {
public:
    SCHEMA_FIELD(float, GetDuckAmount, "CCSPlayer_MovementServices", "m_flDuckAmount");
    SCHEMA_FIELD(float, GetMaxSpeed, "CPlayer_MovementServices", "m_flMaxspeed");
};

/**
 * CPlayer_ObserverServices:
 *  - GetObserverMode()   -> uint8_t  : Spectator mode enum
 *  - GetObserverTarget() -> uint32_t : CHandle to spectated entity
 */
class CPlayer_ObserverServices {
public:
    SCHEMA_FIELD(uint8_t, GetObserverMode, "CPlayer_ObserverServices", "m_iObserverMode");
    SCHEMA_FIELD(uint32_t, GetObserverTarget, "CPlayer_ObserverServices", "m_hObserverTarget");
};

/**
 * CCSPlayer_BulletServices:
 *  - GetTotalHitsOnServer() -> int32_t : Hit marker count confirmed by server
 */
class CCSPlayer_BulletServices {
public:
    SCHEMA_FIELD(int32_t, GetTotalHitsOnServer, "CCSPlayer_BulletServices", "m_totalHitsOnServer");
};

/**
 * C_CSPlayerPawn (inherits C_BaseEntity):
 *  - GetOldOrigin()              -> Vec3                        : Pawn world origin
 *  - GetViewOffset()             -> Vec3                        : Eye height offset from origin
 *  - GetArmorValue()             -> int32_t                     : Current Kevlar armor (0-100)
 *  - IsScoped()                  -> bool                        : True while zoomed with sniper/AUG/SG
 *  - IsWalking()                 -> bool                        : True while shift-walking
 *  - IsDefusing()                -> bool                        : True while defusing C4
 *  - IsBuyMenuOpen()             -> bool                        : True while buy menu open
 *  - HasGunGameImmunity()        -> bool                        : True during spawn protection
 *  - GetShotsFired()             -> int32_t                     : Consecutive shots fired in spray
 *  - GetIDEntIndex()             -> int32_t                     : Crosshair target entity index
 *  - GetFlashDuration()          -> float                       : Remaining flashbang duration (sec)
 *  - GetFlashMaxAlpha()          -> float                       : Flashbang overlay max alpha
 *  - SetFlashDuration(v)         -> void                        : Overwrite flashbang duration
 *  - GetEyeAngles()              -> Vec3                        : Live pitch/yaw/roll view angles
 *  - GetWeaponServices()         -> CPlayer_WeaponServices*     : Active weapon services
 *  - GetItemServices()           -> CCSPlayer_ItemServices*     : Armor/helmet/defuser services
 *  - GetCameraServices()         -> CPlayer_CameraServices*     : Active camera services (FOV)
 *  - GetAimPunchServices()       -> CCSPlayer_AimPunchServices* : Recoil punch state
 *  - GetMovementServices()       -> CCSPlayer_MovementServices* : Crouch & speed state
 *  - GetObserverServices()       -> CPlayer_ObserverServices*   : Spectator target state
 *  - GetBulletServices()         -> CCSPlayer_BulletServices*   : Server hit count
 *  - GetActiveWeapon()           -> C_CSWeaponBase*             : Currently held weapon entity
 *  - HasHelmet()                 -> bool                        : True when wearing a helmet
 *  - HasDefuser()                -> bool                        : True when carrying defuse kit
 *  - GetAimPunchAngle()          -> Vec3                        : Combined aim punch recoil angle
 *  - GetDuckAmount()             -> float                       : Crouch amount [0..1]
 *  - GetEyePosition()            -> Vec3                        : World-space eye position
 *  - GetHitboxPosition(id)       -> std::optional<Vec3>         : Live world-space center of Hitbox::Id
 *  - GetBonePosition(bone_name)  -> std::optional<Vec3>         : Live world-space bone transform origin
 */
class C_CSPlayerPawn : public C_BaseEntity {
public:
    SCHEMA_FIELD(math::Vec3, GetOldOrigin, "C_BasePlayerPawn", "m_vOldOrigin");
    SCHEMA_FIELD(math::Vec3, GetViewOffset, "C_BaseModelEntity", "m_vecViewOffset");
    SCHEMA_FIELD(int32_t, GetArmorValue, "C_CSPlayerPawn", "m_ArmorValue");
    SCHEMA_FIELD(bool, IsScoped, "C_CSPlayerPawn", "m_bIsScoped");
    SCHEMA_FIELD(bool, IsWalking, "C_CSPlayerPawn", "m_bIsWalking");
    SCHEMA_FIELD(bool, IsDefusing, "C_CSPlayerPawn", "m_bIsDefusing");
    SCHEMA_FIELD(bool, IsBuyMenuOpen, "C_CSPlayerPawn", "m_bIsBuyMenuOpen");
    SCHEMA_FIELD(bool, HasGunGameImmunity, "C_CSPlayerPawnBase", "m_bGunGameImmunity");
    SCHEMA_FIELD(int32_t, GetShotsFired, "C_CSPlayerPawn", "m_iShotsFired");
    SCHEMA_FIELD(int32_t, GetIDEntIndex, "C_CSPlayerPawn", "m_iIDEntIndex");
    SCHEMA_FIELD(float, GetFlashDuration, "C_CSPlayerPawnBase", "m_flFlashDuration");
    SCHEMA_FIELD(float, GetFlashMaxAlpha, "C_CSPlayerPawnBase", "m_flFlashMaxAlpha");
    SCHEMA_FIELD(math::Vec3, GetEyeAngles, "C_CSPlayerPawn", "m_angEyeAngles");
    SCHEMA_PTR(CPlayer_WeaponServices, GetWeaponServices, "C_BasePlayerPawn", "m_pWeaponServices");
    SCHEMA_PTR(CCSPlayer_ItemServices, GetItemServices, "C_BasePlayerPawn", "m_pItemServices");
    SCHEMA_PTR(CPlayer_CameraServices, GetCameraServices, "C_BasePlayerPawn", "m_pCameraServices");
    SCHEMA_PTR(CCSPlayer_AimPunchServices, GetAimPunchServices, "C_CSPlayerPawn", "m_pAimPunchServices");
    SCHEMA_PTR(CCSPlayer_MovementServices, GetMovementServices, "C_BasePlayerPawn", "m_pMovementServices");
    SCHEMA_PTR(CPlayer_ObserverServices, GetObserverServices, "C_BasePlayerPawn", "m_pObserverServices");
    SCHEMA_PTR(CCSPlayer_BulletServices, GetBulletServices, "C_CSPlayerPawn", "m_pBulletServices");

    void SetFlashDuration(float duration) {
        static uint32_t off = SchemaManager::get_offset_or("C_CSPlayerPawnBase", "m_flFlashDuration", 0);
        if (off) {
            core::write_mem<float>(reinterpret_cast<uintptr_t>(this) + off, duration);
        }
    }

    bool HasHelmet() const {
        if (auto* items = GetItemServices()) {
            return items->HasHelmet();
        }
        return false;
    }

    bool HasDefuser() const {
        if (auto* items = GetItemServices()) {
            return items->HasDefuser();
        }
        return false;
    }

    float GetDuckAmount() const {
        if (auto* mv = GetMovementServices()) {
            return mv->GetDuckAmount();
        }
        return 0.0f;
    }

    math::Vec3 GetAimPunchAngle() const {
        if (auto* punch = GetAimPunchServices()) {
            return punch->GetAimPunchAngle();
        }
        if (auto* cam = GetCameraServices()) {
            return cam->GetCsViewPunchAngle();
        }
        return {};
    }

    C_CSWeaponBase* GetActiveWeapon() const;

    math::Vec3 GetEyePosition() const {
        math::Vec3 org = GetOldOrigin();
        if (org.length_sqr() < 1.0f) {
            org = GetOrigin();
        }
        return org + GetViewOffset();
    }

    std::optional<math::Vec3> GetHitboxPosition(Hitbox::Id id) const {
        return Hitbox::pos(this, id);
    }

    std::optional<math::Vec3> GetBonePosition(const char* bone_name) const {
        return Hitbox::bone_pos(this, bone_name);
    }
};

} // namespace cs2::internal::sdk
