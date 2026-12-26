#include "ui/inputsystem_window.hpp"

#include "imgui.h"
#include <cstdio>

namespace cs2::ui {

void render_inputsystem_window(const cs2::app::BridgeSnapshot& snap, UiState& state) {
    ImGui::SetNextWindowPos(ImVec2(575, 505), ImGuiCond_FirstUseEver);
    ImGui::SetNextWindowSize(ImVec2(520, 310), ImGuiCond_FirstUseEver);
    if (!ImGui::Begin("inputsystem.dll Inspector", &state.show_inputsystem)) {
        ImGui::End();
        return;
    }

    ImGui::Text("Globals (%zu)  |  CreateInterface Exports (%zu)",
                snap.inputsystem.globals.size(), snap.inputsystem.interfaces.size());
    ImGui::Separator();

    if (ImGui::BeginTabBar("InputSystemTabs")) {
        if (ImGui::BeginTabItem("Globals & Telemetry")) {
            if (ImGui::BeginTable("InputGlobalsTbl", 4,
                                  ImGuiTableFlags_Borders | ImGuiTableFlags_RowBg | ImGuiTableFlags_Resizable,
                                  ImVec2(0, 92))) {
                ImGui::TableSetupColumn("Symbol", ImGuiTableColumnFlags_WidthFixed, 155.0f);
                ImGui::TableSetupColumn("Status", ImGuiTableColumnFlags_WidthFixed, 62.0f);
                ImGui::TableSetupColumn("RVA", ImGuiTableColumnFlags_WidthFixed, 80.0f);
                ImGui::TableSetupColumn("Method / Preview", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableHeadersRow();

                for (const auto& g : snap.inputsystem.globals) {
                    ImGui::TableNextRow();
                    ImGui::TableSetColumnIndex(0);
                    ImGui::TextUnformatted(g.name.c_str());

                    ImGui::TableSetColumnIndex(1);
                    render_status_badge(g.found, "FOUND", "MISS");

                    ImGui::TableSetColumnIndex(2);
                    if (g.found) {
                        char rva_buf[32]{};
                        std::snprintf(rva_buf, sizeof(rva_buf), "0x%X", g.rva);
                        if (ImGui::Selectable(rva_buf, false)) {
                            ImGui::SetClipboardText(rva_buf);
                        }
                    } else {
                        ImGui::TextDisabled("-");
                    }

                    ImGui::TableSetColumnIndex(3);
                    ImGui::TextDisabled("%s | %s", g.method.c_str(), g.preview.c_str());
                }
                ImGui::EndTable();
            }

            ImGui::Separator();
            const auto& t = snap.input_telemetry;
            ImGui::Text("Live CInputSystem Verification:");
            ImGui::BulletText("CInputSystem Ptr: 0x%llX  (VTable: %s, RVA=0x%X)",
                              static_cast<unsigned long long>(t.input_system_ptr),
                              t.vtable_valid ? "VALID" : "INVALID",
                              t.vtable_rva);
            ImGui::BulletText("Attached HWND:    0x%llX  [%s]  Title: %s",
                              static_cast<unsigned long long>(t.attached_hwnd),
                              t.hwnd_matched ? "MATCHED CS2 WINDOW" : "UNMATCHED",
                              t.window_title.empty() ? "-" : t.window_title.c_str());
            if (snap.inputsystem.hwnd_holder_offset) {
                ImGui::BulletText("HWND Holder Slot: CInputSystem+0x%X -> *slot",
                                  *snap.inputsystem.hwnd_holder_offset);
            }
            ImGui::EndTabItem();
        }

        if (ImGui::BeginTabItem("CreateInterface")) {
            if (ImGui::BeginTable("InputIfacesTbl", 3,
                                  ImGuiTableFlags_Borders | ImGuiTableFlags_RowBg |
                                      ImGuiTableFlags_ScrollY | ImGuiTableFlags_Resizable)) {
                ImGui::TableSetupColumn("Interface Name", ImGuiTableColumnFlags_WidthFixed, 220.0f);
                ImGui::TableSetupColumn("RVA", ImGuiTableColumnFlags_WidthFixed, 95.0f);
                ImGui::TableSetupColumn("Singleton Address", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableHeadersRow();

                for (const auto& iface : snap.inputsystem.interfaces) {
                    ImGui::TableNextRow();
                    ImGui::TableSetColumnIndex(0);
                    ImGui::TextUnformatted(iface.name.c_str());
                    ImGui::TableSetColumnIndex(1);
                    ImGui::Text("0x%X", iface.rva);
                    ImGui::TableSetColumnIndex(2);
                    ImGui::Text("0x%llX", static_cast<unsigned long long>(iface.instance_ptr));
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

