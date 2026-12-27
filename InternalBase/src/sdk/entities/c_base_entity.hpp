#pragma once

#include "math/vec3.hpp"
#include "sdk/scanner/schema_manager.hpp"

#include <cmath>
#include <cstdint>

namespace cs2::internal::sdk {

/**
 * CGameSceneNode:
 *  - GetAbsOrigin()  -> Vec3   : World-space entity position
 *  - GetAbsRotation()-> Vec3   : World-space entity rotation
 *  - IsDormant()     -> bool   : True when entity is outside PVS / dormant
 *  - GetChild()      -> CGameSceneNode*
 *  - GetNextSibling()-> CGameSceneNode*
 */
class CGameSceneNode {
public:
    SCHEMA_FIELD(math::Vec3, GetAbsOrigin, "CGameSceneNode", "m_vecAbsOrigin");
    SCHEMA_FIELD(math::Vec3, GetAbsRotation, "CGameSceneNode", "m_angAbsRotation");
    SCHEMA_FIELD(bool, IsDormant, "CGameSceneNode", "m_bDormant");
    SCHEMA_PTR(CGameSceneNode, GetChild, "CGameSceneNode", "m_pChild");
    SCHEMA_PTR(CGameSceneNode, GetNextSibling, "CGameSceneNode", "m_pNextSibling");
};

/**
 * C_BaseEntity:
 *  - GetHealth()            -> int32_t         : Current health points
 *  - GetMaxHealth()         -> int32_t         : Maximum health points
 *  - GetTeamNum()           -> uint8_t         : Team ID (2 = T, 3 = CT)
 *  - GetLifeState()         -> uint8_t         : 0 = alive
 *  - GetFlags()             -> uint32_t        : Entity flags (bit 0 = FL_ONGROUND)
 *  - GetMoveType()          -> uint8_t         : Physics move type (MoveType_t)
 *  - GetActualMoveType()    -> uint8_t         : Effective runtime move type
 *  - GetSimulationTime()    -> float           : Last entity network simulation time
 *  - GetVelocity()          -> Vec3            : World velocity vector
 *  - GetAbsVelocity()       -> Vec3            : Absolute world velocity
 *  - GetOwnerEntityHandle() -> uint32_t        : Handle to owner entity
 *  - GetSubclassID()        -> uint32_t        : MurmurHash2 subclass identifier
 *  - GetGameSceneNode()     -> CGameSceneNode* : Scene node (origin, rotation, dormancy)
 *  - IsAlive()              -> bool            : Health > 0 && LifeState == 0
 *  - IsOnGround()           -> bool            : True when FL_ONGROUND (bit 0) is set
 *  - IsDormant()            -> bool            : True when GameSceneNode is absent or dormant
 *  - GetSpeed2D()           -> float           : Horizontal XY movement speed
 *  - GetSpeed3D()           -> float           : Full 3D velocity magnitude
 *  - GetOrigin()            -> Vec3            : World origin from GameSceneNode
 *  - GetDistanceTo(pos)     -> float           : Distance in game units
 *  - GetDistanceMeters(pos) -> float           : Distance converted to meters
 */
class C_BaseEntity {
public:
    SCHEMA_FIELD(int32_t, GetHealth, "C_BaseEntity", "m_iHealth");
    SCHEMA_FIELD(int32_t, GetMaxHealth, "C_BaseEntity", "m_iMaxHealth");
    SCHEMA_FIELD(uint8_t, GetTeamNum, "C_BaseEntity", "m_iTeamNum");
    SCHEMA_FIELD(uint8_t, GetLifeState, "C_BaseEntity", "m_lifeState");
    SCHEMA_FIELD(uint32_t, GetFlags, "C_BaseEntity", "m_fFlags");
    SCHEMA_FIELD(uint8_t, GetMoveType, "C_BaseEntity", "m_MoveType");
    SCHEMA_FIELD(uint8_t, GetActualMoveType, "C_BaseEntity", "m_nActualMoveType");
    SCHEMA_FIELD(float, GetSimulationTime, "C_BaseEntity", "m_flSimulationTime");
    SCHEMA_FIELD(math::Vec3, GetVelocity, "C_BaseEntity", "m_vecVelocity");
    SCHEMA_FIELD(math::Vec3, GetAbsVelocity, "C_BaseEntity", "m_vecAbsVelocity");
    SCHEMA_FIELD(uint32_t, GetOwnerEntityHandle, "C_BaseEntity", "m_hOwnerEntity");
    SCHEMA_FIELD(uint32_t, GetSubclassID, "C_BaseEntity", "m_nSubclassID");
    SCHEMA_FIELD(uint32_t, GetEffects, "C_BaseEntity", "m_fEffects");
    SCHEMA_PTR(CGameSceneNode, GetGameSceneNode, "C_BaseEntity", "m_pGameSceneNode");

    bool IsAlive() const {
        return GetHealth() > 0 && GetLifeState() == 0;
    }

    bool IsOnGround() const {
        return (GetFlags() & 1u) != 0;
    }

    bool IsDormant() const {
        auto* node = GetGameSceneNode();
        return !node || node->IsDormant();
    }

    float GetSpeed2D() const {
        math::Vec3 v = GetVelocity();
        return std::sqrtf(v.x * v.x + v.y * v.y);
    }

    float GetSpeed3D() const {
        return GetVelocity().length();
    }

    math::Vec3 GetOrigin() const {
        if (auto* node = GetGameSceneNode()) {
            return node->GetAbsOrigin();
        }
        return {};
    }

    float GetDistanceTo(const math::Vec3& target) const {
        return GetOrigin().dist(target);
    }

    float GetDistanceMeters(const math::Vec3& target) const {
        return GetDistanceTo(target) * 0.0254f;
    }
};

} // namespace cs2::internal::sdk
