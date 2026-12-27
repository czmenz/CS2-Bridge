#pragma once

#include "ui/theme.hpp"

#include <cstdint>
#include <string>

namespace cs2::ui::widgets {

enum class PillTone {
    Success,
    Warning,
    Danger,
    Info,
    Neutral,
};

struct CustomColumn {
    const char* label;
    float width;  // > 0 = fixed width, <= 0 = stretch remaining width
};

// Seamless borderless top bar (no divider line, identical background to canvas)
void render_seamless_titlebar(DashboardUiState& state, float height = 44.0f);

// Styled card container (#0e0e11 + #1f1f26 border + 10px rounding)
bool begin_card(const char* id, float height = 0.0f, float padding = 16.0f, ImGuiWindowFlags flags = ImGuiWindowFlags_None);
void end_card();

// Pure custom rounded list/table widget (replaces ImGui::BeginTable)
bool begin_custom_list(const char* id, const CustomColumn* cols, int col_count, float height = -1.0f);
bool begin_custom_row(DashboardUiState& state, int row_idx, float row_h = 34.0f, bool selected = false);
void custom_cell(int col_idx);
void end_custom_row();
void end_custom_list();

// Animated components
bool animated_toggle(DashboardUiState& state, const char* id, const char* label, bool* value);
bool animated_dropdown(
    DashboardUiState& state,
    const char* id,
    const char* label,
    const char* const* items,
    int count,
    int* current_idx,
    float width = 220.0f);
bool animated_collapsible_group(DashboardUiState& state, const char* id, const char* label, bool* is_open);
float animated_collapsible_group_progress(DashboardUiState& state, const char* id, const char* label, bool* is_open);
bool sidebar_nav_item(
    DashboardUiState& state,
    const char* id,
    const char* icon,
    const char* label,
    bool active,
    const char* right_badge = nullptr);
bool segmented_tabs(
    DashboardUiState& state,
    const char* id,
    const char* const* labels,
    int count,
    int* selected);

void status_pill(const char* text, PillTone tone);
void copy_with_toast(DashboardUiState& state, const std::string& text, const std::string& label);

// Right-click context menu for symbols/offsets/pointers
void symbol_context_menu(
    DashboardUiState& state,
    const char* popup_id,
    const std::string& symbol_name,
    uint32_t rva,
    uintptr_t live_ptr,
    const std::string& constexpr_snippet = "");

// Right-click context menu for arbitrary text values
void text_context_menu(
    DashboardUiState& state,
    const char* popup_id,
    const std::string& label,
    const std::string& value);

// Floating toast notification at bottom-right
void render_toast(DashboardUiState& state, float win_w, float win_h);

} // namespace cs2::ui::widgets
