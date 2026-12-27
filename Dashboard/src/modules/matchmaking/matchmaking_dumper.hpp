#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/matchmaking/matchmaking_types.hpp"

namespace cs2::modules::matchmaking {

/**
 * Dynamically discovers matchmaking.dll globals (dwGameTypes, dwMatchFramework)
 * and CreateInterface singletons (GameTypes001, MATCHFRAMEWORK_001) with RTTI fallback.
 */
MatchmakingDiscoveryResult discover_matchmaking_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mm_mod,
    cs2::core::ModuleSectionCache& sec_cache);

/**
 * Polls live CGameTypes and CMatchFramework vtable integrity.
 */
MatchmakingTelemetry poll_matchmaking_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mm_mod,
    const MatchmakingDiscoveryResult& discovery);

} // namespace cs2::modules::matchmaking

