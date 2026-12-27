#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/resourcesystem/resourcesystem_types.hpp"

namespace cs2::modules::resourcesystem {

ResourceSystemDiscoveryResult discover_resourcesystem_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache& sec_cache);

ResourceSystemTelemetry poll_resourcesystem_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const ResourceSystemDiscoveryResult& discovery);

} // namespace cs2::modules::resourcesystem
