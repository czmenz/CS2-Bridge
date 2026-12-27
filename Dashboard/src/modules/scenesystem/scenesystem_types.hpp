#pragma once

#include "core/interfaces.hpp"

#include <cstdint>
#include <optional>
#include <string>
#include <vector>

namespace cs2::modules::scenesystem {

struct SceneSystemGlobalEntry {
    std::string name;
    uint32_t rva = 0;
    uintptr_t live_ptr = 0;
    bool found = false;
    std::string method;
    std::string preview;
};

struct SceneSystemDiscoveryResult {
    std::vector<SceneSystemGlobalEntry> globals;
    std::vector<cs2::core::ExportedInterface> interfaces;
    std::optional<uint32_t> scene_system_rva;
};

struct SceneSystemTelemetry {
    size_t valid_vtables = 0;
    size_t total_globals = 0;
    bool all_valid = false;
    uintptr_t scene_system_ptr = 0;
    uint32_t scene_system_vt_rva = 0;
};

} // namespace cs2::modules::scenesystem

