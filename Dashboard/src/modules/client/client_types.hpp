#pragma once

#include <cstdint>
#include <optional>
#include <string>
#include <unordered_set>
#include <vector>

namespace cs2::modules::client {

struct ClientGlobalEntry {
    std::string ns = "client_dll";
    std::string name;
    uint32_t rva = 0;
    uintptr_t live_ptr = 0;
    bool found = false;
    bool contextual_wait = false;
    std::string method;
    std::string preview;
};

struct ClientButtonEntry {
    std::string name;
    uint32_t rva = 0;
    bool found = false;
    bool pressed = false;
    uint32_t state = 0;
};

struct ClientInterfaceEntry {
    std::string name;
    uint32_t rva = 0;
    uintptr_t instance_ptr = 0;
};

struct ClientSchemaFieldEntry {
    std::string class_name;
    std::string field_name;
    std::optional<int32_t> offset;
};

struct ClientFieldOffsets {
    std::optional<int32_t> m_iHealth;
    std::optional<int32_t> m_iMaxHealth;
    std::optional<int32_t> m_iTeamNum;
    std::optional<int32_t> m_lifeState;
    std::optional<int32_t> m_fFlags;
    std::optional<int32_t> m_vecVelocity;
    std::optional<int32_t> m_pGameSceneNode;
    std::optional<int32_t> m_vecAbsOrigin;
    std::optional<int32_t> m_pEntity;

    std::optional<int32_t> m_bIsLocalPlayerController;
    std::optional<int32_t> m_hPlayerPawn;
    std::optional<int32_t> m_sSanitizedPlayerName;

    std::optional<int32_t> m_ArmorValue;
    std::optional<int32_t> m_iShotsFired;
    std::optional<int32_t> m_bIsScoped;
    std::optional<int32_t> m_angEyeAngles;
    std::optional<int32_t> m_flFlashDuration;

    std::optional<int32_t> m_bWarmupPeriod;
    std::optional<int32_t> m_bFreezePeriod;
    std::optional<int32_t> m_totalRoundsPlayed;
    std::optional<int32_t> m_bBombPlanted;
};

struct ClientTelemetry {
    bool controller_found = false;
    bool pawn_found = false;
    bool game_rules_found = false;
    bool global_vars_found = false;

    uintptr_t controller_ptr = 0;
    uintptr_t pawn_ptr = 0;
    uintptr_t game_rules_ptr = 0;
    uintptr_t entity_system_ptr = 0;
    uintptr_t glow_manager_ptr = 0;
    uintptr_t planted_c4_ptr = 0;
    uintptr_t weapon_c4_ptr = 0;

    std::string player_name;
    int32_t health = 0;
    int32_t max_health = 0;
    uint8_t team = 0;
    uint8_t life_state = 0;
    int32_t armor = 0;
    int32_t shots_fired = 0;
    bool is_scoped = false;
    float flash_duration = 0.0f;
    uint32_t flags = 0;
    uint32_t pawn_handle = 0;

    float origin[3]{};
    float velocity[3]{};
    float eye_angles[2]{};
    float view_angles[3]{};
    float view_matrix[16]{};
    bool has_origin = false;
    bool has_velocity = false;
    bool has_eye_angles = false;
    bool has_view_angles = false;
    bool has_view_matrix = false;

    float sensitivity = 0.0f;
    bool has_sensitivity = false;

    float gv_realtime = 0.0f;
    float gv_curtime = 0.0f;
    int32_t gv_framecount = 0;
    int32_t gv_max_clients = 0;
    float gv_interval_per_tick = 0.0f;

    int32_t highest_entity_index = 0;
    bool has_highest_entity_index = false;

    bool warmup_period = false;
    bool freeze_period = false;
    bool bomb_planted = false;
    int32_t total_rounds_played = 0;

    std::vector<ClientButtonEntry> button_states;
};

struct ClientDiscoveryResult {
    std::vector<ClientGlobalEntry> globals;
    std::vector<ClientGlobalEntry> view_setup;
    std::vector<ClientButtonEntry> buttons;
    std::vector<ClientInterfaceEntry> interfaces;
    std::vector<ClientSchemaFieldEntry> key_fields;
    ClientFieldOffsets offsets{};

    std::unordered_set<uintptr_t> pawn_vtables;
    std::unordered_set<uintptr_t> ctrl_vtables;

    std::optional<uint32_t> local_pawn_rva;
    std::optional<uint32_t> local_ctrl_rva;
    std::optional<uint32_t> entity_system_rva;
    std::optional<uint32_t> highest_entity_off;
    std::optional<uint32_t> game_rules_rva;
    std::optional<uint32_t> global_vars_rva;
    std::optional<uint32_t> view_matrix_rva;
    std::optional<uint32_t> view_angles_rva;
    std::optional<uint32_t> sens_rva;
    std::optional<uint32_t> sens_val_off;
    bool sens_indirect = false;
};

} // namespace cs2::modules::client
