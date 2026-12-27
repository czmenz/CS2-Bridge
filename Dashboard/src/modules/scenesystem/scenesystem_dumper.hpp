#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/scenesystem/scenesystem_types.hpp"

namespace cs2::modules::scenesystem {

SceneSystemDiscoveryResult discover_scenesystem_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache& sec_cache);

SceneSystemTelemetry poll_scenesystem_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const SceneSystemDiscoveryResult& discovery);

} // namespace cs2::modules::scenesystem

