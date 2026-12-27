#include "ui/pages/pages.hpp"
#include "ui/icons_fa.hpp"
#include "ui/widgets.hpp"

#include <string>

namespace cs2::ui::pages {

void render_logs_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state) {
    if (fonts().ui_bold) ImGui::PushFont(fonts().ui_bold);
    ImGui::TextColored(ThemeColors::TextPrimary, "Discovery Logs");
    if (fonts().ui_bold) ImGui::PopFont();
    ImGui::TextColored(ThemeColors::TextSecondary,
                       "Timestamped memory attachment, RTTI scan, SchemaSystem, and auto-sync events.");
    ImGui::Dummy(ImVec2(0, 6));

    ImGui::SetNextItemWidth(300.0f);
    ImGui::InputTextWithHint("##LogFilter", ICON_FA_MAGNIFYING_GLASS "  Filter logs...",
                             state.log_filter, sizeof(state.log_filter));
    ImGui::SameLine();
    if (ImGui::Button(ICON_FA_COPY "  Copy All Logs")) {
        std::string all;
        for (const auto& line : snap.logs) {
            all += line + "\n";
        }
        widgets::copy_with_toast(state, all, "all logs");
    }
    ImGui::Dummy(ImVec2(0, 6));

    widgets::begin_card("LogsCard", -1.0f, 12.0f);
    ImGui::BeginChild("##LogScrollList", ImVec2(0, 0), ImGuiChildFlags_None, ImGuiWindowFlags_HorizontalScrollbar);
    if (fonts().mono) ImGui::PushFont(fonts().mono);
    for (size_t i = 0; i < snap.logs.size(); ++i) {
        const auto& line = snap.logs[i];
        if (!icontains(line, state.log_filter)) continue;
        ImGui::PushID(static_cast<int>(i));
        ImGui::Selectable(line.c_str(), false);
        widgets::text_context_menu(state, "##LogLineCtx", "log line", line);
        ImGui::PopID();
    }
    if (state.log_autoscroll && ImGui::GetScrollY() >= ImGui::GetScrollMaxY()) {
        ImGui::SetScrollHereY(1.0f);
    }
    if (fonts().mono) ImGui::PopFont();
    ImGui::EndChild();
    widgets::end_card();
}

} // namespace cs2::ui::pages

