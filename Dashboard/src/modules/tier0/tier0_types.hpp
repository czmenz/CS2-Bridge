#pragma once

#include "core/interfaces.hpp"

#include <cstdint>
#include <optional>
#include <string>
#include <vector>

namespace cs2::modules::tier0 {

struct Tier0GlobalEntry {
    std::string name;
    uint32_t rva = 0;
    uintptr_t live_ptr = 0;
    bool found = false;
    std::string method;
    std::string preview;
};

struct Tier0ConVarEntry {
    std::string name;
    std::string description;
    std::string value_str;
    std::string type_name;
    uint32_t type_id = 0;
    uint64_t flags = 0;
    uintptr_t ptr = 0;
};

struct Tier0DiscoveryResult {
    std::vector<Tier0GlobalEntry> globals;
    std::vector<cs2::core::ExportedInterface> interfaces;
    std::vector<Tier0ConVarEntry> convars;
    std::optional<uint32_t> cvar_rva;
};

struct Tier0Telemetry {
    size_t valid_vtables = 0;
    size_t total_globals = 0;
    bool all_valid = false;
    uintptr_t cvar_ptr = 0;
    uint32_t cvar_vt_rva = 0;
    size_t convar_count = 0;
};

} // namespace cs2::modules::tier0
