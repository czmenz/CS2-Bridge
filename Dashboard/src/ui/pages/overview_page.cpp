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

    auto pct_color = [](float pct, bool implemented) -> ImVec4 {
        if (!implemented && pct <= 0.0f) return ThemeColors::TextTertiary;
        if (pct >= 0.99f) return ThemeColors::Green;
        if (pct >= 0.50f) return ThemeColors::Blue;
        return ThemeColors::Red;
    };

    const DllRowSpec rows[] = {
        {"client.dll",           cl_pct,  cl_cov,                                    pct_color(cl_pct, true),   true},
        {"inputsystem.dll",      in_pct,  in_cov,                                    pct_color(in_pct, true),   true},
        {"matchmaking.dll",      mm_pct,  mm_cov,                                    pct_color(mm_pct, true),   true},
        {"soundsystem.dll",      snd_pct, snd_cov,                                   pct_color(snd_pct, true),  true},
        {"engine2.dll",          0.0f,    "Pending module (dwBuildNumber, dwWindowWidth/Height)", ThemeColors::Amber, false},
        {"schemasystem.dll",     0.0f,   "Pending module (shared schema core only)", ThemeColors::TextTertiary, false},
        {"tier0.dll",            0.0f,   "Pending module (shared ConVar helper)",    ThemeColors::TextTertiary, false},
        {"networksystem.dll",    0.0f,   "Pending module",                           ThemeColors::TextTertiary, false},
        {"resourcesystem.dll",   0.0f,   "Pending module",                           ThemeColors::TextTertiary, false},
        {"vphysics2.dll",        0.0f,   "Pending module",                           ThemeColors::TextTertiary, false},
        {"panorama.dll",         0.0f,   "Pending module",                           ThemeColors::TextTertiary, false},
        {"rendersystemdx11.dll", 0.0f,   "Pending module",                           ThemeColors::TextTertiary, false},
        {"materialsystem2.dll",  0.0f,   "Pending module",                           ThemeColors::TextTertiary, false},
        {"scenesystem.dll",      0.0f,   "Pending module",                           ThemeColors::TextTertiary, false},
        {"worldrenderer.dll",    0.0f,   "Pending module",                           ThemeColors::TextTertiary, false},
        {"animationsystem.dll",  0.0f,   "Pending module",                           ThemeColors::TextTertiary, false},
        {"particles.dll",        0.0f,   "Pending module",                           ThemeColors::TextTertiary, false},
        {"localize.dll",         0.0f,   "Pending module",                           ThemeColors::TextTertiary, false},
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
