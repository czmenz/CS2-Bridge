#include "ui/pages/pages.hpp"
#include "ui/icons_fa.hpp"
#include "ui/widgets.hpp"

#include <cstdio>

namespace cs2::ui::pages {

void render_testing_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state) {
    if (fonts().ui_bold) ImGui::PushFont(fonts().ui_bold);
    ImGui::TextColored(ThemeColors::TextPrimary, "Live Testing");
    if (fonts().ui_bold) ImGui::PopFont();
    ImGui::TextColored(ThemeColors::TextSecondary,
                       "One-click verification of all offsets, buttons, schemas, vtables, and live cs2.exe calls.");
    ImGui::Dummy(ImVec2(0, 6));

    // Action bar: Run All Tests button + summary pills
    ImGui::PushStyleColor(ImGuiCol_Button, ThemeColors::Blue);
    ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(0.42f, 0.61f, 1.0f, 1.0f));
    ImGui::PushStyleColor(ImGuiCol_ButtonActive, ImVec4(0.30f, 0.48f, 0.92f, 1.0f));
    ImGui::PushStyleVar(ImGuiStyleVar_FrameRounding, 7.0f);
    ImGui::PushStyleVar(ImGuiStyleVar_FramePadding, ImVec2(14.0f, 7.0f));
    if (ImGui::Button(ICON_FA_CHECK "  Run All Tests")) {
        state.test_report = cs2::app::run_full_dashboard_tests(snap);
        char toast[96]{};
        std::snprintf(toast, sizeof(toast), "Tests finished: %d passed, %d failed, %d skipped",
                      state.test_report.passed, state.test_report.failed, state.test_report.skipped);
        state.push_toast(toast);
    }
    ImGui::PopStyleVar(2);
    ImGui::PopStyleColor(3);

    const auto& rep = state.test_report;
    if (rep.has_run) {
        ImGui::SameLine(0.0f, 12.0f);
        char p_buf[32]{}, f_buf[32]{}, s_buf[32]{}, t_buf[32]{};
        std::snprintf(p_buf, sizeof(p_buf), "%d PASS", rep.passed);
        std::snprintf(f_buf, sizeof(f_buf), "%d FAIL", rep.failed);
        std::snprintf(s_buf, sizeof(s_buf), "%d IN-MATCH", rep.skipped);
        std::snprintf(t_buf, sizeof(t_buf), "%.1f ms", rep.elapsed_ms);

        widgets::status_pill(p_buf, widgets::PillTone::Success);
        ImGui::SameLine(0.0f, 6.0f);
        widgets::status_pill(f_buf, rep.failed > 0 ? widgets::PillTone::Danger : widgets::PillTone::Neutral);
        ImGui::SameLine(0.0f, 6.0f);
        widgets::status_pill(s_buf, rep.skipped > 0 ? widgets::PillTone::Warning : widgets::PillTone::Neutral);
        ImGui::SameLine(0.0f, 10.0f);
        ImGui::TextColored(ThemeColors::TextTertiary, "%s", t_buf);
    }

    ImGui::Dummy(ImVec2(0, 6));

    const char* tabs[] = {"All Results", "Passed", "Failed", "In-Match Only"};
    widgets::segmented_tabs(state, "TestFilterTabs", tabs, 4, &state.test_filter_tab);
    ImGui::SameLine(0.0f, 10.0f);
    ImGui::PushItemWidth(220.0f);
    ImGui::InputTextWithHint("##TestSearch", "Filter module or test...", state.test_search, sizeof(state.test_search));
    ImGui::PopItemWidth();

    ImGui::Dummy(ImVec2(0, 6));

    if (!rep.has_run) {
        widgets::begin_card("TestPromptCard", 0.0f, 18.0f,
                            ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollWithMouse);
        ImGui::TextColored(ThemeColors::TextSecondary,
                           "Click 'Run All Tests' above to verify every resolved offset, schema, and live vtable call.");
        ImGui::Dummy(ImVec2(0, 4));
        ImGui::TextColored(ThemeColors::TextTertiary,
                           "Note: Match-only offsets (dwWeaponC4, dwPlantedC4, highestEntityIndex, Buttons, LocalPawn) are "
                           "marked IN-MATCH when in the Main Menu so they do not false-fail.");
        widgets::end_card();
        return;
    }

    const widgets::CustomColumn cols[] = {
        {"Module",  135.0f},
        {"Test / Offset", 265.0f},
        {"Status",  105.0f},
        {"Details & Live Value", 0.0f},
    };

    if (widgets::begin_custom_list("TestResultsList", cols, 4)) {
        int row_idx = 0;
        for (const auto& c : rep.cases) {
            if (state.test_filter_tab == 1 && c.status != cs2::app::TestStatus::Pass) continue;
            if (state.test_filter_tab == 2 && c.status != cs2::app::TestStatus::Fail) continue;
            if (state.test_filter_tab == 3 && c.status != cs2::app::TestStatus::Skip) continue;

            if (state.test_search[0] != '\0' &&
                !icontains(c.module, state.test_search) &&
                !icontains(c.name, state.test_search) &&
                !icontains(c.detail, state.test_search)) {
                continue;
            }

            widgets::begin_custom_row(state, row_idx++, 32.0f);
            widgets::symbol_context_menu(state, "##TestRowCtx", c.name, 0, 0);

            widgets::custom_cell(0);
            if (fonts().mono) ImGui::PushFont(fonts().mono);
            ImGui::TextColored(ThemeColors::TextSecondary, "%s", c.module.c_str());
            if (fonts().mono) ImGui::PopFont();

            widgets::custom_cell(1);
            if (fonts().mono) ImGui::PushFont(fonts().mono);
            ImGui::TextUnformatted(c.name.c_str());
            if (fonts().mono) ImGui::PopFont();

            widgets::custom_cell(2);
            if (c.status == cs2::app::TestStatus::Pass) {
                widgets::status_pill("PASS", widgets::PillTone::Success);
            } else if (c.status == cs2::app::TestStatus::Fail) {
                widgets::status_pill("FAIL", widgets::PillTone::Danger);
            } else {
                widgets::status_pill("IN-MATCH", widgets::PillTone::Warning);
            }

            widgets::custom_cell(3);
            if (fonts().mono) ImGui::PushFont(fonts().mono);
            ImGui::TextColored(c.status == cs2::app::TestStatus::Fail ? ThemeColors::Red : ThemeColors::TextSecondary,
                               "%s", c.detail.c_str());
            if (fonts().mono) ImGui::PopFont();

            widgets::end_custom_row();
        }
    }
    widgets::end_custom_list();
}

} // namespace cs2::ui::pages
