#include "ui/pages/pages.hpp"
#include "ui/icons_fa.hpp"
#include "ui/widgets.hpp"

#include <algorithm>
#include <cmath>
#include <cstdio>

namespace cs2::ui::pages {

namespace {

void kv_row(const char* label, const char* value, const ImVec4& val_col = ThemeColors::TextPrimary) {
    ImGui::TextColored(ThemeColors::TextSecondary, "%s", label);
    if (fonts().mono) ImGui::PushFont(fonts().mono);
    ImVec2 vsz = ImGui::CalcTextSize(value);
    ImGui::SameLine(std::max(120.0f, ImGui::GetWindowContentRegionMax().x - vsz.x));
    ImGui::TextColored(val_col, "%s", value);
    if (fonts().mono) ImGui::PopFont();
    ImGui::Dummy(ImVec2(0, 1));
}

void draw_bar(float fraction, const ImVec4& color, float height = 7.0f) {
    ImVec2 p = ImGui::GetCursorScreenPos();
    float w = ImGui::GetContentRegionAvail().x;
    ImDrawList* dl = ImGui::GetWindowDrawList();
    dl->AddRectFilled(p, ImVec2(p.x + w, p.y + height),
                      ImGui::ColorConvertFloat4ToU32(ThemeColors::Fill), height * 0.5f);
    if (fraction > 0.01f) {
        dl->AddRectFilled(p, ImVec2(p.x + w * std::clamp(fraction, 0.0f, 1.0f), p.y + height),
                          ImGui::ColorConvertFloat4ToU32(color), height * 0.5f);
    }
    ImGui::Dummy(ImVec2(w, height));
}

} // namespace

void render_telemetry_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state) {
    if (fonts().ui_bold) ImGui::PushFont(fonts().ui_bold);
    ImGui::TextColored(ThemeColors::TextPrimary, "Live Telemetry");
    if (fonts().ui_bold) ImGui::PopFont();
    ImGui::TextColored(ThemeColors::TextSecondary,
                       "Real-time 60Hz memory polling for LocalPawn, Controller, Camera, and Match state.");
    ImGui::SameLine(std::max(260.0f, ImGui::GetWindowContentRegionMax().x - 180.0f));

    const char* filter_items[] = {"All Telemetry", "Player & Camera", "World & Match"};
    widgets::animated_dropdown(state, "TelFilterDrop", "", filter_items, 3, &state.telemetry_filter, 175.0f);
    ImGui::Dummy(ImVec2(0, 8));

    const auto& t = snap.telemetry;
    bool in_game = snap.attached && t.pawn_found &&
                   (t.gv_max_clients > 1 || t.team == 2 || t.team == 3 || t.life_state == 0);
    bool show_player = (state.telemetry_filter == 0 || state.telemetry_filter == 1);
    bool show_world = (state.telemetry_filter == 0 || state.telemetry_filter == 2);

    ImGui::BeginChild("##TelScroll", ImVec2(0.0f, 0.0f), ImGuiChildFlags_None,
                      ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollWithMouse);

    if (show_player) {
        ImGui::Columns(2, "TelTopCols", false);

        // Left Card: LocalPlayer Vitals & Identity
        widgets::begin_card("TelVitalsCard", 268.0f, 16.0f,
                            ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollWithMouse);
        if (fonts().ui_semibold) ImGui::PushFont(fonts().ui_semibold);
        ImGui::TextColored(ThemeColors::TextPrimary, ICON_FA_HEART_PULSE "  LocalPlayer Vitals");
        if (fonts().ui_semibold) ImGui::PopFont();
        ImGui::SameLine(std::max(150.0f, ImGui::GetWindowContentRegionMax().x - 76.0f));
        widgets::status_pill(in_game ? (t.life_state == 0 ? "ALIVE" : "DEAD") : "LOBBY",
                             in_game ? (t.life_state == 0 ? widgets::PillTone::Success : widgets::PillTone::Danger)
                                     : widgets::PillTone::Warning);
        ImGui::Dummy(ImVec2(0, 6));

        float max_hp = t.max_health > 0 ? static_cast<float>(t.max_health) : 100.0f;
        float hp_frac = t.pawn_found ? std::clamp(static_cast<float>(t.health) / max_hp, 0.0f, 1.0f) : 0.0f;
        ImVec4 hp_col = hp_frac > 0.5f ? ThemeColors::Green : (hp_frac > 0.25f ? ThemeColors::Amber : ThemeColors::Red);

        char hp_buf[32]{};
        std::snprintf(hp_buf, sizeof(hp_buf), "%d / %d", t.health, t.max_health);
        kv_row("Health", t.pawn_found ? hp_buf : "-", hp_col);
        draw_bar(hp_frac, hp_col);
        ImGui::Dummy(ImVec2(0, 4));

        char arm_buf[32]{};
        std::snprintf(arm_buf, sizeof(arm_buf), "%d / 100", t.armor);
        kv_row("Armor", t.pawn_found ? arm_buf : "-", ThemeColors::Blue);
        draw_bar(t.pawn_found ? std::clamp(static_cast<float>(t.armor) / 100.0f, 0.0f, 1.0f) : 0.0f, ThemeColors::Blue);
        ImGui::Dummy(ImVec2(0, 6));

        kv_row("Player", t.player_name.empty() ? "-" : t.player_name.c_str());
        const char* team_str = (t.team == 2) ? "Terrorist (2)" : (t.team == 3) ? "Counter-Terrorist (3)" : "Spectator / None";
        kv_row("Team", team_str, t.team == 2 ? ThemeColors::Amber : (t.team == 3 ? ThemeColors::Blue : ThemeColors::TextSecondary));

        char ptr_buf[32]{};
        std::snprintf(ptr_buf, sizeof(ptr_buf), "0x%llX", static_cast<unsigned long long>(t.pawn_ptr));
        kv_row("LocalPawn", t.pawn_ptr ? ptr_buf : "-", ThemeColors::TextSecondary);
        std::snprintf(ptr_buf, sizeof(ptr_buf), "0x%llX", static_cast<unsigned long long>(t.controller_ptr));
        kv_row("Controller", t.controller_ptr ? ptr_buf : "-", ThemeColors::TextSecondary);
        widgets::end_card();

        ImGui::NextColumn();

        // Right Card: Movement, Combat & Angles
        widgets::begin_card("TelMoveCard", 268.0f, 16.0f,
                            ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollWithMouse);
        if (fonts().ui_semibold) ImGui::PushFont(fonts().ui_semibold);
        ImGui::TextColored(ThemeColors::TextPrimary, ICON_FA_CROSSHAIRS "  Position & Combat");
        if (fonts().ui_semibold) ImGui::PopFont();
        ImGui::Dummy(ImVec2(0, 6));

        char buf[64]{};
        std::snprintf(buf, sizeof(buf), "%.1f, %.1f, %.1f", t.origin[0], t.origin[1], t.origin[2]);
        kv_row("Origin (XYZ)", t.has_origin ? buf : "-");

        float speed2d = t.has_velocity ? std::sqrt(t.velocity[0] * t.velocity[0] + t.velocity[1] * t.velocity[1]) : 0.0f;
        std::snprintf(buf, sizeof(buf), "%.1f u/s", speed2d);
        kv_row("Speed 2D", t.has_velocity ? buf : "-", speed2d > 5.0f ? ThemeColors::Green : ThemeColors::TextPrimary);

        std::snprintf(buf, sizeof(buf), "%.2f, %.2f", t.eye_angles[0], t.eye_angles[1]);
        kv_row("Eye Angles", t.has_eye_angles ? buf : "-");

        std::snprintf(buf, sizeof(buf), "%.2f, %.2f", t.view_angles[0], t.view_angles[1]);
        kv_row("View Angles", t.has_view_angles ? buf : "-");

        std::snprintf(buf, sizeof(buf), "0x%X (%s)", t.flags, (t.flags & 1) ? "Ground" : "Air");
        kv_row("m_fFlags", buf, (t.flags & 1) ? ThemeColors::Green : ThemeColors::Amber);

        kv_row("Scoped", t.is_scoped ? "YES" : "NO", t.is_scoped ? ThemeColors::Blue : ThemeColors::TextSecondary);

        std::snprintf(buf, sizeof(buf), "%d", t.shots_fired);
        kv_row("Shots Fired", buf);

        std::snprintf(buf, sizeof(buf), "%.2fs", t.flash_duration);
        kv_row("Flash Duration", buf, t.flash_duration > 0.05f ? ThemeColors::Amber : ThemeColors::TextSecondary);
        widgets::end_card();

        ImGui::Columns(1);
        ImGui::Dummy(ImVec2(0, 10));
    }

    if (show_world) {
        float rem_h = std::max(180.0f, ImGui::GetContentRegionAvail().y);
        ImGui::Columns(2, "TelBottomCols", false);

        // Left Card: 4x4 ViewMatrix
        widgets::begin_card("TelVMatrixCard", rem_h, 16.0f,
                            ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollWithMouse);
        if (fonts().ui_semibold) ImGui::PushFont(fonts().ui_semibold);
        ImGui::TextColored(ThemeColors::TextPrimary, ICON_FA_SLIDERS "  4x4 ViewMatrix");
        if (fonts().ui_semibold) ImGui::PopFont();
        ImGui::SameLine(std::max(150.0f, ImGui::GetWindowContentRegionMax().x - 62.0f));
        widgets::status_pill(t.has_view_matrix ? "LIVE" : "WAIT",
                             t.has_view_matrix ? widgets::PillTone::Info : widgets::PillTone::Warning);
        ImGui::Dummy(ImVec2(0, 10));

        if (fonts().mono) ImGui::PushFont(fonts().mono);
        for (int r = 0; r < 4; ++r) {
            ImGui::TextColored(ThemeColors::TextSecondary,
                               "%8.4f   %8.4f   %8.4f   %9.2f",
                               t.view_matrix[r * 4 + 0],
                               t.view_matrix[r * 4 + 1],
                               t.view_matrix[r * 4 + 2],
                               t.view_matrix[r * 4 + 3]);
            ImGui::Dummy(ImVec2(0, 4));
        }
        if (fonts().mono) ImGui::PopFont();
        widgets::end_card();

        ImGui::NextColumn();

        // Right Card: Match, GlobalVars & Entities
        widgets::begin_card("TelWorldCard", rem_h, 16.0f,
                            ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollWithMouse);
        if (fonts().ui_semibold) ImGui::PushFont(fonts().ui_semibold);
        ImGui::TextColored(ThemeColors::TextPrimary, ICON_FA_BOMB "  Match & GlobalVars");
        if (fonts().ui_semibold) ImGui::PopFont();
        ImGui::Dummy(ImVec2(0, 6));

        char wbuf[64]{};
        std::snprintf(wbuf, sizeof(wbuf), "%d  (Warmup: %s | Freeze: %s)",
                      t.total_rounds_played, t.warmup_period ? "Y" : "N", t.freeze_period ? "Y" : "N");
        kv_row("Rounds", t.game_rules_found ? wbuf : "-");

        kv_row("Bomb Planted", t.bomb_planted ? "YES" : "NO",
               t.bomb_planted ? ThemeColors::Red : ThemeColors::TextSecondary);

        std::snprintf(wbuf, sizeof(wbuf), "%.2fs  (Real: %.2fs)", t.gv_curtime, t.gv_realtime);
        kv_row("Server CurTime", t.global_vars_found ? wbuf : "-");

        std::snprintf(wbuf, sizeof(wbuf), "%d  (%.4fs/tick)", t.gv_framecount, t.gv_interval_per_tick);
        kv_row("Frame / Tick", t.global_vars_found ? wbuf : "-");

        std::snprintf(wbuf, sizeof(wbuf), "%d", t.gv_max_clients);
        kv_row("MaxClients", t.global_vars_found ? wbuf : "-");

        std::snprintf(wbuf, sizeof(wbuf), "%.3f", t.sensitivity);
        kv_row("Sensitivity", t.has_sensitivity ? wbuf : "-");

        std::snprintf(wbuf, sizeof(wbuf), "%d", t.highest_entity_index);
        kv_row("HighestEntity", t.has_highest_entity_index ? wbuf : "-");
        widgets::end_card();

        ImGui::Columns(1);
    }

    ImGui::EndChild();
}

} // namespace cs2::ui::pages
