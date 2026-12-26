#pragma once

#include "app/bridge_state.hpp"
#include "ui/theme.hpp"

namespace cs2::ui {

void render_client_globals_window(const cs2::app::BridgeSnapshot& snap, UiState& state);
void render_local_pawn_window(const cs2::app::BridgeSnapshot& snap, UiState& state);

} // namespace cs2::ui

