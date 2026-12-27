#include "ui/widgets.hpp"
#include "ui/icons_fa.hpp"

#include <algorithm>
#include <cstdio>
#include <vector>

namespace cs2::ui::widgets {

namespace {

struct ActiveListState {
    std::vector<float> col_x;
    std::vector<float> col_w;
    ImVec2 row_min{};
    ImVec2 row_max{};
    float row_h = 34.0f;
    bool cell_clipped = false;
    bool row_hovered = false;
};

ActiveListState g_list;

} // namespace

void render_seamless_titlebar(DashboardUiState& state, float height) {
    ImDrawList* dl = ImGui::GetWindowDrawList();
    ImVec2 win_pos = ImGui::GetWindowPos();
    float win_w = ImGui::GetWindowWidth();

    // Left title: "CS2 Bridge - Dashboard" (no background box, no border, no divider line)
    ImFont* title_font = fonts().ui_semibold ? fonts().ui_semibold : ImGui::GetFont();
    constexpr float kTitleFontSize = 16.2f;
    const char* brand = "CS2 Bridge";
    const char* sub = " - Dashboard";
    ImVec2 brand_sz = title_font->CalcTextSizeA(kTitleFontSize, FLT_MAX, 0.0f, brand);
    float text_y = win_pos.y + (height - brand_sz.y) * 0.5f;
    dl->AddText(title_font, kTitleFontSize, ImVec2(win_pos.x + 20.0f, text_y),
                ImGui::ColorConvertFloat4ToU32(ThemeColors::TextPrimary), brand);
    dl->AddText(title_font, kTitleFontSize, ImVec2(win_pos.x + 20.0f + brand_sz.x, text_y),
                ImGui::ColorConvertFloat4ToU32(ThemeColors::TextSecondary), sub);

    // Right close button: only the FontAwesome 'X' icon (no background box on hover, turns red only)
    float btn_sz = 34.0f;
    ImVec2 close_pos(win_pos.x + win_w - btn_sz - 10.0f, win_pos.y + (height - btn_sz) * 0.5f);
    ImGui::SetCursorScreenPos(close_pos);
    ImGui::InvisibleButton("##TitleCloseBtn", ImVec2(btn_sz, btn_sz));
    bool hovered = ImGui::IsItemHovered();
    bool clicked = ImGui::IsItemClicked(ImGuiMouseButton_Left);

    float h_anim = state.anim(ImGui::GetID("##TitleCloseAnim"), hovered ? 1.0f : 0.0f, 16.0f);
    ImVec4 x_col(
        ThemeColors::TextSecondary.x + (ThemeColors::Red.x - ThemeColors::TextSecondary.x) * h_anim,
        ThemeColors::TextSecondary.y + (ThemeColors::Red.y - ThemeColors::TextSecondary.y) * h_anim,
        ThemeColors::TextSecondary.z + (ThemeColors::Red.z - ThemeColors::TextSecondary.z) * h_anim,
        1.0f);

    constexpr float kCloseFontSize = 18.5f;
    ImVec2 x_sz = title_font->CalcTextSizeA(kCloseFontSize, FLT_MAX, 0.0f, ICON_FA_XMARK);
    dl->AddText(title_font, kCloseFontSize,
                ImVec2(close_pos.x + (btn_sz - x_sz.x) * 0.5f,
                       close_pos.y + (btn_sz - x_sz.y) * 0.5f),
                ImGui::ColorConvertFloat4ToU32(x_col),
                ICON_FA_XMARK);

    if (clicked) {
        state.should_exit = true;
    }
}

bool begin_card(const char* id, float height, float padding, ImGuiWindowFlags flags) {
    ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(padding, padding));
    ImGui::PushStyleVar(ImGuiStyleVar_ChildRounding, 10.0f);
    ImGui::PushStyleColor(ImGuiCol_ChildBg, ThemeColors::Card);
    ImGui::PushStyleColor(ImGuiCol_Border, ThemeColors::Border);
    bool open = ImGui::BeginChild(id, ImVec2(0.0f, height),
                                  ImGuiChildFlags_Borders | (height == 0.0f ? ImGuiChildFlags_AutoResizeY : 0),
                                  flags);
    return open;
}

void end_card() {
    ImGui::EndChild();
    ImGui::PopStyleColor(2);
    ImGui::PopStyleVar(2);
}

bool begin_custom_list(const char* id, const CustomColumn* cols, int col_count, float height) {
    ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(0.0f, 0.0f));
    ImGui::PushStyleVar(ImGuiStyleVar_ChildRounding, 10.0f);
    ImGui::PushStyleColor(ImGuiCol_ChildBg, ThemeColors::Card);
    ImGui::PushStyleColor(ImGuiCol_Border, ThemeColors::Border);

    float avail_h = (height <= 0.0f) ? ImGui::GetContentRegionAvail().y : height;
    bool open = ImGui::BeginChild(id, ImVec2(0.0f, avail_h), ImGuiChildFlags_Borders,
                                  ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollWithMouse);
    if (!open) return false;

    float total_w = ImGui::GetContentRegionAvail().x;
    float fixed_sum = 0.0f;
    int flex_cnt = 0;
    for (int i = 0; i < col_count; ++i) {
        if (cols[i].width > 0.0f) fixed_sum += cols[i].width;
        else ++flex_cnt;
    }
    float flex_w = flex_cnt > 0 ? std::max(80.0f, (total_w - fixed_sum) / static_cast<float>(flex_cnt)) : 0.0f;

    g_list.col_x.resize(static_cast<size_t>(col_count));
    g_list.col_w.resize(static_cast<size_t>(col_count));
    float cx = 0.0f;
    for (int i = 0; i < col_count; ++i) {
        float cw = (cols[i].width > 0.0f) ? cols[i].width : flex_w;
        g_list.col_x[static_cast<size_t>(i)] = cx;
        g_list.col_w[static_cast<size_t>(i)] = cw;
        cx += cw;
    }

    // Elevated header bar (#15151a) with rounded top corners
    constexpr float kHeaderH = 34.0f;
    ImVec2 hp = ImGui::GetCursorScreenPos();
    ImDrawList* dl = ImGui::GetWindowDrawList();
    dl->AddRectFilled(hp, ImVec2(hp.x + total_w, hp.y + kHeaderH),
                      ImGui::ColorConvertFloat4ToU32(ThemeColors::CardElevated),
                      10.0f, ImDrawFlags_RoundCornersTop);
    dl->AddLine(ImVec2(hp.x, hp.y + kHeaderH),
                ImVec2(hp.x + total_w, hp.y + kHeaderH),
                ImGui::ColorConvertFloat4ToU32(ThemeColors::Border), 1.0f);

    if (fonts().ui_semibold) ImGui::PushFont(fonts().ui_semibold);
    for (int i = 0; i < col_count; ++i) {
        float tx = hp.x + g_list.col_x[static_cast<size_t>(i)] + 14.0f;
        ImVec2 ts = ImGui::CalcTextSize(cols[i].label);
        dl->AddText(ImVec2(tx, hp.y + (kHeaderH - ts.y) * 0.5f),
                    ImGui::ColorConvertFloat4ToU32(ThemeColors::TextTertiary),
                    cols[i].label);
    }
    if (fonts().ui_semibold) ImGui::PopFont();

    ImGui::SetCursorScreenPos(ImVec2(hp.x, hp.y + kHeaderH));

    // Scrollable body
    ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(0.0f, 0.0f));
    ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing, ImVec2(0.0f, 0.0f));
    ImGui::BeginChild("##ListBody", ImVec2(0.0f, 0.0f), ImGuiChildFlags_None);
    return true;
}

bool begin_custom_row(DashboardUiState& state, int row_idx, float row_h, bool selected) {
    ImGui::PushID(row_idx);
    ImVec2 p = ImGui::GetCursorScreenPos();
    float w = ImGui::GetContentRegionAvail().x;
    g_list.row_min = p;
    g_list.row_max = ImVec2(p.x + w, p.y + row_h);
    g_list.row_h = row_h;
    g_list.cell_clipped = false;

    ImGui::InvisibleButton("##RowHit", ImVec2(w, row_h));
    bool clicked = ImGui::IsItemClicked(ImGuiMouseButton_Left);
    bool hovered = ImGui::IsItemHovered(ImGuiHoveredFlags_AllowWhenBlockedByPopup);
    g_list.row_hovered = hovered;

    float h_anim = state.anim(ImGui::GetID("##RowAnim"), (hovered || selected) ? 1.0f : 0.0f, 16.0f);
    ImDrawList* dl = ImGui::GetWindowDrawList();
    if (h_anim > 0.01f) {
        ImVec4 bg = selected
                        ? with_alpha(ThemeColors::Blue, 0.14f + 0.06f * h_anim)
                        : with_alpha(ThemeColors::Fill, 0.85f * h_anim);
        dl->AddRectFilled(g_list.row_min, g_list.row_max, ImGui::ColorConvertFloat4ToU32(bg));
    }
    if (selected) {
        dl->AddRectFilled(ImVec2(g_list.row_min.x, g_list.row_min.y + 6.0f),
                          ImVec2(g_list.row_min.x + 2.5f, g_list.row_max.y - 6.0f),
                          ImGui::ColorConvertFloat4ToU32(ThemeColors::Blue), 1.5f);
    }

    if (row_idx > 0) {
        dl->AddLine(ImVec2(g_list.row_min.x + 12.0f, g_list.row_min.y),
                    ImVec2(g_list.row_max.x - 12.0f, g_list.row_min.y),
                    ImGui::ColorConvertFloat4ToU32(ImVec4(0.11f, 0.11f, 0.14f, 1.0f)), 1.0f);
    }

    return clicked;
}

void custom_cell(int col_idx) {
    if (g_list.cell_clipped) {
        ImGui::PopClipRect();
        g_list.cell_clipped = false;
    }
    if (col_idx < 0 || static_cast<size_t>(col_idx) >= g_list.col_x.size()) return;
    float cx = g_list.row_min.x + g_list.col_x[static_cast<size_t>(col_idx)];
    float cw = g_list.col_w[static_cast<size_t>(col_idx)];
    float text_h = ImGui::GetTextLineHeight();
    float pad_y = std::max(4.0f, (g_list.row_h - text_h) * 0.5f);
    ImGui::SetCursorScreenPos(ImVec2(cx + 14.0f, g_list.row_min.y + pad_y));
    ImGui::PushClipRect(ImVec2(cx + 10.0f, g_list.row_min.y),
                        ImVec2(cx + cw - 8.0f, g_list.row_max.y), true);
    g_list.cell_clipped = true;
}

void end_custom_row() {
    if (g_list.cell_clipped) {
        ImGui::PopClipRect();
        g_list.cell_clipped = false;
    }
    ImGui::SetCursorScreenPos(ImVec2(g_list.row_min.x, g_list.row_max.y));
    ImGui::PopID();
}

void end_custom_list() {
    ImGui::EndChild();  // ##ListBody
    ImGui::PopStyleVar(2);
    ImGui::EndChild();  // outer list card
    ImGui::PopStyleColor(2);
    ImGui::PopStyleVar(2);
}

bool animated_toggle(DashboardUiState& state, const char* id, const char* label, bool* value) {
    ImGui::PushID(id);
    float w = 36.0f;
    float h = 20.0f;
    ImVec2 p = ImGui::GetCursorScreenPos();
    float avail = ImGui::GetContentRegionAvail().x;
    float label_w = avail - w - 8.0f;

    ImGui::InvisibleButton("##TogBtn", ImVec2(avail, std::max(h, 22.0f)));
    bool clicked = ImGui::IsItemClicked();
    if (clicked) *value = !(*value);
    bool hovered = ImGui::IsItemHovered();

    float t = state.anim(ImGui::GetID("##TogAnim"), *value ? 1.0f : 0.0f, 15.0f);
    float h_anim = state.anim(ImGui::GetID("##TogHov"), hovered ? 1.0f : 0.0f, 14.0f);

    ImDrawList* dl = ImGui::GetWindowDrawList();
    ImVec2 text_sz = ImGui::CalcTextSize(label);
    ImVec4 txt_col(
        ThemeColors::TextSecondary.x + (ThemeColors::TextPrimary.x - ThemeColors::TextSecondary.x) * std::max(t, h_anim),
        ThemeColors::TextSecondary.y + (ThemeColors::TextPrimary.y - ThemeColors::TextSecondary.y) * std::max(t, h_anim),
        ThemeColors::TextSecondary.z + (ThemeColors::TextPrimary.z - ThemeColors::TextSecondary.z) * std::max(t, h_anim),
        1.0f);
    dl->AddText(ImVec2(p.x, p.y + (22.0f - text_sz.y) * 0.5f),
                ImGui::ColorConvertFloat4ToU32(txt_col), label);

    ImVec2 trk_min(p.x + std::max(label_w, 40.0f), p.y + 1.0f);
    ImVec2 trk_max(trk_min.x + w, trk_min.y + h);
    ImVec4 trk_col(
        ThemeColors::Fill.x + (ThemeColors::Blue.x - ThemeColors::Fill.x) * t,
        ThemeColors::Fill.y + (ThemeColors::Blue.y - ThemeColors::Fill.y) * t,
        ThemeColors::Fill.z + (ThemeColors::Blue.z - ThemeColors::Fill.z) * t,
        1.0f);
    dl->AddRectFilled(trk_min, trk_max, ImGui::ColorConvertFloat4ToU32(trk_col), h * 0.5f);
    dl->AddRect(trk_min, trk_max, ImGui::ColorConvertFloat4ToU32(ThemeColors::BorderHover), h * 0.5f);

    float knob_r = 7.0f;
    float knob_x = trk_min.x + 10.0f + t * (w - 20.0f);
    float knob_y = trk_min.y + h * 0.5f;
    dl->AddCircleFilled(ImVec2(knob_x, knob_y), knob_r,
                        ImGui::ColorConvertFloat4ToU32(ThemeColors::TextPrimary), 20);

    ImGui::PopID();
    return clicked;
}

bool animated_dropdown(
    DashboardUiState& state,
    const char* id,
    const char* label,
    const char* const* items,
    int count,
    int* current_idx,
    float width) {
    bool changed = false;
    ImGui::PushID(id);
    if (label && *label) {
        ImGui::TextColored(ThemeColors::TextSecondary, "%s", label);
        ImGui::SameLine();
    }

    ImVec2 p = ImGui::GetCursorScreenPos();
    float h = 30.0f;
    ImGui::InvisibleButton("##DropBtn", ImVec2(width, h));
    bool hovered = ImGui::IsItemHovered();
    bool clicked = ImGui::IsItemClicked();
    if (clicked) ImGui::OpenPopup("##DropPopup");
    bool popup_open = ImGui::IsPopupOpen("##DropPopup");

    float open_anim = state.anim(ImGui::GetID("##DropOpen"), popup_open ? 1.0f : 0.0f, 15.0f);
    float hov_anim = state.anim(ImGui::GetID("##DropHov"), (hovered || popup_open) ? 1.0f : 0.0f, 14.0f);

    ImDrawList* dl = ImGui::GetWindowDrawList();
    ImVec4 bg(
        ThemeColors::Fill.x + (ThemeColors::FillHover.x - ThemeColors::Fill.x) * hov_anim,
        ThemeColors::Fill.y + (ThemeColors::FillHover.y - ThemeColors::Fill.y) * hov_anim,
        ThemeColors::Fill.z + (ThemeColors::FillHover.z - ThemeColors::Fill.z) * hov_anim,
        1.0f);
    ImVec4 brd(
        ThemeColors::Border.x + (ThemeColors::Blue.x - ThemeColors::Border.x) * open_anim,
        ThemeColors::Border.y + (ThemeColors::Blue.y - ThemeColors::Border.y) * open_anim,
        ThemeColors::Border.z + (ThemeColors::Blue.z - ThemeColors::Border.z) * open_anim,
        1.0f);
    dl->AddRectFilled(p, ImVec2(p.x + width, p.y + h), ImGui::ColorConvertFloat4ToU32(bg), 8.0f);
    dl->AddRect(p, ImVec2(p.x + width, p.y + h), ImGui::ColorConvertFloat4ToU32(brd), 8.0f);

    const char* cur_txt = (*current_idx >= 0 && *current_idx < count) ? items[*current_idx] : "";
    ImVec2 ts = ImGui::CalcTextSize(cur_txt);
    dl->AddText(ImVec2(p.x + 11.0f, p.y + (h - ts.y) * 0.5f),
                ImGui::ColorConvertFloat4ToU32(ThemeColors::TextPrimary), cur_txt);

    const char* chev = popup_open ? ICON_FA_CHEVRON_UP : ICON_FA_CHEVRON_DOWN;
    ImVec2 cs = ImGui::CalcTextSize(chev);
    dl->AddText(ImVec2(p.x + width - cs.x - 10.0f, p.y + (h - cs.y) * 0.5f),
                ImGui::ColorConvertFloat4ToU32(ThemeColors::TextSecondary), chev);

    ImGui::SetNextWindowPos(ImVec2(p.x, p.y + h + 4.0f));
    ImGui::SetNextWindowSize(ImVec2(width, 0.0f));
    ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(6.0f, 6.0f));
    if (ImGui::BeginPopup("##DropPopup", ImGuiWindowFlags_NoMove)) {
        for (int i = 0; i < count; ++i) {
            bool is_sel = (i == *current_idx);
            if (is_sel) {
                ImGui::PushStyleColor(ImGuiCol_Text, ThemeColors::Blue);
            }
            if (ImGui::Selectable(items[i], is_sel, ImGuiSelectableFlags_None, ImVec2(0, 24.0f))) {
                *current_idx = i;
                changed = true;
            }
            if (is_sel) {
                ImGui::PopStyleColor();
            }
        }
        ImGui::EndPopup();
    }
    ImGui::PopStyleVar();
    ImGui::PopID();
    return changed;
}

float animated_collapsible_group_progress(DashboardUiState& state, const char* id, const char* label, bool* is_open) {
    ImGui::PushID(id);
    ImVec2 p = ImGui::GetCursorScreenPos();
    float w = ImGui::GetContentRegionAvail().x;
    float h = 24.0f;

    ImGui::InvisibleButton("##GrpBtn", ImVec2(w, h));
    if (ImGui::IsItemClicked()) *is_open = !(*is_open);
    bool hovered = ImGui::IsItemHovered();

    float rot = state.anim(ImGui::GetID("##GrpAnim"), *is_open ? 1.0f : 0.0f, 13.0f);
    ImDrawList* dl = ImGui::GetWindowDrawList();
    ImVec4 col = hovered ? ThemeColors::TextSecondary : ThemeColors::TextTertiary;
    ImU32 col32 = ImGui::ColorConvertFloat4ToU32(col);

    if (fonts().ui_semibold) ImGui::PushFont(fonts().ui_semibold);
    dl->AddText(ImVec2(p.x + 8.0f, p.y + 4.0f), col32, label);
    if (fonts().ui_semibold) ImGui::PopFont();

    // Smoothly rotated vector chevron (0 rad = right '>', PI/2 rad = down 'v')
    float angle = rot * 1.5707963f;
    float cs = std::cos(angle);
    float sn = std::sin(angle);
    ImVec2 center(p.x + w - 14.0f, p.y + h * 0.5f);
    auto rot_pt = [&](float x, float y) -> ImVec2 {
        return ImVec2(center.x + x * cs - y * sn, center.y + x * sn + y * cs);
    };
    dl->AddLine(rot_pt(-2.0f, -4.0f), rot_pt(2.5f, 0.0f), col32, 1.5f);
    dl->AddLine(rot_pt(2.5f, 0.0f), rot_pt(-2.0f, 4.0f), col32, 1.5f);

    ImGui::PopID();
    return rot;
}

bool animated_collapsible_group(DashboardUiState& state, const char* id, const char* label, bool* is_open) {
    return animated_collapsible_group_progress(state, id, label, is_open) > 0.02f;
}

bool sidebar_nav_item(
    DashboardUiState& state,
    const char* id,
    const char* icon,
    const char* label,
    bool active,
    const char* right_badge) {
    ImGui::PushID(id);
    ImVec2 p = ImGui::GetCursorScreenPos();
    float w = ImGui::GetContentRegionAvail().x;
    float h = 34.0f;

    ImGui::InvisibleButton("##NavBtn", ImVec2(w, h));
    bool clicked = ImGui::IsItemClicked();
    bool hovered = ImGui::IsItemHovered();

    float act_anim = state.anim(ImGui::GetID("##NavAct"), active ? 1.0f : 0.0f, 14.0f);
    float hov_anim = state.anim(ImGui::GetID("##NavHov"), hovered ? 1.0f : 0.0f, 14.0f);

    ImDrawList* dl = ImGui::GetWindowDrawList();
    float bg_t = std::max(act_anim, hov_anim * 0.65f);
    if (bg_t > 0.01f) {
        ImVec4 bg(
            ThemeColors::Fill.x + (ThemeColors::FillHover.x - ThemeColors::Fill.x) * act_anim,
            ThemeColors::Fill.y + (ThemeColors::FillHover.y - ThemeColors::Fill.y) * act_anim,
            ThemeColors::Fill.z + (ThemeColors::FillHover.z - ThemeColors::Fill.z) * act_anim,
            bg_t);
        dl->AddRectFilled(p, ImVec2(p.x + w, p.y + h), ImGui::ColorConvertFloat4ToU32(bg), 8.0f);
    }

    if (act_anim > 0.05f) {
        dl->AddRectFilled(ImVec2(p.x + 2.0f, p.y + 8.0f),
                          ImVec2(p.x + 4.5f, p.y + h - 8.0f),
                          ImGui::ColorConvertFloat4ToU32(with_alpha(ThemeColors::Blue, act_anim)),
                          2.0f);
    }

    ImVec4 icon_col(
        ThemeColors::TextSecondary.x + (ThemeColors::Blue.x - ThemeColors::TextSecondary.x) * act_anim,
        ThemeColors::TextSecondary.y + (ThemeColors::Blue.y - ThemeColors::TextSecondary.y) * act_anim,
        ThemeColors::TextSecondary.z + (ThemeColors::Blue.z - ThemeColors::TextSecondary.z) * act_anim,
        1.0f);
    ImVec4 txt_col(
        ThemeColors::TextSecondary.x + (ThemeColors::TextPrimary.x - ThemeColors::TextSecondary.x) * std::max(act_anim, hov_anim),
        ThemeColors::TextSecondary.y + (ThemeColors::TextPrimary.y - ThemeColors::TextSecondary.y) * std::max(act_anim, hov_anim),
        ThemeColors::TextSecondary.z + (ThemeColors::TextPrimary.z - ThemeColors::TextSecondary.z) * std::max(act_anim, hov_anim),
        1.0f);

    if (fonts().ui_semibold) ImGui::PushFont(fonts().ui_semibold);
    ImVec2 isz = ImGui::CalcTextSize(icon);
    dl->AddText(ImVec2(p.x + 12.0f, p.y + (h - isz.y) * 0.5f),
                ImGui::ColorConvertFloat4ToU32(icon_col), icon);
    ImVec2 lsz = ImGui::CalcTextSize(label);
    dl->AddText(ImVec2(p.x + 36.0f, p.y + (h - lsz.y) * 0.5f),
                ImGui::ColorConvertFloat4ToU32(txt_col), label);

    if (right_badge && *right_badge) {
        ImVec2 bs = ImGui::CalcTextSize(right_badge);
        dl->AddText(ImVec2(p.x + w - bs.x - 10.0f, p.y + (h - bs.y) * 0.5f),
                    ImGui::ColorConvertFloat4ToU32(active ? ThemeColors::Blue : ThemeColors::TextTertiary),
                    right_badge);
    }
    if (fonts().ui_semibold) ImGui::PopFont();

    ImGui::PopID();
    return clicked;
}

bool segmented_tabs(
    DashboardUiState& state,
    const char* id,
    const char* const* labels,
    int count,
    int* selected) {
    bool changed = false;
    ImGui::PushID(id);
    float total_w = ImGui::GetContentRegionAvail().x;
    float seg_w = total_w / static_cast<float>(std::max(count, 1));
    float h = 34.0f;
    ImVec2 p = ImGui::GetCursorScreenPos();

    ImDrawList* dl = ImGui::GetWindowDrawList();
    dl->AddRectFilled(p, ImVec2(p.x + total_w, p.y + h),
                      ImGui::ColorConvertFloat4ToU32(ThemeColors::CardElevated), 9.0f);
    dl->AddRect(p, ImVec2(p.x + total_w, p.y + h),
                ImGui::ColorConvertFloat4ToU32(ThemeColors::Border), 9.0f);

    float sel_anim = state.anim(ImGui::GetID("##SegPos"), static_cast<float>(*selected), 15.0f);
    ImVec2 pill_min(p.x + sel_anim * seg_w + 3.0f, p.y + 3.0f);
    ImVec2 pill_max(p.x + (sel_anim + 1.0f) * seg_w - 3.0f, p.y + h - 3.0f);
    dl->AddRectFilled(pill_min, pill_max,
                      ImGui::ColorConvertFloat4ToU32(ThemeColors::FillHover), 7.0f);
    dl->AddRect(pill_min, pill_max,
                ImGui::ColorConvertFloat4ToU32(ThemeColors::BorderHover), 7.0f);

    if (fonts().ui_semibold) ImGui::PushFont(fonts().ui_semibold);
    for (int i = 0; i < count; ++i) {
        ImVec2 bp(p.x + i * seg_w, p.y);
        ImGui::SetCursorScreenPos(bp);
        ImGui::PushID(i);
        ImGui::InvisibleButton("##SegBtn", ImVec2(seg_w, h));
        if (ImGui::IsItemClicked() && *selected != i) {
            *selected = i;
            changed = true;
        }
        bool is_sel = (i == *selected);
        bool hov = ImGui::IsItemHovered();
        ImVec4 col = is_sel ? ThemeColors::TextPrimary : (hov ? ThemeColors::TextSecondary : ThemeColors::TextTertiary);
        ImVec2 ts = ImGui::CalcTextSize(labels[i]);
        dl->AddText(ImVec2(bp.x + (seg_w - ts.x) * 0.5f, bp.y + (h - ts.y) * 0.5f),
                    ImGui::ColorConvertFloat4ToU32(col), labels[i]);
        ImGui::PopID();
    }
    if (fonts().ui_semibold) ImGui::PopFont();

    ImGui::SetCursorScreenPos(ImVec2(p.x, p.y + h));
    ImGui::Dummy(ImVec2(total_w, 2.0f));
    ImGui::PopID();
    return changed;
}

void status_pill(const char* text, PillTone tone) {
    ImVec4 base = ThemeColors::TextSecondary;
    switch (tone) {
    case PillTone::Success: base = ThemeColors::Green; break;
    case PillTone::Warning: base = ThemeColors::Amber; break;
    case PillTone::Danger:  base = ThemeColors::Red; break;
    case PillTone::Info:    base = ThemeColors::Blue; break;
    case PillTone::Neutral: base = ThemeColors::TextSecondary; break;
    }

    ImVec2 p = ImGui::GetCursorScreenPos();
    ImVec2 ts = ImGui::CalcTextSize(text);
    float w = ts.x + 14.0f;
    float h = 20.0f;

    ImDrawList* dl = ImGui::GetWindowDrawList();
    dl->AddRectFilled(p, ImVec2(p.x + w, p.y + h),
                      ImGui::ColorConvertFloat4ToU32(with_alpha(base, 0.14f)), 10.0f);
    dl->AddRect(p, ImVec2(p.x + w, p.y + h),
                ImGui::ColorConvertFloat4ToU32(with_alpha(base, 0.36f)), 10.0f);
    dl->AddText(ImVec2(p.x + 7.0f, p.y + (h - ts.y) * 0.5f),
                ImGui::ColorConvertFloat4ToU32(base), text);
    ImGui::Dummy(ImVec2(w, h));
}

void copy_with_toast(DashboardUiState& state, const std::string& text, const std::string& label) {
    ImGui::SetClipboardText(text.c_str());
    state.push_toast("Copied " + label);
}

void symbol_context_menu(
    DashboardUiState& state,
    const char* popup_id,
    const std::string& symbol_name,
    uint32_t rva,
    uintptr_t live_ptr,
    const std::string& constexpr_snippet) {
    ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(10.0f, 10.0f));
    ImGui::PushStyleVar(ImGuiStyleVar_PopupRounding, 10.0f);
    ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing, ImVec2(8.0f, 4.0f));
    ImGui::PushStyleColor(ImGuiCol_PopupBg, ImVec4(0.0706f, 0.0706f, 0.0863f, 1.0f));  // #121216 solid
    ImGui::PushStyleColor(ImGuiCol_Border, ThemeColors::BorderHover);

    if (ImGui::BeginPopupContextItem(popup_id)) {
        auto menu_row = [](const char* id, const char* icon, const char* label, const char* hint) -> bool {
            ImGui::PushID(id);
            float w = std::max(245.0f, ImGui::GetContentRegionAvail().x);
            float h = 28.0f;
            ImVec2 p = ImGui::GetCursorScreenPos();
            ImGui::InvisibleButton("##CtxRow", ImVec2(w, h));
            bool hovered = ImGui::IsItemHovered();
            bool clicked = ImGui::IsItemClicked(ImGuiMouseButton_Left);
            ImDrawList* dl = ImGui::GetWindowDrawList();
            if (hovered) {
                dl->AddRectFilled(p, ImVec2(p.x + w, p.y + h),
                                  ImGui::ColorConvertFloat4ToU32(ThemeColors::FillHover), 6.0f);
            }
            ImVec2 isz = ImGui::CalcTextSize(icon);
            dl->AddText(ImVec2(p.x + 8.0f, p.y + (h - isz.y) * 0.5f),
                        ImGui::ColorConvertFloat4ToU32(hovered ? ThemeColors::Blue : ThemeColors::TextSecondary),
                        icon);
            ImVec2 lsz = ImGui::CalcTextSize(label);
            dl->AddText(ImVec2(p.x + 30.0f, p.y + (h - lsz.y) * 0.5f),
                        ImGui::ColorConvertFloat4ToU32(ThemeColors::TextPrimary),
                        label);
            if (hint && *hint) {
                if (fonts().mono) ImGui::PushFont(fonts().mono);
                ImVec2 hsz = ImGui::CalcTextSize(hint);
                dl->AddText(ImVec2(p.x + w - hsz.x - 8.0f, p.y + (h - hsz.y) * 0.5f),
                            ImGui::ColorConvertFloat4ToU32(ThemeColors::TextTertiary),
                            hint);
                if (fonts().mono) ImGui::PopFont();
            }
            if (clicked) ImGui::CloseCurrentPopup();
            ImGui::PopID();
            return clicked;
        };

        if (fonts().ui_semibold) ImGui::PushFont(fonts().ui_semibold);
        ImGui::TextColored(ThemeColors::Blue, "%s  %s", ICON_FA_CODE, symbol_name.c_str());
        if (fonts().ui_semibold) ImGui::PopFont();
        ImGui::Dummy(ImVec2(0, 2));
        ImGui::Separator();
        ImGui::Dummy(ImVec2(0, 2));

        if (menu_row("sym", ICON_FA_COPY, "Copy Symbol", nullptr)) {
            copy_with_toast(state, symbol_name, symbol_name);
        }
        if (rva != 0) {
            char rva_buf[32]{};
            std::snprintf(rva_buf, sizeof(rva_buf), "0x%X", rva);
            if (menu_row("rva", ICON_FA_CODE, "Copy Offset", rva_buf)) {
                copy_with_toast(state, rva_buf, rva_buf);
            }
        }
        if (live_ptr != 0) {
            char ptr_buf[32]{};
            std::snprintf(ptr_buf, sizeof(ptr_buf), "0x%llX", static_cast<unsigned long long>(live_ptr));
            if (menu_row("ptr", ICON_FA_CROSSHAIRS, "Copy Live Pointer", ptr_buf)) {
                copy_with_toast(state, ptr_buf, ptr_buf);
            }
        }
        if (!constexpr_snippet.empty()) {
            if (menu_row("cxx", ICON_FA_TERMINAL, "Copy C++ constexpr", nullptr)) {
                copy_with_toast(state, constexpr_snippet, symbol_name + " constexpr");
            }
        } else if (rva != 0) {
            char c_buf[160]{};
            std::snprintf(c_buf, sizeof(c_buf), "constexpr std::uintptr_t %s = 0x%X;",
                          symbol_name.c_str(), rva);
            if (menu_row("cxx", ICON_FA_TERMINAL, "Copy C++ constexpr", nullptr)) {
                copy_with_toast(state, c_buf, symbol_name + " constexpr");
            }
        }

        ImGui::EndPopup();
    }
    ImGui::PopStyleColor(2);
    ImGui::PopStyleVar(3);
}

void text_context_menu(
    DashboardUiState& state,
    const char* popup_id,
    const std::string& label,
    const std::string& value) {
    ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(10.0f, 10.0f));
    ImGui::PushStyleVar(ImGuiStyleVar_PopupRounding, 10.0f);
    ImGui::PushStyleColor(ImGuiCol_PopupBg, ImVec4(0.0706f, 0.0706f, 0.0863f, 1.0f));
    ImGui::PushStyleColor(ImGuiCol_Border, ThemeColors::BorderHover);
    if (ImGui::BeginPopupContextItem(popup_id)) {
        float w = std::max(190.0f, ImGui::GetContentRegionAvail().x);
        float h = 28.0f;
        ImVec2 p = ImGui::GetCursorScreenPos();
        ImGui::InvisibleButton("##TxtCtxRow", ImVec2(w, h));
        bool hovered = ImGui::IsItemHovered();
        bool clicked = ImGui::IsItemClicked(ImGuiMouseButton_Left);
        ImDrawList* dl = ImGui::GetWindowDrawList();
        if (hovered) {
            dl->AddRectFilled(p, ImVec2(p.x + w, p.y + h),
                              ImGui::ColorConvertFloat4ToU32(ThemeColors::FillHover), 6.0f);
        }
        std::string item = std::string(ICON_FA_COPY "  Copy ") + label;
        ImVec2 lsz = ImGui::CalcTextSize(item.c_str());
        dl->AddText(ImVec2(p.x + 8.0f, p.y + (h - lsz.y) * 0.5f),
                    ImGui::ColorConvertFloat4ToU32(ThemeColors::TextPrimary),
                    item.c_str());
        if (clicked) {
            copy_with_toast(state, value, label);
            ImGui::CloseCurrentPopup();
        }
        ImGui::EndPopup();
    }
    ImGui::PopStyleColor(2);
    ImGui::PopStyleVar(2);
}

void render_toast(DashboardUiState& state, float win_w, float win_h) {
    if (state.toast_timer <= 0.0f || state.toast_text.empty()) return;
    float dt = std::clamp(ImGui::GetIO().DeltaTime, 0.001f, 0.05f);
    state.toast_timer = std::max(0.0f, state.toast_timer - dt);

    float alpha = 1.0f;
    if (state.toast_timer < 0.35f) alpha = state.toast_timer / 0.35f;
    float slide = (1.0f - alpha) * 10.0f;

    ImDrawList* dl = ImGui::GetForegroundDrawList();
    std::string msg = std::string(ICON_FA_CHECK "  ") + state.toast_text;
    ImVec2 ts = ImGui::CalcTextSize(msg.c_str());
    float bw = ts.x + 26.0f;
    float bh = 32.0f;
    ImVec2 min_p(win_w - bw - 20.0f, win_h - bh - 18.0f + slide);
    ImVec2 max_p(min_p.x + bw, min_p.y + bh);

    dl->AddRectFilled(min_p, max_p, ImGui::ColorConvertFloat4ToU32(with_alpha(ThemeColors::CardElevated, alpha * 0.96f)), 10.0f);
    dl->AddRect(min_p, max_p, ImGui::ColorConvertFloat4ToU32(with_alpha(ThemeColors::Green, alpha * 0.55f)), 10.0f);
    dl->AddText(ImVec2(min_p.x + 13.0f, min_p.y + (bh - ts.y) * 0.5f),
                ImGui::ColorConvertFloat4ToU32(with_alpha(ThemeColors::TextPrimary, alpha)),
                msg.c_str());
}

} // namespace cs2::ui::widgets

