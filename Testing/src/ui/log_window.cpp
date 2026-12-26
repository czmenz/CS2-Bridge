#include "ui/log_window.hpp"

#include "imgui.h"

namespace cs2::ui {

void render_log_window(const cs2::app::BridgeSnapshot& snap, UiState& state) {
    ImGui::SetNextWindowPos(ImVec2(20, 728), ImGuiCond_FirstUseEver);
    ImGui::SetNextWindowSize(ImVec2(540, 150), ImGuiCond_FirstUseEver);
    if (!ImGui::Begin("Discovery Log", &state.show_logs)) {
        ImGui::End();
        return;
    }

    ImGui::BeginChild("LogScroll", ImVec2(0, 0), false, ImGuiWindowFlags_HorizontalScrollbar);
    for (const auto& line : snap.logs) {
        ImGui::TextUnformatted(line.c_str());
    }
    if (ImGui::GetScrollY() >= ImGui::GetScrollMaxY()) {
        ImGui::SetScrollHereY(1.0f);
    }
    ImGui::EndChild();
    ImGui::End();
}

} // namespace cs2::ui

