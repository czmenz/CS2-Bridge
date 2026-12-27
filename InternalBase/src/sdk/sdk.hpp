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
 *  - sdk::EntityCache     (sdk/structs/)    : Thread-safe cached player list refreshed in FrameStageNotify
 *  - sdk::HitboxDB        (sdk/structs/)    : Dynamic HitGroup_t, CHitBox, and TraceAttack multipliers
 *  - sdk::Hitbox          (sdk/structs/)    : Ergonomic Hitbox IDs (Hitbox::Head, Chest, Stomach, ...) & positions
 *  - sdk::WeaponDB        (sdk/structs/)    : Dynamic CCSWeaponBaseVData & CEconItemSchema weapon stats
 *  - sdk::Damage          (sdk/structs/)    : Ballistic damage calculator (Damage::calc, Damage::best_hitbox)
 *  - sdk::Events          (sdk/events/)     : Live CS2 CGameEventManager + custom synthesized events (weapon_shoot, local_kill, ...)
 *  - sdk::Console / Chat  (sdk/console/)    : Local unprefixed colored CS2 console printer (msg / msgRaw) + local HUD chat
 *  - sdk::C_BaseEntity / C_CSPlayerPawn / CCSPlayerController / C_CSWeaponBase / C_CSGameRules / CUserCmd / CCSGOInput / CViewSetup / CSwapChainDX11 (sdk/entities/)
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
#include "sdk/entities/c_cs_game_rules.hpp"
#include "sdk/entities/c_game_entity_system.hpp"
#include "sdk/entities/c_csgo_input.hpp"
#include "sdk/entities/c_view_setup.hpp"
#include "sdk/entities/c_swap_chain_dx11.hpp"
#include "sdk/structs/entity_cache.hpp"
#include "sdk/structs/hitbox_db.hpp"
#include "sdk/structs/weapon_db.hpp"
#include "sdk/structs/damage.hpp"
#include "sdk/events/game_events.hpp"
#include "sdk/events/event_manager.hpp"
#include "sdk/console/console.hpp"
#include "sdk/console/chat.hpp"
