#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/soundsystem/soundsystem_types.hpp"

namespace cs2::modules::soundsystem {

/**
 * Dynamically discovers soundsystem.dll globals (dwSoundSystem, dwSoundOpSystem,
 * dwSoundOpSystemEdit, dwSoundBugBugService) and CreateInterface entries with RTTI fallback.
 */
SoundSystemDiscoveryResult discover_soundsystem_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& sound_mod,
    cs2::core::ModuleSectionCache& sec_cache);

/**
 * Polls live vtable integrity for soundsystem.dll singleton interfaces.
 */
SoundSystemTelemetry poll_soundsystem_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& sound_mod,
    const SoundSystemDiscoveryResult& discovery);

} // namespace cs2::modules::soundsystem

