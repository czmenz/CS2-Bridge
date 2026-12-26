#include "ui/client_window.hpp"

#include "imgui.h"
#include <algorithm>
#include <cmath>
#include <cstdio>

namespace cs2::ui {

void render_client_globals_window(const cs2::app::BridgeSnapshot& snap, UiState& state) {
    ImGui::SetNextWindowPos(ImVec2(575, 74), ImGuiCond_FirstUseEver);
    ImGui::SetNextWindowSize(ImVec2(685, 420), ImGuiCond_FirstUseEver);
    if (!ImGui::Begin("client.dll Dynamic Offsets, Buttons & Interfaces", &state.show_client_globals)) {
        ImGui::End();
        return;
    }

    ImGui::SetNextItemWidth(240.0f);
    ImGui::InputTextWithHint("##GlobalFilter", "Filter client.dll symbols/buttons/interfaces...",
                             state.global_filter, sizeof(state.global_filter));
    ImGui::SameLine();
    size_t btn_found = 0;
    for (const auto& b : snap.client.buttons) {
        if (b.found) ++btn_found;
    }
    ImGui::TextDisabled("Buttons: %zu/%zu | Interfaces: %zu",
                        btn_found, snap.client.buttons.size(), snap.client.interfaces.size());

    if (ImGui::BeginTabBar("ClientDumpTabs")) {
        if (ImGui::BeginTabItem("Globals & Schema")) {
            if (ImGui::BeginTable("ClientGlobalsTbl", 5,
                                  ImGuiTableFlags_Borders | ImGuiTableFlags_RowBg |
                                      ImGuiTableFlags_ScrollY | ImGuiTableFlags_Resizable,
                                  ImVec2(0, 195))) {
                ImGui::TableSetupColumn("Symbol", ImGuiTableColumnFlags_WidthFixed, 195.0f);
                ImGui::TableSetupColumn("Status", ImGuiTableColumnFlags_WidthFixed, 62.0f);
                ImGui::TableSetupColumn("RVA", ImGuiTableColumnFlags_WidthFixed, 88.0f);
                ImGui::TableSetupColumn("Preview", ImGuiTableColumnFlags_WidthFixed, 145.0f);
                ImGui::TableSetupColumn("Method", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableHeadersRow();

                for (const auto& g : snap.client.globals) {
                    if (!icontains(g.name, state.global_filter)) continue;
                    ImGui::TableNextRow();
                    ImGui::TableSetColumnIndex(0);
                    ImGui::TextUnformatted(g.name.c_str());

                    ImGui::TableSetColumnIndex(1);
                    render_global_badge(g.found, g.contextual_wait);

                    ImGui::TableSetColumnIndex(2);
                    if (g.found) {
                        char rva_buf[32]{};
                        std::snprintf(rva_buf, sizeof(rva_buf), "0x%X", g.rva);
                        if (ImGui::Selectable(rva_buf, false)) {
                            ImGui::SetClipboardText(rva_buf);
                        }
                        if (ImGui::IsItemHovered()) {
                            ImGui::SetTooltip("Click to copy RVA (%s)", rva_buf);
                        }
                    } else {
                        ImGui::TextDisabled("-");
                    }

                    ImGui::TableSetColumnIndex(3);
                    if (!g.preview.empty()) {
                        ImGui::TextUnformatted(g.preview.c_str());
                    } else {
                        ImGui::TextDisabled("-");
                    }

                    ImGui::TableSetColumnIndex(4);
                    ImGui::TextDisabled("%s", g.method.c_str());
                }
                ImGui::EndTable();
            }

            ImGui::Separator();
            ImGui::Text("Key Schema Offsets (Auto-detected from client.dll TypeScope)");
            if (ImGui::BeginTable("ClientKeySchemaTbl", 3,
                                  ImGuiTableFlags_Borders | ImGuiTableFlags_RowBg |
                                      ImGuiTableFlags_ScrollY | ImGuiTableFlags_Resizable)) {
                ImGui::TableSetupColumn("Class", ImGuiTableColumnFlags_WidthFixed, 180.0f);
                ImGui::TableSetupColumn("Field", ImGuiTableColumnFlags_WidthFixed, 230.0f);
                ImGui::TableSetupColumn("Offset", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableHeadersRow();

                for (const auto& f : snap.client.key_fields) {
                    if (!icontains(f.class_name, state.global_filter) &&
                        !icontains(f.field_name, state.global_filter)) {
                        continue;
                    }
                    ImGui::TableNextRow();
                    ImGui::TableSetColumnIndex(0);
                    ImGui::TextUnformatted(f.class_name.c_str());
                    ImGui::TableSetColumnIndex(1);
                    ImGui::TextUnformatted(f.field_name.c_str());
                    ImGui::TableSetColumnIndex(2);
                    if (f.offset) {
                        ImGui::TextColored(ImVec4(0.45f, 0.85f, 1.0f, 1.0f), "0x%X", *f.offset);
                    } else {
                        ImGui::TextColored(ImVec4(0.92f, 0.34f, 0.34f, 1.0f), "N/A");
                    }
                }
                ImGui::EndTable();
            }
            ImGui::EndTabItem();
        }

        if (ImGui::BeginTabItem("Buttons")) {
            const auto& btns = snap.telemetry.button_states.empty()
                                   ? snap.client.buttons
                                   : snap.telemetry.button_states;
            if (ImGui::BeginTable("ClientButtonsTbl", 4,
                                  ImGuiTableFlags_Borders | ImGuiTableFlags_RowBg |
                                      ImGuiTableFlags_ScrollY | ImGuiTableFlags_Resizable)) {
                ImGui::TableSetupColumn("Button", ImGuiTableColumnFlags_WidthFixed, 150.0f);
                ImGui::TableSetupColumn("Status", ImGuiTableColumnFlags_WidthFixed, 75.0f);
                ImGui::TableSetupColumn("RVA", ImGuiTableColumnFlags_WidthFixed, 110.0f);
                ImGui::TableSetupColumn("Live State", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableHeadersRow();

                for (const auto& b : btns) {
                    if (!icontains(b.name, state.global_filter)) continue;
                    ImGui::TableNextRow();
                    ImGui::TableSetColumnIndex(0);
                    ImGui::TextUnformatted(b.name.c_str());

                    ImGui::TableSetColumnIndex(1);
                    render_status_badge(b.found, "FOUND", "MISS");

                    ImGui::TableSetColumnIndex(2);
                    if (b.found) {
                        char rva_buf[32]{};
                        std::snprintf(rva_buf, sizeof(rva_buf), "0x%X", b.rva);
                        if (ImGui::Selectable(rva_buf, false)) {
                            ImGui::SetClipboardText(rva_buf);
                        }
                    } else {
                        ImGui::TextDisabled("-");
                    }

                    ImGui::TableSetColumnIndex(3);
                    if (b.found) {
                        if (b.pressed) {
                            ImGui::TextColored(ImVec4(0.22f, 0.88f, 0.48f, 1.0f), "PRESSED (%u)", b.state);
                        } else {
                            ImGui::TextDisabled("UP (%u)", b.state);
                        }
                    } else {
                        ImGui::TextDisabled("-");
                    }
                }
                ImGui::EndTable();
            }
            ImGui::EndTabItem();
        }

        if (ImGui::BeginTabItem("Interfaces")) {
            if (ImGui::BeginTable("ClientInterfacesTbl", 3,
                                  ImGuiTableFlags_Borders | ImGuiTableFlags_RowBg |
                                      ImGuiTableFlags_ScrollY | ImGuiTableFlags_Resizable)) {
                ImGui::TableSetupColumn("Interface Name", ImGuiTableColumnFlags_WidthFixed, 260.0f);
                ImGui::TableSetupColumn("RVA", ImGuiTableColumnFlags_WidthFixed, 110.0f);
                ImGui::TableSetupColumn("Instance Ptr", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableHeadersRow();

                for (const auto& iface : snap.client.interfaces) {
                    if (!icontains(iface.name, state.global_filter)) continue;
                    ImGui::TableNextRow();
                    ImGui::TableSetColumnIndex(0);
                    ImGui::TextUnformatted(iface.name.c_str());

                    ImGui::TableSetColumnIndex(1);
                    if (iface.rva) {
                        char rva_buf[32]{};
                        std::snprintf(rva_buf, sizeof(rva_buf), "0x%X", iface.rva);
                        if (ImGui::Selectable(rva_buf, false)) {
                            ImGui::SetClipboardText(rva_buf);
                        }
                    } else {
                        ImGui::TextDisabled("-");
                    }

                    ImGui::TableSetColumnIndex(2);
                    if (iface.instance_ptr) {
                        ImGui::Text("0x%llX", static_cast<unsigned long long>(iface.instance_ptr));
                    } else {
                        ImGui::TextDisabled("-");
                    }
                }
                ImGui::EndTable();
            }
            ImGui::EndTabItem();
        }

        ImGui::EndTabBar();
    }

    ImGui::End();
}

void render_local_pawn_window(const cs2::app::BridgeSnapshot& snap, UiState& state) {
    ImGui::SetNextWindowPos(ImVec2(20, 428), ImGuiCond_FirstUseEver);
    ImGui::SetNextWindowSize(ImVec2(540, 290), ImGuiCond_FirstUseEver);
    if (!ImGui::Begin("client.dll Live Telemetry (LocalPawn & GameRules)", &state.show_local_pawn)) {
        ImGui::End();
        return;
    }

    const auto& t = snap.telemetry;
    ImGui::Text("Controller: ");
    ImGui::SameLine();
    if (t.controller_found) {
        ImGui::TextColored(ImVec4(0.22f, 0.82f, 0.45f, 1.0f), "0x%llX",
                           static_cast<unsigned long long>(t.controller_ptr));
        if (!t.player_name.empty()) {
            ImGui::SameLine();
            ImGui::Text("(%s)", t.player_name.c_str());
        }
    } else {
        ImGui::TextDisabled("Not found / In menu");
    }

    ImGui::Text("LocalPawn:  ");
    ImGui::SameLine();
    if (t.pawn_found) {
        ImGui::TextColored(ImVec4(0.22f, 0.82f, 0.45f, 1.0f), "0x%llX",
                           static_cast<unsigned long long>(t.pawn_ptr));
    } else {
        ImGui::TextDisabled("NULL (dead / menu / unspawned)");
    }

    if (t.has_sensitivity) {
        ImGui::Text("Sensitivity: %.3f", t.sensitivity);
    } else {
        ImGui::TextDisabled("Sensitivity: N/A");
    }
    if (t.global_vars_found) {
        ImGui::SameLine();
        ImGui::Text(" | curtime: %.1fs | maxClients: %d | tick: %.4f",
                    t.gv_curtime, t.gv_max_clients, t.gv_interval_per_tick);
    }
    if (t.game_rules_found || t.has_highest_entity_index) {
        ImGui::Text("Rounds: %d | Warmup: %s | Freeze: %s | Bomb: %s | HighestEntity: %d",
                    t.total_rounds_played,
                    t.warmup_period ? "Y" : "N",
                    t.freeze_period ? "Y" : "N",
                    t.bomb_planted ? "PLANTED" : "NO",
                    t.has_highest_entity_index ? t.highest_entity_index : -1);
    }

    ImGui::Separator();

    if (t.pawn_found) {
        float max_hp = (t.max_health > 0) ? static_cast<float>(t.max_health) : 100.0f;
        float hp_frac = std::clamp(static_cast<float>(t.health) / max_hp, 0.0f, 1.0f);
        ImVec4 hp_col = hp_frac > 0.5f ? ImVec4(0.20f, 0.78f, 0.42f, 1.0f)
                      : hp_frac > 0.25f ? ImVec4(0.92f, 0.72f, 0.18f, 1.0f)
                                        : ImVec4(0.90f, 0.26f, 0.26f, 1.0f);
        char hp_overlay[48]{};
        std::snprintf(hp_overlay, sizeof(hp_overlay), "HP: %d / %d", t.health, t.max_health);
        ImGui::PushStyleColor(ImGuiCol_PlotHistogram, hp_col);
        ImGui::ProgressBar(hp_frac, ImVec2(-1.0f, 22.0f), hp_overlay);
        ImGui::PopStyleColor();

        const char* team_str = (t.team == 2) ? "Terrorist (T)"
                             : (t.team == 3) ? "Counter-Terrorist (CT)"
                                             : "Spectator / Other";
        const char* life_str = (t.life_state == 0) ? "ALIVE" : "DEAD / DYING";

        ImGui::Columns(2, "PawnStatsCols", false);
        ImGui::Text("Team:        %s (%u)", team_str, t.team);
        ImGui::Text("LifeState:   %s (%u)", life_str, t.life_state);
        ImGui::Text("Armor:       %d", t.armor);
        ImGui::Text("Shots Fired: %d", t.shots_fired);
        ImGui::NextColumn();
        ImGui::Text("Scoped:      %s", t.is_scoped ? "YES" : "NO");
        ImGui::Text("Flags:       0x%X (OnGround=%s)", t.flags, (t.flags & 1) ? "YES" : "NO");
        ImGui::Text("Pawn Handle: 0x%X", t.pawn_handle);
        if (t.has_velocity) {
            float speed2d = std::sqrt(t.velocity[0] * t.velocity[0] + t.velocity[1] * t.velocity[1]);
            ImGui::Text("Speed 2D:    %.1f u/s", speed2d);
        }
        ImGui::Columns(1);

        ImGui::Separator();
        if (t.has_origin) {
            ImGui::Text("Origin:     (%.2f, %.2f, %.2f)", t.origin[0], t.origin[1], t.origin[2]);
        }
        if (t.has_eye_angles) {
            ImGui::Text("EyeAngles:  Pitch=%.2f  Yaw=%.2f", t.eye_angles[0], t.eye_angles[1]);
        }
        if (t.has_view_angles) {
            ImGui::SameLine();
            ImGui::Text(" | ViewAngles: (%.2f, %.2f)", t.view_angles[0], t.view_angles[1]);
        }
    }

    ImGui::End();
}

} // namespace cs2::ui
