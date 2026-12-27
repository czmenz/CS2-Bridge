#pragma once

/**
 * CS2-Bridge InternalBase SDK
 * ===========================
 * Clean, zero-hardcoded-pattern SDK organized by subsystem:
 *
 *  - sdk::Interfaces      (sdk/interfaces/) : Engine CreateInterface & RTTI singletons
 *  - sdk::Offsets         (sdk/offsets/)    : Global pointers & dynamic offsets (dwEntityList, dwViewMatrix, dwViewAngles, ...)
 *  - sdk::Patterns        (sdk/patterns/)   : Function addresses resolved via VTableScanner & RTTI (CreateMove, FrameStageNotify, OverrideView, ...)
 *  - sdk::Input           (sdk/input/)      : Dynamic KeyButton_t controls (SetJump, SetAttack, SetDuck, ...)
 *  - sdk::SchemaManager   (sdk/scanner/)    : Live SchemaSystem offset dumper + SCHEMA_FIELD / SCHEMA_PTR
 *  - sdk::ConVar          (sdk/scanner/)    : Live tier0.dll ConVar reader/writer (get_bool/int/float/string, set_bool/int/float)
 *  - sdk::VTableScanner   (sdk/scanner/)    : RTTI VTable & slot lookup
 *  - sdk::ModuleScanner   (sdk/scanner/)    : Loaded module & interface inventory
 *  - sdk::C_BaseEntity / C_CSPlayerPawn / CCSPlayerController / CGameEntitySystem / CCSGOInput / CViewSetup (sdk/entities/)
 */

#include "sdk/interfaces/interfaces.hpp"
#include "sdk/offsets/offsets.hpp"
#include "sdk/patterns/patterns.hpp"
#include "sdk/input/input.hpp"
#include "sdk/scanner/rtti.hpp"
#include "sdk/scanner/vtable_scanner.hpp"
#include "sdk/scanner/schema_manager.hpp"
#include "sdk/scanner/convar.hpp"
#include "sdk/scanner/module_scanner.hpp"
#include "sdk/entities/c_base_entity.hpp"
#include "sdk/entities/c_cs_player_pawn.hpp"
#include "sdk/entities/c_cs_player_controller.hpp"
#include "sdk/entities/c_cs_weapon_base.hpp"
#include "sdk/entities/c_game_entity_system.hpp"
#include "sdk/entities/c_csgo_input.hpp"
#include "sdk/entities/c_view_setup.hpp"
