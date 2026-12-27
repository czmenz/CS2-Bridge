#include "features/visuals/esp.hpp"
#include "hooks/hooks.hpp"
#include "core/memory.hpp"
#include "core/profiler.hpp"
#include "math/math.hpp"
#include "sdk/sdk.hpp"
#include "ui/menu.hpp"

#include "imgui.h"
#include <algorithm>
#include <cstdio>

namespace cs2::internal::features::visuals {

namespace {

ImU32 health_color(int hp, int max_hp) {
    float frac = std::clamp(static_cast<float>(hp) / static_cast<float>(std::max(1, max_hp)), 0.0f, 1.0f);
    int r = static_cast<int>((1.0f - frac) * 235.0f + frac * 60.0f);
    int g = static_cast<int>(frac * 215.0f + (1.0f - frac) * 65.0f);
    return IM_COL32(r, g, 90, 255);
}

void draw_outlined_text(ImDrawList* dl, const ImVec2& pos, ImU32 col, const char* text) {
    dl->AddText(ImVec2(pos.x + 1.0f, pos.y + 1.0f), IM_COL32(0, 0, 0, 220), text);
    dl->AddText(pos, col, text);
}

} // namespace

void init_esp() {
    hooks::onPresent([]() { render_esp(); });
}

void render_esp() {
    const auto& cfg = ui::g_cfg;
    if (!cfg.esp_enabled) return;
    CS2_PROFILE_SCOPE("ESP::render");

    const auto snap = sdk::EntityCache::snapshot();
    if (!snap.local_controller || snap.players.empty()) return;

    if (!sdk::Offsets::client_dll::dwViewMatrix) {
        sdk::Offsets::resolve_dynamic(snap.local_pawn);
    }
    if (!sdk::Offsets::client_dll::dwViewMatrix) return;

    const auto vm = core::read_mem<math::ViewMatrix4x4>(sdk::Offsets::client_dll::dwViewMatrix);
    const ImVec2 display = ImGui::GetIO().DisplaySize;
    if (display.x < 100.0f || display.y < 100.0f) return;

    ImDrawList* dl = ImGui::GetBackgroundDrawList();
    if (!dl) return;

    for (const auto& player : snap.players) {
        if (!player.alive || player.dormant) continue;
        if (cfg.esp_team_check && snap.local_team != 0 && player.team == snap.local_team) continue;

        math::Vec3 feet_world = player.origin;
        math::Vec3 head_world = feet_world + math::Vec3{0.0f, 0.0f, 72.0f};

        math::Vec2 feet_scr{}, head_scr{};
        if (!math::world_to_screen(feet_world, vm, display.x, display.y, feet_scr)) continue;
        if (!math::world_to_screen(head_world, vm, display.x, display.y, head_scr)) continue;

        float box_h = feet_scr.y - head_scr.y;
        if (box_h < 6.0f || box_h > display.y * 1.5f) continue;
        float box_w = box_h * 0.54f;

        float left = feet_scr.x - box_w * 0.5f;
        float right = feet_scr.x + box_w * 0.5f;
        float top = head_scr.y;
        float bottom = feet_scr.y;

        ImU32 box_col = (player.team == 2) ? IM_COL32(255, 165, 65, 255) : IM_COL32(91, 141, 255, 255);

        if (cfg.esp_box) {
            dl->AddRect(ImVec2(left - 1.0f, top - 1.0f), ImVec2(right + 1.0f, bottom + 1.0f), IM_COL32(0, 0, 0, 200));
            dl->AddRect(ImVec2(left, top), ImVec2(right, bottom), box_col, 0.0f, 0, 1.2f);
        }

        if (cfg.esp_health_bar) {
            float frac = std::clamp(static_cast<float>(player.health) / static_cast<float>(std::max(1, player.max_health)),
                                    0.0f, 1.0f);
            float bar_x = left - 6.0f;
            float fill_h = box_h * frac;

            dl->AddRectFilled(ImVec2(bar_x - 1.0f, top - 1.0f), ImVec2(bar_x + 3.0f, bottom + 1.0f), IM_COL32(0, 0, 0, 200));
            dl->AddRectFilled(ImVec2(bar_x, bottom - fill_h), ImVec2(bar_x + 2.0f, bottom),
                              health_color(player.health, player.max_health));
        }

        if (cfg.esp_name && !player.name.empty()) {
            ImVec2 tsz = ImGui::CalcTextSize(player.name.c_str());
            draw_outlined_text(dl, ImVec2(feet_scr.x - tsz.x * 0.5f, top - tsz.y - 3.0f),
                               IM_COL32(240, 244, 248, 255), player.name.c_str());
        }

        float bottom_y = bottom + 2.0f;
        if (cfg.esp_distance) {
            int dist_m = static_cast<int>(snap.local_origin.dist_to(feet_world) * 0.01905f);
            char buf[24]{};
            std::snprintf(buf, sizeof(buf), "%dm", dist_m);
            ImVec2 tsz = ImGui::CalcTextSize(buf);
            draw_outlined_text(dl, ImVec2(feet_scr.x - tsz.x * 0.5f, bottom_y),
                               IM_COL32(180, 192, 210, 255), buf);
            bottom_y += tsz.y + 1.0f;
        }

        if (cfg.esp_armor && player.armor > 0) {
            char buf[24]{};
            std::snprintf(buf, sizeof(buf), "AP:%d%s", player.armor, player.has_helmet ? "+H" : "");
            ImVec2 tsz = ImGui::CalcTextSize(buf);
            draw_outlined_text(dl, ImVec2(feet_scr.x - tsz.x * 0.5f, bottom_y),
                               IM_COL32(120, 190, 255, 255), buf);
        }

        if (cfg.esp_snaplines) {
            dl->AddLine(ImVec2(display.x * 0.5f, display.y), ImVec2(feet_scr.x, bottom), box_col, 1.0f);
        }
    }
}

} // namespace cs2::internal::features::visuals

