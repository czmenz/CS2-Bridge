#include "ui/schema_window.hpp"

#include "imgui.h"

namespace cs2::ui {

void render_schema_window(
    cs2::app::BridgeApp& app,
    const cs2::app::BridgeSnapshot& snap,
    UiState& state) {
    ImGui::SetNextWindowPos(ImVec2(575, 504), ImGuiCond_FirstUseEver);
    ImGui::SetNextWindowSize(ImVec2(685, 290), ImGuiCond_FirstUseEver);
    if (!ImGui::Begin("Schema Explorer (client.dll)", &state.show_schema_explorer)) {
        ImGui::End();
        return;
    }

    if (!snap.schema_ready) {
        ImGui::TextDisabled("SchemaSystem not initialized yet.");
        ImGui::End();
        return;
    }

    if (state.loaded_class_name != state.selected_class) {
        const auto* cls = app.query_schema_class(state.selected_class);
        if (cls) {
            state.selected_class_fields = cls->fields;
            state.loaded_class_name = state.selected_class;
        }
    }

    ImGui::Text("Classes: %zu  |  TypeScope: 0x%llX  |  Layout stride=0x%X name=0x%X off=0x%X",
                snap.schema_class_names.size(),
                static_cast<unsigned long long>(snap.client_type_scope),
                snap.schema_layout.stride,
                snap.schema_layout.name_slot,
                snap.schema_layout.offset_slot);
    ImGui::Separator();

    ImGui::Columns(2, "SchemaCols", true);
    ImGui::SetColumnWidth(0, 260.0f);

    ImGui::SetNextItemWidth(-1.0f);
    ImGui::InputTextWithHint("##ClassFilter", "Filter classes...", state.class_filter, sizeof(state.class_filter));
    ImGui::BeginChild("ClassListChild", ImVec2(0, 0), true);
    for (const auto& cname : snap.schema_class_names) {
        if (!icontains(cname, state.class_filter)) continue;
        bool selected = (cname == state.selected_class);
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
    }
    ImGui::EndChild();

    ImGui::NextColumn();
    ImGui::SetNextItemWidth(-1.0f);
    ImGui::InputTextWithHint("##FieldFilter", "Filter fields...", state.field_filter, sizeof(state.field_filter));
    if (ImGui::BeginTable("SchemaFieldsTbl", 2,
                          ImGuiTableFlags_Borders | ImGuiTableFlags_RowBg | ImGuiTableFlags_ScrollY)) {
        ImGui::TableSetupColumn("Field Name", ImGuiTableColumnFlags_WidthStretch);
        ImGui::TableSetupColumn("Offset", ImGuiTableColumnFlags_WidthFixed, 90.0f);
        ImGui::TableHeadersRow();

        for (const auto& fld : state.selected_class_fields) {
            if (!icontains(fld.name, state.field_filter)) continue;
            ImGui::TableNextRow();
            ImGui::TableSetColumnIndex(0);
            ImGui::TextUnformatted(fld.name.c_str());
            ImGui::TableSetColumnIndex(1);
            ImGui::TextColored(ImVec4(0.45f, 0.85f, 1.0f, 1.0f), "0x%X", fld.offset);
        }
        ImGui::EndTable();
    }
    ImGui::Columns(1);

    ImGui::End();
}

} // namespace cs2::ui

