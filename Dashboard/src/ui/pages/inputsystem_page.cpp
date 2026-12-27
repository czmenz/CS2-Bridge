#include "ui/pages/pages.hpp"
#include "ui/icons_fa.hpp"
#include "ui/widgets.hpp"

#include <cstdio>

namespace cs2::ui::pages {

void render_inputsystem_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state) {
    if (fonts().ui_bold) ImGui::PushFont(fonts().ui_bold);
    ImGui::TextColored(ThemeColors::TextPrimary, "inputsystem.dll Inspector");
    if (fonts().ui_bold) ImGui::PopFont();
    ImGui::TextColored(ThemeColors::TextSecondary,
                       "Dynamic CreateInterface & RTTI discovery with live CInputSystem vtable and HWND ownership verification.");
    ImGui::Dummy(ImVec2(0, 6));

    const char* tabs[] = {"Globals & Live Verification", "CreateInterface Exports"};
    widgets::segmented_tabs(state, "InputTabs", tabs, 2, &state.input_tab);
    ImGui::Dummy(ImVec2(0, 6));

    if (state.input_tab == 0) {
        const widgets::CustomColumn cols[] = {
            {"Symbol",           195.0f},
            {"Status",           90.0f},
            {"RVA",              105.0f},
            {"Method & Preview", 0.0f},
        };
        if (widgets::begin_custom_list("InGlobalsList", cols, 4, 140.0f)) {
            for (int i = 0; i < static_cast<int>(snap.inputsystem.globals.size()); ++i) {
                const auto& g = snap.inputsystem.globals[static_cast<size_t>(i)];
                widgets::begin_custom_row(state, i, 34.0f);
                widgets::symbol_context_menu(state, "##InGlobCtx", g.name, g.rva, g.live_ptr);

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

        widgets::begin_card("InVerifyCard", 0.0f, 16.0f,
                            ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollWithMouse);
        const auto& t = snap.input_telemetry;
        ImGui::TextColored(ThemeColors::TextPrimary, ICON_FA_SHIELD_HALVED "  Live CInputSystem Verification");
        ImGui::SameLine();
        widgets::status_pill(t.vtable_valid && t.hwnd_matched ? "VERIFIED" : "WAITING",
                             t.vtable_valid && t.hwnd_matched ? widgets::PillTone::Success : widgets::PillTone::Warning);
        ImGui::Dummy(ImVec2(0, 6));

        if (fonts().mono) ImGui::PushFont(fonts().mono);
        ImGui::Text("CInputSystem Ptr : 0x%llX", static_cast<unsigned long long>(t.input_system_ptr));
        ImGui::Text("Primary VTable   : %s (RVA 0x%X)", t.vtable_valid ? "VALID" : "INVALID", t.vtable_rva);
        ImGui::Text("Attached HWND    : 0x%llX (%s)",
                    static_cast<unsigned long long>(t.attached_hwnd),
                    t.hwnd_matched ? "MATCHED CS2 WINDOW" : "UNMATCHED");
        ImGui::Text("Window Title     : %s", t.window_title.empty() ? "-" : t.window_title.c_str());
        if (snap.inputsystem.hwnd_holder_offset) {
            ImGui::TextColored(ThemeColors::TextSecondary,
                               "Dynamic HWND Slot: CInputSystem+0x%X -> *slot",
                               *snap.inputsystem.hwnd_holder_offset);
        }
        if (fonts().mono) ImGui::PopFont();
        widgets::end_card();
    } else {
        const widgets::CustomColumn cols[] = {
            {"Interface Name",    260.0f},
            {"RVA",               120.0f},
            {"Singleton Address", 0.0f},
        };
        if (widgets::begin_custom_list("InIfaceList", cols, 3)) {
            for (int i = 0; i < static_cast<int>(snap.inputsystem.interfaces.size()); ++i) {
                const auto& iface = snap.inputsystem.interfaces[static_cast<size_t>(i)];
                widgets::begin_custom_row(state, i, 34.0f);
                widgets::symbol_context_menu(state, "##InIfaceCtx", iface.name, iface.rva, iface.instance_ptr);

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
