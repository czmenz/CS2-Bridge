#pragma once

#include <cstdint>
#include <functional>

namespace cs2::internal::sdk {
class CViewSetup;
class CUserCmd;
}

namespace cs2::internal::hooks {

struct HookTelemetry {
    float fps = 0.0f;
    uint32_t fsn_per_sec = 0;
    uint32_t create_move_per_sec = 0;
    uint32_t calc_view_per_sec = 0;
    uint32_t override_view_per_sec = 0;
    uint64_t fsn_total = 0;
    uint64_t create_move_total = 0;
    int last_fsn_stage = -1;
    bool fsn_hooked = false;
    bool create_move_hooked = false;
    bool calc_view_hooked = false;
    bool override_view_hooked = false;
    bool fire_event_hooked = false;
};

using PresentCallback = std::function<void()>;
using CreateMoveCallback = std::function<void()>;
using FrameStageCallback = std::function<void(int stage)>;
using OverrideViewCallback = std::function<void(sdk::CViewSetup* setup)>;
using CalcViewCallback = std::function<void(sdk::CViewSetup* setup, bool post_call)>;

void onPresent(PresentCallback cb);
void onCreateMove(CreateMoveCallback cb, bool post_call = false);
void onFrameStageNotify(FrameStageCallback cb);
void onOverrideView(OverrideViewCallback cb);
void onCalcView(CalcViewCallback cb);

HookTelemetry get_telemetry();
sdk::CUserCmd* current_user_cmd();

bool init_present();
bool init_engine_hooks();
void set_sdk_ready(bool ready);
bool init();
void shutdown();

} // namespace cs2::internal::hooks
