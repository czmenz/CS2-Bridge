#include "ui/menu.hpp"
#include "hooks/hooks.hpp"
#include "sdk/sdk.hpp"

#include "imgui.h"
#include <Windows.h>
#include <cstdarg>
#include <mutex>
#include <string>
#include <vector>

namespace cs2::internal::ui {

namespace {

struct LoadLogItem {
    std::string text;
    bool ok = true;
};

struct LoadOverlayState {
    std::mutex mtx;
    float progress = 0.0f;
    std::string current_step = "Starting CS2-Bridge...";
    bool finished = false;
    bool failed = false;
    ULONGLONG finished_ms = 0;
    std::vector<LoadLogItem> logs;
};

LoadOverlayState& load_state() {
    static LoadOverlayState s;
    return s;
}

} // namespace

void set_load_progress(float progress, const char* step, bool finished, bool failed) {
    auto& s = load_state();
    std::lock_guard<std::mutex> lock(s.mtx);
    s.progress = progress;
    if (step) s.current_step = step;
    s.finished = finished;
    s.failed = failed;
    if (finished && s.finished_ms == 0) {
        s.finished_ms = GetTickCount64();
    }
}

void add_load_log(const char* text, bool ok) {
    if (!text) return;
    auto& s = load_state();
    std::lock_guard<std::mutex> lock(s.mtx);
    s.logs.push_back({text, ok});
    if (s.logs.size() > 14) {
        s.logs.erase(s.logs.begin());
    }
}

bool is_loading_overlay_visible() {
    auto& s = load_state();
    std::lock_guard<std::mutex> lock(s.mtx);
    if (!s.finished) return true;
    if (s.failed) return true;
    return (GetTickCount64() - s.finished_ms) < 1000ULL;
}

void render_loading_overlay() {
    float prog = 0.0f;
    std::string step;
    bool finished = false;
    bool failed = false;
    std::vector<LoadLogItem> logs;
    {
        auto& s = load_state();
        std::lock_guard<std::mutex> lock(s.mtx);
        prog = s.progress;
        step = s.current_step;
        finished = s.finished;
        failed = s.failed;
        logs = s.logs;
    }

    const ImVec2 disp = ImGui::GetIO().DisplaySize;
    ImGui::SetNextWindowPos(ImVec2(disp.x * 0.5f, disp.y * 0.5f), ImGuiCond_Always, ImVec2(0.5f, 0.5f));
    ImGui::SetNextWindowSize(ImVec2(480.0f, 0.0f), ImGuiCond_Always);
    constexpr ImGuiWindowFlags kLoadFlags =
        ImGuiWindowFlags_NoResize |
        ImGuiWindowFlags_NoCollapse |
        ImGuiWindowFlags_NoSavedSettings |
        ImGuiWindowFlags_NoMove;

    if (ImGui::Begin("CS2-Bridge InternalBase v0.1.0 Loader", nullptr, kLoadFlags)) {
        ImVec4 title_col = failed
            ? ImVec4(0.92f, 0.34f, 0.34f, 1.0f)
            : (finished ? ImVec4(0.24f, 0.81f, 0.56f, 1.0f) : ImVec4(0.36f, 0.55f, 1.00f, 1.0f));
        ImGui::TextColored(title_col, "%s",
                           failed ? "Initialization Failed" : (finished ? "Initialization Complete" : "Loading CS2-Bridge SDK..."));
        ImGui::Text("%s", step.c_str());
        ImGui::Dummy(ImVec2(0, 4));

        ImGui::PushStyleColor(ImGuiCol_PlotHistogram,
                              failed ? ImVec4(0.92f, 0.34f, 0.34f, 1.0f) : ImVec4(0.24f, 0.62f, 1.00f, 1.0f));
        char overlay[32]{};
        std::snprintf(overlay, sizeof(overlay), "%.0f%%", prog * 100.0f);
        ImGui::ProgressBar(prog, ImVec2(-1.0f, 22.0f), overlay);
        ImGui::PopStyleColor();

        if (!logs.empty()) {
            ImGui::Dummy(ImVec2(0, 4));
            if (ImGui::BeginChild("##LoadLogChild", ImVec2(0, 140.0f), ImGuiChildFlags_Borders)) {
                for (const auto& item : logs) {
                    ImVec4 col = item.ok ? ImVec4(0.24f, 0.81f, 0.56f, 1.0f) : ImVec4(0.92f, 0.34f, 0.34f, 1.0f);
                    ImGui::TextColored(col, item.ok ? "[OK]" : "[FAIL]");
                    ImGui::SameLine();
                    ImGui::TextUnformatted(item.text.c_str());
                }
                if (ImGui::GetScrollY() >= ImGui::GetScrollMaxY()) {
                    ImGui::SetScrollHereY(1.0f);
                }
            }
            ImGui::EndChild();
        }
        ImGui::TextDisabled("Press DELETE to unload");
    }
    ImGui::End();
}

void render_watermark() {
    if (!g_cfg.watermark_hud) return;

    const auto ht = hooks::get_telemetry();
    const float fps = ht.fps > 1.0f ? ht.fps : ImGui::GetIO().Framerate;
    const ImVec2 display = ImGui::GetIO().DisplaySize;

    ImGui::SetNextWindowPos(ImVec2(display.x - 14.0f, 14.0f), ImGuiCond_Always, ImVec2(1.0f, 0.0f));
    ImGui::SetNextWindowBgAlpha(0.78f);
    constexpr ImGuiWindowFlags kHudFlags =
        ImGuiWindowFlags_NoDecoration |
        ImGuiWindowFlags_AlwaysAutoResize |
        ImGuiWindowFlags_NoSavedSettings |
        ImGuiWindowFlags_NoFocusOnAppearing |
        ImGuiWindowFlags_NoNav |
        ImGuiWindowFlags_NoMove;

    if (ImGui::Begin("##CS2BridgeWatermark", nullptr, kHudFlags)) {
        ImGui::TextColored(ImVec4(0.36f, 0.55f, 1.00f, 1.0f), "CS2-Bridge v%s", kInternalBuildVersion);
        ImGui::SameLine();
        ImGui::Text("|  %.0f FPS  |", fps);
        ImGui::SameLine();

        const ImVec4 col_ok(0.24f, 0.81f, 0.56f, 1.0f);
        const ImVec4 col_warn(0.95f, 0.72f, 0.25f, 1.0f);
        const ImVec4 col_bad(0.92f, 0.34f, 0.34f, 1.0f);

        ImVec4 fsn_col = !ht.fsn_hooked ? col_bad : (ht.fsn_per_sec > 0 ? col_ok : col_warn);
        ImGui::TextColored(fsn_col, "FSN %s (%u/s)",
                           !ht.fsn_hooked ? "MISS" : (ht.fsn_per_sec > 0 ? "OK" : "IDLE"),
                           ht.fsn_per_sec);
        ImGui::SameLine();
        ImGui::Text("|");
        ImGui::SameLine();

        ImVec4 cm_col = !ht.create_move_hooked ? col_bad : (ht.create_move_per_sec > 0 ? col_ok : col_warn);
        ImGui::TextColored(cm_col, "CM %s (%u/s)",
                           !ht.create_move_hooked ? "MISS" : (ht.create_move_per_sec > 0 ? "OK" : "IDLE"),
                           ht.create_move_per_sec);
    }
    ImGui::End();
}

void init_style() {
    ImGuiStyle& s = ImGui::GetStyle();
    s.WindowRounding = 8.0f;
    s.ChildRounding = 6.0f;
    s.FrameRounding = 5.0f;
    s.GrabRounding = 4.0f;
    s.WindowPadding = ImVec2(16.0f, 14.0f);
    s.FramePadding = ImVec2(10.0f, 6.0f);
    s.ItemSpacing = ImVec2(10.0f, 8.0f);

    ImVec4* c = s.Colors;
    c[ImGuiCol_WindowBg]       = ImVec4(0.055f, 0.055f, 0.070f, 0.96f);
    c[ImGuiCol_ChildBg]        = ImVec4(0.045f, 0.045f, 0.058f, 1.00f);
    c[ImGuiCol_Border]         = ImVec4(0.16f, 0.16f, 0.21f, 1.00f);
    c[ImGuiCol_TitleBg]        = ImVec4(0.07f, 0.07f, 0.09f, 1.00f);
    c[ImGuiCol_TitleBgActive]  = ImVec4(0.09f, 0.09f, 0.12f, 1.00f);
    c[ImGuiCol_FrameBg]        = ImVec4(0.11f, 0.11f, 0.15f, 1.00f);
    c[ImGuiCol_FrameBgHovered] = ImVec4(0.16f, 0.16f, 0.21f, 1.00f);
    c[ImGuiCol_CheckMark]      = ImVec4(0.36f, 0.55f, 1.00f, 1.00f);
    c[ImGuiCol_Button]         = ImVec4(0.16f, 0.24f, 0.42f, 1.00f);
    c[ImGuiCol_ButtonHovered]  = ImVec4(0.24f, 0.36f, 0.62f, 1.00f);
}

void render_menu() {
    if (!g_cfg.menu_open) return;

    ImGui::SetNextWindowSize(ImVec2(680, 520), ImGuiCond_FirstUseEver);
    char title[64]{};
    std::snprintf(title, sizeof(title), "CS2-Bridge InternalBase v%s", kInternalBuildVersion);
    if (ImGui::Begin(title, &g_cfg.menu_open, ImGuiWindowFlags_NoCollapse)) {
        {
            const auto ht = hooks::get_telemetry();
            const float fps = ht.fps > 1.0f ? ht.fps : ImGui::GetIO().Framerate;
            ImGui::TextColored(ImVec4(0.75f, 0.80f, 0.90f, 1.0f),
                               "FPS: %.0f   |   FrameStageNotify: %s (%u/s, stage=%d)   |   CreateMove: %s (%u/s)",
                               fps,
                               !ht.fsn_hooked ? "MISS" : (ht.fsn_per_sec > 0 ? "OK" : "IDLE"),
                               ht.fsn_per_sec,
                               ht.last_fsn_stage,
                               !ht.create_move_hooked ? "MISS" : (ht.create_move_per_sec > 0 ? "OK" : "IDLE"),
                               ht.create_move_per_sec);
            ImGui::Separator();
        }
        if (ImGui::BeginTabBar("##MainTabs")) {
            if (ImGui::BeginTabItem("Combat")) {
                ImGui::Dummy(ImVec2(0, 4));
                if (ImGui::BeginChild("##CombatPanel", ImVec2(0, 0), ImGuiChildFlags_Borders)) {
                    ImGui::TextColored(ImVec4(0.36f, 0.55f, 1.00f, 1.0f), "Aimbot");
                    ImGui::Separator();
                    ImGui::Checkbox("Enable Aimbot", &g_cfg.aimbot_enabled);
                    ImGui::Checkbox("Team Check (Enemies Only)", &g_cfg.aimbot_team_check);
                    ImGui::Checkbox("Draw FOV Circle", &g_cfg.aimbot_draw_fov);
                    ImGui::Dummy(ImVec2(0, 4));
                    static const char* kKeyModes[] = { "Mouse5 (X2)", "Left Mouse", "Alt", "Always On" };
                    ImGui::Combo("Aim Key", &g_cfg.aimbot_key_mode, kKeyModes, IM_ARRAYSIZE(kKeyModes));
                    static const char* kBones[] = { "Head", "Chest" };
                    ImGui::Combo("Target Bone", &g_cfg.aimbot_bone, kBones, IM_ARRAYSIZE(kBones));
                    ImGui::SliderFloat("FOV (deg)", &g_cfg.aimbot_fov, 1.0f, 30.0f, "%.1f");
                    ImGui::SliderFloat("Smooth", &g_cfg.aimbot_smooth, 1.0f, 20.0f, "%.1f");
                }
                ImGui::EndChild();
                ImGui::EndTabItem();
            }

            if (ImGui::BeginTabItem("Visuals")) {
                ImGui::Dummy(ImVec2(0, 4));
                if (ImGui::BeginChild("##EspPanel", ImVec2(0, 0), ImGuiChildFlags_Borders)) {
                    ImGui::TextColored(ImVec4(0.36f, 0.55f, 1.00f, 1.0f), "Player ESP");
                    ImGui::Separator();
                    ImGui::Columns(2, "##EspCols", false);
                    ImGui::Checkbox("Enable Player ESP", &g_cfg.esp_enabled);
                    ImGui::Checkbox("Team Check (Enemies Only)", &g_cfg.esp_team_check);
                    ImGui::Checkbox("2D Bounding Box", &g_cfg.esp_box);
                    ImGui::Checkbox("Health Bar", &g_cfg.esp_health_bar);
                    ImGui::NextColumn();
                    ImGui::Checkbox("Player Name", &g_cfg.esp_name);
                    ImGui::Checkbox("Distance (m)", &g_cfg.esp_distance);
                    ImGui::Checkbox("Armor Value", &g_cfg.esp_armor);
                    ImGui::Checkbox("Snaplines", &g_cfg.esp_snaplines);
                    ImGui::Columns(1);
                }
                ImGui::EndChild();
                ImGui::EndTabItem();
            }

            if (ImGui::BeginTabItem("Camera & View")) {
                ImGui::Dummy(ImVec2(0, 4));
                ImGui::Columns(2, "##ViewCols", false);

                if (ImGui::BeginChild("##ViewOverride", ImVec2(0, 0), ImGuiChildFlags_Borders)) {
                    ImGui::TextColored(ImVec4(0.36f, 0.55f, 1.00f, 1.0f), "OverrideView");
                    ImGui::Separator();
                    ImGui::Checkbox("FOV Changer", &g_cfg.fov_changer_enabled);
                    ImGui::SliderFloat("Camera FOV", &g_cfg.fov_value, 60.0f, 130.0f, "%.0f");
                    ImGui::Dummy(ImVec2(0, 4));
                    ImGui::Checkbox("Aspect Ratio Changer", &g_cfg.aspect_ratio_enabled);
                    static const char* kAspectModes[] = { "Horizontal", "Vertical" };
                    ImGui::Combo("Aspect Type", &g_cfg.aspect_ratio_mode, kAspectModes, IM_ARRAYSIZE(kAspectModes));
                    ImGui::SliderFloat("Aspect Ratio", &g_cfg.aspect_ratio_value, 0.50f, 3.00f, "%.2f");
                    ImGui::Dummy(ImVec2(0, 4));
                    ImGui::Checkbox("Camera Transform", &g_cfg.camera_offset_enabled);
                    ImGui::SliderFloat("Pullback Dist", &g_cfg.camera_pullback, 0.0f, 160.0f, "%.0f");
                    ImGui::SliderFloat("Height Offset Z", &g_cfg.camera_offset_z, -20.0f, 40.0f, "%.1f");
                    ImGui::SliderFloat("Camera Roll", &g_cfg.camera_roll, -30.0f, 30.0f, "%.1f");
                }
                ImGui::EndChild();

                ImGui::NextColumn();

                if (ImGui::BeginChild("##ViewmodelPanel", ImVec2(0, 0), ImGuiChildFlags_Borders)) {
                    ImGui::TextColored(ImVec4(0.36f, 0.55f, 1.00f, 1.0f), "Viewmodel Changer");
                    ImGui::Separator();
                    ImGui::Checkbox("Enable Viewmodel", &g_cfg.viewmodel_changer_enabled);
                    ImGui::SliderFloat("Viewmodel FOV", &g_cfg.viewmodel_fov_value, 30.0f, 130.0f, "%.0f");
                    ImGui::SliderFloat("Offset X", &g_cfg.viewmodel_offset_x, -15.0f, 15.0f, "%.2f");
                    ImGui::SliderFloat("Offset Y", &g_cfg.viewmodel_offset_y, -15.0f, 15.0f, "%.2f");
                    ImGui::SliderFloat("Offset Z", &g_cfg.viewmodel_offset_z, -15.0f, 15.0f, "%.2f");
                }
                ImGui::EndChild();

                ImGui::Columns(1);
                ImGui::EndTabItem();
            }

            if (ImGui::BeginTabItem("Misc")) {
                ImGui::Dummy(ImVec2(0, 4));
                if (ImGui::BeginChild("##MiscPanel", ImVec2(0, 0), ImGuiChildFlags_Borders)) {
                    ImGui::TextColored(ImVec4(0.36f, 0.55f, 1.00f, 1.0f), "Movement & Utility");
                    ImGui::Separator();
                    ImGui::Checkbox("Bunnyhop (Hold Space)", &g_cfg.bhop_enabled);
                    ImGui::Checkbox("No Flash", &g_cfg.no_flash_enabled);
                    ImGui::Checkbox("Show FPS & Tick HUD", &g_cfg.watermark_hud);
                }
                ImGui::EndChild();
                ImGui::EndTabItem();
            }

            if (ImGui::BeginTabItem("SDK & Status")) {
                ImGui::Dummy(ImVec2(0, 4));
                auto status_line = [](const char* label, bool ok, const char* fmt, ...) {
                    ImVec4 col = ok ? ImVec4(0.24f, 0.81f, 0.56f, 1.0f) : ImVec4(0.92f, 0.34f, 0.34f, 1.0f);
                    ImGui::TextColored(col, ok ? "[OK]  " : "[MISS]");
                    ImGui::SameLine();
                    ImGui::Text("%-16s", label);
                    ImGui::SameLine();
                    va_list args;
                    va_start(args, fmt);
                    ImGui::TextV(fmt, args);
                    va_end(args);
                };

                const auto ht = hooks::get_telemetry();
                const float fps = ht.fps > 1.0f ? ht.fps : ImGui::GetIO().Framerate;
                status_line("Render FPS", fps > 1.0f,
                            "%.0f FPS  |  CalcView=%u/s  OverrideView=%u/s",
                            fps, ht.calc_view_per_sec, ht.override_view_per_sec);
                status_line("FrameStage", ht.fsn_hooked && ht.fsn_per_sec > 0,
                            "%u ticks/s  |  last stage=%d  |  total=%llu%s",
                            ht.fsn_per_sec, ht.last_fsn_stage,
                            static_cast<unsigned long long>(ht.fsn_total),
                            ht.fsn_hooked ? "" : " (not hooked)");
                status_line("CreateMove", ht.create_move_hooked && ht.create_move_per_sec > 0,
                            "%u ticks/s  |  total=%llu%s",
                            ht.create_move_per_sec,
                            static_cast<unsigned long long>(ht.create_move_total),
                            ht.create_move_hooked ? (ht.create_move_per_sec == 0 ? " (waiting in-match)" : "") : " (not hooked)");
                ImGui::Separator();

                status_line("Interfaces", sdk::Interfaces::source2_client != nullptr && sdk::Interfaces::schema_system != nullptr,
                            "CSGOInput=0x%p", sdk::Interfaces::csgo_input);
                status_line("SchemaSystem", sdk::SchemaManager::class_count() > 0,
                            "%zu scopes  |  %zu classes  |  %zu fields%s%s",
                            sdk::SchemaManager::scope_count(),
                            sdk::SchemaManager::class_count(),
                            sdk::SchemaManager::field_count(),
                            sdk::SchemaManager::last_error().empty() ? "" : "  ERR: ",
                            sdk::SchemaManager::last_error().c_str());
                status_line("ConVars", sdk::ConVar::count() > 0, "%zu live", sdk::ConVar::count());
                status_line("KeyButtons", sdk::Input::ButtonCount() > 0, "%zu discovered", sdk::Input::ButtonCount());
                status_line("Patterns", sdk::Patterns::FrameStageNotify != 0,
                            "OverrideView=0x%p  CalcView=0x%p  ClampVM=0x%p",
                            reinterpret_cast<void*>(sdk::Patterns::OverrideView),
                            reinterpret_cast<void*>(sdk::Patterns::CalcView),
                            reinterpret_cast<void*>(sdk::Patterns::ClampViewmodel));
                status_line("CViewSetup", sdk::Offsets::CViewSetup::m_flFov != 0,
                            "fov=0x%llX  vmFov=0x%llX  aspect=0x%llX (flag=0x%llX)  org=0x%llX",
                            static_cast<unsigned long long>(sdk::Offsets::CViewSetup::m_flFov),
                            static_cast<unsigned long long>(sdk::Offsets::CViewSetup::m_flViewmodelFov),
                            static_cast<unsigned long long>(sdk::Offsets::CViewSetup::m_flAspectRatio),
                            static_cast<unsigned long long>(sdk::Offsets::CViewSetup::m_nAspectFlags),
                            static_cast<unsigned long long>(sdk::Offsets::CViewSetup::m_vecOrigin));
                status_line("Offsets", sdk::Offsets::client_dll::dwEntityList != 0,
                            "ViewMatrix=0x%p  ViewAngles=0x%p",
                            reinterpret_cast<void*>(sdk::Offsets::client_dll::dwViewMatrix),
                            reinterpret_cast<void*>(sdk::Offsets::client_dll::dwViewAngles));

                ImGui::Separator();

                if (auto* ctrl = sdk::CGameEntitySystem::GetLocalPlayerController()) {
                    ImGui::Text("LocalController : 0x%p  (%s)", ctrl, ctrl->GetPlayerName().c_str());
                    ImGui::Text("Pawn Handle     : 0x%X", ctrl->GetCSPlayerPawnHandle());
                } else {
                    ImGui::TextDisabled("LocalController : <none>");
                }

                if (auto* pawn = sdk::CGameEntitySystem::GetLocalPlayerPawn()) {
                    auto org = pawn->GetOrigin();
                    ImGui::Text("LocalPawn       : 0x%p", pawn);
                    ImGui::Text("Health / Armor  : %d / %d  (Team %u, Alive=%s)",
                                pawn->GetHealth(), pawn->GetArmorValue(), pawn->GetTeamNum(),
                                pawn->IsAlive() ? "YES" : "NO");
                    ImGui::Text("Origin          : (%.1f, %.1f, %.1f)", org.x, org.y, org.z);
                } else {
                    ImGui::TextDisabled("LocalPawn       : <in menu / dead>");
                }

                ImGui::Separator();
                ImGui::Text("Core DLL Base Addresses:");
                if (ImGui::BeginChild("##DllBaseList", ImVec2(0, -24.0f), ImGuiChildFlags_Borders)) {
                    for (const auto& m : sdk::ModuleScanner::modules()) {
                        if (!m.loaded) continue;
                        ImGui::Text("%-22s  0x%p  (size=0x%zX)",
                                    m.name.c_str(), reinterpret_cast<void*>(m.base), m.size);
                    }
                }
                ImGui::EndChild();
                ImGui::TextDisabled("INSERT = Toggle Menu & Mouse Unlock   |   DELETE = Unload DLL");
                ImGui::EndTabItem();
            }

            if (ImGui::BeginTabItem("Modules & Patterns")) {
                ImGui::Dummy(ImVec2(0, 4));
                ImGui::Text("Loaded CS2 Modules: %zu / %zu   |   Patterns: %zu",
                            sdk::ModuleScanner::loaded_count(),
                            sdk::ModuleScanner::modules().size(),
                            sdk::ModuleScanner::patterns().size());
                ImGui::Dummy(ImVec2(0, 4));
                if (ImGui::BeginChild("##ModPatScroll", ImVec2(0, -4.0f), ImGuiChildFlags_Borders)) {
                    for (const auto& p : sdk::ModuleScanner::patterns()) {
                        if (p.found) {
                            ImGui::TextColored(ImVec4(0.24f, 0.81f, 0.56f, 1.0f), "[OK]   %-22s %s+0x%X  (%s)",
                                               p.name.c_str(), p.module.c_str(), p.rva, p.source.c_str());
                        } else {
                            ImGui::TextColored(ImVec4(0.92f, 0.34f, 0.34f, 1.0f), "[MISS] %-22s %s  (%s)",
                                               p.name.c_str(), p.module.c_str(),
                                               p.error_reason.empty() ? "unresolved" : p.error_reason.c_str());
                        }
                    }
                    ImGui::Separator();
                    for (const auto& m : sdk::ModuleScanner::modules()) {
                        ImGui::Text("%-24s  (%zu interfaces)", m.name.c_str(), m.interfaces.size());
                    }
                }
                ImGui::EndChild();
                ImGui::EndTabItem();
            }

            ImGui::EndTabBar();
        }
    }
    ImGui::End();
}

} // namespace cs2::internal::ui
