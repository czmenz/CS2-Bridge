#include "ui/pages/pages.hpp"
#include "ui/icons_fa.hpp"
#include "ui/widgets.hpp"

#include <algorithm>
#include <cstdio>

namespace cs2::ui::pages {

namespace {

void draw_inline_bar(float fraction, const ImVec4& color, float width = 110.0f) {
    ImVec2 p = ImGui::GetCursorScreenPos();
    p.y += 5.0f;
    float h = 6.0f;
    ImDrawList* dl = ImGui::GetWindowDrawList();
    dl->AddRectFilled(p, ImVec2(p.x + width, p.y + h),
                      ImGui::ColorConvertFloat4ToU32(ThemeColors::Fill), 3.0f);
    if (fraction > 0.01f) {
        dl->AddRectFilled(p, ImVec2(p.x + width * std::clamp(fraction, 0.0f, 1.0f), p.y + h),
                          ImGui::ColorConvertFloat4ToU32(color), 3.0f);
    }
    ImGui::Dummy(ImVec2(width, 16.0f));
}

struct DllRowSpec {
    const char* name;
    float pct;
    const char* coverage;
    ImVec4 accent;
    bool implemented;
};

} // namespace

void render_overview_page(
    cs2::app::BridgeApp&,
    const cs2::app::BridgeSnapshot& snap,
    DashboardUiState& state) {
    if (fonts().ui_bold) ImGui::PushFont(fonts().ui_bold);
    ImGui::TextColored(ThemeColors::TextPrimary, "Overview");
    if (fonts().ui_bold) ImGui::PopFont();
    ImGui::TextColored(ThemeColors::TextSecondary,
                       "Auto-dumper coverage across all 18 core Counter-Strike 2 modules.");
    ImGui::Dummy(ImVec2(0, 8));

    size_t cl_found = 0;
    for (const auto& g : snap.client.globals) {
        if (g.found) ++cl_found;
    }
    size_t btn_found = 0;
    for (const auto& b : snap.client.buttons) {
        if (b.found) ++btn_found;
    }
    size_t in_found = 0;
    for (const auto& g : snap.inputsystem.globals) {
        if (g.found) ++in_found;
    }
    size_t mm_found = 0;
    for (const auto& g : snap.matchmaking.globals) {
        if (g.found) ++mm_found;
    }
    size_t snd_found = 0;
    for (const auto& g : snap.soundsystem.globals) {
        if (g.found) ++snd_found;
    }
    size_t e2_found = 0;
    for (const auto& g : snap.engine2.globals) {
        if (g.found) ++e2_found;
    }

    auto is_dll_loaded = [&](const char* nm) -> bool {
        for (const auto& m : snap.key_modules) {
            if (m.name == nm) return m.loaded;
        }
        return false;
    };

    char cl_cov[96]{};
    std::snprintf(cl_cov, sizeof(cl_cov), "%zu/%zu Globals, %zu/%zu Buttons, %zu Interfaces, %zu Schema",
                  cl_found, snap.client.globals.size(),
                  btn_found, snap.client.buttons.size(),
                  snap.client.interfaces.size(),
                  snap.schema_class_names.size());

    char in_cov[96]{};
    std::snprintf(in_cov, sizeof(in_cov), "%zu/%zu Globals, %zu Interfaces, HWND %s",
                  in_found, snap.inputsystem.globals.size(),
                  snap.inputsystem.interfaces.size(),
                  snap.input_telemetry.hwnd_matched ? "Matched" : "Wait");

    char mm_cov[96]{};
    std::snprintf(mm_cov, sizeof(mm_cov), "%zu/%zu Globals, %zu Interfaces, VTable %s",
                  mm_found, snap.matchmaking.globals.size(),
                  snap.matchmaking.interfaces.size(),
                  snap.mm_telemetry.game_types_vt_valid ? "Valid" : "Wait");

    char snd_cov[96]{};
    std::snprintf(snd_cov, sizeof(snd_cov), "%zu/%zu Globals, %zu Interfaces, VTable %s",
                  snd_found, snap.soundsystem.globals.size(),
                  snap.soundsystem.interfaces.size(),
                  snap.sound_telemetry.sound_system_vt_valid ? "Valid" : "Wait");

    char e2_cov[96]{};
    std::snprintf(e2_cov, sizeof(e2_cov), "%zu/%zu Globals, %zu Interfaces, Build %u",
                  e2_found, snap.engine2.globals.size(),
                  snap.engine2.interfaces.size(),
                  snap.engine2_telemetry.build_number);

    float cl_pct = snap.client.globals.empty()
                       ? 0.0f
                       : static_cast<float>(cl_found) / static_cast<float>(snap.client.globals.size());
    float in_pct = snap.inputsystem.globals.empty()
                       ? 0.0f
                       : static_cast<float>(in_found) / static_cast<float>(snap.inputsystem.globals.size());
    float mm_pct = snap.matchmaking.globals.empty()
                       ? 0.0f
                       : static_cast<float>(mm_found) / static_cast<float>(snap.matchmaking.globals.size());
    float snd_pct = snap.soundsystem.globals.empty()
                        ? 0.0f
                        : static_cast<float>(snd_found) / static_cast<float>(snap.soundsystem.globals.size());
    float e2_pct = snap.engine2.globals.empty()
                       ? 0.0f
                       : static_cast<float>(e2_found) / static_cast<float>(snap.engine2.globals.size());

    auto pct_color = [](float pct, bool implemented) -> ImVec4 {
        if (!implemented && pct <= 0.0f) return ThemeColors::TextTertiary;
        if (pct >= 0.99f) return ThemeColors::Green;
        if (pct >= 0.50f) return ThemeColors::Blue;
        return ThemeColors::Red;
    };

    auto count_mod = [](const auto& r, size_t& out_found) -> float {
        out_found = 0;
        for (const auto& g : r.globals) {
            if (g.found) ++out_found;
        }
        return r.globals.empty() ? 0.0f : static_cast<float>(out_found) / static_cast<float>(r.globals.size());
    };
    size_t sc_found = 0, net_found = 0, res_found = 0, vp_found = 0;
    float sc_pct = count_mod(snap.schemasystem, sc_found);
    float net_pct = count_mod(snap.networksystem, net_found);
    float res_pct = count_mod(snap.resourcesystem, res_found);
    float vp_pct = count_mod(snap.vphysics2, vp_found);

    char sc_cov[96]{}, net_cov[96]{}, res_cov[96]{}, vp_cov[96]{};
    std::snprintf(sc_cov, sizeof(sc_cov), "%zu/%zu Globals, %zu Interfaces, VTable %s",
                  sc_found, snap.schemasystem.globals.size(), snap.schemasystem.interfaces.size(),
                  snap.schemasystem_telemetry.vtable_valid ? "Valid" : "Wait");
    std::snprintf(net_cov, sizeof(net_cov), "%zu/%zu Globals, %zu Interfaces, VTable %s",
                  net_found, snap.networksystem.globals.size(), snap.networksystem.interfaces.size(),
                  snap.networksystem_telemetry.all_valid ? "Valid" : "Wait");
    std::snprintf(res_cov, sizeof(res_cov), "%zu/%zu Globals, %zu Interfaces, VTable %s",
                  res_found, snap.resourcesystem.globals.size(), snap.resourcesystem.interfaces.size(),
                  snap.resourcesystem_telemetry.vtable_valid ? "Valid" : "Wait");
    std::snprintf(vp_cov, sizeof(vp_cov), "%zu/%zu Globals, %zu Interfaces, VTable %s",
                  vp_found, snap.vphysics2.globals.size(), snap.vphysics2.interfaces.size(),
                  snap.vphysics2_telemetry.vtable_valid ? "Valid" : "Wait");

    size_t t0_found = 0, pan_found = 0, rdx_found = 0, mat_found = 0, scn_found = 0, wr_found = 0, anim_found = 0, part_found = 0, loc_found = 0;
    float t0_pct = count_mod(snap.tier0, t0_found);
    float pan_pct = count_mod(snap.panorama, pan_found);
    float rdx_pct = count_mod(snap.rendersystemdx11, rdx_found);
    float mat_pct = count_mod(snap.materialsystem2, mat_found);
    float scn_pct = count_mod(snap.scenesystem, scn_found);
    float wr_pct = count_mod(snap.worldrenderer, wr_found);
    float anim_pct = count_mod(snap.animationsystem, anim_found);
    float part_pct = count_mod(snap.particles, part_found);
    float loc_pct = count_mod(snap.localize, loc_found);

    char t0_cov[96]{}, pan_cov[96]{}, rdx_cov[96]{}, mat_cov[96]{}, scn_cov[96]{}, wr_cov[96]{}, anim_cov[96]{}, part_cov[96]{}, loc_cov[96]{};
    auto fmt_cov = [](char* dst, size_t sz, size_t f, size_t tot, size_t ifc, bool ok) {
        std::snprintf(dst, sz, "%zu/%zu Globals, %zu Interfaces, VTable %s", f, tot, ifc, ok ? "Valid" : "Wait");
    };
    fmt_cov(t0_cov, sizeof(t0_cov), t0_found, snap.tier0.globals.size(), snap.tier0.interfaces.size(), snap.tier0_telemetry.all_valid);
    fmt_cov(pan_cov, sizeof(pan_cov), pan_found, snap.panorama.globals.size(), snap.panorama.interfaces.size(), snap.panorama_telemetry.vtable_valid);
    fmt_cov(rdx_cov, sizeof(rdx_cov), rdx_found, snap.rendersystemdx11.globals.size(), snap.rendersystemdx11.interfaces.size(), snap.rendersystemdx11_telemetry.all_valid);
    fmt_cov(mat_cov, sizeof(mat_cov), mat_found, snap.materialsystem2.globals.size(), snap.materialsystem2.interfaces.size(), snap.materialsystem2_telemetry.all_valid);
    fmt_cov(scn_cov, sizeof(scn_cov), scn_found, snap.scenesystem.globals.size(), snap.scenesystem.interfaces.size(), snap.scenesystem_telemetry.all_valid);
    fmt_cov(wr_cov, sizeof(wr_cov), wr_found, snap.worldrenderer.globals.size(), snap.worldrenderer.interfaces.size(), snap.worldrenderer_telemetry.vtable_valid);
    fmt_cov(anim_cov, sizeof(anim_cov), anim_found, snap.animationsystem.globals.size(), snap.animationsystem.interfaces.size(), snap.animationsystem_telemetry.all_valid);
    fmt_cov(part_cov, sizeof(part_cov), part_found, snap.particles.globals.size(), snap.particles.interfaces.size(), snap.particles_telemetry.vtable_valid);
    fmt_cov(loc_cov, sizeof(loc_cov), loc_found, snap.localize.globals.size(), snap.localize.interfaces.size(), snap.localize_telemetry.vtable_valid);

    const DllRowSpec rows[] = {
        {"client.dll",           cl_pct,   cl_cov,   pct_color(cl_pct, true),   true},
        {"inputsystem.dll",      in_pct,   in_cov,   pct_color(in_pct, true),   true},
        {"matchmaking.dll",      mm_pct,   mm_cov,   pct_color(mm_pct, true),   true},
        {"soundsystem.dll",      snd_pct,  snd_cov,  pct_color(snd_pct, true),  true},
        {"engine2.dll",          e2_pct,   e2_cov,   pct_color(e2_pct, true),   true},
        {"schemasystem.dll",     sc_pct,   sc_cov,   pct_color(sc_pct, true),   true},
        {"networksystem.dll",    net_pct,  net_cov,  pct_color(net_pct, true),  true},
        {"resourcesystem.dll",   res_pct,  res_cov,  pct_color(res_pct, true),  true},
        {"vphysics2.dll",        vp_pct,   vp_cov,   pct_color(vp_pct, true),   true},
        {"tier0.dll",            t0_pct,   t0_cov,   pct_color(t0_pct, true),   true},
        {"panorama.dll",         pan_pct,  pan_cov,  pct_color(pan_pct, true),  true},
        {"rendersystemdx11.dll", rdx_pct,  rdx_cov,  pct_color(rdx_pct, true),  true},
        {"materialsystem2.dll",  mat_pct,  mat_cov,  pct_color(mat_pct, true),  true},
        {"scenesystem.dll",      scn_pct,  scn_cov,  pct_color(scn_pct, true),  true},
        {"worldrenderer.dll",    wr_pct,   wr_cov,   pct_color(wr_pct, true),   true},
        {"animationsystem.dll",  anim_pct, anim_cov, pct_color(anim_pct, true), true},
        {"particles.dll",        part_pct, part_cov, pct_color(part_pct, true), true},
        {"localize.dll",         loc_pct,  loc_cov,  pct_color(loc_pct, true),  true},
    };

    const widgets::CustomColumn cols[] = {
        {"Module",   180.0f},
        {"Progress", 180.0f},
        {"Coverage", 0.0f},
        {"Process",  95.0f},
    };

    if (widgets::begin_custom_list("OvCustomList", cols, 4)) {
        for (int i = 0; i < static_cast<int>(std::size(rows)); ++i) {
            const auto& r = rows[i];
            bool loaded = is_dll_loaded(r.name);

            widgets::begin_custom_row(state, i, 36.0f);

            widgets::custom_cell(0);
            if (fonts().mono) ImGui::PushFont(fonts().mono);
            ImGui::TextColored(r.implemented ? ThemeColors::TextPrimary : ThemeColors::TextSecondary,
                               "%s", r.name);
            if (fonts().mono) ImGui::PopFont();

            widgets::custom_cell(1);
            draw_inline_bar(r.pct, r.accent, 105.0f);
            ImGui::SameLine(0.0f, 10.0f);
            if (fonts().mono) ImGui::PushFont(fonts().mono);
            ImGui::TextColored(r.implemented ? r.accent : ThemeColors::TextTertiary,
                               "%3d%%", static_cast<int>(r.pct * 100.0f + 0.5f));
            if (fonts().mono) ImGui::PopFont();

            widgets::custom_cell(2);
            ImGui::TextColored(r.implemented ? ThemeColors::TextSecondary : ThemeColors::TextTertiary,
                               "%s", r.coverage);

            widgets::custom_cell(3);
            widgets::status_pill(!snap.attached ? "OFFLINE" : (loaded ? "LOADED" : "WAIT"),
                                 !snap.attached ? widgets::PillTone::Neutral
                                                : (loaded ? widgets::PillTone::Success : widgets::PillTone::Warning));

            widgets::end_custom_row();
        }
    }
    widgets::end_custom_list();
}

} // namespace cs2::ui::pages
