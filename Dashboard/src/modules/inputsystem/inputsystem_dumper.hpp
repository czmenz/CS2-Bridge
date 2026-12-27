#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/inputsystem/inputsystem_types.hpp"

namespace cs2::modules::inputsystem {

/**
 * Dynamically discovers inputsystem.dll globals (dwInputSystem, dwInputStackSystem),
 * CreateInterface exports, RTTI singletons, and dynamic HWND linkage.
 */
InputDiscoveryResult discover_inputsystem_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& input_mod,
    cs2::core::ModuleSectionCache& sec_cache);

/**
 * Polls live CInputSystem vtable and window handle state using discovered offsets.
 */
InputTelemetry poll_inputsystem_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& input_mod,
    const InputDiscoveryResult& discovery);

} // namespace cs2::modules::inputsystem

