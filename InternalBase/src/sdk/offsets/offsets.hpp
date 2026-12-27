#pragma once

#include "sdk/offsets/db/offsets.hpp"
#include "sdk/offsets/db/buttons.hpp"
#include "sdk/offsets/db/client.hpp"

#include <cstdint>

namespace cs2::internal::sdk {
class C_CSPlayerPawn;
}

/**
 * CS2-Bridge Dynamic Offset Registry (A2x cs2-dumper layout):
 * All module files live cleanly in sdk/offsets/db/ without duplicates:
 *  - db/offsets.hpp  -> Offsets::client_dll, engine2_dll, tier0_dll, ...
 *  - db/buttons.hpp  -> Offsets::buttons (all 16 KeyButton_t states)
 *  - db/client.hpp   -> Offsets::client (CViewSetup + all 346 client.dll classes)
 *  - db/<module>.hpp -> additional DLL schema scopes (engine2, animationsystem, vphysics2, ...)
 */
namespace cs2::internal::sdk::Offsets {

namespace CViewSetup = client::CViewSetup;

bool init();
void resolve_dynamic(const cs2::internal::sdk::C_CSPlayerPawn* local_pawn);

uint32_t schema(const char* class_name, const char* field_name);
uint32_t schema_in_scope(const char* scope_name, const char* class_name, const char* field_name);
uintptr_t convar(const char* name);
uintptr_t button(const char* name);

} // namespace cs2::internal::sdk::Offsets
