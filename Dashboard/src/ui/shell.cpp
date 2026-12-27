#include "ui/shell.hpp"
#include "ui/icons_fa.hpp"
#include "ui/pages/pages.hpp"
#include "ui/splash.hpp"
#include "ui/widgets.hpp"

#include <algorithm>
#include <cstdio>

namespace cs2::ui {

namespace {

constexpr const char* kDashboardBuildVersion = "0.3.0";

void render_sidebar(
    const cs2::app::BridgeSnapshot& snap,
    DashboardUiState& state,
    float avail_h) {
    ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(14.0f, 14.0f));
    ImGui::PushStyleVar(ImGuiStyleVar_ChildRounding, 8.0f);
    ImGui::PushStyleColor(ImGuiCol_ChildBg, ThemeColors::Sidebar);
    ImGui::PushStyleColor(ImGuiCol_Border, ThemeColors::Border);

    ImGui::BeginChild("##Sidebar", ImVec2(252.0f, avail_h), ImGuiChildFlags_Borders,
                      ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollWithMouse);

    // Clean, uniform two-row session status card (Status + CS2 Build)
    ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(12.0f, 10.0f));
    ImGui::PushStyleVar(ImGuiStyleVar_ChildRounding, 8.0f);
    ImGui::PushStyleColor(ImGuiCol_ChildBg, ThemeColors::CardElevated);
    ImGui::PushStyleColor(ImGuiCol_Border, ThemeColors::Border);
    ImGui::BeginChild("##SessionCard", ImVec2(0.0f, 0.0f),
                      ImGuiChildFlags_Borders | ImGuiChildFlags_AutoResizeY,
                      ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollWithMouse);

    bool in_game = snap.attached && snap.telemetry.pawn_found &&
                   (snap.telemetry.gv_max_clients > 1 ||
                    snap.telemetry.team == 2 ||
                    snap.telemetry.team == 3 ||
                    snap.telemetry.life_state == 0);
    const char* state_label = !snap.attached ? "Offline"
                            : in_game        ? "In Game"
                                             : "In Lobby";
    ImVec4 state_col = !snap.attached ? ThemeColors::Red
                     : in_game        ? ThemeColors::Green
                                      : ThemeColors::Amber;

    ImGui::TextColored(ThemeColors::TextSecondary, "Status");
    if (fonts().mono) ImGui::PushFont(fonts().mono);
    ImVec2 ssz = ImGui::CalcTextSize(state_label);
    ImGui::SameLine(std::max(80.0f, ImGui::GetWindowContentRegionMax().x - ssz.x));
    ImGui::TextColored(state_col, "%s", state_label);
    if (fonts().mono) ImGui::PopFont();

    ImGui::TextColored(ThemeColors::TextSecondary, "CS2 Build");
    const char* build_str = (!snap.attached || snap.cs2_build.empty()) ? "-" : snap.cs2_build.c_str();
    if (fonts().mono) ImGui::PushFont(fonts().mono);
    ImVec2 bsz = ImGui::CalcTextSize(build_str);
    ImGui::SameLine(std::max(80.0f, ImGui::GetWindowContentRegionMax().x - bsz.x));
    ImGui::TextColored(snap.attached ? ThemeColors::TextPrimary : ThemeColors::TextTertiary, "%s", build_str);
    if (fonts().mono) ImGui::PopFont();

    ImGui::EndChild();
    ImGui::PopStyleColor(2);
    ImGui::PopStyleVar(2);

    ImGui::Dummy(ImVec2(0, 4));

    // Collapsible navigation groups with invisible mouse-wheel scrolling
    float footer_h = 38.0f;
    ImGui::PushStyleVar(ImGuiStyleVar_ScrollbarSize, 0.0f);
    ImGui::BeginChild("##NavScroll", ImVec2(0, -footer_h), ImGuiChildFlags_None);

    auto group_height = [](int items) -> float {
        return static_cast<float>(items) * 34.0f + static_cast<float>(std::max(0, items - 1)) * 8.0f;
    };

    auto begin_clipped_group = [&](float progress, int item_count, ImVec2& out_start, float& out_h) -> bool {
        if (progress <= 0.02f) return false;
        out_start = ImGui::GetCursorScreenPos();
        out_h = group_height(item_count) * progress;
        float avail_w = ImGui::GetContentRegionAvail().x;
        ImGui::PushClipRect(out_start, ImVec2(out_start.x + avail_w, out_start.y + out_h), true);
        ImGui::PushStyleVar(ImGuiStyleVar_Alpha, progress * ImGui::GetStyle().Alpha);
        return true;
    };

    auto end_clipped_group = [&](const ImVec2& start_pos, float cur_h) {
        ImGui::PopStyleVar();
        ImGui::PopClipRect();
        ImGui::SetCursorScreenPos(start_pos);
        ImGui::Dummy(ImVec2(1.0f, cur_h));
    };

    ImVec2 grp_start{};
    float grp_h = 0.0f;

    float p_core = widgets::animated_collapsible_group_progress(state, "grp_core", "OVERVIEW", &state.grp_core_open);
    if (begin_clipped_group(p_core, 2, grp_start, grp_h)) {
        if (widgets::sidebar_nav_item(state, "nav_ov", ICON_FA_HOUSE, "Overview",
                                      state.active_page == PageId::Overview)) {
            state.switch_page(PageId::Overview);
        }
        char mod_badge[16]{};
        std::snprintf(mod_badge, sizeof(mod_badge), "%zu", snap.all_modules.size());
        if (widgets::sidebar_nav_item(state, "nav_mods", ICON_FA_CUBES, "Process & DLLs",
                                      state.active_page == PageId::Modules, mod_badge)) {
            state.switch_page(PageId::Modules);
        }
        end_clipped_group(grp_start, grp_h);
    }

    ImGui::Dummy(ImVec2(0, 2));
    float p_mods = widgets::animated_collapsible_group_progress(state, "grp_mods", "MODULES", &state.grp_modules_open);
    if (begin_clipped_group(p_mods, 18, grp_start, grp_h)) {
        size_t cl_found = 0;
        for (const auto& g : snap.client.globals) {
            if (g.found) ++cl_found;
        }
        char cl_badge[24]{};
        std::snprintf(cl_badge, sizeof(cl_badge), "%zu/%zu", cl_found, snap.client.globals.size());
        if (widgets::sidebar_nav_item(state, "nav_client", ICON_FA_CROSSHAIRS, "client.dll",
                                      state.active_page == PageId::Client, cl_badge)) {
            state.switch_page(PageId::Client);
        }

        size_t in_found = 0;
        for (const auto& g : snap.inputsystem.globals) {
            if (g.found) ++in_found;
        }
        char in_badge[24]{};
        std::snprintf(in_badge, sizeof(in_badge), "%zu/%zu", in_found, snap.inputsystem.globals.size());
        if (widgets::sidebar_nav_item(state, "nav_input", ICON_FA_KEYBOARD, "inputsystem.dll",
                                      state.active_page == PageId::InputSystem, in_badge)) {
            state.switch_page(PageId::InputSystem);
        }

        size_t mm_found = 0;
        for (const auto& g : snap.matchmaking.globals) {
            if (g.found) ++mm_found;
        }
        char mm_badge[24]{};
        std::snprintf(mm_badge, sizeof(mm_badge), "%zu/%zu", mm_found, snap.matchmaking.globals.size());
        if (widgets::sidebar_nav_item(state, "nav_mm", ICON_FA_PLUG, "matchmaking.dll",
                                      state.active_page == PageId::Matchmaking, mm_badge)) {
            state.switch_page(PageId::Matchmaking);
        }

        size_t snd_found = 0;
        for (const auto& g : snap.soundsystem.globals) {
            if (g.found) ++snd_found;
        }
        char snd_badge[24]{};
        std::snprintf(snd_badge, sizeof(snd_badge), "%zu/%zu", snd_found, snap.soundsystem.globals.size());
        if (widgets::sidebar_nav_item(state, "nav_sound", ICON_FA_SLIDERS, "soundsystem.dll",
                                      state.active_page == PageId::SoundSystem, snd_badge)) {
            state.switch_page(PageId::SoundSystem);
        }

        size_t e2_found = 0;
        for (const auto& g : snap.engine2.globals) {
            if (g.found) ++e2_found;
        }
        char e2_badge[24]{};
        std::snprintf(e2_badge, sizeof(e2_badge), "%zu/%zu", e2_found, snap.engine2.globals.size());
        if (widgets::sidebar_nav_item(state, "nav_engine2", ICON_FA_CUBE, "engine2.dll",
                                      state.active_page == PageId::Engine2, e2_badge)) {
            state.switch_page(PageId::Engine2);
        }

        auto mod_nav = [&](const char* id, const char* label, PageId pid, const auto& res) {
            size_t f = 0;
            for (const auto& g : res.globals) {
                if (g.found) ++f;
            }
            char b[24]{};
            std::snprintf(b, sizeof(b), "%zu/%zu", f, res.globals.size());
            if (widgets::sidebar_nav_item(state, id, ICON_FA_CUBE, label, state.active_page == pid, b)) {
                state.switch_page(pid);
            }
        };
        mod_nav("nav_schemasys", "schemasystem.dll", PageId::SchemaSystem, snap.schemasystem);
        mod_nav("nav_netsys", "networksystem.dll", PageId::NetworkSystem, snap.networksystem);
        mod_nav("nav_ressys", "resourcesystem.dll", PageId::ResourceSystem, snap.resourcesystem);
        mod_nav("nav_vphys", "vphysics2.dll", PageId::VPhysics2, snap.vphysics2);
        mod_nav("nav_tier0", "tier0.dll", PageId::Tier0, snap.tier0);
        mod_nav("nav_pan", "panorama.dll", PageId::Panorama, snap.panorama);
        mod_nav("nav_rdx11", "rendersystemdx11.dll", PageId::RenderSystemDX11, snap.rendersystemdx11);
        mod_nav("nav_mat2", "materialsystem2.dll", PageId::MaterialSystem2, snap.materialsystem2);
        mod_nav("nav_scene", "scenesystem.dll", PageId::SceneSystem, snap.scenesystem);
        mod_nav("nav_wr", "worldrenderer.dll", PageId::WorldRenderer, snap.worldrenderer);
        mod_nav("nav_anim", "animationsystem.dll", PageId::AnimationSystem, snap.animationsystem);
        mod_nav("nav_part", "particles.dll", PageId::Particles, snap.particles);
        mod_nav("nav_loc", "localize.dll", PageId::Localize, snap.localize);
        end_clipped_group(grp_start, grp_h);
    }

    ImGui::Dummy(ImVec2(0, 2));
    float p_insp = widgets::animated_collapsible_group_progress(state, "grp_insp", "RUNTIME TOOLS", &state.grp_inspector_open);
    if (begin_clipped_group(p_insp, 7, grp_start, grp_h)) {
        if (widgets::sidebar_nav_item(state, "nav_tel", ICON_FA_HEART_PULSE, "Live Telemetry",
                                      state.active_page == PageId::Telemetry)) {
            state.switch_page(PageId::Telemetry);
        }
        char sc_badge[24]{};
        std::snprintf(sc_badge, sizeof(sc_badge), "%zu", snap.schema_class_names.size());
        if (widgets::sidebar_nav_item(state, "nav_schema", ICON_FA_SITEMAP, "Schema Explorer",
                                      state.active_page == PageId::Schema,
                                      snap.schema_ready ? sc_badge : nullptr)) {
            state.switch_page(PageId::Schema);
        }
        char vt_badge[24]{};
        std::snprintf(vt_badge, sizeof(vt_badge), "%zu", snap.vtables.size());
        if (widgets::sidebar_nav_item(state, "nav_vtables", ICON_FA_LAYER_GROUP, "VTable Explorer",
                                      state.active_page == PageId::VTables,
                                      !snap.vtables.empty() ? vt_badge : nullptr)) {
            state.switch_page(PageId::VTables);
        }
        char cv_badge[24]{};
        std::snprintf(cv_badge, sizeof(cv_badge), "%zu", snap.tier0.convars.size());
        if (widgets::sidebar_nav_item(state, "nav_convars", ICON_FA_SLIDERS, "ConVar Explorer",
                                      state.active_page == PageId::ConVars,
                                      !snap.tier0.convars.empty() ? cv_badge : nullptr)) {
            state.switch_page(PageId::ConVars);
        }
        char sig_badge[24]{};
        std::snprintf(sig_badge, sizeof(sig_badge), "%zu", snap.signatures.size());
        if (widgets::sidebar_nav_item(state, "nav_sigs", ICON_FA_CODE, "Signatures",
                                      state.active_page == PageId::Signatures,
                                      !snap.signatures.empty() ? sig_badge : nullptr)) {
            state.switch_page(PageId::Signatures);
        }
        char tst_badge[24]{};
        if (state.test_report.has_run) {
            std::snprintf(tst_badge, sizeof(tst_badge), "%d/%d",
                          state.test_report.passed,
                          state.test_report.passed + state.test_report.failed);
        }
        if (widgets::sidebar_nav_item(state, "nav_testing", ICON_FA_SHIELD_HALVED, "Live Testing",
                                      state.active_page == PageId::Testing,
                                      state.test_report.has_run ? tst_badge : nullptr)) {
            state.switch_page(PageId::Testing);
        }
        char lg_badge[24]{};
        std::snprintf(lg_badge, sizeof(lg_badge), "%zu", snap.logs.size());
        if (widgets::sidebar_nav_item(state, "nav_logs", ICON_FA_TERMINAL, "Discovery Logs",
                                      state.active_page == PageId::Logs, lg_badge)) {
            state.switch_page(PageId::Logs);
        }
        end_clipped_group(grp_start, grp_h);
    }

    ImGui::EndChild();
    ImGui::PopStyleVar();

    // Bottom build version & build date footer
    ImGui::Separator();
    ImGui::Dummy(ImVec2(0, 2));
    if (fonts().mono) ImGui::PushFont(fonts().mono);
    ImGui::TextColored(ThemeColors::TextSecondary, "v%s", kDashboardBuildVersion);
    const char* build_date = __DATE__;
    ImVec2 dsz = ImGui::CalcTextSize(build_date);
    ImGui::SameLine(std::max(70.0f, ImGui::GetWindowContentRegionMax().x - dsz.x));
    ImGui::TextColored(ThemeColors::TextTertiary, "%s", build_date);
    if (fonts().mono) ImGui::PopFont();

    ImGui::EndChild();
    ImGui::PopStyleColor(2);
    ImGui::PopStyleVar(2);
}

void render_active_page(
    cs2::app::BridgeApp& app,
    const cs2::app::BridgeSnapshot& snap,
    DashboardUiState& state,
    float avail_w,
    float avail_h) {
    float dt = std::clamp(ImGui::GetIO().DeltaTime, 0.001f, 0.05f);
    state.page_fade = std::min(1.0f, state.page_fade + dt * 5.2f);
    float fade = ease_out_cubic(state.page_fade);

    ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(24.0f, 20.0f));
    ImGui::PushStyleVar(ImGuiStyleVar_ChildRounding, 8.0f);
    ImGui::PushStyleVar(ImGuiStyleVar_Alpha, fade * ImGui::GetStyle().Alpha);
    ImGui::PushStyleColor(ImGuiCol_ChildBg, ThemeColors::Sidebar);
    ImGui::PushStyleColor(ImGuiCol_Border, ThemeColors::Border);

    ImGui::BeginChild("##PageContent", ImVec2(avail_w, avail_h), ImGuiChildFlags_Borders);

    // Subtle vertical slide-in during page switch
    float slide_y = (1.0f - fade) * 10.0f;
    if (slide_y > 0.1f) {
        ImGui::SetCursorPosY(ImGui::GetCursorPosY() + slide_y);
    }

    switch (state.active_page) {
    case PageId::Overview:    pages::render_overview_page(app, snap, state); break;
    case PageId::Modules:     pages::render_modules_page(snap, state); break;
    case PageId::Client:      pages::render_client_page(snap, state); break;
    case PageId::InputSystem: pages::render_inputsystem_page(snap, state); break;
    case PageId::Matchmaking: pages::render_matchmaking_page(snap, state); break;
    case PageId::SoundSystem: pages::render_soundsystem_page(snap, state); break;
    case PageId::Engine2:        pages::render_engine2_page(snap, state); break;
    case PageId::SchemaSystem:   pages::render_schemasystem_page(snap, state); break;
    case PageId::NetworkSystem:  pages::render_networksystem_page(snap, state); break;
    case PageId::ResourceSystem: pages::render_resourcesystem_page(snap, state); break;
    case PageId::VPhysics2:        pages::render_vphysics2_page(snap, state); break;
    case PageId::Tier0:            pages::render_tier0_page(snap, state); break;
    case PageId::Panorama:         pages::render_panorama_page(snap, state); break;
    case PageId::RenderSystemDX11: pages::render_rendersystemdx11_page(snap, state); break;
    case PageId::MaterialSystem2:  pages::render_materialsystem2_page(snap, state); break;
    case PageId::SceneSystem:      pages::render_scenesystem_page(snap, state); break;
    case PageId::WorldRenderer:    pages::render_worldrenderer_page(snap, state); break;
    case PageId::AnimationSystem:  pages::render_animationsystem_page(snap, state); break;
    case PageId::Particles:        pages::render_particles_page(snap, state); break;
    case PageId::Localize:         pages::render_localize_page(snap, state); break;
    case PageId::Telemetry:   pages::render_telemetry_page(snap, state); break;
    case PageId::Schema:      pages::render_schema_page(app, snap, state); break;
    case PageId::VTables:     pages::render_vtables_page(snap, state); break;
    case PageId::ConVars:     pages::render_convars_page(snap, state); break;
    case PageId::Signatures:  pages::render_signatures_page(snap, state); break;
    case PageId::Testing:     pages::render_testing_page(snap, state); break;
    case PageId::Logs:        pages::render_logs_page(snap, state); break;
    }

    ImGui::EndChild();
    ImGui::PopStyleColor(2);
    ImGui::PopStyleVar(3);
}

} // namespace

void render_dashboard_shell(
    cs2::app::BridgeApp& app,
    const cs2::app::BridgeSnapshot& snap,
    DashboardUiState& state) {
    apply_palette();

    const ImGuiViewport* vp = ImGui::GetMainViewport();
    ImGui::SetNextWindowPos(vp->Pos);
    ImGui::SetNextWindowSize(vp->Size);

    ImGuiWindowFlags root_flags = ImGuiWindowFlags_NoTitleBar |
                                  ImGuiWindowFlags_NoResize |
                                  ImGuiWindowFlags_NoMove |
                                  ImGuiWindowFlags_NoCollapse |
                                  ImGuiWindowFlags_NoBringToFrontOnFocus |
                                  ImGuiWindowFlags_NoScrollbar |
                                  ImGuiWindowFlags_NoScrollWithMouse;

    ImGui::PushStyleVar(ImGuiStyleVar_WindowRounding, 8.0f);
    ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(0.0f, 0.0f));
    ImGui::Begin("##CS2DashboardRoot", nullptr, root_flags);

    constexpr float kTitleH = 44.0f;
    widgets::render_seamless_titlebar(state, kTitleH);

    float content_alpha = render_startup_splash(snap, state, vp->Size.x, vp->Size.y);
    if (content_alpha > 0.01f) {
        constexpr float kOuterPad = 14.0f;
        constexpr float kGap = 12.0f;
        constexpr float kSidebarW = 252.0f;
        float panel_h = std::max(100.0f, vp->Size.y - kTitleH - kOuterPad);
        float page_w = std::max(200.0f, vp->Size.x - (kOuterPad * 2.0f) - kSidebarW - kGap);

        ImGui::SetCursorPos(ImVec2(kOuterPad, kTitleH));
        ImGui::PushStyleVar(ImGuiStyleVar_Alpha, content_alpha);

        render_sidebar(snap, state, panel_h);
        ImGui::SameLine(0.0f, kGap);
        render_active_page(app, snap, state, page_w, panel_h);

        ImGui::PopStyleVar();
    }

    widgets::render_toast(state, vp->Size.x, vp->Size.y);

    ImGui::End();
    ImGui::PopStyleVar(2);
}

} // namespace cs2::ui

