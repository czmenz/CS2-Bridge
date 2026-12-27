#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/engine2/engine2_types.hpp"

namespace cs2::modules::engine2 {

/**
 * Dynamically discovers engine2.dll globals (dwBuildNumber, dwWindowWidth/Height,
 * dwNetworkGameClient, CNetworkGameClient sub-offsets, dwSoundService,
 * dwEngineServiceMgr, dwEngineToClient) and all CreateInterface exports.
 */
Engine2DiscoveryResult discover_engine2_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& engine_mod,
    cs2::core::ModuleSectionCache& sec_cache);

/**
 * Polls live engine2.dll telemetry (build number, resolution, CNetworkGameClient ticks & state).
 */
Engine2Telemetry poll_engine2_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& engine_mod,
    const Engine2DiscoveryResult& discovery);

} // namespace cs2::modules::engine2

