#pragma once

#include "app/bridge_state.hpp"
#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/client/client_dumper.hpp"
#include "modules/client/client_telemetry.hpp"
#include "modules/inputsystem/inputsystem_dumper.hpp"
#include "modules/matchmaking/matchmaking_dumper.hpp"
#include "modules/soundsystem/soundsystem_dumper.hpp"
#include "modules/engine2/engine2_dumper.hpp"
#include "modules/schemasystem/schemasystem_dumper.hpp"
#include "modules/networksystem/networksystem_dumper.hpp"
#include "modules/resourcesystem/resourcesystem_dumper.hpp"
#include "modules/vphysics2/vphysics2_dumper.hpp"
#include "modules/tier0/tier0_dumper.hpp"
#include "modules/panorama/panorama_dumper.hpp"
#include "modules/rendersystemdx11/rendersystemdx11_dumper.hpp"
#include "modules/materialsystem2/materialsystem2_dumper.hpp"
#include "modules/scenesystem/scenesystem_dumper.hpp"
#include "modules/worldrenderer/worldrenderer_dumper.hpp"
#include "modules/animationsystem/animationsystem_dumper.hpp"
#include "modules/particles/particles_dumper.hpp"
#include "modules/localize/localize_dumper.hpp"
#include "schema/schema_dumper.hpp"

#include <atomic>
#include <mutex>
#include <optional>
#include <string>

namespace cs2::app {

class BridgeApp {
public:
    void request_rescan();
    void tick_and_poll();

    BridgeSnapshot get_snapshot() const;
    const cs2::schema::SchemaClassDump* query_schema_class(const std::string& class_name);
    std::vector<std::string> query_type_scopes();
    std::vector<cs2::schema::SchemaClassDump> query_scope_classes(const std::string& scope_name);

    BridgeSnapshot run_sync_scan();

private:
    void run_discovery_pass(BridgeSnapshot& snap, bool quiet = false);
    bool has_pending_core_discovery() const;
    bool has_pending_round_entities() const;
    void update_telemetry(BridgeSnapshot& snap);
    void add_log(BridgeSnapshot& snap, const std::string& line);

    cs2::core::ProcessReader reader_;
    cs2::core::ModuleSectionCache sec_cache_;
    cs2::schema::SchemaDumper schema_;

    std::optional<cs2::core::ModuleInfo> client_mod_;
    std::optional<cs2::core::ModuleInfo> schema_mod_;
    std::optional<cs2::core::ModuleInfo> tier0_mod_;
    std::optional<cs2::core::ModuleInfo> inputsystem_mod_;
    std::optional<cs2::core::ModuleInfo> matchmaking_mod_;
    std::optional<cs2::core::ModuleInfo> soundsystem_mod_;
    std::optional<cs2::core::ModuleInfo> engine2_mod_;
    std::optional<cs2::core::ModuleInfo> networksystem_mod_;
    std::optional<cs2::core::ModuleInfo> resourcesystem_mod_;
    std::optional<cs2::core::ModuleInfo> vphysics2_mod_;
    std::optional<cs2::core::ModuleInfo> panorama_mod_;
    std::optional<cs2::core::ModuleInfo> rendersystemdx11_mod_;
    std::optional<cs2::core::ModuleInfo> materialsystem2_mod_;
    std::optional<cs2::core::ModuleInfo> scenesystem_mod_;
    std::optional<cs2::core::ModuleInfo> worldrenderer_mod_;
    std::optional<cs2::core::ModuleInfo> animationsystem_mod_;
    std::optional<cs2::core::ModuleInfo> particles_mod_;
    std::optional<cs2::core::ModuleInfo> localize_mod_;

    cs2::modules::client::ClientDiscoveryResult client_discovery_;
    cs2::modules::inputsystem::InputDiscoveryResult inputsystem_discovery_;
    cs2::modules::matchmaking::MatchmakingDiscoveryResult matchmaking_discovery_;
    cs2::modules::soundsystem::SoundSystemDiscoveryResult soundsystem_discovery_;
    cs2::modules::engine2::Engine2DiscoveryResult engine2_discovery_;
    cs2::modules::schemasystem::SchemaSystemDiscoveryResult schemasystem_discovery_;
    cs2::modules::networksystem::NetworkSystemDiscoveryResult networksystem_discovery_;
    cs2::modules::resourcesystem::ResourceSystemDiscoveryResult resourcesystem_discovery_;
    cs2::modules::vphysics2::VPhysics2DiscoveryResult vphysics2_discovery_;
    cs2::modules::tier0::Tier0DiscoveryResult tier0_discovery_;
    cs2::modules::panorama::PanoramaDiscoveryResult panorama_discovery_;
    cs2::modules::rendersystemdx11::RenderSystemDiscoveryResult rendersystemdx11_discovery_;
    cs2::modules::materialsystem2::MaterialSystemDiscoveryResult materialsystem2_discovery_;
    cs2::modules::scenesystem::SceneSystemDiscoveryResult scenesystem_discovery_;
    cs2::modules::worldrenderer::WorldRendererDiscoveryResult worldrenderer_discovery_;
    cs2::modules::animationsystem::AnimationSystemDiscoveryResult animationsystem_discovery_;
    cs2::modules::particles::ParticlesDiscoveryResult particles_discovery_;
    cs2::modules::localize::LocalizeDiscoveryResult localize_discovery_;
    DWORD cached_pid_ = 0;
    uintptr_t cached_client_base_ = 0;

    mutable std::mutex snap_mutex_;
    mutable std::mutex core_mutex_;
    BridgeSnapshot snapshot_;
    std::atomic<bool> rescan_requested_{true};
    ULONGLONG last_scan_tick_ = 0;
    ULONGLONG last_poll_tick_ = 0;
};

} // namespace cs2::app

