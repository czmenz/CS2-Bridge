#include "features/misc/misc.hpp"
#include "hooks/hooks.hpp"
#include "sdk/sdk.hpp"
#include "ui/menu.hpp"

#include <Windows.h>

namespace cs2::internal::features::misc {

namespace {
bool g_jump_forced_last = false;
} // namespace

void init() {
    hooks::onCreateMove([]() {
        run_bhop();
        run_no_flash();
    });
}

void run_bhop() {
    const auto& cfg = ui::g_cfg;
    if (!sdk::Input::HasJump()) return;

    if (!cfg.bhop_enabled || cfg.menu_open || (GetAsyncKeyState(VK_SPACE) & 0x8000) == 0) {
        if (g_jump_forced_last) {
            sdk::Input::SetJump(false);
            g_jump_forced_last = false;
        }
        return;
    }

    auto* local_pawn = sdk::CGameEntitySystem::GetLocalPlayerPawn();
    if (!local_pawn || !local_pawn->IsAlive()) return;

    const bool on_ground = (local_pawn->GetFlags() & 1u) != 0;
    sdk::Input::SetJump(on_ground);
    g_jump_forced_last = true;
}

void run_no_flash() {
    if (!ui::g_cfg.no_flash_enabled) return;

    auto* local_pawn = sdk::CGameEntitySystem::GetLocalPlayerPawn();
    if (!local_pawn || !local_pawn->IsAlive()) return;

    if (local_pawn->GetFlashDuration() > 0.0f) {
        local_pawn->SetFlashDuration(0.0f);
    }
}

} // namespace cs2::internal::features::misc

