#include "ui/pages/pages.hpp"
#include "ui/icons_fa.hpp"
#include "ui/widgets.hpp"

#include <cstdio>

namespace cs2::ui::pages {

void render_modules_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state) {
    if (fonts().ui_bold) ImGui::PushFont(fonts().ui_bold);
    ImGui::TextColored(ThemeColors::TextPrimary, "Process & Loaded DLLs");
    if (fonts().ui_bold) ImGui::PopFont();

    size_t key_loaded = 0;
    for (const auto& km : snap.key_modules) {
        if (km.loaded) ++key_loaded;
    }
    ImGui::TextColored(ThemeColors::TextSecondary,
                       "Core CS2 modules: %zu / %zu loaded   |   Total process modules: %zu   (Right-click any row to copy)",
                       key_loaded, snap.key_modules.size(), snap.all_modules.size());
    ImGui::Dummy(ImVec2(0, 6));

    const char* tabs[] = {"Core CS2 DLLs", "All Process Modules"};
    widgets::segmented_tabs(state, "ModTabs", tabs, 2, &state.modules_tab);
    ImGui::Dummy(ImVec2(0, 6));

    if (state.modules_tab == 1) {
        ImGui::SetNextItemWidth(320.0f);
        ImGui::InputTextWithHint("##ModFilter", ICON_FA_MAGNIFYING_GLASS "  Filter DLL name or path...",
                                 state.module_filter, sizeof(state.module_filter));
        ImGui::Dummy(ImVec2(0, 6));
    }

    if (state.modules_tab == 0) {
        const widgets::CustomColumn cols[] = {
            {"Module",       185.0f},
            {"Status",       105.0f},
            {"Base Address", 170.0f},
            {"Size",         115.0f},
            {"PE Sections",  0.0f},
        };
        if (widgets::begin_custom_list("CoreDllsList", cols, 5)) {
            for (int i = 0; i < static_cast<int>(snap.key_modules.size()); ++i) {
                const auto& km = snap.key_modules[static_cast<size_t>(i)];
                widgets::begin_custom_row(state, i, 34.0f);
                widgets::symbol_context_menu(state, "##CoreCtx", km.name, km.size, km.base, "");

                widgets::custom_cell(0);
                if (fonts().mono) ImGui::PushFont(fonts().mono);
                ImGui::TextUnformatted(km.name.c_str());
                if (fonts().mono) ImGui::PopFont();

                widgets::custom_cell(1);
                widgets::status_pill(km.loaded ? "LOADED" : "MISSING",
                                     km.loaded ? widgets::PillTone::Success : widgets::PillTone::Danger);

                widgets::custom_cell(2);
                if (km.loaded) {
                    if (fonts().mono) ImGui::PushFont(fonts().mono);
                    ImGui::Text("0x%llX", static_cast<unsigned long long>(km.base));
                    if (fonts().mono) ImGui::PopFont();
                } else {
                    ImGui::TextColored(ThemeColors::TextTertiary, "-");
                }

                widgets::custom_cell(3);
                if (km.loaded) {
                    ImGui::Text("%.2f MB", static_cast<double>(km.size) / (1024.0 * 1024.0));
                } else {
                    ImGui::TextColored(ThemeColors::TextTertiary, "-");
                }

                widgets::custom_cell(4);
                if (km.loaded) {
                    ImGui::Text("%zu", km.section_count);
                } else {
                    ImGui::TextColored(ThemeColors::TextTertiary, "-");
                }

                widgets::end_custom_row();
            }
        }
        widgets::end_custom_list();
    } else {
        const widgets::CustomColumn cols[] = {
            {"DLL Name", 190.0f},
            {"Base",     155.0f},
            {"Size",     100.0f},
            {"Path",     0.0f},
        };
        if (widgets::begin_custom_list("AllDllsList", cols, 4)) {
            int row_idx = 0;
            for (const auto& m : snap.all_modules) {
                if (!icontains(m.name, state.module_filter) && !icontains(m.path, state.module_filter)) {
                    continue;
                }
                widgets::begin_custom_row(state, row_idx++, 32.0f);
                widgets::symbol_context_menu(state, "##AllDllCtx", m.name, m.size, m.base, m.path);

                widgets::custom_cell(0);
                if (fonts().mono) ImGui::PushFont(fonts().mono);
                ImGui::TextUnformatted(m.name.c_str());
                if (fonts().mono) ImGui::PopFont();

                widgets::custom_cell(1);
                if (fonts().mono) ImGui::PushFont(fonts().mono);
                ImGui::Text("0x%llX", static_cast<unsigned long long>(m.base));
                if (fonts().mono) ImGui::PopFont();

                widgets::custom_cell(2);
                if (fonts().mono) ImGui::PushFont(fonts().mono);
                ImGui::Text("0x%X", m.size);
                if (fonts().mono) ImGui::PopFont();

                widgets::custom_cell(3);
                ImGui::TextColored(ThemeColors::TextSecondary, "%s", m.path.c_str());

                widgets::end_custom_row();
            }
        }
        widgets::end_custom_list();
    }
}

} // namespace cs2::ui::pages
