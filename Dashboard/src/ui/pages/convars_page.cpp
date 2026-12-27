#include "ui/pages/pages.hpp"
#include "ui/icons_fa.hpp"
#include "ui/widgets.hpp"

#include <cstdio>

namespace cs2::ui::pages {

void render_convars_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state) {
    if (fonts().ui_bold) ImGui::PushFont(fonts().ui_bold);
    ImGui::TextColored(ThemeColors::TextPrimary, "ConVar Explorer");
    if (fonts().ui_bold) ImGui::PopFont();
    ImGui::TextColored(ThemeColors::TextSecondary,
                       "Live console variables enumerated dynamically from tier0.dll (VEngineCvar007).");
    ImGui::Dummy(ImVec2(0, 6));

    ImGui::PushItemWidth(340.0f);
    ImGui::InputTextWithHint("##ConVarExplorerSearch", "Search ConVar name, value, or description...",
                             state.tier0_cvar_filter, sizeof(state.tier0_cvar_filter));
    ImGui::PopItemWidth();

    ImGui::SameLine(0.0f, 12.0f);
    ImGui::AlignTextToFramePadding();
    if (fonts().mono) ImGui::PushFont(fonts().mono);
    ImGui::TextColored(ThemeColors::TextSecondary, "%zu ConVars loaded", snap.tier0.convars.size());
    if (fonts().mono) ImGui::PopFont();

    ImGui::Dummy(ImVec2(0, 6));

    const widgets::CustomColumn cols[] = {
        {"ConVar Name", 250.0f},
        {"Type",        72.0f},
        {"Value",       115.0f},
        {"Description", 0.0f},
    };
    if (widgets::begin_custom_list("ConVarExplorerList", cols, 4)) {
        int row_idx = 0;
        for (const auto& cv : snap.tier0.convars) {
            if (state.tier0_cvar_filter[0] != '\0' &&
                !icontains(cv.name, state.tier0_cvar_filter) &&
                !icontains(cv.value_str, state.tier0_cvar_filter) &&
                !icontains(cv.description, state.tier0_cvar_filter)) {
                continue;
            }
            if (row_idx >= 500 && state.tier0_cvar_filter[0] == '\0') {
                break;
            }

            widgets::begin_custom_row(state, row_idx++, 32.0f);
            widgets::symbol_context_menu(state, "##CvarExpCtx", cv.name, 0, cv.ptr);

            widgets::custom_cell(0);
            if (fonts().mono) ImGui::PushFont(fonts().mono);
            ImGui::TextUnformatted(cv.name.c_str());
            if (fonts().mono) ImGui::PopFont();

            widgets::custom_cell(1);
            widgets::status_pill(cv.type_name.c_str(), widgets::PillTone::Info);

            widgets::custom_cell(2);
            if (fonts().mono) ImGui::PushFont(fonts().mono);
            ImGui::TextColored(ThemeColors::Green, "%s", cv.value_str.c_str());
            if (fonts().mono) ImGui::PopFont();

            widgets::custom_cell(3);
            ImGui::TextColored(ThemeColors::TextSecondary, "%s",
                               cv.description.empty() ? "-" : cv.description.c_str());

            widgets::end_custom_row();
        }
    }
    widgets::end_custom_list();
}

} // namespace cs2::ui::pages

