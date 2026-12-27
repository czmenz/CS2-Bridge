#pragma once

#include "sdk/patterns/patterns.hpp"

#include <cstddef>
#include <cstdint>

namespace cs2::internal::sdk::Patterns {

enum class ResolveMethod {
    StringXref,              // .text LEA XREF to string -> function start
    VTableCallGraphXref,     // Largest RTTI VTable slot calling a StringXref
    VTableStringRef,         // Interface VTable slot referencing a string
    VTableFloatCalleeString, // Largest RTTI VTable slot with >= min_float_ops calling a callee string
    VTableSlotBefore,        // Slot (i - 1) immediately preceding a sibling target in largest RTTI VTable
    VTableSlotAfter,         // Slot (i + 1) immediately following a sibling target in largest RTTI VTable
    ViewmodelClampFromCvar,  // ConVarRef ("viewmodel_fov") XREF callee containing IEEE-754 bounds (60/68/2.5)
    HudElementFromChatXref,  // LEA XREF to "CCSGO_HudChat" -> immediate CALL FindHudElement (validating lea rcx, [rax-0x20])
    HudChatPrintFromXref,    // LEA XREF to "CCSGO_HudChat" + lea rcx, [rax-0x20] -> CALL CCSGO_HudChat::Print
    HudChatPrintfFromXref,   // Enclosing CCSGO_HudVoiceStatus::PrintChatLine(this, text, player, flags) -> triggers toast popup + chat history
};

struct PatternSpec {
    const char* name;
    const char* module;
    uintptr_t* out_addr;
    ResolveMethod method;
    const char* rtti_or_iface; // RTTI mangled name or CreateInterface name
    const char* needle;        // Unique string literal / substring
    bool exact_str = false;
    size_t min_float_ops = 0;
    const uintptr_t* sibling_addr = nullptr;
};

inline const PatternSpec kPatternDatabase[] = {
    {
        "CreateMove", "client.dll", &CreateMove,
        ResolveMethod::VTableCallGraphXref,
        ".?AVCCSGOInput@@", "cl: CreateMove clamped invalid attack history index", false, 0
    },
    {
        "ValidateInput", "client.dll", &ValidateInput,
        ResolveMethod::VTableCallGraphXref,
        ".?AVCCSGOInput@@", "WARNING: Client reached the maximum number of sub-tick moves", false, 0
    },
    {
        "FrameStageNotify", "client.dll", &FrameStageNotify,
        ResolveMethod::VTableStringRef,
        "Source2Client002", "FrameNetUpdate", false, 0
    },
    {
        "LevelInit", "client.dll", &LevelInit,
        ResolveMethod::VTableCallGraphXref,
        ".?AVClientModeCSNormal@@", "game_newmap", true, 0
    },
    {
        "LevelShutdown", "client.dll", &LevelShutdown,
        ResolveMethod::VTableCallGraphXref,
        ".?AVClientModeCSNormal@@", "map_shutdown", true, 0
    },
    {
        "OverrideView", "client.dll", &OverrideView,
        ResolveMethod::VTableFloatCalleeString,
        ".?AVClientModeCSNormal@@", "Bad dynamic_cast!", false, 8
    },
    {
        "CalcView", "client.dll", &CalcView,
        ResolveMethod::VTableSlotBefore,
        ".?AVClientModeCSNormal@@", "OverrideView", false, 0, &OverrideView
    },
    {
        "ClampViewmodel", "client.dll", &ClampViewmodel,
        ResolveMethod::ViewmodelClampFromCvar,
        nullptr, "viewmodel_fov", true, 0
    },
    {
        "FireEvent", "client.dll", &FireEvent,
        ResolveMethod::VTableCallGraphXref,
        ".?AVCGameEventManager@@", "FireEvent: event '%s' not registered", false, 0
    },
    {
        "FireEventClientSide", "client.dll", &FireEventClientSide,
        ResolveMethod::VTableSlotAfter,
        ".?AVCGameEventManager@@", "FireEvent", false, 0, &FireEvent
    },
    {
        "FindHudElement", "client.dll", &FindHudElement,
        ResolveMethod::HudElementFromChatXref,
        nullptr, "CCSGO_HudChat", true, 0
    },
    {
        "HudChatPrint", "client.dll", &HudChatPrint,
        ResolveMethod::HudChatPrintFromXref,
        nullptr, "CCSGO_HudChat", true, 0
    },
    {
        "HudChatPrintf", "client.dll", &HudChatPrintf,
        ResolveMethod::HudChatPrintfFromXref,
        nullptr, "CCSGO_HudChat", true, 0
    },
};

} // namespace cs2::internal::sdk::Patterns
