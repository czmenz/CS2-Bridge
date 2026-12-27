#pragma once

#include "core/interfaces.hpp"

#include <cstdint>
#include <optional>
#include <string>
#include <vector>

namespace cs2::modules::engine2 {

struct Engine2GlobalEntry {
    std::string name;
    uint32_t rva = 0;
    uintptr_t live_ptr = 0;
    bool found = false;
    bool is_member_offset = false;
    std::string method;
    std::string preview;
};

struct Engine2DiscoveryResult {
    std::vector<Engine2GlobalEntry> globals;
    std::vector<cs2::core::ExportedInterface> interfaces;

    std::optional<uint32_t> build_number_rva;
    std::optional<uint32_t> window_width_rva;
    std::optional<uint32_t> window_height_rva;
    std::optional<uint32_t> network_game_client_rva;
    std::optional<uint32_t> engine_to_client_rva;
    std::optional<uint32_t> network_client_service_rva;
    std::optional<uint32_t> sound_service_rva;
    std::optional<uint32_t> engine_service_mgr_rva;

    // Member offsets inside CNetworkGameClient
    std::optional<uint32_t> ngc_signon_state_off;
    std::optional<uint32_t> ngc_max_clients_off;
    std::optional<uint32_t> ngc_delta_tick_off;
    std::optional<uint32_t> ngc_client_tick_off;
    std::optional<uint32_t> ngc_is_bg_map_off;
};

struct Engine2Telemetry {
    bool ngc_found = false;
    bool e2c_vt_valid = false;
    uintptr_t ngc_ptr = 0;
    uint32_t build_number = 0;
    uint32_t window_width = 0;
    uint32_t window_height = 0;
    int32_t signon_state = 0;
    int32_t max_clients = 0;
    int32_t delta_tick = 0;
    int32_t client_tick = 0;
    bool is_background_map = false;
};

} // namespace cs2::modules::engine2

