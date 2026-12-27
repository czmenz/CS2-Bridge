#include "ui/pages/pages.hpp"
#include "ui/icons_fa.hpp"
#include "ui/widgets.hpp"

#include <cstdio>
#include <string>

namespace cs2::ui::pages {

namespace {

std::string build_live_global_preview(
    const cs2::modules::client::ClientGlobalEntry& g,
    const cs2::modules::client::ClientTelemetry& t) {
    char buf[96]{};
    if (g.name == "dwLocalPlayerPawn" && t.pawn_found) {
        std::snprintf(buf, sizeof(buf), "ptr=0x%llX (HP %d)", static_cast<unsigned long long>(t.pawn_ptr), t.health);
        return buf;
    }
    if (g.name == "dwLocalPlayerController" && t.controller_found) {
        std::snprintf(buf, sizeof(buf), "ptr=0x%llX (%s)",
                      static_cast<unsigned long long>(t.controller_ptr),
                      t.player_name.empty() ? "-" : t.player_name.c_str());
        return buf;
    }
    if (g.name == "dwGameEntitySystem" && t.entity_system_ptr) {
        std::snprintf(buf, sizeof(buf), "ptr=0x%llX", static_cast<unsigned long long>(t.entity_system_ptr));
        return buf;
    }
    if (g.name == "dwGameEntitySystem_highestEntityIndex" && t.has_highest_entity_index) {
        std::snprintf(buf, sizeof(buf), "val=%d (live)", t.highest_entity_index);
        return buf;
    }
    if (g.name == "dwGameRules" && t.game_rules_found) {
        std::snprintf(buf, sizeof(buf), "ptr=0x%llX (R%d)", static_cast<unsigned long long>(t.game_rules_ptr), t.total_rounds_played);
        return buf;
    }
    if (g.name == "dwViewAngles" && t.has_view_angles) {
        std::snprintf(buf, sizeof(buf), "%.2f, %.2f", t.view_angles[0], t.view_angles[1]);
        return buf;
    }
    if (g.name == "dwViewMatrix" && t.has_view_matrix) {
        std::snprintf(buf, sizeof(buf), "fovScaleY=%.3f", t.view_matrix[6]);
        return buf;
    }
    if (g.name == "dwGlobalVars" && t.global_vars_found) {
        std::snprintf(buf, sizeof(buf), "cur=%.1fs tick=%d", t.gv_curtime, t.gv_framecount);
        return buf;
    }
    if (g.name == "dwGlowManager" && t.glow_manager_ptr) {
        std::snprintf(buf, sizeof(buf), "ptr=0x%llX", static_cast<unsigned long long>(t.glow_manager_ptr));
        return buf;
    }
    if (g.name == "dwPlantedC4" && t.planted_c4_ptr) {
        std::snprintf(buf, sizeof(buf), "ptr=0x%llX", static_cast<unsigned long long>(t.planted_c4_ptr));
        return buf;
    }
    if (g.name == "dwWeaponC4" && t.weapon_c4_ptr) {
        std::snprintf(buf, sizeof(buf), "ptr=0x%llX", static_cast<unsigned long long>(t.weapon_c4_ptr));
        return buf;
    }
    if (g.name == "dwSensitivity" && t.has_sensitivity) {
        std::snprintf(buf, sizeof(buf), "val=%.3f (live)", t.sensitivity);
        return buf;
    }
    return g.preview;
}

} // namespace

void render_client_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state) {
    if (fonts().ui_bold) ImGui::PushFont(fonts().ui_bold);
    ImGui::TextColored(ThemeColors::TextPrimary, "client.dll Dynamic Inspector");
    if (fonts().ui_bold) ImGui::PopFont();

    size_t g_found = 0;
    for (const auto& g : snap.client.globals) {
        if (g.found) ++g_found;
    }
    size_t vs_found = 0;
    for (const auto& v : snap.client.view_setup) {
        if (v.found) ++vs_found;
    }
    size_t b_found = 0;
    for (const auto& b : snap.client.buttons) {
        if (b.found) ++b_found;
    }
    ImGui::TextColored(ThemeColors::TextSecondary,
                       "Globals: %zu/%zu  |  CViewSetup: %zu/%zu  |  Buttons: %zu/%zu  |  Interfaces: %zu  |  Right-click any row to copy",
                       g_found, snap.client.globals.size(),
                       vs_found, snap.client.view_setup.size(),
                       b_found, snap.client.buttons.size(),
                       snap.client.interfaces.size());
    ImGui::Dummy(ImVec2(0, 6));

    const char* tabs[] = {"Dynamic Globals", "CViewSetup", "Input Buttons", "CreateInterface", "Key Schema Fields"};
    widgets::segmented_tabs(state, "ClientTabs", tabs, 5, &state.client_tab);
    ImGui::Dummy(ImVec2(0, 6));

    ImGui::SetNextItemWidth(340.0f);
    ImGui::InputTextWithHint("##ClientFilter", ICON_FA_MAGNIFYING_GLASS "  Filter namespace, symbol, button, interface, or field...",
                             state.client_filter, sizeof(state.client_filter));
    ImGui::Dummy(ImVec2(0, 6));

    if (state.client_tab == 0 || state.client_tab == 1) {
        const auto& entries = (state.client_tab == 0) ? snap.client.globals : snap.client.view_setup;
        const widgets::CustomColumn cols[] = {
            {"Namespace",        115.0f},
            {"Symbol",           235.0f},
            {"Status",           82.0f},
            {"RVA",              95.0f},
            {"Live Value",       185.0f},
            {"Discovery Method", 0.0f},
        };
        if (widgets::begin_custom_list(state.client_tab == 0 ? "ClientGlobalsList" : "ClientViewSetupList", cols, 6)) {
            int row_idx = 0;
            for (const auto& g : entries) {
                if (!icontains(g.ns, state.client_filter) &&
                    !icontains(g.name, state.client_filter) &&
                    !icontains(g.method, state.client_filter)) {
                    continue;
                }
                widgets::begin_custom_row(state, row_idx++, 34.0f);
                widgets::symbol_context_menu(state, "##ClGlobCtx", g.ns + "::" + g.name, g.rva, g.live_ptr);

                widgets::custom_cell(0);
                if (fonts().mono) ImGui::PushFont(fonts().mono);
                ImGui::TextColored(ThemeColors::TextSecondary, "%s", g.ns.c_str());
                if (fonts().mono) ImGui::PopFont();

                widgets::custom_cell(1);
                if (fonts().mono) ImGui::PushFont(fonts().mono);
                ImGui::TextUnformatted(g.name.c_str());
                if (fonts().mono) ImGui::PopFont();

                widgets::custom_cell(2);
                if (g.found) {
                    widgets::status_pill("FOUND", widgets::PillTone::Success);
                } else if (g.contextual_wait) {
                    widgets::status_pill("WAIT", widgets::PillTone::Warning);
                } else {
                    widgets::status_pill("MISS", widgets::PillTone::Danger);
                }

                widgets::custom_cell(3);
                if (g.found) {
                    if (fonts().mono) ImGui::PushFont(fonts().mono);
                    ImGui::TextColored(ThemeColors::Blue, "0x%X", g.rva);
                    if (fonts().mono) ImGui::PopFont();
                } else {
                    ImGui::TextColored(ThemeColors::TextTertiary, "-");
                }

                widgets::custom_cell(4);
                std::string prev = build_live_global_preview(g, snap.telemetry);
                if (fonts().mono) ImGui::PushFont(fonts().mono);
                ImGui::TextColored(g.found ? ThemeColors::TextPrimary : ThemeColors::TextTertiary,
                                   "%s", prev.empty() ? "-" : prev.c_str());
                if (fonts().mono) ImGui::PopFont();

                widgets::custom_cell(5);
                ImGui::TextColored(ThemeColors::TextSecondary, "%s", g.method.c_str());

                widgets::end_custom_row();
            }
        }
        widgets::end_custom_list();
    } else if (state.client_tab == 2) {
        const auto& btns = snap.telemetry.button_states.empty()
                               ? snap.client.buttons
                               : snap.telemetry.button_states;
        const widgets::CustomColumn cols[] = {
            {"Button Name",            185.0f},
            {"Discovery",              100.0f},
            {"RVA",                    120.0f},
            {"Live State (Real-Time)", 0.0f},
        };
        if (widgets::begin_custom_list("ClientButtonsList", cols, 4)) {
            int row_idx = 0;
            for (const auto& b : btns) {
                if (!icontains(b.name, state.client_filter)) continue;
                widgets::begin_custom_row(state, row_idx++, 34.0f);
                widgets::symbol_context_menu(state, "##ClBtnCtx", b.name, b.rva, 0);

                widgets::custom_cell(0);
                if (fonts().mono) ImGui::PushFont(fonts().mono);
                ImGui::TextUnformatted(b.name.c_str());
                if (fonts().mono) ImGui::PopFont();

                widgets::custom_cell(1);
                widgets::status_pill(b.found ? "FOUND" : "MISS",
                                     b.found ? widgets::PillTone::Success : widgets::PillTone::Danger);

                widgets::custom_cell(2);
                if (b.found) {
                    if (fonts().mono) ImGui::PushFont(fonts().mono);
                    ImGui::TextColored(ThemeColors::Blue, "0x%X", b.rva);
                    if (fonts().mono) ImGui::PopFont();
                } else {
                    ImGui::TextColored(ThemeColors::TextTertiary, "-");
                }

                widgets::custom_cell(3);
                if (b.found) {
                    char st_txt[48]{};
                    std::snprintf(st_txt, sizeof(st_txt), "%s (%u)", b.pressed ? "PRESSED" : "UP", b.state);
                    widgets::status_pill(st_txt, b.pressed ? widgets::PillTone::Success : widgets::PillTone::Neutral);
                } else {
                    ImGui::TextColored(ThemeColors::TextTertiary, "-");
                }

                widgets::end_custom_row();
            }
        }
        widgets::end_custom_list();
    } else if (state.client_tab == 3) {
        const widgets::CustomColumn cols[] = {
            {"Interface Name",    290.0f},
            {"RVA",               125.0f},
            {"Singleton Address", 0.0f},
        };
        if (widgets::begin_custom_list("ClientIfaceList", cols, 3)) {
            int row_idx = 0;
            for (const auto& iface : snap.client.interfaces) {
                if (!icontains(iface.name, state.client_filter)) continue;
                widgets::begin_custom_row(state, row_idx++, 34.0f);
                widgets::symbol_context_menu(state, "##ClIfaceCtx", iface.name, iface.rva, iface.instance_ptr);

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
    } else {
        const widgets::CustomColumn cols[] = {
            {"Class",  225.0f},
            {"Field",  260.0f},
            {"Offset", 0.0f},
        };
        if (widgets::begin_custom_list("ClientSchemaKeyList", cols, 3)) {
            int row_idx = 0;
            for (const auto& f : snap.client.key_fields) {
                if (!icontains(f.class_name, state.client_filter) && !icontains(f.field_name, state.client_filter)) {
                    continue;
                }
                widgets::begin_custom_row(state, row_idx++, 34.0f);
                uint32_t off_val = f.offset ? static_cast<uint32_t>(*f.offset) : 0;
                widgets::symbol_context_menu(state, "##ClFieldCtx", f.class_name + "::" + f.field_name, off_val, 0);

                widgets::custom_cell(0);
                if (fonts().mono) ImGui::PushFont(fonts().mono);
                ImGui::TextUnformatted(f.class_name.c_str());
                if (fonts().mono) ImGui::PopFont();

                widgets::custom_cell(1);
                if (fonts().mono) ImGui::PushFont(fonts().mono);
                ImGui::TextUnformatted(f.field_name.c_str());
                if (fonts().mono) ImGui::PopFont();

                widgets::custom_cell(2);
                if (f.offset) {
                    if (fonts().mono) ImGui::PushFont(fonts().mono);
                    ImGui::TextColored(ThemeColors::Green, "0x%X", *f.offset);
                    if (fonts().mono) ImGui::PopFont();
                } else {
                    widgets::status_pill("N/A", widgets::PillTone::Danger);
                }

                widgets::end_custom_row();
            }
        }
        widgets::end_custom_list();
    }
}

} // namespace cs2::ui::pages
