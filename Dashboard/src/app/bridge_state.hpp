#pragma once

#include "core/memory.hpp"
#include "core/vtable.hpp"
#include "core/sig_gen.hpp"
#include "modules/client/client_types.hpp"
#include "modules/inputsystem/inputsystem_types.hpp"
#include "modules/matchmaking/matchmaking_types.hpp"
#include "modules/soundsystem/soundsystem_types.hpp"
#include "modules/engine2/engine2_types.hpp"
#include "modules/schemasystem/schemasystem_types.hpp"
#include "modules/networksystem/networksystem_types.hpp"
#include "modules/resourcesystem/resourcesystem_types.hpp"
#include "modules/vphysics2/vphysics2_types.hpp"
#include "modules/tier0/tier0_types.hpp"
#include "modules/panorama/panorama_types.hpp"
#include "modules/rendersystemdx11/rendersystemdx11_types.hpp"
#include "modules/materialsystem2/materialsystem2_types.hpp"
#include "modules/scenesystem/scenesystem_types.hpp"
#include "modules/worldrenderer/worldrenderer_types.hpp"
#include "modules/animationsystem/animationsystem_types.hpp"
#include "modules/particles/particles_types.hpp"
#include "modules/localize/localize_types.hpp"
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

    cs2::modules::engine2::Engine2DiscoveryResult engine2;
    cs2::modules::engine2::Engine2Telemetry engine2_telemetry{};

    cs2::modules::schemasystem::SchemaSystemDiscoveryResult schemasystem;
    cs2::modules::schemasystem::SchemaSystemTelemetry schemasystem_telemetry{};

    cs2::modules::networksystem::NetworkSystemDiscoveryResult networksystem;
    cs2::modules::networksystem::NetworkSystemTelemetry networksystem_telemetry{};

    cs2::modules::resourcesystem::ResourceSystemDiscoveryResult resourcesystem;
    cs2::modules::resourcesystem::ResourceSystemTelemetry resourcesystem_telemetry{};

    cs2::modules::vphysics2::VPhysics2DiscoveryResult vphysics2;
    cs2::modules::vphysics2::VPhysics2Telemetry vphysics2_telemetry{};

    cs2::modules::tier0::Tier0DiscoveryResult tier0;
    cs2::modules::tier0::Tier0Telemetry tier0_telemetry{};

    cs2::modules::panorama::PanoramaDiscoveryResult panorama;
    cs2::modules::panorama::PanoramaTelemetry panorama_telemetry{};

    cs2::modules::rendersystemdx11::RenderSystemDiscoveryResult rendersystemdx11;
    cs2::modules::rendersystemdx11::RenderSystemTelemetry rendersystemdx11_telemetry{};

    cs2::modules::materialsystem2::MaterialSystemDiscoveryResult materialsystem2;
    cs2::modules::materialsystem2::MaterialSystemTelemetry materialsystem2_telemetry{};

    cs2::modules::scenesystem::SceneSystemDiscoveryResult scenesystem;
    cs2::modules::scenesystem::SceneSystemTelemetry scenesystem_telemetry{};

    cs2::modules::worldrenderer::WorldRendererDiscoveryResult worldrenderer;
    cs2::modules::worldrenderer::WorldRendererTelemetry worldrenderer_telemetry{};

    cs2::modules::animationsystem::AnimationSystemDiscoveryResult animationsystem;
    cs2::modules::animationsystem::AnimationSystemTelemetry animationsystem_telemetry{};

    cs2::modules::particles::ParticlesDiscoveryResult particles;
    cs2::modules::particles::ParticlesTelemetry particles_telemetry{};

    cs2::modules::localize::LocalizeDiscoveryResult localize;
    cs2::modules::localize::LocalizeTelemetry localize_telemetry{};

    std::vector<cs2::core::VTableDump> vtables;
    std::vector<cs2::core::GeneratedSignature> signatures;

    std::vector<std::string> logs;
};

} // namespace cs2::app

