#pragma once

#include "math/vec3.hpp"
#include "sdk/scanner/schema_manager.hpp"

#include <cstdint>

namespace cs2::internal::sdk {

/**
 * CGameSceneNode:
 *  - GetAbsOrigin() -> Vec3   : World-space entity position
 *  - IsDormant()    -> bool   : True when entity is outside PVS / dormant
 */
class CGameSceneNode {
public:
    SCHEMA_FIELD(math::Vec3, GetAbsOrigin, "CGameSceneNode", "m_vecAbsOrigin");
    SCHEMA_FIELD(bool, IsDormant, "CGameSceneNode", "m_bDormant");
};

/**
 * C_BaseEntity:
 *  - GetHealth()            -> int32_t         : Current health points
 *  - GetMaxHealth()         -> int32_t         : Maximum health points
 *  - GetTeamNum()           -> uint8_t         : Team ID (2 = T, 3 = CT)
 *  - GetLifeState()         -> uint8_t         : 0 = alive
 *  - GetFlags()             -> uint32_t        : Entity flags (bit 0 = FL_ONGROUND)
 *  - GetVelocity()          -> Vec3            : World velocity vector
 *  - GetOwnerEntityHandle() -> uint32_t        : Handle to owner entity
 *  - GetGameSceneNode()     -> CGameSceneNode* : Scene node (origin, dormancy)
 *  - IsAlive()              -> bool            : Health > 0 && LifeState == 0
 *  - GetOrigin()            -> Vec3            : World origin from GameSceneNode
 */
class C_BaseEntity {
public:
    SCHEMA_FIELD(int32_t, GetHealth, "C_BaseEntity", "m_iHealth");
    SCHEMA_FIELD(int32_t, GetMaxHealth, "C_BaseEntity", "m_iMaxHealth");
    SCHEMA_FIELD(uint8_t, GetTeamNum, "C_BaseEntity", "m_iTeamNum");
    SCHEMA_FIELD(uint8_t, GetLifeState, "C_BaseEntity", "m_lifeState");
    SCHEMA_FIELD(uint32_t, GetFlags, "C_BaseEntity", "m_fFlags");
    SCHEMA_FIELD(math::Vec3, GetVelocity, "C_BaseEntity", "m_vecVelocity");
    SCHEMA_FIELD(uint32_t, GetOwnerEntityHandle, "C_BaseEntity", "m_hOwnerEntity");
    SCHEMA_PTR(CGameSceneNode, GetGameSceneNode, "C_BaseEntity", "m_pGameSceneNode");

    bool IsAlive() const {
        return GetHealth() > 0 && GetLifeState() == 0;
    }

    math::Vec3 GetOrigin() const {
        if (auto* node = GetGameSceneNode()) {
            return node->GetAbsOrigin();
        }
        return {};
    }
};

} // namespace cs2::internal::sdk
