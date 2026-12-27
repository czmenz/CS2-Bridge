#include "ui/pages/pages.hpp"
#include "ui/icons_fa.hpp"
#include "ui/widgets.hpp"

#include <cstdio>

namespace cs2::ui::pages {

void render_scenesystem_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state) {
    if (fonts().ui_bold) ImGui::PushFont(fonts().ui_bold);
    ImGui::TextColored(ThemeColors::TextPrimary, "scenesystem.dll Inspector");
    if (fonts().ui_bold) ImGui::PopFont();
    ImGui::TextColored(ThemeColors::TextSecondary,
                       "Dynamic CreateInterface discovery for SceneSystem_002, SceneUtils_001, RenderingPipelines_001.");
    ImGui::Dummy(ImVec2(0, 6));

    const char* tabs[] = {"Globals & Live Verification", "CreateInterface Exports"};
    widgets::segmented_tabs(state, "SceneSysTabs", tabs, 2, &state.scenesys_tab);
    ImGui::Dummy(ImVec2(0, 6));

    if (state.scenesys_tab == 0) {
        const widgets::CustomColumn cols[] = {
            {"Symbol",           225.0f},
            {"Status",           90.0f},
            {"RVA",              105.0f},
            {"Method & Preview", 0.0f},
        };
        if (widgets::begin_custom_list("SceneSysGlobals", cols, 4, 180.0f)) {
            for (int i = 0; i < static_cast<int>(snap.scenesystem.globals.size()); ++i) {
                const auto& g = snap.scenesystem.globals[static_cast<size_t>(i)];
                widgets::begin_custom_row(state, i, 34.0f);
                widgets::symbol_context_menu(state, "##SceneCtx", g.name, g.rva, g.live_ptr);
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
        widgets::begin_card("SceneVerifyCard", 0.0f, 16.0f,
                            ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollWithMouse);
        const auto& t = snap.scenesystem_telemetry;
        ImGui::TextColored(ThemeColors::TextPrimary, ICON_FA_SHIELD_HALVED "  Live SceneSystem Verification");
        ImGui::SameLine();
        widgets::status_pill(t.all_valid ? "VERIFIED" : "WAITING",
                             t.all_valid ? widgets::PillTone::Success : widgets::PillTone::Warning);
        ImGui::Dummy(ImVec2(0, 6));
        if (fonts().mono) ImGui::PushFont(fonts().mono);
        ImGui::Text("SceneSystem_002 Ptr : 0x%llX  (vt+0x%X)",
                    static_cast<unsigned long long>(t.scene_system_ptr), t.scene_system_vt_rva);
        ImGui::Text("Verified VTables    : %zu / %zu", t.valid_vtables, t.total_globals);
        if (fonts().mono) ImGui::PopFont();
        widgets::end_card();
    } else {
        const widgets::CustomColumn cols[] = {
            {"Interface Name",    280.0f},
            {"RVA",               120.0f},
            {"Singleton Address", 0.0f},
        };
        if (widgets::begin_custom_list("SceneIfaceList", cols, 3)) {
            for (int i = 0; i < static_cast<int>(snap.scenesystem.interfaces.size()); ++i) {
                const auto& iface = snap.scenesystem.interfaces[static_cast<size_t>(i)];
                widgets::begin_custom_row(state, i, 34.0f);
                widgets::symbol_context_menu(state, "##SceneIfaceCtx", iface.name, iface.rva, iface.instance_ptr);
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

