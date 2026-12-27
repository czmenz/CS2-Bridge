#pragma once

#include "sdk/entities/c_base_entity.hpp"

#include <cstdint>

namespace cs2::internal::sdk {

/**
 * C_EconItemView:
 *  - GetItemDefinitionIndex() -> uint16_t : Weapon/item definition ID
 *  - GetItemIDHigh()          -> uint32_t
 *  - GetItemIDLow()           -> uint32_t
 */
class C_EconItemView {
public:
    SCHEMA_FIELD(uint16_t, GetItemDefinitionIndex, "C_EconItemView", "m_iItemDefinitionIndex");
    SCHEMA_FIELD(uint32_t, GetItemIDHigh, "C_EconItemView", "m_iItemIDHigh");
    SCHEMA_FIELD(uint32_t, GetItemIDLow, "C_EconItemView", "m_iItemIDLow");
};

class C_AttributeContainer {
public:
    C_EconItemView* GetItem() {
        static uint32_t off = SchemaManager::get_offset_or("C_AttributeContainer", "m_Item", 0);
        if (!off) return nullptr;
        return reinterpret_cast<C_EconItemView*>(reinterpret_cast<uintptr_t>(this) + off);
    }
};

/**
 * CCSWeaponBaseVData (runtime schema wrapper on weapon subclass VData):
 *  - GetDamage()           -> int32_t
 *  - GetHeadshotMultiplier()-> float
 *  - GetArmorRatio()       -> float
 *  - GetRange()            -> float
 *  - GetRangeModifier()    -> float
 *  - GetPenetration()      -> float
 *  - GetMaxClip1()         -> int32_t
 */
class CCSWeaponBaseVData {
public:
    SCHEMA_FIELD(int32_t, GetDamage, "CCSWeaponBaseVData", "m_nDamage");
    SCHEMA_FIELD(float, GetHeadshotMultiplier, "CCSWeaponBaseVData", "m_flHeadshotMultiplier");
    SCHEMA_FIELD(float, GetArmorRatio, "CCSWeaponBaseVData", "m_flArmorRatio");
    SCHEMA_FIELD(float, GetRange, "CCSWeaponBaseVData", "m_flRange");
    SCHEMA_FIELD(float, GetRangeModifier, "CCSWeaponBaseVData", "m_flRangeModifier");
    SCHEMA_FIELD(float, GetPenetration, "CCSWeaponBaseVData", "m_flPenetration");
    SCHEMA_FIELD(int32_t, GetMaxClip1, "CBasePlayerWeaponVData", "m_iMaxClip1");
};

/**
 * C_CSWeaponBase (inherits C_BaseEntity):
 *  - GetClip1()                    -> int32_t  : Current magazine ammo
 *  - GetClip2()                    -> int32_t  : Secondary clip ammo
 *  - GetReserveAmmoPrimary()       -> int32_t  : Reserve ammo count
 *  - IsReloading()                 -> bool     : True while reload animation/state active
 *  - GetNextPrimaryAttackTick()    -> int32_t  : Server tick when primary fire is ready
 *  - GetNextSecondaryAttackTick()  -> int32_t  : Server tick when secondary fire is ready
 *  - GetAccuracyPenalty()          -> float    : Dynamic firing inaccuracy penalty
 *  - GetRecoilIndex()              -> float    : Current spray recoil index
 *  - GetZoomLevel()                -> int32_t  : Sniper / AUG / SG scope zoom level (0/1/2)
 *  - IsBurstMode()                 -> bool     : Burst fire mode enabled
 *  - IsSilencerOn()                -> bool     : Suppressor attached
 *  - GetWeaponMode()               -> int32_t  : Primary vs secondary CSWeaponMode
 *  - GetWeaponId()                 -> uint16_t : ItemDefinitionIndex from AttributeManager
 */
class C_CSWeaponBase : public C_BaseEntity {
public:
    SCHEMA_FIELD(int32_t, GetClip1, "C_BasePlayerWeapon", "m_iClip1");
    SCHEMA_FIELD(int32_t, GetClip2, "C_BasePlayerWeapon", "m_iClip2");
    SCHEMA_FIELD(int32_t, GetReserveAmmoPrimary, "C_BasePlayerWeapon", "m_pReserveAmmo");
    SCHEMA_FIELD(int32_t, GetNextPrimaryAttackTick, "C_BasePlayerWeapon", "m_nNextPrimaryAttackTick");
    SCHEMA_FIELD(int32_t, GetNextSecondaryAttackTick, "C_BasePlayerWeapon", "m_nNextSecondaryAttackTick");
    SCHEMA_FIELD(bool, IsReloading, "C_CSWeaponBase", "m_bInReload");
    SCHEMA_FIELD(float, GetAccuracyPenalty, "C_CSWeaponBase", "m_fAccuracyPenalty");
    SCHEMA_FIELD(float, GetRecoilIndex, "C_CSWeaponBase", "m_flRecoilIndex");
    SCHEMA_FIELD(int32_t, GetWeaponMode, "C_CSWeaponBase", "m_weaponMode");
    SCHEMA_FIELD(bool, IsBurstMode, "C_CSWeaponBase", "m_bBurstMode");
    SCHEMA_FIELD(bool, IsSilencerOn, "C_CSWeaponBase", "m_bSilencerOn");
    SCHEMA_FIELD(int32_t, GetZoomLevel, "C_CSWeaponBaseGun", "m_zoomLevel");

    bool CanPrimaryAttack(int32_t player_tick_base) const {
        return GetClip1() > 0 && !IsReloading() && player_tick_base >= GetNextPrimaryAttackTick();
    }

    uint16_t GetWeaponId() const {
        static uint32_t attr_off = SchemaManager::get_offset_or("C_EconEntity", "m_AttributeManager", 0);
        if (!attr_off) return 0;
        auto* attr = reinterpret_cast<C_AttributeContainer*>(reinterpret_cast<uintptr_t>(this) + attr_off);
        if (auto* item = attr->GetItem()) {
            return item->GetItemDefinitionIndex();
        }
        return 0;
    }
};

} // namespace cs2::internal::sdk
