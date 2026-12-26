(function () {
	const ITEMS = [
		// Globals
		{ name: "dwLocalPlayerPawn", cppType: "uintptr_t (C_CSPlayerPawn*)", size: "8 bytes", scope: "client.dll", category: "Globals", desc: "Global pointer to your active player pawn in the world (0 when dead or in menu).", readExample: "reader.read<uintptr_t>(client_base + dwLocalPlayerPawn)" },
		{ name: "dwLocalPlayerController", cppType: "uintptr_t (CCSPlayerController*)", size: "8 bytes", scope: "client.dll", category: "Globals", desc: "Global pointer to your player controller (persists even while dead).", readExample: "reader.read<uintptr_t>(client_base + dwLocalPlayerController)" },
		{ name: "dwGameEntitySystem", cppType: "uintptr_t (CGameEntitySystem*)", size: "8 bytes", scope: "client.dll", category: "Globals", desc: "Pointer to the master entity list manager holding 64 entity chunks.", readExample: "reader.read<uintptr_t>(client_base + dwGameEntitySystem)" },
		{ name: "dwGameEntitySystem_highestEntityIndex", cppType: "int32_t", size: "4 bytes", scope: "CGameEntitySystem", category: "Globals", desc: "Offset inside CGameEntitySystem holding the highest active entity index.", readExample: "reader.read<int32_t>(entity_sys + highest_entity_off)" },
		{ name: "dwGameRules", cppType: "uintptr_t (C_CSGameRules*)", size: "8 bytes", scope: "client.dll", category: "Globals", desc: "Pointer to current match rules (warmup, freeze time, rounds, bomb planted).", readExample: "reader.read<uintptr_t>(client_base + dwGameRules)" },
		{ name: "dwCSGOInput", cppType: "uintptr_t (CCSGOInput*)", size: "8 bytes", scope: "client.dll", category: "Globals", desc: "Global input manager instance containing dwViewAngles.", readExample: "client_base + dwCSGOInput" },
		{ name: "dwViewAngles", cppType: "QAngle (3x float)", size: "12 bytes", scope: "client.dll", category: "Globals", desc: "Current local camera Pitch, Yaw, Roll in degrees.", readExample: "reader.read<QAngle>(client_base + dwViewAngles)" },
		{ name: "dwViewMatrix", cppType: "float[16]", size: "64 bytes", scope: "client.dll", category: "Globals", desc: "4x4 camera projection matrix used for World-to-Screen math.", readExample: "reader.read_bytes(client_base + dwViewMatrix, sizeof(float) * 16)" },
		{ name: "dwGlobalVars", cppType: "uintptr_t (CGlobalVarsBase*)", size: "8 bytes", scope: "client.dll", category: "Globals", desc: "Pointer to timing struct (realtime, curtime, maxClients, interval_per_tick).", readExample: "reader.read<uintptr_t>(client_base + dwGlobalVars)" },
		{ name: "dwSensitivity", cppType: "uintptr_t (ConVar*)", size: "8 bytes", scope: "client.dll", category: "Globals", desc: "Pointer to the sensitivity ConVar object; read float at dwSensitivity_sensitivity.", readExample: "reader.read<float>(sens_convar_ptr + sens_val_off)" },
		{ name: "dwWeaponC4", cppType: "uintptr_t* (CUtlVector<C_C4*>)", size: "8 bytes", scope: "client.dll", category: "Globals", desc: "2-hop pointer to active unplanted C4 entity array (carried or dropped).", readExample: "reader.read<uintptr_t>(reader.read<uintptr_t>(client_base + dwWeaponC4).value_or(0))" },
		{ name: "dwPlantedC4", cppType: "uintptr_t (C_PlantedC4*)", size: "8 bytes", scope: "client.dll", category: "Globals", desc: "Pointer to planted bomb entity when bomb is planted.", readExample: "reader.read<uintptr_t>(client_base + dwPlantedC4)" },
		{ name: "buttons::*", cppType: "uint32_t", size: "4 bytes", scope: "client.dll", category: "Globals", desc: "KeyButton_t state integer (0 or 0x01000100 resting; bit 0 / 257 / 65537 pressed).", readExample: "reader.read<uint32_t>(client_base + button_rva)" },

		// Player
		{ name: "m_iHealth", cppType: "int32_t", size: "4 bytes", scope: "C_BaseEntity", category: "Player", desc: "Current entity health points (0..100 in standard CS2).", readExample: "reader.read<int32_t>(pawn + off_m_iHealth)" },
		{ name: "m_iMaxHealth", cppType: "int32_t", size: "4 bytes", scope: "C_BaseEntity", category: "Player", desc: "Maximum health points (usually 100).", readExample: "reader.read<int32_t>(pawn + off_m_iMaxHealth)" },
		{ name: "m_iTeamNum", cppType: "uint8_t", size: "1 byte", scope: "C_BaseEntity", category: "Player", desc: "Team ID: 0=None, 1=Spectator, 2=Terrorist, 3=Counter-Terrorist.", readExample: "reader.read<uint8_t>(pawn + off_m_iTeamNum)" },
		{ name: "m_lifeState", cppType: "uint8_t", size: "1 byte", scope: "C_BaseEntity", category: "Player", desc: "Life state: 0=LIFE_ALIVE, 1=LIFE_DYING, 2=LIFE_DEAD.", readExample: "reader.read<uint8_t>(pawn + off_m_lifeState)" },
		{ name: "m_fFlags", cppType: "uint32_t (bitmask)", size: "4 bytes", scope: "C_BaseEntity", category: "Player", desc: "32-bit state bitmask (bit 0 = FL_ONGROUND, bit 1 = FL_DUCKING, bit 9 = FL_FAKECLIENT).", readExample: "reader.read<uint32_t>(pawn + off_m_fFlags)" },
		{ name: "m_vecVelocity", cppType: "Vec3 (3x float)", size: "12 bytes", scope: "C_BaseEntity", category: "Player", desc: "Current movement velocity (X, Y, Z) in Source units per second.", readExample: "reader.read<Vec3>(pawn + off_m_vecVelocity)" },
		{ name: "m_ArmorValue", cppType: "int32_t", size: "4 bytes", scope: "C_CSPlayerPawn", category: "Player", desc: "Current Kevlar armor points (0..100).", readExample: "reader.read<int32_t>(pawn + off_m_ArmorValue)" },
		{ name: "m_bHasHelmet", cppType: "bool (uint8_t)", size: "1 byte", scope: "CCSPlayerPawn_ItemServices", category: "Player", desc: "1 if player wears a helmet, 0 otherwise.", readExample: "reader.read<uint8_t>(item_svc + off_m_bHasHelmet)" },
		{ name: "m_iShotsFired", cppType: "int32_t", size: "4 bytes", scope: "C_CSPlayerPawn", category: "Player", desc: "Continuous shots fired in current spray burst (resets to 0 when trigger released).", readExample: "reader.read<int32_t>(pawn + off_m_iShotsFired)" },
		{ name: "m_bIsScoped", cppType: "bool (uint8_t)", size: "1 byte", scope: "C_CSPlayerPawn", category: "Player", desc: "1 while zoomed in with a scoped rifle (AWP, Scout, AUG, SG553).", readExample: "reader.read<uint8_t>(pawn + off_m_bIsScoped)" },
		{ name: "m_angEyeAngles", cppType: "QAngle (3x float)", size: "12 bytes", scope: "C_CSPlayerPawn", category: "Player", desc: "Player look angles (Pitch, Yaw, Roll) in degrees.", readExample: "reader.read<QAngle>(pawn + off_m_angEyeAngles)" },
		{ name: "m_flFlashDuration", cppType: "float", size: "4 bytes", scope: "C_CSPlayerPawnBase", category: "Player", desc: "Duration in seconds of current flashbang blindness effect.", readExample: "reader.read<float>(pawn + off_m_flFlashDuration)" },
		{ name: "m_pWeaponServices", cppType: "uintptr_t (CPlayer_WeaponServices*)", size: "8 bytes", scope: "C_BasePlayerPawn", category: "Player", desc: "Pointer to weapon inventory service holding m_hActiveWeapon.", readExample: "reader.read<uintptr_t>(pawn + off_m_pWeaponServices)" },

		// Controller
		{ name: "m_bIsLocalPlayerController", cppType: "bool (uint8_t)", size: "1 byte", scope: "CBasePlayerController", category: "Controller", desc: "1 only on your own local player controller, 0 on all other players.", readExample: "reader.read<uint8_t>(ctrl + off_m_bIsLocalPlayerController)" },
		{ name: "m_hPlayerPawn", cppType: "uint32_t (CHandle)", size: "4 bytes", scope: "CCSPlayerController", category: "Controller", desc: "32-bit handle referencing this controller's C_CSPlayerPawn in EntityList.", readExample: "reader.read<uint32_t>(ctrl + off_m_hPlayerPawn)" },
		{ name: "m_sSanitizedPlayerName", cppType: "const char*", size: "8 bytes (ptr)", scope: "CCSPlayerController", category: "Controller", desc: "Pointer to clean UTF-8 player name string.", readExample: "reader.read_cstr(reader.read<uintptr_t>(ctrl + off_m_sSanitizedPlayerName).value_or(0), 64)" },
		{ name: "m_iszPlayerName", cppType: "char[128]", size: "128 bytes", scope: "CBasePlayerController", category: "Controller", desc: "Inline null-terminated player name array inside the controller.", readExample: "reader.read_cstr(ctrl + off_m_iszPlayerName, 64)" },
		{ name: "m_steamID", cppType: "uint64_t", size: "8 bytes", scope: "CBasePlayerController", category: "Controller", desc: "64-bit SteamID (7656119...). Value is 0 for server bots.", readExample: "reader.read<uint64_t>(ctrl + off_m_steamID)" },
		{ name: "m_iPing", cppType: "uint32_t", size: "4 bytes", scope: "CCSPlayerController", category: "Controller", desc: "Player latency in milliseconds.", readExample: "reader.read<uint32_t>(ctrl + off_m_iPing)" },
		{ name: "m_iCompTeammateColor", cppType: "int32_t", size: "4 bytes", scope: "CCSPlayerController", category: "Controller", desc: "Competitive teammate color index (0..4).", readExample: "reader.read<int32_t>(ctrl + off_m_iCompTeammateColor)" },

		// Weapons & C4
		{ name: "m_hActiveWeapon", cppType: "uint32_t (CHandle)", size: "4 bytes", scope: "CPlayer_WeaponServices", category: "Weapons & C4", desc: "Handle to currently held C_CSWeaponBase entity.", readExample: "reader.read<uint32_t>(weapon_svc + off_m_hActiveWeapon)" },
		{ name: "m_iClip1", cppType: "int32_t", size: "4 bytes", scope: "C_BasePlayerWeapon", category: "Weapons & C4", desc: "Rounds currently loaded in the weapon's magazine.", readExample: "reader.read<int32_t>(weapon + off_m_iClip1)" },
		{ name: "m_pReserveAmmo", cppType: "int32_t[2]", size: "8 bytes", scope: "C_BasePlayerWeapon", category: "Weapons & C4", desc: "Reserve ammo count outside the current magazine.", readExample: "reader.read<int32_t>(weapon + off_m_pReserveAmmo)" },
		{ name: "m_iItemDefinitionIndex", cppType: "uint16_t", size: "2 bytes", scope: "C_EconItemView", category: "Weapons & C4", desc: "Numeric weapon ID (e.g. 7 = AK-47, 9 = AWP, 16 = M4A4).", readExample: "reader.read<uint16_t>(item_view + off_m_iItemDefinitionIndex)" },
		{ name: "m_hOwnerEntity", cppType: "uint32_t (CHandle)", size: "4 bytes", scope: "C_BaseEntity", category: "Weapons & C4", desc: "Owner handle (0xFFFFFFFF when dropped on the ground, e.g. dropped C4).", readExample: "reader.read<uint32_t>(c4_ptr + off_m_hOwnerEntity)" },
		{ name: "m_nBombSite", cppType: "int32_t", size: "4 bytes", scope: "C_PlantedC4", category: "Weapons & C4", desc: "Planted bomb site index: 0 = Site A, 1 = Site B.", readExample: "reader.read<int32_t>(planted_c4 + off_m_nBombSite)" },
		{ name: "m_flC4Blow", cppType: "float", size: "4 bytes", scope: "C_PlantedC4", category: "Weapons & C4", desc: "Server curtime timestamp when C4 will detonate.", readExample: "reader.read<float>(planted_c4 + off_m_flC4Blow)" },

		// Scene & Match
		{ name: "m_pEntity", cppType: "uintptr_t (CEntityIdentity*)", size: "8 bytes", scope: "CEntityInstance", category: "Scene & Match", desc: "Pointer to entity identity metadata (handle, class info, designer name).", readExample: "reader.read<uintptr_t>(entity + off_m_pEntity)" },
		{ name: "m_pGameSceneNode", cppType: "uintptr_t (CGameSceneNode*)", size: "8 bytes", scope: "C_BaseEntity", category: "Scene & Match", desc: "Pointer to transform/scene node holding world coordinates.", readExample: "reader.read<uintptr_t>(entity + off_m_pGameSceneNode)" },
		{ name: "m_vecAbsOrigin", cppType: "Vec3 (3x float)", size: "12 bytes", scope: "CGameSceneNode", category: "Scene & Match", desc: "World-space 3D position (X, Y, Z) in Source units.", readExample: "reader.read<Vec3>(scene_node + off_m_vecAbsOrigin)" },
		{ name: "m_bDormant", cppType: "bool (uint8_t)", size: "1 byte", scope: "CGameSceneNode", category: "Scene & Match", desc: "1 if entity is dormant (out of server PVS / stale position).", readExample: "reader.read<uint8_t>(scene_node + off_m_bDormant)" },
		{ name: "m_bWarmupPeriod", cppType: "bool (uint8_t)", size: "1 byte", scope: "C_CSGameRules", category: "Scene & Match", desc: "1 during match warmup.", readExample: "reader.read<uint8_t>(game_rules + off_m_bWarmupPeriod)" },
		{ name: "m_bFreezePeriod", cppType: "bool (uint8_t)", size: "1 byte", scope: "C_CSGameRules", category: "Scene & Match", desc: "1 during round-start buy/freeze time.", readExample: "reader.read<uint8_t>(game_rules + off_m_bFreezePeriod)" },
		{ name: "m_totalRoundsPlayed", cppType: "int32_t", size: "4 bytes", scope: "C_CSGameRules", category: "Scene & Match", desc: "Total completed rounds in the current match.", readExample: "reader.read<int32_t>(game_rules + off_m_totalRoundsPlayed)" },
		{ name: "m_bBombPlanted", cppType: "bool (uint8_t)", size: "1 byte", scope: "C_CSGameRules", category: "Scene & Match", desc: "1 while C4 is actively planted.", readExample: "reader.read<uint8_t>(game_rules + off_m_bBombPlanted)" },

		// C++ Types
		{ name: "bool / uint8_t", cppType: "unsigned 8-bit", size: "1 byte", scope: "C++ Primitive", category: "C++ Types", desc: "Stores 0..255 or true(1)/false(0). Used for team ID, lifeState, isScoped, warmup.", readExample: "reader.read<uint8_t>(addr)" },
		{ name: "int16_t / uint16_t", cppType: "16-bit integer", size: "2 bytes", scope: "C++ Primitive", category: "C++ Types", desc: "Stores -32768..32767 (signed) or 0..65535 (unsigned). Used for item IDs and counts.", readExample: "reader.read<uint16_t>(addr)" },
		{ name: "int32_t", cppType: "signed 32-bit int", size: "4 bytes", scope: "C++ Primitive", category: "C++ Types", desc: "Standard whole number (can be negative). Used for health, armor, ammo, rounds.", readExample: "reader.read<int32_t>(addr)" },
		{ name: "uint32_t / CHandle", cppType: "unsigned 32-bit int", size: "4 bytes", scope: "C++ Primitive", category: "C++ Types", desc: "Unsigned 32-bit integer (0..4.29B). Used for m_fFlags bitmasks, buttons, and CHandles.", readExample: "reader.read<uint32_t>(addr)" },
		{ name: "uint64_t / uintptr_t", cppType: "64-bit integer / ptr", size: "8 bytes", scope: "C++ Primitive", category: "C++ Types", desc: "8-byte memory address (pointer) or 64-bit ID such as SteamID64.", readExample: "reader.read<uintptr_t>(addr)" },
		{ name: "float", cppType: "32-bit IEEE-754", size: "4 bytes", scope: "C++ Primitive", category: "C++ Types", desc: "Decimal number (e.g. 2.800 sensitivity, 0.015625 tick interval, C4 timer).", readExample: "reader.read<float>(addr)" },
		{ name: "Vec3 / QAngle", cppType: "struct { float x,y,z; }", size: "12 bytes", scope: "C++ Struct", category: "C++ Types", desc: "Three consecutive floats (X, Y, Z coordinates or Pitch, Yaw, Roll angles).", readExample: "reader.read<Vec3>(addr)" },
		{ name: "const char* vs char[N]", cppType: "pointer vs inline array", size: "8B ptr / N bytes", scope: "C++ String", category: "C++ Types", desc: "const char* points elsewhere to text (dereference first); char[N] stores text directly at addr.", readExample: "reader.read_cstr(addr, 64)" },
	];

	window.CS2BRIDGE_DOCS.referenceItems = ITEMS;

	function itemsFor(cats) {
		return ITEMS.filter((i) => cats.includes(i.category));
	}

	function makeStaticRefBlock(cats) {
		return {
			type: "refTable",
			items: itemsFor(cats),
		};
	}

	window.CS2BRIDGE_DOCS.pages.push(
		{
			id: "ref-all",
			section: "reference",
			eyebrow: "Reference - Unified Lookup",
			title: "All Fields & Search",
			summary:
				"Search any CS2 global, schema field, or C++ primitive type across all categories. Click any read snippet to copy it.",
			blocks: [
				{
					type: "typeLookup",
					categories: ["All", "Globals", "Player", "Controller", "Weapons & C4", "Scene & Match", "C++ Types"],
					items: ITEMS,
				},
			],
		},
		{
			id: "ref-cpp-types",
			section: "reference",
			eyebrow: "Reference - Language Fundamentals",
			title: "C++ Primitive Types",
			summary:
				"Quick cheat sheet for every C++ primitive type and struct size you will encounter when reading CS2 memory.",
			blocks: [
				{
					type: "cards3",
					items: [
						{ badge: "1 byte", badgeClass: "blue", title: "uint8_t / bool", text: "8-bit value (0..255). Used for team ID (2/3), m_lifeState (0..2), and flags like m_bIsScoped." },
						{ badge: "4 bytes", badgeClass: "blue", title: "int32_t / uint32_t", text: "32-bit integers. Signed int32_t for HP/armor/ammo; unsigned uint32_t for m_fFlags and CHandle." },
						{ badge: "4 bytes", badgeClass: "", title: "float", text: "32-bit IEEE-754 decimal for sensitivity, curtime, flash duration, and timer countdowns." },
						{ badge: "8 bytes", badgeClass: "blue", title: "uintptr_t / uint64_t", text: "64-bit memory pointers (Pawn, Controller, SceneNode) and 64-bit SteamIDs." },
						{ badge: "12 bytes", badgeClass: "", title: "Vec3 / QAngle", text: "Three consecutive floats: (X, Y, Z) coordinates or (Pitch, Yaw, Roll) angles." },
						{ badge: "8B ptr / N B", badgeClass: "", title: "const char* vs char[N]", text: "Pointer to UTF-8 text elsewhere vs fixed inline text buffer inside the struct." },
					],
				},
				makeStaticRefBlock(["C++ Types"]),
			],
		},
		{
			id: "ref-globals",
			section: "reference",
			eyebrow: "Reference - client.dll",
			title: "client.dll Globals",
			summary:
				"All dynamically discovered client.dll global pointers, structs, and KeyButton_t states with exact C++ types.",
			blocks: [makeStaticRefBlock(["Globals"])],
		},
		{
			id: "ref-player-ctrl",
			section: "reference",
			eyebrow: "Reference - Player & Controller",
			title: "Player & Controller Fields",
			summary:
				"Exact types, sizes, and read patterns for C_BaseEntity, C_CSPlayerPawn, CBasePlayerController, and CCSPlayerController.",
			blocks: [makeStaticRefBlock(["Player", "Controller"])],
		},
		{
			id: "ref-weapons-scene",
			section: "reference",
			eyebrow: "Reference - Weapons, C4 & Scene",
			title: "Weapons, C4 & Scene",
			summary:
				"Exact types and read patterns for WeaponServices, C_CSWeaponBase, C_C4, C_PlantedC4, CGameSceneNode, and C_CSGameRules.",
			blocks: [makeStaticRefBlock(["Weapons & C4", "Scene & Match"])],
		}
	);
})();

