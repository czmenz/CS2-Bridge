#pragma once

#include "core/interfaces.hpp"

#include <cstdint>
#include <optional>
#include <string>
#include <vector>

namespace cs2::modules::particles {

struct ParticlesGlobalEntry {
    std::string name;
    uint32_t rva = 0;
    uintptr_t live_ptr = 0;
    bool found = false;
    std::string method;
    std::string preview;
};

struct ParticlesDiscoveryResult {
    std::vector<ParticlesGlobalEntry> globals;
    std::vector<cs2::core::ExportedInterface> interfaces;
    std::optional<uint32_t> particle_mgr_rva;
    std::optional<uint32_t> particle_mgr_vt_rva;
};

struct ParticlesTelemetry {
    bool particle_mgr_found = false;
    bool vtable_valid = false;
    uintptr_t particle_mgr_ptr = 0;
    uint32_t vtable_rva = 0;
};

} // namespace cs2::modules::particles

