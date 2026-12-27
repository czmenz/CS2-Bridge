#pragma once

#include "app/bridge_state.hpp"
#include "ui/theme.hpp"

namespace cs2::ui {

// Renders the animated Russo One "CS" -> shift + "2 Bridge" startup splash.
// Returns the dashboard content alpha [0.0f .. 1.0f] for crossfading in the main UI.
float render_startup_splash(
    const cs2::app::BridgeSnapshot& snap,
    DashboardUiState& state,
    float win_w,
    float win_h);

} // namespace cs2::ui

