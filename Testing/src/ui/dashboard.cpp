#include "ui/dashboard.hpp"
#include "ui/client_window.hpp"
#include "ui/inputsystem_window.hpp"
#include "ui/log_window.hpp"
#include "ui/modules_window.hpp"
#include "ui/schema_window.hpp"

#include "imgui.h"

namespace cs2::ui {

void render_dashboard(
    cs2::app::BridgeApp& app,
    const cs2::app::BridgeSnapshot& snap,
    UiState& state) {
    ImGui::GetStyle().Colors[ImGuiCol_WindowBg].w = state.bg_alpha;

    ImGui::SetNextWindowPos(ImVec2(20, 14), ImGuiCond_FirstUseEver);
    ImGui::SetNextWindowSize(ImVec2(1240, 50), ImGuiCond_FirstUseEver);
    ImGuiWindowFlags bar_flags = ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoCollapse;
    if (ImGui::Begin("CS2-Bridge Tester Control Bar", nullptr, bar_flags)) {
        render_status_badge(snap.attached, "[ATTACHED]", "[WAITING]");
        ImGui::SameLine();
        ImGui::Text("%s", snap.status_text.c_str());

        ImGui::SameLine();
        if (ImGui::Button("Rescan All")) {
            app.request_rescan();
        }

        ImGui::SameLine();
        ImGui::Checkbox("Modules", &state.show_modules);
        ImGui::SameLine();
        ImGui::Checkbox("client.dll", &state.show_client_globals);
        ImGui::SameLine();
        ImGui::Checkbox("inputsystem.dll", &state.show_inputsystem);
        ImGui::SameLine();
        ImGui::Checkbox("LocalPawn", &state.show_local_pawn);
        ImGui::SameLine();
        ImGui::Checkbox("Schema", &state.show_schema_explorer);
        ImGui::SameLine();
        ImGui::Checkbox("Logs", &state.show_logs);

        ImGui::SameLine();
        ImGui::Checkbox("Overlay Mode", &state.transparent_overlay);
        if (ImGui::IsItemHovered()) {
            ImGui::SetTooltip("Borderless transparent topmost overlay (INSERT toggles click-through)");
        }

        ImGui::SameLine();
        ImGui::SetNextItemWidth(90.0f);
        ImGui::SliderFloat("Alpha", &state.bg_alpha, 0.35f, 1.0f, "%.2f");

        ImGui::SameLine();
        if (ImGui::Button("Exit")) {
            state.should_exit = true;
        }
    }
    ImGui::End();

    if (state.show_modules) render_modules_window(snap, state);
    if (state.show_client_globals) render_client_globals_window(snap, state);
    if (state.show_inputsystem) render_inputsystem_window(snap, state);
    if (state.show_local_pawn) render_local_pawn_window(snap, state);
    if (state.show_schema_explorer) render_schema_window(app, snap, state);
    if (state.show_logs) render_log_window(snap, state);
}

} // namespace cs2::ui

