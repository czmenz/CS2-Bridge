#pragma once

#include "app/bridge_state.hpp"
#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/client/client_dumper.hpp"
#include "modules/client/client_telemetry.hpp"
#include "modules/inputsystem/inputsystem_dumper.hpp"
#include "modules/matchmaking/matchmaking_dumper.hpp"
#include "modules/soundsystem/soundsystem_dumper.hpp"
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

    cs2::modules::client::ClientDiscoveryResult client_discovery_;
    cs2::modules::inputsystem::InputDiscoveryResult inputsystem_discovery_;
    cs2::modules::matchmaking::MatchmakingDiscoveryResult matchmaking_discovery_;
    cs2::modules::soundsystem::SoundSystemDiscoveryResult soundsystem_discovery_;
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

