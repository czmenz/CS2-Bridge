#include "features/visuals/view.hpp"
#include "core/profiler.hpp"
#include "hooks/hooks.hpp"
#include "math/math.hpp"
#include "sdk/sdk.hpp"
#include "ui/menu.hpp"

#include <algorithm>
#include <cmath>

namespace cs2::internal::features::visuals {

namespace {

struct ViewmodelDefaults {
    bool captured = false;
    bool overridden = false;
    int preset = 1;
    float fov = 68.0f;
    float off_x = 1.0f;
    float off_y = 1.0f;
    float off_z = -1.0f;
};

ViewmodelDefaults& vm_defaults() {
    static ViewmodelDefaults d;
    return d;
}

void apply_viewmodel_convars() {
    const auto& cfg = ui::g_cfg;
    auto& def = vm_defaults();

    if (cfg.viewmodel_changer_enabled) {
        if (!def.captured) {
            def.preset = sdk::ConVar::get_int("viewmodel_presetpos").value_or(1);
            def.fov    = sdk::ConVar::get_float("viewmodel_fov").value_or(68.0f);
            def.off_x  = sdk::ConVar::get_float("viewmodel_offset_x").value_or(1.0f);
            def.off_y  = sdk::ConVar::get_float("viewmodel_offset_y").value_or(1.0f);
            def.off_z  = sdk::ConVar::get_float("viewmodel_offset_z").value_or(-1.0f);
            def.captured = true;
        }
        // Switch presetpos to 0 (Custom) so CS2 stops snapping viewmodel offsets back to preset defaults
        sdk::ConVar::set_int("viewmodel_presetpos", 0);
        sdk::ConVar::set_float("viewmodel_fov", cfg.viewmodel_fov_value);
        sdk::ConVar::set_float("viewmodel_offset_x", cfg.viewmodel_offset_x);
        sdk::ConVar::set_float("viewmodel_offset_y", cfg.viewmodel_offset_y);
        sdk::ConVar::set_float("viewmodel_offset_z", cfg.viewmodel_offset_z);
        def.overridden = true;
    } else if (def.overridden) {
        sdk::ConVar::set_float("viewmodel_fov", def.fov);
        sdk::ConVar::set_float("viewmodel_offset_x", def.off_x);
        sdk::ConVar::set_float("viewmodel_offset_y", def.off_y);
        sdk::ConVar::set_float("viewmodel_offset_z", def.off_z);
        sdk::ConVar::set_int("viewmodel_presetpos", def.preset);
        def.overridden = false;
    }
}

float scale_fov_by_ratio(float fov_deg, float ratio) {
    constexpr float kDeg2RadHalf = 0.008726646259971648f; // pi / 360
    constexpr float kRad2DegDouble = 114.59155902616465f; // 360 / pi
    float clamped = std::clamp(fov_deg, 1.0f, 175.0f);
    float t = std::tanf(clamped * kDeg2RadHalf) * ratio;
    return std::clamp(std::atanf(t) * kRad2DegDouble, 1.0f, 175.0f);
}

} // namespace

void init_view() {
    hooks::onOverrideView([](sdk::CViewSetup* setup) {
        on_override_view(setup);
    });
    hooks::onCalcView([](sdk::CViewSetup* setup, bool post_call) {
        on_calc_view(setup, post_call);
    });
}

void on_override_view(sdk::CViewSetup* view_setup) {
    if (!view_setup) return;
    CS2_PROFILE_SCOPE("View::OverrideView");

    const auto& cfg = ui::g_cfg;
    const auto snap = sdk::EntityCache::snapshot();
    auto* local_pawn = snap.local_pawn;
    if (!local_pawn || !snap.local_alive) return;

    // 1. Camera FOV Changer (base 4:3 FOV before CalcView native aspect scaling)
    if (cfg.fov_changer_enabled && !local_pawn->IsScoped()) {
        view_setup->SetFov(cfg.fov_value);
        if (auto* cam = local_pawn->GetCameraServices()) {
            cam->SetFOV(static_cast<uint32_t>(cfg.fov_value));
        }
    }

    // 2. Viewmodel ConVars sync (unlocks XYZ offsets & Viewmodel FOV cleanly when ClampViewmodel is bypassed)
    apply_viewmodel_convars();

    // 3. Camera Transform (Height Z, Pullback, Camera Roll)
    if (cfg.camera_offset_enabled) {
        math::Vec3 org = view_setup->GetOrigin();
        math::Vec3 ang = view_setup->GetViewAngles();
        if (cfg.camera_pullback > 0.0f) {
            math::Vec3 fwd = math::angle_forward(ang);
            org = org - fwd * cfg.camera_pullback;
        }
        org.z += cfg.camera_offset_z;
        ang.z += cfg.camera_roll;
        view_setup->SetOrigin(org);
        view_setup->SetViewAngles(ang);
    }
}

void on_calc_view(sdk::CViewSetup* view_setup, bool post_call) {
    if (!view_setup) return;

    if (!post_call) {
        // Clear bit 0x02 before CalcView runs so CS2 computes clean native aspect ratio & FOV every frame,
        // and immediately restores original projection values when Aspect Ratio Changer is turned off.
        view_setup->ClearCustomAspectFlag();
        return;
    }

    const auto& cfg = ui::g_cfg;
    const auto snap = sdk::EntityCache::snapshot();
    auto* local_pawn = snap.local_pawn;
    if (!local_pawn || !snap.local_alive) return;

    float native_aspect = view_setup->GetAspectRatio();
    if (!std::isfinite(native_aspect) || native_aspect < 0.2f || native_aspect > 5.0f) {
        native_aspect = 16.0f / 9.0f;
    }

    // CalcView overwrites m_flViewmodelFov after OverrideView; re-apply here when enabled
    if (cfg.viewmodel_changer_enabled) {
        float vm_fov = cfg.viewmodel_fov_value;
        if (cfg.aspect_ratio_enabled && cfg.aspect_ratio_mode == 0 && cfg.aspect_ratio_value > 0.1f) {
            vm_fov = scale_fov_by_ratio(vm_fov, cfg.aspect_ratio_value / native_aspect);
        }
        view_setup->SetViewmodelFov(vm_fov);
    }

    // Aspect Ratio Changer:
    //  Mode 0 (Horizontal): keeps vertical scale native, stretches/compresses horizontally
    //  Mode 1 (Vertical):   keeps horizontal FOV native, stretches/compresses vertically
    if (cfg.aspect_ratio_enabled) {
        float custom_aspect = std::clamp(cfg.aspect_ratio_value, 0.2f, 5.0f);
        if (cfg.aspect_ratio_mode == 0) {
            float scale = custom_aspect / native_aspect;
            view_setup->SetFov(scale_fov_by_ratio(view_setup->GetFov(), scale));
            if (!cfg.viewmodel_changer_enabled) {
                view_setup->SetViewmodelFov(scale_fov_by_ratio(view_setup->GetViewmodelFov(), scale));
            }
        }
        view_setup->SetAspectRatio(custom_aspect);
    }
}

} // namespace cs2::internal::features::visuals
