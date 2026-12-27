#pragma once

#include "app/bridge_app.hpp"
#include "ui/theme.hpp"

namespace cs2::ui {

void render_dashboard_shell(
    cs2::app::BridgeApp& app,
    const cs2::app::BridgeSnapshot& snap,
    DashboardUiState& state);

} // namespace cs2::ui

