#pragma once

#include "sdk/entities/c_base_entity.hpp"

namespace cs2::internal::sdk {

/**
 * C_EconItemView:
 *  - GetItemDefinitionIndex() -> uint16_t : Weapon/item definition ID
 */
class C_EconItemView {
public:
    SCHEMA_FIELD(uint16_t, GetItemDefinitionIndex, "C_EconItemView", "m_iItemDefinitionIndex");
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
 * C_CSWeaponBase (inherits C_BaseEntity):
 *  - GetClip1()                 -> int32_t  : Current magazine ammo
 *  - GetNextPrimaryAttackTick() -> int32_t  : Server tick when weapon can fire next
 *  - GetWeaponId()              -> uint16_t : ItemDefinitionIndex from AttributeManager
 */
class C_CSWeaponBase : public C_BaseEntity {
public:
    SCHEMA_FIELD(int32_t, GetClip1, "C_BasePlayerWeapon", "m_iClip1");
    SCHEMA_FIELD(int32_t, GetNextPrimaryAttackTick, "C_BasePlayerWeapon", "m_nNextPrimaryAttackTick");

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
