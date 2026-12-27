#pragma once

#include "core/interfaces.hpp"

#include <cstdint>
#include <optional>
#include <string>
#include <vector>

namespace cs2::modules::panorama {

struct PanoramaGlobalEntry {
    std::string name;
    uint32_t rva = 0;
    uintptr_t live_ptr = 0;
    bool found = false;
    std::string method;
    std::string preview;
};

struct PanoramaDiscoveryResult {
    std::vector<PanoramaGlobalEntry> globals;
    std::vector<cs2::core::ExportedInterface> interfaces;
    std::optional<uint32_t> ui_engine_rva;
    std::optional<uint32_t> ui_engine_vt_rva;
};

struct PanoramaTelemetry {
    bool ui_engine_found = false;
    bool vtable_valid = false;
    uintptr_t ui_engine_ptr = 0;
    uint32_t vtable_rva = 0;
};

} // namespace cs2::modules::panorama

