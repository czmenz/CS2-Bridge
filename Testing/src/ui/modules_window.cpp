#include "ui/modules_window.hpp"

#include "imgui.h"

namespace cs2::ui {

void render_modules_window(const cs2::app::BridgeSnapshot& snap, UiState& state) {
    ImGui::SetNextWindowPos(ImVec2(20, 74), ImGuiCond_FirstUseEver);
    ImGui::SetNextWindowSize(ImVec2(540, 340), ImGuiCond_FirstUseEver);
    if (!ImGui::Begin("Modules & DLL Status", &state.show_modules)) {
        ImGui::End();
        return;
    }

    size_t key_loaded = 0;
    for (const auto& km : snap.key_modules) {
        if (km.loaded) ++key_loaded;
    }
    ImGui::Text("Core DLLs: %zu / %zu loaded  |  Total Process Modules: %zu",
                key_loaded, snap.key_modules.size(), snap.all_modules.size());
    ImGui::Separator();

    if (ImGui::BeginTabBar("ModulesTabs")) {
        if (ImGui::BeginTabItem("Core CS2 DLLs")) {
            if (ImGui::BeginTable("KeyModulesTbl", 5,
                                  ImGuiTableFlags_Borders | ImGuiTableFlags_RowBg |
                                      ImGuiTableFlags_ScrollY | ImGuiTableFlags_Resizable)) {
                ImGui::TableSetupColumn("Module", ImGuiTableColumnFlags_WidthFixed, 145.0f);
                ImGui::TableSetupColumn("Status", ImGuiTableColumnFlags_WidthFixed, 75.0f);
                ImGui::TableSetupColumn("Base Address", ImGuiTableColumnFlags_WidthFixed, 130.0f);
                ImGui::TableSetupColumn("Size", ImGuiTableColumnFlags_WidthFixed, 95.0f);
                ImGui::TableSetupColumn("Sections", ImGuiTableColumnFlags_WidthFixed, 65.0f);
                ImGui::TableHeadersRow();

                for (const auto& km : snap.key_modules) {
                    ImGui::TableNextRow();
                    ImGui::TableSetColumnIndex(0);
                    ImGui::TextUnformatted(km.name.c_str());

                    ImGui::TableSetColumnIndex(1);
                    render_status_badge(km.loaded, "LOADED", "MISSING");

                    ImGui::TableSetColumnIndex(2);
                    if (km.loaded) {
                        ImGui::Text("0x%llX", static_cast<unsigned long long>(km.base));
                    } else {
                        ImGui::TextDisabled("-");
                    }

                    ImGui::TableSetColumnIndex(3);
                    if (km.loaded) {
                        ImGui::Text("%.2f MB", static_cast<double>(km.size) / (1024.0 * 1024.0));
                    } else {
                        ImGui::TextDisabled("-");
                    }

                    ImGui::TableSetColumnIndex(4);
                    if (km.loaded) {
                        ImGui::Text("%zu", km.section_count);
                    } else {
                        ImGui::TextDisabled("-");
                    }
                }
                ImGui::EndTable();
            }
            ImGui::EndTabItem();
        }

        if (ImGui::BeginTabItem("All Process DLLs")) {
            ImGui::SetNextItemWidth(-1.0f);
            ImGui::InputTextWithHint("##ModFilter", "Filter loaded DLLs by name or path...",
                                     state.module_filter, sizeof(state.module_filter));

            if (ImGui::BeginTable("AllModulesTbl", 4,
                                  ImGuiTableFlags_Borders | ImGuiTableFlags_RowBg |
                                      ImGuiTableFlags_ScrollY | ImGuiTableFlags_Resizable)) {
                ImGui::TableSetupColumn("DLL Name", ImGuiTableColumnFlags_WidthFixed, 150.0f);
                ImGui::TableSetupColumn("Base", ImGuiTableColumnFlags_WidthFixed, 125.0f);
                ImGui::TableSetupColumn("Size", ImGuiTableColumnFlags_WidthFixed, 85.0f);
                ImGui::TableSetupColumn("Path", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableHeadersRow();

                for (const auto& m : snap.all_modules) {
                    if (!icontains(m.name, state.module_filter) && !icontains(m.path, state.module_filter)) {
                        continue;
                    }
                    ImGui::TableNextRow();
                    ImGui::TableSetColumnIndex(0);
                    ImGui::TextUnformatted(m.name.c_str());
                    ImGui::TableSetColumnIndex(1);
                    ImGui::Text("0x%llX", static_cast<unsigned long long>(m.base));
                    ImGui::TableSetColumnIndex(2);
                    ImGui::Text("0x%X", m.size);
                    ImGui::TableSetColumnIndex(3);
                    ImGui::TextUnformatted(m.path.c_str());
                }
                ImGui::EndTable();
            }
            ImGui::EndTabItem();
        }
        ImGui::EndTabBar();
    }

    ImGui::End();
}

} // namespace cs2::ui

