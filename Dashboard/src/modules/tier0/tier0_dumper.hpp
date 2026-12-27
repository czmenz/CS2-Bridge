#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/tier0/tier0_types.hpp"

namespace cs2::modules::tier0 {

Tier0DiscoveryResult discover_tier0_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache& sec_cache);

Tier0Telemetry poll_tier0_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const Tier0DiscoveryResult& discovery);

} // namespace cs2::modules::tier0

