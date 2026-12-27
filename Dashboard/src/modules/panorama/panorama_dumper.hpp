#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/panorama/panorama_types.hpp"

namespace cs2::modules::panorama {

PanoramaDiscoveryResult discover_panorama_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache& sec_cache);

PanoramaTelemetry poll_panorama_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const PanoramaDiscoveryResult& discovery);

} // namespace cs2::modules::panorama

