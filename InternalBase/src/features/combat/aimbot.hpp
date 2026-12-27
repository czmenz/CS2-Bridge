#pragma once

#include <cstdint>

namespace cs2::internal::features::combat {

struct AimbotDebugInfo {
    const char* status = "Disabled";
    float min_fov_seen = 999.0f;
    uint32_t active_targets = 0;
    bool cmd_ok = false;
    bool view_angles_ok = false;
};

void init();
void run_aimbot();
void render_fov();
AimbotDebugInfo get_aimbot_debug();

} // namespace cs2::internal::features::combat

