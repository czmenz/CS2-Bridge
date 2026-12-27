#include "ui/pages/pages.hpp"
#include "ui/icons_fa.hpp"
#include "ui/widgets.hpp"

#include <cstdio>

namespace cs2::ui::pages {

void render_engine2_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state) {
    if (fonts().ui_bold) ImGui::PushFont(fonts().ui_bold);
    ImGui::TextColored(ThemeColors::TextPrimary, "engine2.dll Inspector");
    if (fonts().ui_bold) ImGui::PopFont();
    ImGui::TextColored(ThemeColors::TextSecondary,
                       "Dynamic VTable, RTTI & CreateInterface discovery for BuildNumber, Window, and CNetworkGameClient.");
    ImGui::Dummy(ImVec2(0, 6));

    const char* tabs[] = {"Globals & Live Verification", "CreateInterface Exports"};
    widgets::segmented_tabs(state, "Engine2Tabs", tabs, 2, &state.engine2_tab);
    ImGui::Dummy(ImVec2(0, 6));

    if (state.engine2_tab == 0) {
        const widgets::CustomColumn cols[] = {
            {"Symbol",           275.0f},
            {"Status",           90.0f},
            {"Offset / RVA",     110.0f},
            {"Method & Preview", 0.0f},
        };
        if (widgets::begin_custom_list("Engine2GlobalsList", cols, 4, 240.0f)) {
            for (int i = 0; i < static_cast<int>(snap.engine2.globals.size()); ++i) {
                const auto& g = snap.engine2.globals[static_cast<size_t>(i)];
                widgets::begin_custom_row(state, i, 32.0f);
                widgets::symbol_context_menu(state, "##E2GlobCtx", g.name, g.rva, g.live_ptr);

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
                ImGui::TextColored(ThemeColors::TextSecondary, "%s  |  %s",
                                   g.method.c_str(), g.preview.c_str());

                widgets::end_custom_row();
            }
        }
        widgets::end_custom_list();

        ImGui::Dummy(ImVec2(0, 10));

        widgets::begin_card("Engine2VerifyCard", 0.0f, 16.0f,
                            ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollWithMouse);
        const auto& t = snap.engine2_telemetry;
        bool ok = t.e2c_vt_valid && t.ngc_found;
        ImGui::TextColored(ThemeColors::TextPrimary, ICON_FA_SHIELD_HALVED "  Live Engine2 Telemetry");
        ImGui::SameLine();
        widgets::status_pill(ok ? "VERIFIED" : "WAITING",
                             ok ? widgets::PillTone::Success : widgets::PillTone::Warning);
        ImGui::Dummy(ImVec2(0, 6));

        if (fonts().mono) ImGui::PushFont(fonts().mono);
        ImGui::Text("Build / Resolution  : %u  |  %ux%u",
                    t.build_number, t.window_width, t.window_height);
        ImGui::Text("CNetworkGameClient  : 0x%llX  (SignOn=%d, MaxClients=%d)",
                    static_cast<unsigned long long>(t.ngc_ptr),
                    t.signon_state, t.max_clients);
        ImGui::Text("Ticks / Map         : Delta=%d  Client=%d  BackgroundMap=%s",
                    t.delta_tick, t.client_tick, t.is_background_map ? "YES" : "NO");
        if (fonts().mono) ImGui::PopFont();
        widgets::end_card();
    } else {
        const widgets::CustomColumn cols[] = {
            {"Interface Name",    290.0f},
            {"RVA",               120.0f},
            {"Singleton Address", 0.0f},
        };
        if (widgets::begin_custom_list("Engine2IfaceList", cols, 3)) {
            for (int i = 0; i < static_cast<int>(snap.engine2.interfaces.size()); ++i) {
                const auto& iface = snap.engine2.interfaces[static_cast<size_t>(i)];
                widgets::begin_custom_row(state, i, 32.0f);
                widgets::symbol_context_menu(state, "##E2IfaceCtx", iface.name, iface.rva, iface.instance_ptr);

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

