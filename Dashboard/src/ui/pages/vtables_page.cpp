#include "ui/pages/pages.hpp"
#include "ui/icons_fa.hpp"
#include "ui/widgets.hpp"

#include <cstdio>
#include <string>
#include <vector>

namespace cs2::ui::pages {

namespace {

std::string short_mod_tag(const std::string& mod) {
    if (mod == "client.dll") return "[client] ";
    if (mod == "inputsystem.dll") return "[input] ";
    if (mod == "matchmaking.dll") return "[mm] ";
    if (mod == "soundsystem.dll") return "[sound] ";
    return "[" + mod + "] ";
}

bool is_useful_classified(cs2::core::VMethodKind k) {
    using K = cs2::core::VMethodKind;
    return k == K::GetByte || k == K::GetInt || k == K::GetPtr ||
           k == K::GetAddr || k == K::GetFloat || k == K::SetFloat ||
           k == K::SetInt || k == K::SetByte || k == K::ReturnsString ||
           k == K::ReferencesString || k == K::RetConstInt || k == K::RetOne;
}

const char* kind_name(cs2::core::VMethodKind k) {
    using K = cs2::core::VMethodKind;
    switch (k) {
    case K::RetVoid:       return "Stub";
    case K::RetZero:       return "Stub";
    case K::RetOne:        return "RetBool";
    case K::RetConstInt:   return "RetConst";
    case K::GetByte:       return "GetByte";
    case K::GetInt:        return "GetInt";
    case K::GetPtr:        return "GetPtr";
    case K::GetAddr:       return "GetAddr";
    case K::GetFloat:      return "GetFloat";
    case K::SetFloat:      return "SetFloat";
    case K::SetInt:        return "SetInt";
    case K::SetByte:       return "SetByte";
    case K::ReturnsString:    return "String";
    case K::ReferencesString: return "StrRef";
    case K::Thunk:            return "Thunk";
    default:               return "Method";
    }
}

std::string human_meaning(const cs2::core::VTableSlot& s) {
    using K = cs2::core::VMethodKind;
    char buf[160]{};
    switch (s.kind) {
    case K::RetVoid:       return "Empty function (no-op)";
    case K::RetZero:       return "Always returns 0 / false";
    case K::RetOne:        return "Always returns true (1)";
    case K::RetConstInt:
        std::snprintf(buf, sizeof(buf), "Always returns constant %lld", static_cast<long long>(s.const_value));
        return buf;
    case K::GetByte:
        std::snprintf(buf, sizeof(buf), "Reads 1-byte bool/uint8 at this + 0x%X", s.member_offset);
        return buf;
    case K::GetInt:
        std::snprintf(buf, sizeof(buf), "Reads 32-bit int at this + 0x%X", s.member_offset);
        return buf;
    case K::GetPtr:
        std::snprintf(buf, sizeof(buf), "Reads 64-bit pointer at this + 0x%X", s.member_offset);
        return buf;
    case K::GetAddr:
        std::snprintf(buf, sizeof(buf), "Returns address/sub-object at this + 0x%X", s.member_offset);
        return buf;
    case K::GetFloat:
        std::snprintf(buf, sizeof(buf), "Reads float at this + 0x%X", s.member_offset);
        return buf;
    case K::SetFloat:
        std::snprintf(buf, sizeof(buf), "Writes float at this + 0x%X", s.member_offset);
        return buf;
    case K::SetInt:
        std::snprintf(buf, sizeof(buf), "Writes int32 at this + 0x%X", s.member_offset);
        return buf;
    case K::SetByte:
        std::snprintf(buf, sizeof(buf), "Writes byte at this + 0x%X", s.member_offset);
        return buf;
    case K::ReturnsString:
    case K::ReferencesString:
        return s.signature;
    case K::Thunk:
        return s.signature;
    default:
        return s.signature;
    }
}

} // namespace

void render_vtables_page(const cs2::app::BridgeSnapshot& snap, DashboardUiState& state) {
    if (fonts().ui_bold) ImGui::PushFont(fonts().ui_bold);
    ImGui::TextColored(ThemeColors::TextPrimary, "VTable Explorer");
    if (fonts().ui_bold) ImGui::PopFont();
    ImGui::TextColored(ThemeColors::TextSecondary,
                       "Virtual method tables for discovered interfaces (used by Live Testing & future internal hooks).");
    ImGui::Dummy(ImVec2(0, 6));

    if (snap.vtables.empty()) {
        widgets::begin_card("VtEmptyCard", 0.0f, 16.0f,
                            ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollWithMouse);
        ImGui::TextColored(ThemeColors::TextSecondary, "Waiting for module discovery to populate vtables...");
        widgets::end_card();
        return;
    }

    if (state.vtable_selected < 0 || state.vtable_selected >= static_cast<int>(snap.vtables.size())) {
        state.vtable_selected = 0;
    }

    std::vector<std::string> formatted;
    std::vector<const char*> labels;
    formatted.reserve(snap.vtables.size());
    labels.reserve(snap.vtables.size());
    for (const auto& vt : snap.vtables) {
        formatted.push_back(short_mod_tag(vt.module_name) + vt.label);
        labels.push_back(formatted.back().c_str());
    }

    // Row 1: Interface selector + Search filter (never clips)
    widgets::animated_dropdown(state, "VtSelector", nullptr, labels.data(),
                               static_cast<int>(labels.size()), &state.vtable_selected, 320.0f);
    ImGui::SameLine(0.0f, 10.0f);
    ImGui::PushItemWidth(260.0f);
    ImGui::InputTextWithHint("##VtFilter", "Filter slot or meaning...", state.vtable_filter, sizeof(state.vtable_filter));
    ImGui::PopItemWidth();

    ImGui::Dummy(ImVec2(0, 6));

    // Row 2: View tabs + compact VTable stats
    const char* view_tabs[] = {"Useful Accessors", "All Slots"};
    widgets::segmented_tabs(state, "VtViewTabs", view_tabs, 2, &state.vtable_view_tab);

    const auto& vt = snap.vtables[static_cast<size_t>(state.vtable_selected)];
    size_t useful_cnt = 0;
    for (const auto& s : vt.slots) {
        if (is_useful_classified(s.kind)) ++useful_cnt;
    }

    ImGui::SameLine(0.0f, 14.0f);
    ImGui::AlignTextToFramePadding();
    if (fonts().mono) ImGui::PushFont(fonts().mono);
    ImGui::TextColored(ThemeColors::TextSecondary,
                       "%s  |  vt+0x%X  |  %zu useful / %zu total",
                       vt.module_name.c_str(), vt.vtable_rva, useful_cnt, vt.slots.size());
    if (fonts().mono) ImGui::PopFont();
    ImGui::Dummy(ImVec2(0, 6));

    const widgets::CustomColumn cols[] = {
        {"Slot",    70.0f},
        {"Fn RVA",  105.0f},
        {"Type",    105.0f},
        {"What It Does", 0.0f},
    };

    if (widgets::begin_custom_list("VtSlotsList", cols, 4)) {
        int row_idx = 0;
        for (const auto& s : vt.slots) {
            bool useful = is_useful_classified(s.kind);
            if (state.vtable_view_tab == 0 && !useful) continue;

            std::string desc = human_meaning(s);
            if (state.vtable_filter[0] != '\0' &&
                !icontains(desc, state.vtable_filter) &&
                !icontains(kind_name(s.kind), state.vtable_filter)) {
                continue;
            }

            widgets::begin_custom_row(state, row_idx++, 32.0f);
            std::string sym = vt.label + "::vtable[" + std::to_string(s.index) + "]";
            widgets::symbol_context_menu(state, "##VtSlotCtx", sym, s.fn_rva, s.fn_va);

            widgets::custom_cell(0);
            if (fonts().mono) ImGui::PushFont(fonts().mono);
            ImGui::Text("[%zu]", s.index);
            if (fonts().mono) ImGui::PopFont();

            widgets::custom_cell(1);
            if (fonts().mono) ImGui::PushFont(fonts().mono);
            ImGui::TextColored(ThemeColors::Blue, "0x%X", s.fn_rva);
            if (fonts().mono) ImGui::PopFont();

            widgets::custom_cell(2);
            widgets::status_pill(kind_name(s.kind),
                                 useful ? widgets::PillTone::Success : widgets::PillTone::Info);

            widgets::custom_cell(3);
            ImGui::TextColored(ThemeColors::TextPrimary, "%s", desc.c_str());

            widgets::end_custom_row();
        }
    }
    widgets::end_custom_list();
}

} // namespace cs2::ui::pages
