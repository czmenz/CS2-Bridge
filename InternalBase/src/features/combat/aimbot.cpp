#include "features/combat/aimbot.hpp"
#include "hooks/hooks.hpp"
#include "math/math.hpp"
#include "sdk/sdk.hpp"
#include "ui/menu.hpp"

#include "imgui.h"

#include <Windows.h>
#include <algorithm>
#include <cmath>

namespace cs2::internal::features::combat {

namespace {

bool is_aim_key_down(int mode) {
    switch (mode) {
    case 0: return (GetAsyncKeyState(VK_XBUTTON2) & 0x8000) != 0;
    case 1: return (GetAsyncKeyState(VK_LBUTTON) & 0x8000) != 0;
    case 2: return (GetAsyncKeyState(VK_MENU) & 0x8000) != 0;
    case 3: return true;
    default: return false;
    }
}

} // namespace

void init() {
    hooks::onCreateMove([]() { run_aimbot(); });
    hooks::onPresent([]() { render_fov(); });
}

void run_aimbot() {
    const auto& cfg = ui::g_cfg;
    if (!cfg.aimbot_enabled || cfg.menu_open) return;

    auto* ent_sys = sdk::CGameEntitySystem::Instance();
    auto* csgo_input = sdk::CCSGOInput::Get();
    auto* local_ctrl = sdk::CGameEntitySystem::GetLocalPlayerController();
    auto* local_pawn = sdk::CGameEntitySystem::GetLocalPlayerPawn();
    if (!ent_sys || !csgo_input || !local_ctrl || !local_pawn || !local_pawn->IsAlive()) return;

    auto cur_ang_opt = csgo_input->GetViewAngles(local_pawn);
    if (!cur_ang_opt) return;

    if (!is_aim_key_down(cfg.aimbot_key_mode)) return;

    math::Vec3 cur_ang = *cur_ang_opt;
    math::Vec3 local_eye = local_pawn->GetEyePosition();
    uint8_t local_team = local_pawn->GetTeamNum();

    float best_fov = cfg.aimbot_fov;
    math::Vec3 best_ang{};
    bool found = false;

    for (int i = 1; i <= 64; ++i) {
        auto* ctrl = ent_sys->GetEntityByIndex<sdk::CCSPlayerController>(i);
        if (!ctrl || ctrl == local_ctrl || ctrl->IsLocalPlayerController()) continue;

        uint32_t h = ctrl->GetCSPlayerPawnHandle();
        if (!h || h == 0xFFFFFFFF) h = ctrl->GetPlayerPawnHandle();
        auto* pawn = ent_sys->GetEntityFromHandle<sdk::C_CSPlayerPawn>(h);
        if (!pawn || pawn == local_pawn || !pawn->IsAlive()) continue;

        if (auto* node = pawn->GetGameSceneNode(); node && node->IsDormant()) continue;
        if (cfg.aimbot_team_check && local_team != 0 && pawn->GetTeamNum() == local_team) continue;

        math::Vec3 target_pos;
        if (cfg.aimbot_bone == 0) {
            math::Vec3 vo = pawn->GetViewOffset();
            float z_off = (vo.z > 10.0f && vo.z < 85.0f) ? vo.z : 64.0f;
            target_pos = pawn->GetOrigin() + math::Vec3{0.0f, 0.0f, z_off};
        } else {
            target_pos = pawn->GetOrigin() + math::Vec3{0.0f, 0.0f, 44.0f};
        }

        math::Vec3 ang = math::clamp_angles(math::calc_angle(local_eye, target_pos));
        float fov = math::angle_fov(cur_ang, ang);
        if (fov < best_fov) {
            best_fov = fov;
            best_ang = ang;
            found = true;
        }
    }

    if (!found) return;

    math::Vec3 delta = math::clamp_angles(best_ang - cur_ang);
    float smooth = std::max(1.0f, cfg.aimbot_smooth);
    math::Vec3 next_ang = math::clamp_angles(cur_ang + delta * (1.0f / smooth));
    csgo_input->SetViewAngles(local_pawn, next_ang);
}

void render_fov() {
    const auto& cfg = ui::g_cfg;
    if (!cfg.aimbot_enabled || !cfg.aimbot_draw_fov) return;

    const ImVec2 display = ImGui::GetIO().DisplaySize;
    if (display.x < 100.0f || display.y < 100.0f) return;

    constexpr float kDegToRad = 0.017453292519943295f;
    float game_fov = cfg.fov_changer_enabled ? cfg.fov_value : 90.0f;
    float radius = (std::tanf(cfg.aimbot_fov * 0.5f * kDegToRad) /
                    std::tanf(game_fov * 0.5f * kDegToRad)) *
                   (display.y * 0.5f);

    if (radius > 2.0f && radius < display.x) {
        ImDrawList* dl = ImGui::GetBackgroundDrawList();
        if (dl) {
            dl->AddCircle(ImVec2(display.x * 0.5f, display.y * 0.5f), radius,
                          IM_COL32(255, 255, 255, 110), 64, 1.0f);
        }
    }
}

} // namespace cs2::internal::features::combat

