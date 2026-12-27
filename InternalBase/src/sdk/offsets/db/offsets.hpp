#pragma once

#include "sdk/interfaces/interfaces.hpp"

#include <cstdint>

namespace cs2::internal::sdk::Offsets {

// Module: client.dll
namespace client_dll {
    inline uintptr_t dwEntityList = 0;            // CGameEntitySystem*
    inline uintptr_t dwLocalPlayerController = 0; // CCSPlayerController*
    inline uintptr_t dwLocalPlayerPawn = 0;       // C_CSPlayerPawn*
    inline uintptr_t dwCSGOInput = 0;             // CCSGOInput*
    inline uintptr_t dwGlobalVars = 0;            // CGlobalVarsBase*
    inline uintptr_t dwGameRules = 0;             // C_CSGameRules*
    inline uintptr_t dwGlowManager = 0;           // CGlowManager*
    inline uintptr_t dwViewRender = 0;            // CViewRender*
    inline uintptr_t dwPrediction = 0;            // CPrediction*
    inline uintptr_t dwViewMatrix = 0;            // VMatrix (4x4 float32)
    inline uintptr_t dwViewAngles = 0;            // QAngle (Vec3)
} // namespace client_dll

// Module: tier0.dll
namespace tier0_dll {
    inline uintptr_t dwSensitivity = 0;           // ConVar float32* (sensitivity)
} // namespace tier0_dll

// Module: engine2.dll
namespace engine2_dll {
    inline uintptr_t dwNetworkGameClient = 0;     // CNetworkGameClient*
} // namespace engine2_dll

// Module: inputsystem.dll
namespace inputsystem_dll {
    inline uintptr_t dwInputSystem = 0;           // IInputSystem* (InputSystemVersion001)
} // namespace inputsystem_dll

// Module: soundsystem.dll
namespace soundsystem_dll {
    inline uintptr_t dwSoundSystem = 0;           // ISoundSystem* (SoundSystem001)
} // namespace soundsystem_dll

// Module: matchmaking.dll
namespace matchmaking_dll {
    inline uintptr_t dwGameTypes = 0;             // IGameTypes* (GameTypes001)
} // namespace matchmaking_dll

// Module: schemasystem.dll
namespace schemasystem_dll {
    inline uintptr_t dwSchemaSystem = 0;          // CSchemaSystem* (SchemaSystem_001)
} // namespace schemasystem_dll

namespace detail {

enum class GlobalResolveMethod : uint8_t {
    RttiSingletonSlot,
    RttiSingletonPtr,
    GlobalVarsScan,
    ConVarValue,
    InterfacePtr,
};

struct GlobalOffsetSpec {
    const char* name;
    const char* module;
    uintptr_t* out_addr;
    GlobalResolveMethod method;
    const char* target;
    void* const* iface_ptr = nullptr;
};

inline const GlobalOffsetSpec kModuleGlobals[] = {
    { "dwEntityList",        "client.dll",       &client_dll::dwEntityList,          GlobalResolveMethod::RttiSingletonSlot, ".?AVCGameEntitySystem@@" },
    { "dwCSGOInput",         "client.dll",       &client_dll::dwCSGOInput,           GlobalResolveMethod::RttiSingletonPtr,  ".?AVCCSGOInput@@" },
    { "dwGlobalVars",        "client.dll",       &client_dll::dwGlobalVars,          GlobalResolveMethod::GlobalVarsScan,    "0x3C800000" },
    { "dwGameRules",         "client.dll",       &client_dll::dwGameRules,           GlobalResolveMethod::RttiSingletonSlot, ".?AVC_CSGameRules@@" },
    { "dwGlowManager",       "client.dll",       &client_dll::dwGlowManager,         GlobalResolveMethod::RttiSingletonSlot, ".?AVCGlowManager@@" },
    { "dwViewRender",        "client.dll",       &client_dll::dwViewRender,          GlobalResolveMethod::RttiSingletonSlot, ".?AVCViewRender@@" },
    { "dwPrediction",        "client.dll",       &client_dll::dwPrediction,          GlobalResolveMethod::RttiSingletonSlot, ".?AVCPrediction@@" },
    { "dwSensitivity",       "tier0.dll",        &tier0_dll::dwSensitivity,          GlobalResolveMethod::ConVarValue,       "sensitivity" },
    { "dwNetworkGameClient", "engine2.dll",      &engine2_dll::dwNetworkGameClient,  GlobalResolveMethod::RttiSingletonSlot, ".?AVCNetworkGameClient@@" },
    { "dwInputSystem",       "inputsystem.dll",  &inputsystem_dll::dwInputSystem,    GlobalResolveMethod::InterfacePtr,      "InputSystemVersion001", &Interfaces::input_system },
    { "dwSoundSystem",       "soundsystem.dll",  &soundsystem_dll::dwSoundSystem,    GlobalResolveMethod::InterfacePtr,      "SoundSystem001",        &Interfaces::sound_system },
    { "dwGameTypes",         "matchmaking.dll",  &matchmaking_dll::dwGameTypes,      GlobalResolveMethod::InterfacePtr,      "GameTypes001",          &Interfaces::game_types },
    { "dwSchemaSystem",      "schemasystem.dll", &schemasystem_dll::dwSchemaSystem,  GlobalResolveMethod::InterfacePtr,      "SchemaSystem_001",      &Interfaces::schema_system },
};

} // namespace detail

} // namespace cs2::internal::sdk::Offsets

