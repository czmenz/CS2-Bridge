#include "sdk/interfaces/interfaces.hpp"
#include "sdk/scanner/rtti.hpp"
#include "core/memory.hpp"

namespace cs2::internal::sdk {

bool Interfaces::init() {
    source2_client   = core::get_interface_from_module("client.dll", "Source2Client002");
    schema_system    = core::get_interface_from_module("schemasystem.dll", "SchemaSystem_001");
    engine_to_client = core::get_interface_from_module("engine2.dll", "Source2EngineToClient001");
    input_system     = core::get_interface_from_module("inputsystem.dll", "InputSystemVersion001");
    cvar             = core::get_interface_from_module("tier0.dll", "VEngineCvar007");
    sound_system     = core::get_interface_from_module("soundsystem.dll", "SoundSystem001");
    game_types       = core::get_interface_from_module("matchmaking.dll", "GameTypes001");

    auto inp_vts = rtti::find_vtables("client.dll", ".?AVCCSGOInput@@");
    csgo_input = reinterpret_cast<void*>(rtti::find_singleton_ptr("client.dll", inp_vts));

    return source2_client != nullptr && schema_system != nullptr;
}

} // namespace cs2::internal::sdk

