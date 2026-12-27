#include "ui/splash.hpp"

#include <algorithm>
#include <cmath>
#include <string>

namespace cs2::ui {

float render_startup_splash(
    const cs2::app::BridgeSnapshot& snap,
    DashboardUiState& state,
    float win_w,
    float win_h) {
    if (state.splash_done) return 1.0f;

    float dt = std::clamp(ImGui::GetIO().DeltaTime, 0.001f, 0.05f);
    state.splash_elapsed += dt;

    if (ImGui::IsKeyPressed(ImGuiKey_Space) ||
        ImGui::IsKeyPressed(ImGuiKey_Enter) ||
        ImGui::IsKeyPressed(ImGuiKey_Escape)) {
        state.splash_done = true;
        return 1.0f;
    }

    constexpr float kFadeInEnd   = 0.35f;
    constexpr float kSlideStart  = 0.35f;
    constexpr float kSlideEnd    = 0.78f;
    constexpr float kTypeStart   = 0.72f;
    constexpr float kTypeEnd     = 1.42f;
    constexpr float kHoldEnd     = 1.85f;
    constexpr float kTotalEnd    = 2.30f;

    float t = state.splash_elapsed;
    if (t >= kTotalEnd) {
        state.splash_done = true;
        return 1.0f;
    }

    // Master splash opacity (fade in at start, fade out at end)
    float in_alpha = ease_out_cubic(t / kFadeInEnd);
    float out_alpha = (t > kHoldEnd) ? (1.0f - ease_in_out_cubic((t - kHoldEnd) / (kTotalEnd - kHoldEnd))) : 1.0f;
    float splash_alpha = in_alpha * out_alpha;

    // Dashboard crossfades in during the final phase
    float dash_alpha = (t > kHoldEnd) ? ease_in_out_cubic((t - kHoldEnd) / (kTotalEnd - kHoldEnd)) : 0.0f;

    ImFont* logo_font = fonts().russo ? fonts().russo : fonts().ui_bold;
    ImGui::PushFont(logo_font);

    const char* prefix = "CS";
    const std::string suffix = "2 Bridge";
    float font_sz = ImGui::GetFontSize();
    float scale_in = 0.90f + 0.10f * in_alpha;
    float draw_sz = font_sz * scale_in;

    ImVec2 prefix_sz = logo_font->CalcTextSizeA(draw_sz, FLT_MAX, 0.0f, prefix);
    ImVec2 full_sz = logo_font->CalcTextSizeA(draw_sz, FLT_MAX, 0.0f, "CS2 Bridge");

    // Center "CS" initially, then slide left so full "CS2 Bridge" is centered horizontally
    float slide_t = ease_in_out_cubic((t - kSlideStart) / (kSlideEnd - kSlideStart));
    float start_x = (win_w - prefix_sz.x) * 0.5f;
    float end_x = (win_w - full_sz.x) * 0.5f;
    float cur_x = start_x + (end_x - start_x) * slide_t;
    float center_y = (win_h + 44.0f - full_sz.y) * 0.5f - 10.0f;

    ImDrawList* dl = ImGui::GetWindowDrawList();
    dl->AddText(logo_font, draw_sz, ImVec2(cur_x, center_y),
                ImGui::ColorConvertFloat4ToU32(with_alpha(ThemeColors::TextPrimary, splash_alpha)),
                prefix);

    // Typewriter reveal for "2 Bridge"
    if (t > kTypeStart) {
        float tp = std::clamp((t - kTypeStart) / (kTypeEnd - kTypeStart), 0.0f, 1.0f);
        size_t chars = static_cast<size_t>(std::floor(tp * static_cast<float>(suffix.size()) + 0.001f));
        chars = std::min(chars, suffix.size());

        std::string typed = suffix.substr(0, chars);
        float suffix_x = cur_x + prefix_sz.x;

        if (!typed.empty()) {
            // Draw "2" slightly highlighted in accent blue, " Bridge" in primary text
            std::string first_char = typed.substr(0, 1);
            dl->AddText(logo_font, draw_sz, ImVec2(suffix_x, center_y),
                        ImGui::ColorConvertFloat4ToU32(with_alpha(ThemeColors::Blue, splash_alpha)),
                        first_char.c_str());

            if (typed.size() > 1) {
                ImVec2 c2_sz = logo_font->CalcTextSizeA(draw_sz, FLT_MAX, 0.0f, first_char.c_str());
                std::string rest = typed.substr(1);
                dl->AddText(logo_font, draw_sz, ImVec2(suffix_x + c2_sz.x, center_y),
                            ImGui::ColorConvertFloat4ToU32(with_alpha(ThemeColors::TextPrimary, splash_alpha)),
                            rest.c_str());
            }
        }

        // Subtle animated typing caret while typing
        if (tp < 1.0f) {
            ImVec2 typed_sz = logo_font->CalcTextSizeA(draw_sz, FLT_MAX, 0.0f, typed.c_str());
            float caret_x = suffix_x + typed_sz.x + 4.0f;
            float blink = 0.5f + 0.5f * std::sin(t * 14.0f);
            dl->AddRectFilled(
                ImVec2(caret_x, center_y + 8.0f),
                ImVec2(caret_x + 3.0f, center_y + full_sz.y - 8.0f),
                ImGui::ColorConvertFloat4ToU32(with_alpha(ThemeColors::Blue, splash_alpha * blink)),
                1.5f);
        }
    }

    ImGui::PopFont();

    // Subtle live attachment status subtitle under logo
    if (t > 1.0f) {
        float sub_a = ease_out_cubic((t - 1.0f) / 0.4f) * splash_alpha;
        const char* status_msg = snap.attached
                                     ? snap.status_text.c_str()
                                     : "Initializing live memory bridge...";
        ImVec2 st_sz = ImGui::CalcTextSize(status_msg);
        dl->AddText(ImVec2((win_w - st_sz.x) * 0.5f, center_y + full_sz.y + 14.0f),
                    ImGui::ColorConvertFloat4ToU32(with_alpha(ThemeColors::TextSecondary, sub_a)),
                    status_msg);
    }

    return dash_alpha;
}

} // namespace cs2::ui

