#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/networksystem/networksystem_types.hpp"

namespace cs2::modules::networksystem {

NetworkSystemDiscoveryResult discover_networksystem_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache& sec_cache);

NetworkSystemTelemetry poll_networksystem_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const NetworkSystemDiscoveryResult& discovery);

} // namespace cs2::modules::networksystem
