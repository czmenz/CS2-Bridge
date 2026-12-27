#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/schemasystem/schemasystem_types.hpp"

namespace cs2::modules::schemasystem {

SchemaSystemDiscoveryResult discover_schemasystem_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache& sec_cache);

SchemaSystemTelemetry poll_schemasystem_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const SchemaSystemDiscoveryResult& discovery);

} // namespace cs2::modules::schemasystem
