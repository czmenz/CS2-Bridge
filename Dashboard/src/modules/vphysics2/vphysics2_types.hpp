#pragma once

#include "core/interfaces.hpp"

#include <cstdint>
#include <optional>
#include <string>
#include <vector>

namespace cs2::modules::vphysics2 {

struct VPhysics2GlobalEntry {
    std::string name;
    uint32_t rva = 0;
    uintptr_t live_ptr = 0;
    bool found = false;
    std::string method;
    std::string preview;
};

struct VPhysics2DiscoveryResult {
    std::vector<VPhysics2GlobalEntry> globals;
    std::vector<cs2::core::ExportedInterface> interfaces;
    std::optional<uint32_t> vphysics2_rva;
    std::optional<uint32_t> vphysics2_vt_rva;
};

struct VPhysics2Telemetry {
    bool vphysics2_found = false;
    bool vtable_valid = false;
    uintptr_t vphysics2_ptr = 0;
    uint32_t vtable_rva = 0;
};

} // namespace cs2::modules::vphysics2

