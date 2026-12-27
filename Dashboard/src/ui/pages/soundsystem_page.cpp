#include "ui/pages/pages.hpp"
#include "ui/icons_fa.hpp"
#include "ui/widgets.hpp"

#include <cstdio>

namespace cs2::ui::pages {

void render_soundsystem_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state) {
    if (fonts().ui_bold) ImGui::PushFont(fonts().ui_bold);
    ImGui::TextColored(ThemeColors::TextPrimary, "soundsystem.dll Inspector");
    if (fonts().ui_bold) ImGui::PopFont();
    ImGui::TextColored(ThemeColors::TextSecondary,
                       "Dynamic CreateInterface & RTTI discovery for CSoundSystem, CSoundOpSystem, and SoundBugBugService.");
    ImGui::Dummy(ImVec2(0, 6));

    const char* tabs[] = {"Globals & Live Verification", "CreateInterface Exports"};
    widgets::segmented_tabs(state, "SoundTabs", tabs, 2, &state.sound_tab);
    ImGui::Dummy(ImVec2(0, 6));

    if (state.sound_tab == 0) {
        const widgets::CustomColumn cols[] = {
            {"Symbol",           195.0f},
            {"Status",           90.0f},
            {"RVA",              105.0f},
            {"Method & Preview", 0.0f},
        };
        if (widgets::begin_custom_list("SoundGlobalsList", cols, 4, 185.0f)) {
            for (int i = 0; i < static_cast<int>(snap.soundsystem.globals.size()); ++i) {
                const auto& g = snap.soundsystem.globals[static_cast<size_t>(i)];
                widgets::begin_custom_row(state, i, 34.0f);
                widgets::symbol_context_menu(state, "##SoundGlobCtx", g.name, g.rva, g.live_ptr);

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

        widgets::begin_card("SoundVerifyCard", 0.0f, 16.0f,
                            ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollWithMouse);
        const auto& t = snap.sound_telemetry;
        bool ok = t.sound_system_vt_valid && t.sound_op_system_vt_valid;
        ImGui::TextColored(ThemeColors::TextPrimary, ICON_FA_SHIELD_HALVED "  Live SoundSystem Verification");
        ImGui::SameLine();
        widgets::status_pill(ok ? "VERIFIED" : "WAITING",
                             ok ? widgets::PillTone::Success : widgets::PillTone::Warning);
        ImGui::Dummy(ImVec2(0, 6));

        if (fonts().mono) ImGui::PushFont(fonts().mono);
        ImGui::Text("CSoundSystem        : 0x%llX  (VTable %s, RVA 0x%X)",
                    static_cast<unsigned long long>(t.sound_system_ptr),
                    t.sound_system_vt_valid ? "VALID" : "INVALID",
                    t.sound_system_vt_rva);
        ImGui::Text("CSoundOpSystem      : 0x%llX  (VTable %s, RVA 0x%X)",
                    static_cast<unsigned long long>(t.sound_op_system_ptr),
                    t.sound_op_system_vt_valid ? "VALID" : "INVALID",
                    t.sound_op_system_vt_rva);
        ImGui::Text("CSoundOpSystemEdit  : 0x%llX  (VTable %s, RVA 0x%X)",
                    static_cast<unsigned long long>(t.sound_op_system_edit_ptr),
                    t.sound_op_system_edit_vt_valid ? "VALID" : "INVALID",
                    t.sound_op_system_edit_vt_rva);
        ImGui::Text("SoundBugBugService  : 0x%llX  (VTable %s, RVA 0x%X)",
                    static_cast<unsigned long long>(t.sound_bug_bug_ptr),
                    t.sound_bug_bug_vt_valid ? "VALID" : "INVALID",
                    t.sound_bug_bug_vt_rva);
        if (fonts().mono) ImGui::PopFont();
        widgets::end_card();
    } else {
        const widgets::CustomColumn cols[] = {
            {"Interface Name",    260.0f},
            {"RVA",               120.0f},
            {"Singleton Address", 0.0f},
        };
        if (widgets::begin_custom_list("SoundIfaceList", cols, 3)) {
            for (int i = 0; i < static_cast<int>(snap.soundsystem.interfaces.size()); ++i) {
                const auto& iface = snap.soundsystem.interfaces[static_cast<size_t>(i)];
                widgets::begin_custom_row(state, i, 34.0f);
                widgets::symbol_context_menu(state, "##SoundIfaceCtx", iface.name, iface.rva, iface.instance_ptr);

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

