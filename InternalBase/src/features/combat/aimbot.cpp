#include "features/combat/aimbot.hpp"
#include "core/profiler.hpp"
#include "hooks/hooks.hpp"
#include "math/math.hpp"
#include "sdk/sdk.hpp"
#include "ui/menu.hpp"

#include "imgui.h"

#include <Windows.h>
#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstring>
#include <optional>

namespace cs2::internal::features::combat {

namespace {

std::atomic<const char*> g_dbg_status{ "Disabled" };
std::atomic<float> g_dbg_min_fov{ 999.0f };
std::atomic<uint32_t> g_dbg_targets{ 0 };
std::atomic<bool> g_dbg_cmd_ok{ false };
std::atomic<bool> g_dbg_va_ok{ false };
std::optional<math::Vec3> g_pending_normal_ang{};
sdk::CUserCmd* g_pending_silent_cmd = nullptr;
std::optional<math::Vec3> g_pending_silent_ang{};
std::optional<math::Vec3> g_saved_base_va{};

bool is_aim_key_down(int mode) {
    switch (mode) {
    case 0: return (GetAsyncKeyState(VK_XBUTTON2) & 0x8000) != 0;
    case 1: return (GetAsyncKeyState(VK_LBUTTON) & 0x8000) != 0;
    case 2: return (GetAsyncKeyState(VK_MENU) & 0x8000) != 0;
    case 3: return true;
    default: return false;
    }
}

std::optional<math::Vec3> compute_aim_angles(bool& out_silent) {
    const auto& cfg = ui::g_cfg;
    out_silent = cfg.aimbot_silent;
    if (!cfg.aimbot_enabled) {
        g_dbg_status.store("Disabled", std::memory_order_relaxed);
        return std::nullopt;
    }
    if (cfg.menu_open) {
        g_dbg_status.store("Menu Open", std::memory_order_relaxed);
        return std::nullopt;
    }
    if (!is_aim_key_down(cfg.aimbot_key_mode)) {
        g_dbg_status.store("Waiting Aim Key", std::memory_order_relaxed);
        return std::nullopt;
    }

    const auto snap = sdk::EntityCache::snapshot();
    auto* csgo_input = sdk::CCSGOInput::Get();
    if (!csgo_input || !snap.local_pawn || !snap.local_alive) {
        g_dbg_status.store("Local Dead / Not In Match", std::memory_order_relaxed);
        return std::nullopt;
    }
    if (snap.players.empty()) {
        g_dbg_status.store("No Cached Players", std::memory_order_relaxed);
        return std::nullopt;
    }

    auto cur_ang_opt = csgo_input->GetViewAngles(snap.local_pawn);
    g_dbg_va_ok.store(cur_ang_opt.has_value(), std::memory_order_relaxed);
    if (!cur_ang_opt) {
        g_dbg_status.store("ViewAngles Missing", std::memory_order_relaxed);
        return std::nullopt;
    }

    math::Vec3 cur_ang = *cur_ang_opt;
    math::Vec3 local_eye = snap.local_pawn->GetEyePosition();

    math::Vec3 punch{};
    if (cfg.aimbot_rcs && snap.local_pawn->GetShotsFired() > 1) {
        punch = snap.local_pawn->GetAimPunchAngle() * 2.0f;
    }

    float best_fov = cfg.aimbot_fov;
    float closest_fov_any = 999.0f;
    uint32_t valid_cnt = 0;
    math::Vec3 best_ang{};
    bool found = false;

    for (const auto& player : snap.players) {
        if (!player.alive || player.dormant || !player.has_bones) continue;
        if (cfg.aimbot_team_check && snap.local_team != 0 && player.team == snap.local_team) continue;
        ++valid_cnt;

        math::Vec3 target_pos{};
        bool has_target_pos = false;

        switch (cfg.aimbot_bone) {
        case 0:
            target_pos = player.head_pos;
            has_target_pos = true;
            break;
        case 1:
            target_pos = player.neck_pos;
            has_target_pos = true;
            break;
        case 2:
            target_pos = player.chest_pos;
            has_target_pos = true;
            break;
        case 3:
            target_pos = player.stomach_pos;
            has_target_pos = true;
            break;
        case 4:
            target_pos = player.pelvis_pos;
            has_target_pos = true;
            break;
        case 5: {
            if (snap.has_local_weapon && player.pawn) {
                auto est = sdk::Damage::best_hitbox(
                    &snap.local_weapon,
                    player.pawn,
                    local_eye,
                    { sdk::Hitbox::Head, sdk::Hitbox::UpperChest, sdk::Hitbox::Chest, sdk::Hitbox::Stomach, sdk::Hitbox::Pelvis },
                    cfg.aimbot_min_damage);
                if (est) {
                    target_pos = est->world_pos;
                    has_target_pos = true;
                }
            } else {
                target_pos = player.head_pos;
                has_target_pos = true;
            }
            break;
        }
        default:
            target_pos = player.head_pos;
            has_target_pos = true;
            break;
        }

        if (!has_target_pos) continue;

        math::Vec3 raw_ang = math::calc_angle(local_eye, target_pos) - punch;
        math::Vec3 ang = math::clamp_angles(raw_ang);
        float fov = math::angle_fov(cur_ang, ang);
        if (fov < closest_fov_any) closest_fov_any = fov;
        if (fov < best_fov) {
            best_fov = fov;
            best_ang = ang;
            found = true;
        }
    }

    g_dbg_targets.store(valid_cnt, std::memory_order_relaxed);
    g_dbg_min_fov.store(closest_fov_any, std::memory_order_relaxed);

    auto log_state_change = [&](const char* st) {
        g_dbg_status.store(st, std::memory_order_relaxed);
        static const char* s_last_logged = nullptr;
        static ULONGLONG s_last_log_ms = 0;
        ULONGLONG now = GetTickCount64();
        if (s_last_logged != st && (now - s_last_log_ms >= 1500ULL)) {
            s_last_logged = st;
            s_last_log_ms = now;
            sdk::Console::msg("Aimbot: %s (targets=%u, minFOV=%.1f, cmd=%s)",
                              st,
                              valid_cnt,
                              closest_fov_any < 900.0f ? closest_fov_any : 0.0f,
                              g_dbg_cmd_ok.load(std::memory_order_relaxed) ? "OK" : "WAIT");
        }
    };

    if (!found) {
        log_state_change(valid_cnt == 0 ? "No Valid Targets w/ Bones" : "Out of FOV");
        return std::nullopt;
    }

    log_state_change(out_silent ? "Aiming (Silent CUserCmd)" : "Aiming (ViewAngles)");

    if (out_silent) {
        return best_ang;
    }

    math::Vec3 delta = math::clamp_angles(best_ang - cur_ang);
    float smooth = std::max(1.0f, cfg.aimbot_smooth);
    return math::clamp_angles(cur_ang + delta * (1.0f / smooth));
}

void run_aimbot_pre() {
    g_pending_normal_ang.reset();
    g_pending_silent_cmd = nullptr;
    g_pending_silent_ang.reset();
    g_saved_base_va.reset();

    const auto& cfg = ui::g_cfg;
    if (!cfg.aimbot_enabled || cfg.menu_open) {
        g_dbg_status.store(!cfg.aimbot_enabled ? "Disabled" : "Menu Open", std::memory_order_relaxed);
        return;
    }
    CS2_PROFILE_SCOPE("Aimbot::run");

    bool silent = cfg.aimbot_silent;
    auto target_ang = compute_aim_angles(silent);
    if (!target_ang) return;

    sdk::CUserCmd* cmd = hooks::current_user_cmd();
    if (!cmd) cmd = sdk::CCSGOInput::GetUserCmd(0, 0);
    const bool cmd_ok = (cmd && reinterpret_cast<uintptr_t>(cmd) >= 0x10000ULL && cmd->Base() != nullptr);
    g_dbg_cmd_ok.store(cmd_ok, std::memory_order_relaxed);

    if (silent) {
        if (cmd_ok) {
            if (auto* bva = cmd->Base()->ViewAngles()) {
                g_saved_base_va = bva->angles();
            }
            // Feed target angles into Base + InputHistory for o_create_move subtick processing
            cmd->SetSubtickViewAngles(*target_ang, true);
            g_pending_silent_cmd = cmd;
            g_pending_silent_ang = *target_ang;
        }
        return;
    }

    if (cmd_ok) {
        cmd->SetSubtickViewAngles(*target_ang, true);
    }

    g_pending_normal_ang = *target_ang;
    const auto snap = sdk::EntityCache::snapshot();
    if (auto* csgo_input = sdk::CCSGOInput::Get(); csgo_input && snap.local_pawn) {
        csgo_input->SetViewAngles(snap.local_pawn, *target_ang);
    }
}

void run_aimbot_post() {
    if (g_pending_silent_cmd && g_pending_silent_ang) {
        // Ensure all InputHistory entries created/updated during o_create_move carry target_ang,
        // then restore Base->ViewAngles so the visible camera never snaps.
        g_pending_silent_cmd->SetSubtickViewAngles(*g_pending_silent_ang, false);
        if (g_saved_base_va) {
            if (auto* base = g_pending_silent_cmd->Base()) {
                if (auto* bva = base->ViewAngles()) {
                    bva->set(*g_saved_base_va);
                }
            }
        }
        g_pending_silent_cmd = nullptr;
        g_pending_silent_ang.reset();
        g_saved_base_va.reset();
    }

    if (!g_pending_normal_ang) return;
    const auto snap = sdk::EntityCache::snapshot();
    if (auto* csgo_input = sdk::CCSGOInput::Get(); csgo_input && snap.local_pawn) {
        csgo_input->SetViewAngles(snap.local_pawn, *g_pending_normal_ang);
    }
    g_pending_normal_ang.reset();
}

} // namespace

void init() {
    // Modify CUserCmd BEFORE o_create_move processes it, and reinforce SetViewAngles right after
    hooks::onCreateMove([]() { run_aimbot_pre(); }, false);
    hooks::onCreateMove([]() { run_aimbot_post(); }, true);
    hooks::onPresent([]() { render_fov(); });
}

void run_aimbot() {
    run_aimbot_pre();
}

AimbotDebugInfo get_aimbot_debug() {
    AimbotDebugInfo info;
    info.status = g_dbg_status.load(std::memory_order_relaxed);
    info.min_fov_seen = g_dbg_min_fov.load(std::memory_order_relaxed);
    info.active_targets = g_dbg_targets.load(std::memory_order_relaxed);
    info.cmd_ok = g_dbg_cmd_ok.load(std::memory_order_relaxed);
    info.view_angles_ok = g_dbg_va_ok.load(std::memory_order_relaxed);
    return info;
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
