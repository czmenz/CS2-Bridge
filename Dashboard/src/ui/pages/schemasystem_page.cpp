#include "ui/pages/pages.hpp"
#include "ui/icons_fa.hpp"
#include "ui/widgets.hpp"

#include <cstdio>

namespace cs2::ui::pages {

void render_schemasystem_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state) {
    if (fonts().ui_bold) ImGui::PushFont(fonts().ui_bold);
    ImGui::TextColored(ThemeColors::TextPrimary, "schemasystem.dll Inspector");
    if (fonts().ui_bold) ImGui::PopFont();
    ImGui::TextColored(ThemeColors::TextSecondary,
                       "Dynamic CreateInterface & RTTI discovery for SchemaSystem_001 and TypeScope reflection.");
    ImGui::Dummy(ImVec2(0, 6));

    const char* tabs[] = {"Globals & Live Verification", "CreateInterface Exports"};
    widgets::segmented_tabs(state, "SchemaSysTabs", tabs, 2, &state.schemasys_tab);
    ImGui::Dummy(ImVec2(0, 6));

    if (state.schemasys_tab == 0) {
        const widgets::CustomColumn cols[] = {
            {"Symbol",           210.0f},
            {"Status",           90.0f},
            {"RVA",              105.0f},
            {"Method & Preview", 0.0f},
        };
        if (widgets::begin_custom_list("SchemaSysGlobals", cols, 4, 140.0f)) {
            for (int i = 0; i < static_cast<int>(snap.schemasystem.globals.size()); ++i) {
                const auto& g = snap.schemasystem.globals[static_cast<size_t>(i)];
                widgets::begin_custom_row(state, i, 34.0f);
                widgets::symbol_context_menu(state, "##ScSysCtx", g.name, g.rva, g.live_ptr);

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

        widgets::begin_card("SchemaSysVerifyCard", 0.0f, 16.0f,
                            ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollWithMouse);
        const auto& t = snap.schemasystem_telemetry;
        ImGui::TextColored(ThemeColors::TextPrimary, ICON_FA_SHIELD_HALVED "  Live SchemaSystem Verification");
        ImGui::SameLine();
        widgets::status_pill(t.vtable_valid ? "VERIFIED" : "WAITING",
                             t.vtable_valid ? widgets::PillTone::Success : widgets::PillTone::Warning);
        ImGui::Dummy(ImVec2(0, 6));

        if (fonts().mono) ImGui::PushFont(fonts().mono);
        ImGui::Text("CSchemaSystem Ptr   : 0x%llX  (VTable %s, RVA 0x%X)",
                    static_cast<unsigned long long>(t.schema_system_ptr),
                    t.vtable_valid ? "VALID" : "INVALID",
                    t.vtable_rva);
        ImGui::Text("Client TypeScope    : 0x%llX  (%zu schema classes)",
                    static_cast<unsigned long long>(snap.client_type_scope),
                    snap.schema_class_names.size());
        if (fonts().mono) ImGui::PopFont();
        widgets::end_card();
    } else {
        const widgets::CustomColumn cols[] = {
            {"Interface Name",    260.0f},
            {"RVA",               120.0f},
            {"Singleton Address", 0.0f},
        };
        if (widgets::begin_custom_list("SchemaSysIfaceList", cols, 3)) {
            for (int i = 0; i < static_cast<int>(snap.schemasystem.interfaces.size()); ++i) {
                const auto& iface = snap.schemasystem.interfaces[static_cast<size_t>(i)];
                widgets::begin_custom_row(state, i, 34.0f);
                widgets::symbol_context_menu(state, "##ScSysIfaceCtx", iface.name, iface.rva, iface.instance_ptr);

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

