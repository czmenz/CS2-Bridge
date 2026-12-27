#include "ui/pages/pages.hpp"
#include "ui/icons_fa.hpp"
#include "ui/widgets.hpp"

#include <cstdio>

namespace cs2::ui::pages {

void render_tier0_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state) {
    if (fonts().ui_bold) ImGui::PushFont(fonts().ui_bold);
    ImGui::TextColored(ThemeColors::TextPrimary, "tier0.dll Inspector");
    if (fonts().ui_bold) ImGui::PopFont();
    ImGui::TextColored(ThemeColors::TextSecondary,
                       "Dynamic CreateInterface discovery & live ConVar enumeration via VEngineCvar007.");
    ImGui::Dummy(ImVec2(0, 6));

    char cvar_tab_lbl[48]{};
    std::snprintf(cvar_tab_lbl, sizeof(cvar_tab_lbl), "ConVars (%zu)", snap.tier0.convars.size());
    const char* tabs[] = {"Globals & Live Verification", cvar_tab_lbl, "CreateInterface Exports"};
    widgets::segmented_tabs(state, "Tier0Tabs", tabs, 3, &state.tier0_tab);
    ImGui::Dummy(ImVec2(0, 6));

    if (state.tier0_tab == 0) {
        const widgets::CustomColumn cols[] = {
            {"Symbol",           220.0f},
            {"Status",           90.0f},
            {"RVA",              105.0f},
            {"Method & Preview", 0.0f},
        };
        if (widgets::begin_custom_list("Tier0Globals", cols, 4, 200.0f)) {
            for (int i = 0; i < static_cast<int>(snap.tier0.globals.size()); ++i) {
                const auto& g = snap.tier0.globals[static_cast<size_t>(i)];
                widgets::begin_custom_row(state, i, 34.0f);
                widgets::symbol_context_menu(state, "##Tier0Ctx", g.name, g.rva, g.live_ptr);

                widgets::custom_cell(0);
                if (fonts().mono) ImGui::PushFont(fonts().mono);
                ImGui::TextUnformatted(g.name.c_str());
                if (fonts().mono) ImGui::PopFont();

                widgets::custom_cell(1);
                widgets::status_pill(g.found ? "FOUND" : "MISS",
                                     g.found ? widgets::PillTone::Success : widgets::PillTone::Danger);

                widgets::custom_cell(2);
                if (g.found) {
                    if (fonts().mono) ImGui::PushFont(fonts().mono);
                    ImGui::TextColored(ThemeColors::Blue, "0x%X", g.rva);
                    if (fonts().mono) ImGui::PopFont();
                } else {
                    ImGui::TextColored(ThemeColors::TextTertiary, "-");
                }

                widgets::custom_cell(3);
                ImGui::TextColored(ThemeColors::TextSecondary, "%s  |  %s", g.method.c_str(), g.preview.c_str());
                widgets::end_custom_row();
            }
        }
        widgets::end_custom_list();

        ImGui::Dummy(ImVec2(0, 10));
        widgets::begin_card("Tier0VerifyCard", 0.0f, 16.0f,
                            ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollWithMouse);
        const auto& t = snap.tier0_telemetry;
        ImGui::TextColored(ThemeColors::TextPrimary, ICON_FA_SHIELD_HALVED "  Live Tier0 Verification");
        ImGui::SameLine();
        widgets::status_pill(t.all_valid ? "VERIFIED" : "WAITING",
                             t.all_valid ? widgets::PillTone::Success : widgets::PillTone::Warning);
        ImGui::Dummy(ImVec2(0, 6));
        if (fonts().mono) ImGui::PushFont(fonts().mono);
        ImGui::Text("VEngineCvar007 Ptr  : 0x%llX  (vt+0x%X)",
                    static_cast<unsigned long long>(t.cvar_ptr), t.cvar_vt_rva);
        ImGui::Text("Verified VTables    : %zu / %zu   |   ConVars Dumped: %zu",
                    t.valid_vtables, t.total_globals, t.convar_count);
        if (fonts().mono) ImGui::PopFont();
        widgets::end_card();
    } else if (state.tier0_tab == 1) {
        ImGui::PushItemWidth(320.0f);
        ImGui::InputTextWithHint("##Tier0CvarSearch", "Search ConVar name, value, or description...",
                                 state.tier0_cvar_filter, sizeof(state.tier0_cvar_filter));
        ImGui::PopItemWidth();
        ImGui::Dummy(ImVec2(0, 6));

        const widgets::CustomColumn cols[] = {
            {"ConVar Name", 240.0f},
            {"Type",        72.0f},
            {"Value",       110.0f},
            {"Description", 0.0f},
        };
        if (widgets::begin_custom_list("Tier0ConVarsList", cols, 4)) {
            int row_idx = 0;
            for (const auto& cv : snap.tier0.convars) {
                if (state.tier0_cvar_filter[0] != '\0' &&
                    !icontains(cv.name, state.tier0_cvar_filter) &&
                    !icontains(cv.value_str, state.tier0_cvar_filter) &&
                    !icontains(cv.description, state.tier0_cvar_filter)) {
                    continue;
                }
                if (row_idx >= 500 && state.tier0_cvar_filter[0] == '\0') {
                    // Keep unfiltered scroll snappy; typing filters across all 4000+ ConVars
                    break;
                }

                widgets::begin_custom_row(state, row_idx++, 32.0f);
                widgets::symbol_context_menu(state, "##T0CvarCtx", cv.name, 0, cv.ptr);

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
    } else {
        const widgets::CustomColumn cols[] = {
            {"Interface Name",    280.0f},
            {"RVA",               120.0f},
            {"Singleton Address", 0.0f},
        };
        if (widgets::begin_custom_list("Tier0IfaceList", cols, 3)) {
            for (int i = 0; i < static_cast<int>(snap.tier0.interfaces.size()); ++i) {
                const auto& iface = snap.tier0.interfaces[static_cast<size_t>(i)];
                widgets::begin_custom_row(state, i, 34.0f);
                widgets::symbol_context_menu(state, "##Tier0IfaceCtx", iface.name, iface.rva, iface.instance_ptr);
                widgets::custom_cell(0);
                if (fonts().mono) ImGui::PushFont(fonts().mono);
                ImGui::TextUnformatted(iface.name.c_str());
                if (fonts().mono) ImGui::PopFont();
                widgets::custom_cell(1);
                if (fonts().mono) ImGui::PushFont(fonts().mono);
                ImGui::TextColored(ThemeColors::Blue, "0x%X", iface.rva);
                if (fonts().mono) ImGui::PopFont();
                widgets::custom_cell(2);
                if (fonts().mono) ImGui::PushFont(fonts().mono);
                ImGui::Text("0x%llX", static_cast<unsigned long long>(iface.instance_ptr));
                if (fonts().mono) ImGui::PopFont();
                widgets::end_custom_row();
            }
        }
        widgets::end_custom_list();
    }
}

} // namespace cs2::ui::pages
