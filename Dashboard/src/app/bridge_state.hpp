#pragma once

#include "core/memory.hpp"
#include "core/vtable.hpp"
#include "modules/client/client_types.hpp"
#include "modules/inputsystem/inputsystem_types.hpp"
#include "modules/matchmaking/matchmaking_types.hpp"
#include "modules/soundsystem/soundsystem_types.hpp"
#include "schema/schema_types.hpp"

#include <cstdint>
#include <string>
#include <vector>

namespace cs2::app {

struct KeyDllStatus {
    std::string name;
    bool loaded = false;
    uintptr_t base = 0;
    uint32_t size = 0;
    size_t section_count = 0;
};

struct BridgeSnapshot {
    bool process_found = false;
    bool attached = false;
    DWORD pid = 0;
    size_t readable_regions = 0;
    std::string cs2_build;
    std::string status_text = "Idle";

    std::vector<KeyDllStatus> key_modules;
    std::vector<cs2::core::ModuleInfo> all_modules;

    bool schema_ready = false;
    uintptr_t client_type_scope = 0;
    cs2::schema::SchemaLayout schema_layout{};
    std::vector<std::string> schema_class_names;

    cs2::modules::client::ClientDiscoveryResult client;
    cs2::modules::client::ClientTelemetry telemetry{};

    cs2::modules::inputsystem::InputDiscoveryResult inputsystem;
    cs2::modules::inputsystem::InputTelemetry input_telemetry{};

    cs2::modules::matchmaking::MatchmakingDiscoveryResult matchmaking;
    cs2::modules::matchmaking::MatchmakingTelemetry mm_telemetry{};

    cs2::modules::soundsystem::SoundSystemDiscoveryResult soundsystem;
    cs2::modules::soundsystem::SoundSystemTelemetry sound_telemetry{};

    std::vector<cs2::core::VTableDump> vtables;

    std::vector<std::string> logs;
};

} // namespace cs2::app

