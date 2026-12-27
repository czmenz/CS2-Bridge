#pragma once

#include "core/interfaces.hpp"

#include <cstdint>
#include <optional>
#include <string>
#include <vector>

namespace cs2::modules::matchmaking {

struct MatchmakingGlobalEntry {
    std::string name;
    uint32_t rva = 0;
    uintptr_t live_ptr = 0;
    bool found = false;
    std::string method;
    std::string preview;
};

struct MatchmakingDiscoveryResult {
    std::vector<MatchmakingGlobalEntry> globals;
    std::vector<cs2::core::ExportedInterface> interfaces;

    std::optional<uint32_t> game_types_rva;
    std::optional<uint32_t> match_framework_rva;
    std::optional<uint32_t> game_types_vt_rva;
    std::optional<uint32_t> match_framework_vt_rva;
};

struct MatchmakingTelemetry {
    bool game_types_found = false;
    bool match_framework_found = false;
    bool game_types_vt_valid = false;
    bool match_framework_vt_valid = false;

    uintptr_t game_types_ptr = 0;
    uintptr_t match_framework_ptr = 0;
    uint32_t game_types_vt_rva = 0;
    uint32_t match_framework_vt_rva = 0;
};

} // namespace cs2::modules::matchmaking

