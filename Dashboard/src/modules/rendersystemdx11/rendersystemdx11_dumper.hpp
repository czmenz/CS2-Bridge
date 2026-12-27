#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/rendersystemdx11/rendersystemdx11_types.hpp"

namespace cs2::modules::rendersystemdx11 {

RenderSystemDiscoveryResult discover_rendersystemdx11_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache& sec_cache);

RenderSystemTelemetry poll_rendersystemdx11_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const RenderSystemDiscoveryResult& discovery);

} // namespace cs2::modules::rendersystemdx11

