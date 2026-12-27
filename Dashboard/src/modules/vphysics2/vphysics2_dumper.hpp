#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/vphysics2/vphysics2_types.hpp"

namespace cs2::modules::vphysics2 {

VPhysics2DiscoveryResult discover_vphysics2_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache& sec_cache);

VPhysics2Telemetry poll_vphysics2_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const VPhysics2DiscoveryResult& discovery);

} // namespace cs2::modules::vphysics2
