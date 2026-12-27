#pragma once

#include "app/bridge_state.hpp"
#include "app/testing_runner.hpp"
#include "imgui.h"

#include <cstdint>
#include <string>
#include <unordered_map>
#include <vector>

namespace cs2::ui {

enum class PageId : int {
    Overview = 0,
    Modules = 1,
    Client = 2,
    InputSystem = 3,
    Matchmaking = 4,
    SoundSystem = 5,
    Engine2 = 6,
    SchemaSystem = 7,
    NetworkSystem = 8,
    ResourceSystem = 9,
    VPhysics2 = 10,
    Tier0 = 11,
    Panorama = 12,
    RenderSystemDX11 = 13,
    MaterialSystem2 = 14,
    SceneSystem = 15,
    WorldRenderer = 16,
    AnimationSystem = 17,
    Particles = 18,
    Localize = 19,
    Telemetry = 20,
    Schema = 21,
    VTables = 22,
    ConVars = 23,
    Signatures = 24,
    Testing = 25,
    Logs = 26,
};

struct FontPalette {
    ImFont* ui = nullptr;
    ImFont* ui_semibold = nullptr;
    ImFont* ui_bold = nullptr;
    ImFont* mono = nullptr;
    ImFont* russo = nullptr;
};

struct ThemeColors {
    static inline const ImVec4 Canvas       = ImVec4(0.0314f, 0.0314f, 0.0392f, 1.0f);  // #08080a
    static inline const ImVec4 Sidebar      = ImVec4(0.0471f, 0.0471f, 0.0588f, 1.0f);  // #0c0c0f
    static inline const ImVec4 Card         = ImVec4(0.0549f, 0.0549f, 0.0667f, 1.0f);  // #0e0e11
    static inline const ImVec4 CardElevated = ImVec4(0.0824f, 0.0824f, 0.1020f, 1.0f);  // #15151a
    static inline const ImVec4 Fill         = ImVec4(0.1020f, 0.1020f, 0.1255f, 1.0f);  // #1a1a20
    static inline const ImVec4 FillHover    = ImVec4(0.1294f, 0.1294f, 0.1569f, 1.0f);  // #212128
    static inline const ImVec4 Border       = ImVec4(0.1216f, 0.1216f, 0.1490f, 1.0f);  // #1f1f26
    static inline const ImVec4 BorderHover  = ImVec4(0.1882f, 0.1882f, 0.2275f, 1.0f);  // #30303a
    static inline const ImVec4 TextPrimary  = ImVec4(0.9255f, 0.9255f, 0.9451f, 1.0f);  // #ececf1
    static inline const ImVec4 TextSecondary= ImVec4(0.5529f, 0.5529f, 0.5961f, 1.0f);  // #8d8d98
    static inline const ImVec4 TextTertiary = ImVec4(0.3529f, 0.3529f, 0.3922f, 1.0f);  // #5a5a64
    static inline const ImVec4 Blue         = ImVec4(0.3569f, 0.5529f, 1.0000f, 1.0f);  // #5b8dff
    static inline const ImVec4 Green        = ImVec4(0.2353f, 0.8118f, 0.5569f, 1.0f);  // #3ccf8e
    static inline const ImVec4 Amber        = ImVec4(1.0000f, 0.7020f, 0.2510f, 1.0f);  // #ffb340
    static inline const ImVec4 Red          = ImVec4(0.9216f, 0.3412f, 0.3412f, 1.0f);  // #eb5757
};

struct DashboardUiState {
    PageId active_page = PageId::Overview;
    PageId prev_page = PageId::Overview;
    float page_fade = 1.0f;

    float splash_elapsed = 0.0f;
    bool splash_done = false;
    bool should_exit = false;

    // Collapsible sidebar groups
    bool grp_core_open = true;
    bool grp_modules_open = false;
    bool grp_inspector_open = true;

    // Sub-tabs & filters
    int modules_tab = 0;      // 0 = Core CS2 DLLs, 1 = All Modules
    int client_tab = 0;       // 0 = Globals, 1 = Buttons, 2 = Interfaces, 3 = Key Schema
    int input_tab = 0;        // 0 = Globals & Telemetry, 1 = CreateInterface
    int mm_tab = 0;           // 0 = Globals & Telemetry, 1 = CreateInterface
    int sound_tab = 0;        // 0 = Globals & Telemetry, 1 = CreateInterface
    int engine2_tab = 0;      // 0 = Globals & Telemetry, 1 = CreateInterface
    int schemasys_tab = 0;
    int netsys_tab = 0;
    int ressys_tab = 0;
    int vphys_tab = 0;
    int tier0_tab = 0;
    int panorama_tab = 0;
    int rendersys_tab = 0;
    int matsys_tab = 0;
    int scenesys_tab = 0;
    int worldren_tab = 0;
    int animsys_tab = 0;
    int particles_tab = 0;
    int localize_tab = 0;
    int vtable_selected = 0;
    int vtable_view_tab = 0;  // 0 = Classified Only, 1 = All Slots
    int test_filter_tab = 0;  // 0 = All, 1 = Passed, 2 = Failed, 3 = In-Match
    int sig_tab = 0;          // 0 = All, 1 = Hooks, 2 = Global XREFs
    int telemetry_filter = 0; // Dropdown filter: 0 = All, 1 = Player & Camera, 2 = World & Match

    char module_filter[128]{};
    char client_filter[128]{};
    char class_filter[128]{};
    char field_filter[128]{};
    char vtable_filter[128]{};
    char tier0_cvar_filter[128]{};
    char sig_filter[128]{};
    char test_search[128]{};
    cs2::app::TestSuiteReport test_report;
    char log_filter[128]{};
    bool log_autoscroll = true;

    // Schema Explorer cache
    std::string selected_class = "C_BaseEntity";
    std::vector<cs2::schema::SchemaField> selected_class_fields;
    std::string loaded_class_name;

    // Animation & Toast state
    std::unordered_map<ImGuiID, float> anim_map;
    std::string toast_text;
    float toast_timer = 0.0f;

    void switch_page(PageId next);
    void push_toast(const std::string& msg);
    float anim(ImGuiID id, float target, float speed = 11.0f);
};

FontPalette& fonts();
void init_theme_and_fonts();
void apply_palette();
bool icontains(const std::string& haystack, const char* needle);
float ease_out_cubic(float t);
float ease_in_out_cubic(float t);
ImVec4 with_alpha(const ImVec4& col, float a);

} // namespace cs2::ui
