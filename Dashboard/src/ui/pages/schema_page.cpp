#include "ui/pages/pages.hpp"
#include "ui/icons_fa.hpp"
#include "ui/widgets.hpp"

#include <cstdio>

namespace cs2::ui::pages {

void render_schema_page(
    cs2::app::BridgeApp& app,
    const cs2::app::BridgeSnapshot& snap,
    DashboardUiState& state) {
    if (fonts().ui_bold) ImGui::PushFont(fonts().ui_bold);
    ImGui::TextColored(ThemeColors::TextPrimary, "Schema Explorer (client.dll)");
    if (fonts().ui_bold) ImGui::PopFont();

    if (!snap.schema_ready) {
        ImGui::TextColored(ThemeColors::TextSecondary, "Waiting for schemasystem.dll TypeScope initialization...");
        return;
    }

    if (state.loaded_class_name != state.selected_class) {
        const auto* cls = app.query_schema_class(state.selected_class);
        if (cls) {
            state.selected_class_fields = cls->fields;
            state.loaded_class_name = state.selected_class;
        }
    }

    ImGui::TextColored(ThemeColors::TextSecondary,
                       "Classes: %zu  |  TypeScope: 0x%llX  |  Layout stride=0x%X name=0x%X off=0x%X  (Right-click any field to copy)",
                       snap.schema_class_names.size(),
                       static_cast<unsigned long long>(snap.client_type_scope),
                       snap.schema_layout.stride,
                       snap.schema_layout.name_slot,
                       snap.schema_layout.offset_slot);
    ImGui::Dummy(ImVec2(0, 6));

    ImGui::Columns(2, "SchemaExplorerCols", false);
    ImGui::SetColumnWidth(0, 290.0f);

    widgets::begin_card("SchemaClassCard", -1.0f, 12.0f,
                        ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollWithMouse);
    ImGui::SetNextItemWidth(-1.0f);
    ImGui::InputTextWithHint("##ClassFilter", ICON_FA_MAGNIFYING_GLASS "  Filter classes...",
                             state.class_filter, sizeof(state.class_filter));
    ImGui::Dummy(ImVec2(0, 4));
    ImGui::BeginChild("##ClassList", ImVec2(0, 0), ImGuiChildFlags_None);
    for (size_t i = 0; i < snap.schema_class_names.size(); ++i) {
        const auto& cname = snap.schema_class_names[i];
        if (!icontains(cname, state.class_filter)) continue;
        bool selected = (cname == state.selected_class);
        if (fonts().mono) ImGui::PushFont(fonts().mono);
        if (ImGui::Selectable(cname.c_str(), selected)) {
            state.selected_class = cname;
            const auto* cls = app.query_schema_class(cname);
            if (cls) {
                state.selected_class_fields = cls->fields;
                state.loaded_class_name = cname;
            } else {
                state.selected_class_fields.clear();
            }
        }
        if (fonts().mono) ImGui::PopFont();
        widgets::text_context_menu(state, "##ClsCtx", cname, cname);
    }
    ImGui::EndChild();
    widgets::end_card();

    ImGui::NextColumn();

    ImGui::TextColored(ThemeColors::Blue, "%s  (%zu fields)",
                       state.selected_class.c_str(), state.selected_class_fields.size());
    ImGui::SameLine();
    ImGui::SetNextItemWidth(-1.0f);
    ImGui::InputTextWithHint("##FieldFilter", ICON_FA_MAGNIFYING_GLASS "  Filter fields...",
                             state.field_filter, sizeof(state.field_filter));
    ImGui::Dummy(ImVec2(0, 6));

    const widgets::CustomColumn cols[] = {
        {"Field Name", 0.0f},
        {"Offset",     120.0f},
    };
    if (widgets::begin_custom_list("SchemaFieldsCustomList", cols, 2)) {
        int row_idx = 0;
        for (const auto& fld : state.selected_class_fields) {
            if (!icontains(fld.name, state.field_filter)) continue;
            widgets::begin_custom_row(state, row_idx++, 32.0f);

            char c_buf[160]{};
            std::snprintf(c_buf, sizeof(c_buf), "constexpr std::uintptr_t %s = 0x%X;",
                          fld.name.c_str(), fld.offset);
            widgets::symbol_context_menu(state, "##FldCtx",
                                         state.selected_class + "::" + fld.name,
                                         static_cast<uint32_t>(fld.offset), 0, c_buf);

            widgets::custom_cell(0);
            if (fonts().mono) ImGui::PushFont(fonts().mono);
            ImGui::TextUnformatted(fld.name.c_str());
            if (fonts().mono) ImGui::PopFont();

            widgets::custom_cell(1);
            if (fonts().mono) ImGui::PushFont(fonts().mono);
            ImGui::TextColored(ThemeColors::Green, "0x%X", fld.offset);
            if (fonts().mono) ImGui::PopFont();

            widgets::end_custom_row();
        }
    }
    widgets::end_custom_list();

    ImGui::Columns(1);
}

} // namespace cs2::ui::pages
