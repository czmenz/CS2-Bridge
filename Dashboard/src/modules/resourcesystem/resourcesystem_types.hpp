#pragma once

#include "core/interfaces.hpp"

#include <cstdint>
#include <optional>
#include <string>
#include <vector>

namespace cs2::modules::resourcesystem {

struct ResourceSystemGlobalEntry {
    std::string name;
    uint32_t rva = 0;
    uintptr_t live_ptr = 0;
    bool found = false;
    std::string method;
    std::string preview;
};

struct ResourceSystemDiscoveryResult {
    std::vector<ResourceSystemGlobalEntry> globals;
    std::vector<cs2::core::ExportedInterface> interfaces;
    std::optional<uint32_t> resource_system_rva;
    std::optional<uint32_t> resource_system_vt_rva;
};

struct ResourceSystemTelemetry {
    bool resource_system_found = false;
    bool vtable_valid = false;
    uintptr_t resource_system_ptr = 0;
    uint32_t vtable_rva = 0;
};

} // namespace cs2::modules::resourcesystem

