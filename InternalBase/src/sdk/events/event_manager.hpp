#pragma once

#include "math/vec3.hpp"
#include "sdk/events/game_events.hpp"

#include <cstdint>
#include <functional>
#include <string>
#include <vector>

namespace cs2::internal::sdk {

/**
 * Unified CS2 Engine + Custom Synthesized Event Record.
 * Supported CS2 events & normalized aliases:
 *   weapon_fire, bullet_impact, weapon_shoot (custom correlated fire+impact),
 *   player_hurt, local_damage_dealt (custom), local_taken_damage (custom),
 *   player_death, local_kill (custom), player_blind, player_spawn,
 *   weapon_reload, weapon_zoom,
 *   round_start, round_freeze_end, round_end,
 *   bomb_begin_plant / bomb_beginplant, bomb_planted,
 *   bomb_begin_defuze / bomb_begindefuse, bomb_defuzed / bomb_defused, bomb_exploded,
 *   bomb_state_changed (custom),
 *   grenade_smoke_throw / smokegrenade_thrown, grenade_smoke_detonate / smokegrenade_detonate,
 *   grenade_flash_throw / flashbang_thrown, grenade_flash_detonate / flashbang_detonate,
 *   grenade_he_detonate, grenade_decoy_detonate,
 *   inferno_start_burn / inferno_startburn, inferno_expire,
 *   smoke_active / smoke_expired (custom), inferno_active / inferno_expired (custom).
 */
struct GameEventRecord {
    uint64_t id = 0;
    uint64_t timestamp_ms = 0;
    std::string raw_name;
    std::string name;      // Canonical name (includes normalized aliases & custom event names)
    std::string source;    // "FireEvent" | "FireEventClientSide" | "Custom" | "StateSync"
    std::string summary;   // Human-readable formatted event line
    bool is_custom = false;

    // Actor / Target info
    int32_t userid = -1;
    int32_t attacker_id = -1;
    int32_t assister_id = -1;
    std::string actor_name;
    std::string target_name;
    std::string assister_name;
    uint8_t actor_team = 0;
    uint8_t target_team = 0;
    bool actor_is_local = false;
    bool target_is_local = false;

    // Weapon / Combat stats
    std::string weapon;
    int32_t dmg_health = 0;
    int32_t dmg_armor = 0;
    int32_t remaining_health = 0;
    int32_t remaining_armor = 0;
    int32_t hitgroup = 0;
    bool headshot = false;
    bool silenced = false;
    bool penetrated = false;
    bool noscope = false;
    bool thrusmoke = false;
    bool attackerblind = false;

    // Spatial / Timing / Utility / Bomb stats
    math::Vec3 origin{};
    math::Vec3 target_pos{};
    bool has_origin = false;
    bool has_target_pos = false;
    float distance_meters = 0.0f;
    float duration = 0.0f;
    int32_t entity_id = 0;
    int32_t site = 0;
    int32_t winner = 0;
    int32_t reason = 0;
    bool has_kit = false;
};

struct ActiveWorldEffect {
    int32_t entity_id = 0;
    math::Vec3 origin{};
    std::string owner_name;
    uint64_t start_ms = 0;
    uint64_t expected_duration_ms = 0;
};

namespace Events {

using EventCallback = std::function<void(const GameEventRecord&)>;

void init();
void shutdown();
void clear();

/// Called from FireEvent / FireEventClientSide hooks before the engine frees the event.
void dispatch_raw(CGameEvent* ev, const char* source_tag);

/// Called in FrameStageNotify to expire timers and detect weapon_reload / weapon_zoom / bomb edges if needed.
void tick_state();

/// Subscribe to a specific canonical event name (e.g. "weapon_shoot", "player_hurt", "bomb_planted").
void on(const std::string& event_name, EventCallback cb);

/// Subscribe to every live engine and custom event.
void on_any(EventCallback cb);

std::vector<GameEventRecord> recent(size_t max_count = 128);
std::vector<ActiveWorldEffect> active_smokes();
std::vector<ActiveWorldEffect> active_infernos();
uint64_t total_count();

} // namespace Events

} // namespace cs2::internal::sdk

