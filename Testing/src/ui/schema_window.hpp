#pragma once

#include "app/bridge_app.hpp"
#include "ui/theme.hpp"

namespace cs2::ui {

void render_schema_window(
    cs2::app::BridgeApp& app,
    const cs2::app::BridgeSnapshot& snap,
    UiState& state);

} // namespace cs2::ui

