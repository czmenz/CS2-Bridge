#include "ui/theme.hpp"

#include "imgui.h"
#include <cctype>

namespace cs2::ui {

void apply_dev_theme() {
    ImGuiStyle& style = ImGui::GetStyle();
    style.WindowRounding = 6.0f;
    style.ChildRounding = 4.0f;
    style.FrameRounding = 4.0f;
    style.GrabRounding = 4.0f;
    style.TabRounding = 4.0f;
    style.WindowBorderSize = 1.0f;
    style.FrameBorderSize = 1.0f;
    style.ItemSpacing = ImVec2(8.0f, 5.0f);

    ImVec4* c = style.Colors;
    c[ImGuiCol_WindowBg] = ImVec4(0.08f, 0.09f, 0.12f, 0.88f);
    c[ImGuiCol_ChildBg] = ImVec4(0.06f, 0.07f, 0.10f, 0.65f);
    c[ImGuiCol_TitleBg] = ImVec4(0.10f, 0.12f, 0.16f, 0.95f);
    c[ImGuiCol_TitleBgActive] = ImVec4(0.14f, 0.19f, 0.28f, 0.98f);
    c[ImGuiCol_FrameBg] = ImVec4(0.13f, 0.15f, 0.20f, 0.85f);
    c[ImGuiCol_FrameBgHovered] = ImVec4(0.19f, 0.23f, 0.30f, 0.90f);
    c[ImGuiCol_Button] = ImVec4(0.18f, 0.34f, 0.56f, 0.85f);
    c[ImGuiCol_ButtonHovered] = ImVec4(0.24f, 0.44f, 0.72f, 0.95f);
    c[ImGuiCol_Header] = ImVec4(0.18f, 0.34f, 0.56f, 0.75f);
    c[ImGuiCol_HeaderHovered] = ImVec4(0.24f, 0.44f, 0.72f, 0.90f);
    c[ImGuiCol_Tab] = ImVec4(0.12f, 0.15f, 0.21f, 0.90f);
    c[ImGuiCol_TabSelected] = ImVec4(0.20f, 0.36f, 0.58f, 0.95f);
    c[ImGuiCol_Border] = ImVec4(0.24f, 0.29f, 0.38f, 0.65f);
}

void render_status_badge(bool ok, const char* ok_text, const char* fail_text) {
    ImVec4 col = ok ? ImVec4(0.22f, 0.82f, 0.45f, 1.0f) : ImVec4(0.92f, 0.34f, 0.34f, 1.0f);
    ImGui::TextColored(col, "%s", ok ? ok_text : fail_text);
}

void render_global_badge(bool found, bool contextual_wait) {
    if (found) {
        ImGui::TextColored(ImVec4(0.22f, 0.82f, 0.45f, 1.0f), "FOUND");
    } else if (contextual_wait) {
        ImGui::TextColored(ImVec4(0.95f, 0.72f, 0.24f, 1.0f), "WAIT");
    } else {
        ImGui::TextColored(ImVec4(0.92f, 0.34f, 0.34f, 1.0f), "MISS");
    }
}

bool icontains(const std::string& haystack, const char* needle) {
    if (!needle || !*needle) return true;
    std::string h = haystack;
    std::string n = needle;
    for (char& c : h) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    for (char& c : n) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    return h.find(n) != std::string::npos;
}

} // namespace cs2::ui
