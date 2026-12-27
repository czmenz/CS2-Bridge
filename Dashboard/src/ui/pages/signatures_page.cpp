#include "ui/pages/pages.hpp"
#include "ui/icons_fa.hpp"
#include "ui/widgets.hpp"

#include <cstdio>

namespace cs2::ui::pages {

void render_signatures_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state) {
    if (fonts().ui_bold) ImGui::PushFont(fonts().ui_bold);
    ImGui::TextColored(ThemeColors::TextPrimary, "Signatures");
    if (fonts().ui_bold) ImGui::PopFont();
    ImGui::TextColored(ThemeColors::TextSecondary,
                       "Auto-generated unique (1/1) IDA & C++ patterns for core engine hooks and dynamic globals.");
    ImGui::Dummy(ImVec2(0, 6));

    const char* tabs[] = {"All Signatures", "Core Hooks", "Global XREFs"};
    widgets::segmented_tabs(state, "SigTabs", tabs, 3, &state.sig_tab);
    ImGui::SameLine(0.0f, 10.0f);
    ImGui::PushItemWidth(260.0f);
    ImGui::InputTextWithHint("##SigSearch", "Search name, pattern, description...",
                             state.sig_filter, sizeof(state.sig_filter));
    ImGui::PopItemWidth();

    size_t unique_cnt = 0;
    for (const auto& s : snap.signatures) {
        if (s.found && s.match_count == 1) ++unique_cnt;
    }
    ImGui::SameLine(0.0f, 12.0f);
    ImGui::AlignTextToFramePadding();
    if (fonts().mono) ImGui::PushFont(fonts().mono);
    ImGui::TextColored(ThemeColors::Green, "%zu / %zu unique", unique_cnt, snap.signatures.size());
    if (fonts().mono) ImGui::PopFont();

    ImGui::Dummy(ImVec2(0, 6));

    const widgets::CustomColumn cols[] = {
        {"Name",              155.0f},
        {"Status",            90.0f},
        {"IDA Pattern",       285.0f},
        {"Description",       0.0f},
    };

    if (widgets::begin_custom_list("SigList", cols, 4)) {
        int row_idx = 0;
        for (const auto& s : snap.signatures) {
            bool is_hook = (s.source != ".text XREF");
            if (state.sig_tab == 1 && !is_hook) continue;
            if (state.sig_tab == 2 && is_hook) continue;

            if (state.sig_filter[0] != '\0' &&
                !icontains(s.name, state.sig_filter) &&
                !icontains(s.ida_pattern, state.sig_filter) &&
                !icontains(s.description, state.sig_filter) &&
                !icontains(s.module_name, state.sig_filter)) {
                continue;
            }

            widgets::begin_custom_row(state, row_idx++, 36.0f);

            // Custom right-click context menu for signatures
            if (ImGui::BeginPopupContextItem("##SigRowCtx")) {
                ImGui::TextColored(ThemeColors::Blue, "%s (%s)", s.name.c_str(), s.module_name.c_str());
                ImGui::Separator();
                if (s.found && ImGui::MenuItem(ICON_FA_COPY "  Copy IDA Pattern")) {
                    widgets::copy_with_toast(state, s.ida_pattern, s.name + " IDA pattern");
                }
                if (s.found && ImGui::MenuItem(ICON_FA_CODE "  Copy C++ Byte + Mask")) {
                    std::string cpp = "\"" + s.cpp_bytes + "\", \"" + s.cpp_mask + "\"";
                    widgets::copy_with_toast(state, cpp, s.name + " C++ signature");
                }
                if (ImGui::MenuItem(ICON_FA_CROSSHAIRS "  Copy Target RVA")) {
                    char rva_buf[32]{};
                    std::snprintf(rva_buf, sizeof(rva_buf), "0x%X", s.target_rva);
                    widgets::copy_with_toast(state, rva_buf, s.name + " RVA");
                }
                ImGui::EndPopup();
            }

            widgets::custom_cell(0);
            if (fonts().mono) ImGui::PushFont(fonts().mono);
            ImGui::TextUnformatted(s.name.c_str());
            if (fonts().mono) ImGui::PopFont();

            widgets::custom_cell(1);
            if (s.found && s.match_count == 1) {
                widgets::status_pill("1/1 OK", widgets::PillTone::Success);
            } else if (s.found) {
                widgets::status_pill("MULTI", widgets::PillTone::Warning);
            } else if (s.source.rfind("unresolved:", 0) == 0) {
                widgets::status_pill("MISS", widgets::PillTone::Danger);
            } else {
                widgets::status_pill("WAIT", widgets::PillTone::Neutral);
            }

            widgets::custom_cell(2);
            if (fonts().mono) ImGui::PushFont(fonts().mono);
            if (s.found) {
                ImGui::TextColored(ThemeColors::Blue, "%s", s.ida_pattern.c_str());
            } else if (s.source.rfind("unresolved:", 0) == 0) {
                ImGui::TextColored(ThemeColors::Red, "%s", s.source.c_str());
            } else {
                ImGui::TextColored(ThemeColors::TextTertiary, "-");
            }
            if (fonts().mono) ImGui::PopFont();

            widgets::custom_cell(3);
            ImGui::TextColored(ThemeColors::TextSecondary, "%s (%s)",
                               s.description.c_str(), s.source.c_str());

            widgets::end_custom_row();
        }
    }
    widgets::end_custom_list();
}

} // namespace cs2::ui::pages

