#pragma once

#include "core/interfaces.hpp"

#include <cstdint>
#include <optional>
#include <string>
#include <vector>

namespace cs2::modules::schemasystem {

struct SchemaSystemGlobalEntry {
    std::string name;
    uint32_t rva = 0;
    uintptr_t live_ptr = 0;
    bool found = false;
    std::string method;
    std::string preview;
};

struct SchemaSystemDiscoveryResult {
    std::vector<SchemaSystemGlobalEntry> globals;
    std::vector<cs2::core::ExportedInterface> interfaces;
    std::optional<uint32_t> schema_system_rva;
    std::optional<uint32_t> schema_system_vt_rva;
};

struct SchemaSystemTelemetry {
    bool schema_system_found = false;
    bool vtable_valid = false;
    uintptr_t schema_system_ptr = 0;
    uint32_t vtable_rva = 0;
};

} // namespace cs2::modules::schemasystem

