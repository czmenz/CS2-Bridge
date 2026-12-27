#pragma once

namespace cs2::internal::sdk {

/**
 * Engine Interfaces Registry:
 * Holds resolved CreateInterface pointers and RTTI singletons across CS2 modules.
 */
struct Interfaces {
    static inline void* source2_client = nullptr;
    static inline void* schema_system = nullptr;
    static inline void* engine_to_client = nullptr;
    static inline void* input_system = nullptr;
    static inline void* cvar = nullptr;
    static inline void* sound_system = nullptr;
    static inline void* game_types = nullptr;
    static inline void* csgo_input = nullptr;

    static bool init();
};

} // namespace cs2::internal::sdk

