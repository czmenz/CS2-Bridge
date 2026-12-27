#pragma once

namespace cs2::internal::ui {

inline constexpr const char* kInternalBuildVersion = "0.2.0";

struct MenuConfig {
    bool menu_open = true;

    // Combat (Aimbot)
    bool aimbot_enabled = false;
    bool aimbot_team_check = true;
    bool aimbot_draw_fov = true;
    bool aimbot_rcs = false;
    bool aimbot_silent = false;
    int aimbot_key_mode = 0; // 0 = Mouse5, 1 = LMB, 2 = Alt, 3 = Always
    int aimbot_bone = 0;     // 0 = Head, 1 = Neck, 2 = Chest, 3 = Stomach, 4 = Pelvis, 5 = Best Damage
    float aimbot_min_damage = 0.0f; // Minimum expected HP damage for Best Damage mode (0 = Auto max)
    float aimbot_fov = 5.0f;
    float aimbot_smooth = 4.0f;

    // Visuals (ESP)
    bool esp_enabled = true;
    bool esp_team_check = true;
    bool esp_box = true;
    bool esp_health_bar = true;
    bool esp_name = true;
    bool esp_distance = true;
    bool esp_armor = true;
    bool esp_snaplines = false;

    // Camera & View (OverrideView + CalcView + Viewmodel)
    bool fov_changer_enabled = false;
    float fov_value = 105.0f;
    bool aspect_ratio_enabled = false;
    int aspect_ratio_mode = 0; // 0 = Horizontal, 1 = Vertical
    float aspect_ratio_value = 1.77f;
    bool viewmodel_changer_enabled = false;
    float viewmodel_fov_value = 78.0f;
    float viewmodel_offset_x = 1.5f;
    float viewmodel_offset_y = 1.5f;
    float viewmodel_offset_z = -1.5f;
    bool camera_offset_enabled = false;
    float camera_pullback = 0.0f;
    float camera_offset_z = 0.0f;
    float camera_roll = 0.0f;

    // Misc
    bool bhop_enabled = false;
    bool no_flash_enabled = false;
    bool watermark_hud = true;
};

inline MenuConfig g_cfg{};

void init_style();
void set_load_progress(float progress, const char* step, bool finished = false, bool failed = false);
void add_load_log(const char* text, bool ok = true);
bool is_loading_overlay_visible();
void render_loading_overlay();
void render_watermark();
void render_menu();

} // namespace cs2::internal::ui
