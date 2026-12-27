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
void render_engine2_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_schemasystem_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_networksystem_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_resourcesystem_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_vphysics2_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_tier0_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_panorama_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_rendersystemdx11_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_materialsystem2_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_scenesystem_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_worldrenderer_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_animationsystem_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_particles_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_localize_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_telemetry_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_schema_page(cs2::app::BridgeApp& app, const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_vtables_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_convars_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_signatures_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_testing_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);
void render_logs_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state);

} // namespace cs2::ui::pages

