#include "ui/theme.hpp"
#include "ui/icons_fa.hpp"
#include "ui/resource.h"

#include <Windows.h>
#include <algorithm>
#include <cctype>
#include <cmath>
#include <utility>

namespace cs2::ui {

namespace {

FontPalette g_fonts;

std::pair<const void*, int> load_embedded_rcdata(int res_id) {
    HMODULE mod = GetModuleHandleW(nullptr);
    HRSRC res = FindResourceW(mod, MAKEINTRESOURCEW(res_id), RT_RCDATA);
    if (!res) return {nullptr, 0};
    DWORD sz = SizeofResource(mod, res);
    HGLOBAL hg = LoadResource(mod, res);
    if (!hg || sz == 0) return {nullptr, 0};
    const void* ptr = LockResource(hg);
    return {ptr, static_cast<int>(sz)};
}

ImFont* load_embedded_font(
    ImGuiIO& io,
    int res_id,
    float size_px,
    int fa_res_id = 0,
    float fa_size_px = 0.0f) {
    ImFont* loaded = nullptr;
    auto [font_ptr, font_sz] = load_embedded_rcdata(res_id);
    if (font_ptr && font_sz > 0) {
        ImFontConfig cfg;
        cfg.FontDataOwnedByAtlas = false;
        loaded = io.Fonts->AddFontFromMemoryTTF(const_cast<void*>(font_ptr), font_sz, size_px, &cfg);
    } else {
        ImFontConfig cfg;
        cfg.SizePixels = size_px;
        loaded = io.Fonts->AddFontDefault(&cfg);
    }

    if (fa_res_id != 0) {
        auto [fa_ptr, fa_sz] = load_embedded_rcdata(fa_res_id);
        if (fa_ptr && fa_sz > 0) {
            static const ImWchar fa_ranges[] = {ICON_MIN_FA, ICON_MAX_FA, 0};
            ImFontConfig fa_cfg;
            fa_cfg.FontDataOwnedByAtlas = false;
            fa_cfg.MergeMode = true;
            fa_cfg.PixelSnapH = true;
            fa_cfg.GlyphMinAdvanceX = fa_size_px + 2.0f;
            io.Fonts->AddFontFromMemoryTTF(const_cast<void*>(fa_ptr), fa_sz, fa_size_px, &fa_cfg, fa_ranges);
        }
    }
    return loaded;
}

} // namespace

void DashboardUiState::switch_page(PageId next) {
    if (active_page == next) return;
    prev_page = active_page;
    active_page = next;
    page_fade = 0.0f;
}

void DashboardUiState::push_toast(const std::string& msg) {
    toast_text = msg;
    toast_timer = 2.2f;
}

float DashboardUiState::anim(ImGuiID id, float target, float speed) {
    float dt = std::clamp(ImGui::GetIO().DeltaTime, 0.001f, 0.05f);
    auto it = anim_map.find(id);
    if (it == anim_map.end()) {
        anim_map[id] = target;
        return target;
    }
    float t = 1.0f - std::exp(-speed * dt);
    it->second += (target - it->second) * t;
    return it->second;
}

FontPalette& fonts() {
    return g_fonts;
}

void init_theme_and_fonts() {
    ImGuiIO& io = ImGui::GetIO();

    g_fonts.ui = load_embedded_font(io, IDR_FONT_INTER_REG, 15.0f, IDR_FONT_FA_SOLID, 13.0f);
    g_fonts.ui_semibold = load_embedded_font(io, IDR_FONT_INTER_SEMI, 15.0f, IDR_FONT_FA_SOLID, 13.5f);
    g_fonts.ui_bold = load_embedded_font(io, IDR_FONT_INTER_BOLD, 21.0f, IDR_FONT_FA_SOLID, 17.0f);
    g_fonts.mono = load_embedded_font(io, IDR_FONT_JETBRAINS, 13.5f);
    g_fonts.russo = load_embedded_font(io, IDR_FONT_RUSSO_ONE, 54.0f);

    io.FontDefault = g_fonts.ui;

    ImGuiStyle& s = ImGui::GetStyle();
    s.WindowPadding = ImVec2(0.0f, 0.0f);
    s.FramePadding = ImVec2(10.0f, 6.0f);
    s.CellPadding = ImVec2(10.0f, 7.0f);
    s.ItemSpacing = ImVec2(10.0f, 8.0f);
    s.ItemInnerSpacing = ImVec2(6.0f, 4.0f);
    s.WindowBorderSize = 0.0f;
    s.ChildBorderSize = 1.0f;
    s.PopupBorderSize = 1.0f;
    s.FrameBorderSize = 1.0f;
    s.WindowRounding = 12.0f;
    s.ChildRounding = 10.0f;
    s.FrameRounding = 8.0f;
    s.PopupRounding = 10.0f;
    s.ScrollbarRounding = 8.0f;
    s.GrabRounding = 6.0f;
    s.ScrollbarSize = 9.0f;

    apply_palette();
}

void apply_palette() {
    ImVec4* c = ImGui::GetStyle().Colors;

    c[ImGuiCol_WindowBg] = ThemeColors::Canvas;
    c[ImGuiCol_ChildBg] = ThemeColors::Card;
    c[ImGuiCol_PopupBg] = with_alpha(ThemeColors::CardElevated, 0.98f);
    c[ImGuiCol_Border] = ThemeColors::Border;
    c[ImGuiCol_BorderShadow] = ImVec4(0, 0, 0, 0);

    c[ImGuiCol_Text] = ThemeColors::TextPrimary;
    c[ImGuiCol_TextDisabled] = ThemeColors::TextTertiary;

    c[ImGuiCol_FrameBg] = ThemeColors::Fill;
    c[ImGuiCol_FrameBgHovered] = ThemeColors::FillHover;
    c[ImGuiCol_FrameBgActive] = ImVec4(0.16f, 0.16f, 0.21f, 1.0f);

    c[ImGuiCol_Button] = ThemeColors::Fill;
    c[ImGuiCol_ButtonHovered] = ThemeColors::FillHover;
    c[ImGuiCol_ButtonActive] = ImVec4(0.18f, 0.22f, 0.30f, 1.0f);

    c[ImGuiCol_Header] = with_alpha(ThemeColors::Blue, 0.18f);
    c[ImGuiCol_HeaderHovered] = with_alpha(ThemeColors::Blue, 0.26f);
    c[ImGuiCol_HeaderActive] = with_alpha(ThemeColors::Blue, 0.34f);

    c[ImGuiCol_Separator] = ThemeColors::Border;
    c[ImGuiCol_NavCursor] = ImVec4(0, 0, 0, 0);
    c[ImGuiCol_NavWindowingHighlight] = ImVec4(0, 0, 0, 0);
    c[ImGuiCol_NavWindowingDimBg] = ImVec4(0, 0, 0, 0);
    c[ImGuiCol_ScrollbarBg] = ImVec4(0, 0, 0, 0);
    c[ImGuiCol_ScrollbarGrab] = ImVec4(0.22f, 0.22f, 0.27f, 0.7f);
    c[ImGuiCol_ScrollbarGrabHovered] = ImVec4(0.32f, 0.32f, 0.39f, 0.9f);
    c[ImGuiCol_ScrollbarGrabActive] = ThemeColors::Blue;

    c[ImGuiCol_TableHeaderBg] = ThemeColors::CardElevated;
    c[ImGuiCol_TableBorderStrong] = ThemeColors::Border;
    c[ImGuiCol_TableBorderLight] = ImVec4(0.10f, 0.10f, 0.13f, 1.0f);
    c[ImGuiCol_TableRowBg] = ImVec4(0.0f, 0.0f, 0.0f, 0.0f);
    c[ImGuiCol_TableRowBgAlt] = ImVec4(1.0f, 1.0f, 1.0f, 0.015f);
}

bool icontains(const std::string& haystack, const char* needle) {
    if (!needle || !*needle) return true;
    std::string h = haystack;
    std::string n = needle;
    for (char& ch : h) ch = static_cast<char>(std::tolower(static_cast<unsigned char>(ch)));
    for (char& ch : n) ch = static_cast<char>(std::tolower(static_cast<unsigned char>(ch)));
    return h.find(n) != std::string::npos;
}

float ease_out_cubic(float t) {
    t = std::clamp(t, 0.0f, 1.0f);
    float u = 1.0f - t;
    return 1.0f - u * u * u;
}

float ease_in_out_cubic(float t) {
    t = std::clamp(t, 0.0f, 1.0f);
    return t < 0.5f ? 4.0f * t * t * t : 1.0f - std::pow(-2.0f * t + 2.0f, 3.0f) * 0.5f;
}

ImVec4 with_alpha(const ImVec4& col, float a) {
    return ImVec4(col.x, col.y, col.z, col.w * a);
}

} // namespace cs2::ui
