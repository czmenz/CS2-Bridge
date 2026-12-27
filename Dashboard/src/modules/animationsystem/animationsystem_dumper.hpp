#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/animationsystem/animationsystem_types.hpp"

namespace cs2::modules::animationsystem {

AnimationSystemDiscoveryResult discover_animationsystem_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache& sec_cache);

AnimationSystemTelemetry poll_animationsystem_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const AnimationSystemDiscoveryResult& discovery);

} // namespace cs2::modules::animationsystem

