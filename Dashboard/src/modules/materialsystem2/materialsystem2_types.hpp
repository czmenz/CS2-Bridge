#pragma once

#include "core/interfaces.hpp"

#include <cstdint>
#include <optional>
#include <string>
#include <vector>

namespace cs2::modules::materialsystem2 {

struct MaterialSystemGlobalEntry {
    std::string name;
    uint32_t rva = 0;
    uintptr_t live_ptr = 0;
    bool found = false;
    std::string method;
    std::string preview;
};

struct MaterialSystemDiscoveryResult {
    std::vector<MaterialSystemGlobalEntry> globals;
    std::vector<cs2::core::ExportedInterface> interfaces;
    std::optional<uint32_t> material_system_rva;
};

struct MaterialSystemTelemetry {
    size_t valid_vtables = 0;
    size_t total_globals = 0;
    bool all_valid = false;
    uintptr_t material_system_ptr = 0;
    uint32_t material_system_vt_rva = 0;
};

} // namespace cs2::modules::materialsystem2

