#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/materialsystem2/materialsystem2_types.hpp"

namespace cs2::modules::materialsystem2 {

MaterialSystemDiscoveryResult discover_materialsystem2_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache& sec_cache);

MaterialSystemTelemetry poll_materialsystem2_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const MaterialSystemDiscoveryResult& discovery);

} // namespace cs2::modules::materialsystem2

