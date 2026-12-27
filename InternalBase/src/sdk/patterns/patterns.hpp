#pragma once

#include <cstdint>
#include <string>
#include <vector>

namespace cs2::internal::sdk::Patterns {

struct ResolvedPattern {
    std::string name;
    std::string module;
    std::string source;
    std::string error_reason;
    uintptr_t address = 0;
    uint32_t rva = 0;
    bool ok = false;
};

inline uintptr_t CreateMove = 0;
inline uintptr_t ValidateInput = 0;
inline uintptr_t FrameStageNotify = 0;
inline uintptr_t LevelInit = 0;
inline uintptr_t LevelShutdown = 0;
inline uintptr_t OverrideView = 0;
inline uintptr_t CalcView = 0;
inline uintptr_t ClampViewmodel = 0;
inline uintptr_t FireEvent = 0;
inline uintptr_t FireEventClientSide = 0;
inline uintptr_t FindHudElement = 0;
inline uintptr_t HudChatPrint = 0;
inline uintptr_t HudChatPrintf = 0;

/// Dynamically resolves all hookable targets via String XREFs, RTTI VTables, and ConVar XREF analysis.
bool init();
const std::vector<ResolvedPattern>& entries();

} // namespace cs2::internal::sdk::Patterns
