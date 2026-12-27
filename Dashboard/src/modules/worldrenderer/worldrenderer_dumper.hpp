#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/worldrenderer/worldrenderer_types.hpp"

namespace cs2::modules::worldrenderer {

WorldRendererDiscoveryResult discover_worldrenderer_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache& sec_cache);

WorldRendererTelemetry poll_worldrenderer_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const WorldRendererDiscoveryResult& discovery);

} // namespace cs2::modules::worldrenderer

