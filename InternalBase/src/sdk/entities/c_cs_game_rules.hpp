#pragma once

#include "core/memory.hpp"
#include "sdk/offsets/offsets.hpp"
#include "sdk/scanner/schema_manager.hpp"

#include <Windows.h>
#include <cstdint>

namespace cs2::internal::sdk {

/**
 * C_CSGameRules:
 *  - Instance()              -> C_CSGameRules* : Global live game rules singleton
 *  - IsFreezePeriod()        -> bool           : True during buy / freeze time
 *  - IsWarmupPeriod()        -> bool           : True during warmup
 *  - IsBombPlanted()         -> bool           : True while C4 is planted
 *  - IsBombDropped()         -> bool           : True when C4 is lying on the ground
 *  - IsValveDS()             -> bool           : True on Valve official dedicated servers
 *  - IsMatchWaitingForResume()-> bool          : True during tactical/technical pause
 *  - GetRoundTime()          -> int32_t        : Round time limit (seconds)
 *  - GetFreezeTime()         -> int32_t        : Freeze time limit (seconds)
 *  - GetTotalRoundsPlayed()  -> int32_t        : Total completed + active rounds
 *  - GetGamePhase()          -> int32_t        : CS2 match phase enum
 *  - GetRoundStartTime()     -> float          : Server curtime when round started
 */
class C_CSGameRules {
public:
    static C_CSGameRules* Instance() {
        if (!Offsets::client_dll::dwGameRules) return nullptr;
        uintptr_t ptr = core::read_mem<uintptr_t>(Offsets::client_dll::dwGameRules);
        if (ptr < 0x10000 || ptr >= 0x7FFFFFFFFFFFULL || (ptr & 0x7ULL) != 0) return nullptr;
        if (IsBadReadPtr(reinterpret_cast<const void*>(ptr), sizeof(uintptr_t))) return nullptr;
        return reinterpret_cast<C_CSGameRules*>(ptr);
    }

    SCHEMA_FIELD(bool, IsFreezePeriod, "C_CSGameRules", "m_bFreezePeriod");
    SCHEMA_FIELD(bool, IsWarmupPeriod, "C_CSGameRules", "m_bWarmupPeriod");
    SCHEMA_FIELD(bool, IsBombPlanted, "C_CSGameRules", "m_bBombPlanted");
    SCHEMA_FIELD(bool, IsBombDropped, "C_CSGameRules", "m_bBombDropped");
    SCHEMA_FIELD(bool, IsValveDS, "C_CSGameRules", "m_bIsValveDS");
    SCHEMA_FIELD(bool, IsMatchWaitingForResume, "C_CSGameRules", "m_bMatchWaitingForResume");
    SCHEMA_FIELD(int32_t, GetFreezeTime, "C_CSGameRules", "m_iFreezeTime");
    SCHEMA_FIELD(int32_t, GetRoundTime, "C_CSGameRules", "m_iRoundTime");
    SCHEMA_FIELD(int32_t, GetTotalRoundsPlayed, "C_CSGameRules", "m_totalRoundsPlayed");
    SCHEMA_FIELD(int32_t, GetGamePhase, "C_CSGameRules", "m_gamePhase");
    SCHEMA_FIELD(float, GetRoundStartTime, "C_CSGameRules", "m_fRoundStartTime");
    SCHEMA_FIELD(int32_t, GetRoundWinStatus, "C_CSGameRules", "m_iRoundWinStatus");
};

} // namespace cs2::internal::sdk

