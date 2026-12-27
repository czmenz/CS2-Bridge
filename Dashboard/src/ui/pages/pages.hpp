#pragma once

#include "app/bridge_app.hpp"
#include "ui/theme.hpp"

namespace cs2::ui::pages {

void render_overview_page(cs2::app::BridgeApp& app, const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_modules_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_client_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_inputsystem_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_matchmaking_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_soundsystem_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_telemetry_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_schema_page(cs2::app::BridgeApp& app, const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_vtables_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_testing_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_logs_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);

} // namespace cs2::ui::pages

