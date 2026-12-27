#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/particles/particles_types.hpp"

namespace cs2::modules::particles {

ParticlesDiscoveryResult discover_particles_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache& sec_cache);

ParticlesTelemetry poll_particles_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const ParticlesDiscoveryResult& discovery);

} // namespace cs2::modules::particles

