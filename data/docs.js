window.CS2BRIDGE_DOCS = {
	sections: [
		{ id: "overview", label: "Overview" },
		{ id: "beginner", label: "Beginner" },
		{ id: "architecture", label: "Our Systems" },
		{ id: "tutorials", label: "Tutorials" },
		{ id: "types", label: "Type Lookup" },
	],
	tree: [
		{
			type: "group",
			id: "grp-overview",
			label: "Overview",
			defaultOpen: true,
			children: [
				{ type: "page", pageId: "overview-intro" },
				{ type: "page", pageId: "overview-layout" },
			],
		},
		{
			type: "group",
			id: "grp-types",
			label: "Type & Field Lookup",
			defaultOpen: true,
			children: [
				{ type: "page", pageId: "type-lookup", label: "Searchable Type Reference" },
			],
		},
		{
			type: "group",
			id: "grp-beginner",
			label: "Beginner",
			defaultOpen: false,
			children: [
				{
					type: "group",
					id: "sub-beg-mem",
					label: "Memory & Offsets",
					defaultOpen: false,
					children: [
						{ type: "page", pageId: "beg-memory", label: "Memory, RAM & Pointers" },
						{ type: "page", pageId: "beg-offsets", label: "Offsets, RVAs & Hex Math" },
					],
				},
				{
					type: "group",
					id: "sub-beg-scan",
					label: "Patterns & Reflection",
					defaultOpen: false,
					children: [
						{ type: "page", pageId: "beg-patterns", label: "Byte Patterns & Signatures" },
						{ type: "page", pageId: "beg-comparison", label: "Traditional vs Live Reflection" },
					],
				},
			],
		},
		{
			type: "group",
			id: "grp-systems",
			label: "Our Systems",
			defaultOpen: false,
			children: [
				{
					type: "group",
					id: "sub-sys-core",
					label: "Reflection Core",
					defaultOpen: false,
					children: [
						{
							type: "group",
							id: "subsub-sys-low",
							label: "Low-Level Plumbing",
							defaultOpen: false,
							children: [
								{ type: "page", pageId: "arch-memory-rtti", label: "MemoryMap & MSVC x64 RTTI" },
								{ type: "page", pageId: "arch-interfaces", label: "CreateInterface Export Decoder" },
							],
						},
						{
							type: "group",
							id: "subsub-sys-schema",
							label: "Source 2 Metadata",
							defaultOpen: false,
							children: [
								{ type: "page", pageId: "arch-schema", label: "Dynamic SchemaSystem Walker" },
							],
						},
					],
				},
				{
					type: "group",
					id: "sub-sys-client",
					label: "Module Discovery",
					defaultOpen: false,
					children: [
						{ type: "page", pageId: "arch-client", label: "client.dll Discovery Pipeline" },
					],
				},
			],
		},
		{
			type: "group",
			id: "grp-tutorials",
			label: "Tutorials",
			defaultOpen: false,
			children: [
				{
					type: "group",
					id: "sub-tut-basics",
					label: "Player Basics",
					defaultOpen: false,
					children: [
						{
							type: "group",
							id: "subsub-tut-vitals",
							label: "Vitals & Identity",
							defaultOpen: false,
							children: [
								{ type: "page", pageId: "tut-health-vitals", label: "Health, Armor & LifeState" },
								{ type: "page", pageId: "tut-teams-lifestate", label: "Teams & Alive Filtering" },
							],
						},
						{
							type: "group",
							id: "subsub-tut-move",
							label: "Movement & Flags",
							defaultOpen: false,
							children: [
								{ type: "page", pageId: "tut-origin-velocity", label: "Origin, Velocity & Speed" },
								{ type: "page", pageId: "tut-flags", label: "Entity Flags (m_fFlags)" },
								{ type: "page", pageId: "tut-angles", label: "EyeAngles & ViewAngles" },
							],
						},
					],
				},
				{
					type: "group",
					id: "sub-tut-entities",
					label: "Entities & Players",
					defaultOpen: false,
					children: [
						{
							type: "group",
							id: "subsub-tut-entsys",
							label: "Entity System",
							defaultOpen: false,
							children: [
								{ type: "page", pageId: "tut-entity-list", label: "Entity List & CHandle Math" },
								{ type: "page", pageId: "tut-player-loop", label: "Player Loop & Target Selection" },
							],
						},
						{
							type: "group",
							id: "subsub-tut-ctrl",
							label: "Controller Data",
							defaultOpen: false,
							children: [
								{ type: "page", pageId: "tut-names-steamid", label: "Player Names & SteamID64" },
								{ type: "page", pageId: "tut-player-stats", label: "Ping, Colors & Match Stats" },
							],
						},
					],
				},
				{
					type: "group",
					id: "sub-tut-match",
					label: "Weapons & Match",
					defaultOpen: false,
					children: [
						{ type: "page", pageId: "tut-weapons", label: "Active Weapon & Ammo" },
						{ type: "page", pageId: "tut-gamerules-c4", label: "GameRules & Planted C4" },
					],
				},
				{
					type: "group",
					id: "sub-tut-math",
					label: "3D Math & Projection",
					defaultOpen: false,
					children: [
						{
							type: "group",
							id: "subsub-tut-proj",
							label: "Screen Projection",
							defaultOpen: false,
							children: [
								{ type: "page", pageId: "tut-w2s", label: "World-to-Screen & ViewMatrix" },
								{ type: "page", pageId: "tut-2d-boxes", label: "2D Bounding Boxes" },
							],
						},
						{
							type: "group",
							id: "subsub-tut-aim",
							label: "Angles & FOV",
							defaultOpen: false,
							children: [
								{ type: "page", pageId: "tut-calcangle", label: "CalcAngle & Crosshair FOV" },
							],
						},
					],
				},
				{
					type: "group",
					id: "sub-tut-input",
					label: "Timing & Input",
					defaultOpen: false,
					children: [
						{ type: "page", pageId: "tut-globalvars", label: "GlobalVars & 64-Tick Sub-Tick" },
						{ type: "page", pageId: "tut-input-buttons", label: "Sensitivity & KeyButton_t States" },
					],
				},
			],
		},
	],
	pages: [
		// ==================== OVERVIEW ====================
		{
			id: "overview-intro",
			section: "overview",
			eyebrow: "Open-Source Dynamic Reflection Framework",
			title: "CS2-Bridge Overview",
			summary:
				"CS2-Bridge is an open-source dynamic memory reflection framework for Counter-Strike 2. It discovers vtables, SchemaSystem layouts, globals, interfaces, and entity fields live at runtime with zero hardcoded offsets or static byte patterns.",
			blocks: [
				{
					type: "callout",
					variant: "warn",
					title: "AI-Generated Code & Research Notice",
					text: "The entire source code of this repository is generated using artificial intelligence (AI). Intended strictly for educational, reverse-engineering research, and offline (-insecure) testing.",
				},
				{
					type: "cards",
					items: [
						{
							badge: "Zero Hardcoded Offsets",
							badgeClass: "blue",
							title: "Update-Resilient Core",
							text: "No static RVAs or fragile byte patterns. Everything is resolved dynamically on every launch via PE headers, MSVC x64 RTTI, and Source 2 SchemaSystem.",
						},
						{
							badge: "Interactive Type Lookup",
							badgeClass: "blue",
							title: "Know Every Field's Exact Type",
							text: "Search any CS2 global, schema field, or primitive type to instantly see whether it is int32_t, uint8_t, float, Vec3, CHandle, or a 64-bit pointer.",
						},
						{
							badge: "Modular C++20",
							badgeClass: "",
							title: "Clean Layered Source",
							text: "Separated into core/ (Memory, RTTI, CreateInterface), schema/ (TypeScope, Layout Probe), modules/client/, app/, and ui/ (DX11 + Dear ImGui).",
						},
						{
							badge: "External Read-Only",
							badgeClass: "",
							title: "VirtualQueryEx + ReadProcessMemory",
							text: "Inspects live cs2.exe memory externally with zero DLL injection and zero memory writes.",
						},
					],
				},
				{
					type: "heading",
					text: "Quick Build & Run",
				},
				{
					type: "code",
					lang: "powershell",
					filename: "Build & Run CS2Tester",
					code: `cmake -S Testing -B Testing/build -A x64
cmake --build Testing/build --config Release -j

# Launch external ImGui Dev Dashboard
.\\Testing\\build\\Release\\CS2Tester.exe

# Run automated console self-test against cs2.exe
.\\Testing\\build\\Release\\CS2Tester.exe --cli`,
				},
				{
					type: "heading",
					text: "Jump Into Docs",
				},
				{
					type: "links",
					items: [
						{
							target: "type-lookup",
							title: "Searchable Type & Field Lookup",
							desc: "Search m_iHealth, m_fFlags, dwViewMatrix, m_steamID, or C++ types to see exact byte sizes and read snippets.",
						},
						{
							target: "beg-memory",
							title: "Beginner: Memory, Offsets & Patterns",
							desc: "Plain-English guide explaining RAM, 64-bit pointers, hex offsets, byte patterns, and live reflection.",
						},
						{
							target: "arch-memory-rtti",
							title: "Our Systems: RTTI, SchemaSystem & client.dll",
							desc: "How CS2-Bridge discovers everything dynamically without hardcoded RVAs.",
						},
						{
							target: "tut-health-vitals",
							title: "Tutorials: Players, Flags, SteamID & World-to-Screen",
							desc: "15 step-by-step C++20 guides explaining every value and formula.",
						},
					],
				},
			],
		},
		{
			id: "overview-layout",
			section: "overview",
			eyebrow: "Repository Structure",
			title: "Project Layout",
			summary:
				"Modular layout of Testing/ where each subsystem lives in its own focused file.",
			blocks: [
				{
					type: "table",
					headers: ["Folder / File", "Responsibility", "Key Symbols"],
					rows: [
						["Testing/src/core/memory.*", "Process attach, Toolhelp modules, VirtualQueryEx MemoryMap, PE sections", "ProcessReader, MemoryMap, ModuleInfo"],
						["Testing/src/core/rtti.*", "MSVC x64 RTTI vtable & global/heap singleton scanner", "find_rtti_primary_vtables, find_singleton_instances"],
						["Testing/src/core/interfaces.*", "PE Export CreateInterface + InterfaceReg + x64 RIP decoder", "dump_module_interfaces, ExportedInterface"],
						["Testing/src/schema/schema_layout.*", "Probes C_BaseEntity dynamically to learn SchemaClassFieldData layout", "detect_schema_field_layout, SchemaLayout"],
						["Testing/src/schema/schema_dumper.*", "Finds TypeScope and walks CUtlTSHash buckets for all classes", "SchemaDumper, SchemaClassDump"],
						["Testing/src/modules/client/*", "All client.dll globals, ConVar sensitivity, 16 buttons, live telemetry", "discover_client_module, poll_client_telemetry"],
						["Testing/src/app/*", "Background worker thread + mutex-protected UI snapshot", "BridgeApp, BridgeSnapshot"],
						["Testing/src/ui/*", "Dear ImGui DX11 windows, theme, overlay toggle, Schema Explorer", "render_dashboard, render_client_globals_window"],
					],
				},
			],
		},

		// ==================== TYPE LOOKUP ====================
		{
			id: "type-lookup",
			section: "types",
			eyebrow: "Developer Reference",
			title: "Searchable Type & Field Lookup",
			summary:
				"Do not guess whether a field is float, int32_t, uint8_t, CHandle, or a 64-bit pointer. Search any CS2 global, Schema field, or C++ primitive type below and click any snippet to copy.",
			blocks: [
				{
					type: "typeLookup",
					categories: ["All", "Globals", "Player", "Controller", "Weapons & C4", "Scene & Match", "C++ Types"],
					items: [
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
						{ name: "buttons::*", cppType: "uint32_t", size: "4 bytes", scope: "client.dll", category: "Globals", desc: "KeyButton_t state integer (0 or 0x01000100 resting; bit 0 / 0x101 / 65537 pressed).", readExample: "reader.read<uint32_t>(client_base + button_rva)" },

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

						// C++ Types Cheat Sheet
						{ name: "bool / uint8_t", cppType: "unsigned 8-bit", size: "1 byte", scope: "C++ Primitive", category: "C++ Types", desc: "Stores 0..255 or true(1)/false(0). Used for team ID, lifeState, isScoped, warmup.", readExample: "reader.read<uint8_t>(addr)" },
						{ name: "int16_t / uint16_t", cppType: "16-bit integer", size: "2 bytes", scope: "C++ Primitive", category: "C++ Types", desc: "Stores -32768..32767 (signed) or 0..65535 (unsigned). Used for item IDs and counts.", readExample: "reader.read<uint16_t>(addr)" },
						{ name: "int32_t", cppType: "signed 32-bit int", size: "4 bytes", scope: "C++ Primitive", category: "C++ Types", desc: "Standard whole number (can be negative). Used for health, armor, ammo, rounds.", readExample: "reader.read<int32_t>(addr)" },
						{ name: "uint32_t / CHandle", cppType: "unsigned 32-bit int", size: "4 bytes", scope: "C++ Primitive", category: "C++ Types", desc: "Unsigned 32-bit integer (0..4.29B). Used for m_fFlags bitmasks, buttons, and CHandles.", readExample: "reader.read<uint32_t>(addr)" },
						{ name: "uint64_t / uintptr_t", cppType: "64-bit integer / ptr", size: "8 bytes", scope: "C++ Primitive", category: "C++ Types", desc: "8-byte memory address (pointer) or 64-bit ID such as SteamID64.", readExample: "reader.read<uintptr_t>(addr)" },
						{ name: "float", cppType: "32-bit IEEE-754", size: "4 bytes", scope: "C++ Primitive", category: "C++ Types", desc: "Decimal number (e.g. 2.800 sensitivity, 0.015625 tick interval, C4 timer).", readExample: "reader.read<float>(addr)" },
						{ name: "Vec3 / QAngle", cppType: "struct { float x,y,z; }", size: "12 bytes", scope: "C++ Struct", category: "C++ Types", desc: "Three consecutive floats (X, Y, Z coordinates or Pitch, Yaw, Roll angles).", readExample: "reader.read<Vec3>(addr)" },
						{ name: "const char* vs char[N]", cppType: "pointer vs inline array", size: "8B ptr / N bytes", scope: "C++ String", category: "C++ Types", desc: "const char* points elsewhere to text (dereference first); char[N] stores text directly at addr.", readExample: "reader.read_cstr(addr, 64)" },
					],
				},
			],
		},

		// ==================== BEGINNER ====================
		{
			id: "beg-memory",
			section: "beginner",
			eyebrow: "Beginner Guide - Part 1",
			title: "Memory, RAM & Pointers",
			summary:
				"Start here if you have never read game memory before. Understand what RAM, 64-bit pointers, and DLL modules look like inside cs2.exe.",
			blocks: [
				{
					type: "heading",
					text: "1. What Is Process Memory?",
				},
				{
					type: "card",
					title: "Every Program Lives in a Giant Array of Bytes",
					text: "When you launch CS2 (cs2.exe), Windows gives the game its own private virtual memory space. Think of it as billions of numbered mailboxes in a row. Each mailbox holds 1 byte (a number from 0 to 255). Your health (100), your position (X, Y, Z), your team (CT or T), and the game's code all live inside these mailboxes.",
				},
				{
					type: "heading",
					text: "2. What Is a 64-bit Pointer?",
				},
				{
					type: "card",
					title: "An Address Stored Inside Another Mailbox",
					text: "CS2 is a 64-bit application, so memory addresses are 8 bytes (64 bits) wide, written in hexadecimal like 0x425275A3000. A pointer is simply a variable whose value is the address of another object in memory. Following a pointer (dereferencing it) means reading those 8 bytes and jumping to that new address.",
				},
				{
					type: "code",
					lang: "cpp",
					filename: "pointer_basics.cpp",
					code: `// Suppose client_base + dwLocalPlayerPawn holds an 8-byte pointer:
// Address 0x7FF9C9F04E78 -> contains value 0x425275A3000 (the Pawn object in RAM)

uintptr_t pawn_ptr = reader.read<uintptr_t>(client_base + dwLocalPlayerPawn).value_or(0);
if (pawn_ptr != 0) {
    // Now jump to pawn_ptr and read 4 bytes (int32_t) at the health offset:
    int32_t hp = reader.read<int32_t>(pawn_ptr + m_iHealth).value_or(0);
}`,
				},
				{
					type: "heading",
					text: "3. What Are Modules (DLLs)?",
				},
				{
					type: "card",
					title: "Why CS2 Splits Into client.dll, engine2.dll, schemasystem.dll",
					text: "Valve splits Source 2 into separate DLL libraries: client.dll handles gameplay visuals, players, weapons, and HUD; engine2.dll handles networking and windowing; schemasystem.dll stores the runtime class and field dictionary.",
				},
			],
		},
		{
			id: "beg-offsets",
			section: "beginner",
			eyebrow: "Beginner Guide - Part 2",
			title: "Offsets, RVAs & Hex Math",
			summary:
				"What offsets actually are, why Windows moves DLLs on every launch (ASLR), and why hexadecimal (0x...) is used everywhere.",
			blocks: [
				{
					type: "heading",
					text: "1. Why Fixed Addresses Break on Reboot (ASLR)",
				},
				{
					type: "card",
					title: "The Street & House Number Analogy",
					text: "Windows uses ASLR (Address Space Layout Randomization) for security. Today client.dll might load at 0x7FF9C7CD0000; after rebooting, it might load at 0x7FF812400000. Think of client.dll as a street: Windows moves the whole street to a new city on every launch, so an absolute address from yesterday becomes invalid today.",
				},
				{
					type: "heading",
					text: "2. RVA vs. Field Offset",
				},
				{
					type: "api",
					rows: [
						{ key: "Module Base", meta: "e.g. 0x7FF9C7CD0000", desc: "Where Windows loaded client.dll in memory for this specific launch." },
						{ key: "Global RVA (Relative Virtual Address)", meta: "e.g. dwLocalPlayerPawn = 0x2234E78", desc: "Distance in bytes from the start of client.dll to a global variable (house number on the street). Final address = Module Base + RVA." },
						{ key: "Field Offset (Inside a Struct/Class)", meta: "e.g. m_iHealth = 0x34C", desc: "Distance in bytes from the start of an object (like C_CSPlayerPawn) to one variable inside it (which room inside the house)." },
					],
				},
				{
					type: "heading",
					text: "3. Why Hexadecimal (0x34C instead of 844)?",
				},
				{
					type: "card",
					title: "Hex Matches CPU & Memory Alignment",
					text: "Computers group bits into 4-bit chunks (one hex digit 0..F) and align data on 4, 8, 16, or 4096 (0x1000) byte boundaries. Whenever you see 0x in front of a number in C++, it simply means base-16.",
				},
			],
		},
		{
			id: "beg-patterns",
			section: "beginner",
			eyebrow: "Beginner Guide - Part 3",
			title: "Byte Patterns & Signatures",
			summary:
				"What byte patterns (signatures / AoB scans) are, how traditional dumpers use them, and why they eventually break on updates.",
			blocks: [
				{
					type: "heading",
					text: "1. What Is a Byte Pattern?",
				},
				{
					type: "card",
					title: "Searching Machine Code Bytes",
					text: "Compiled C++ functions turn into CPU machine-code bytes in the .text section of client.dll, for example: 48 8B 05 A1 B2 C3 01. On x64 CPUs, 48 8B 05 means 'MOV RAX, [RIP + disp32]'. Because the 4-byte displacement changes whenever globals shift in a patch, traditional tools replace those 4 bytes with wildcards: 48 8B 05 ?? ?? ?? ??.",
				},
				{
					type: "code",
					lang: "cpp",
					filename: "traditional_pattern_example.cpp",
					code: `// How a traditional signature scanner works (NOT how CS2-Bridge works):
// Pattern: "48 8B 05 ?? ?? ?? ?? 48 85 C0 74 ??"
// Problem: If Valve updates that function or the compiler picks RBX instead of RAX
// (48 8B 1D instead of 48 8B 05), the signature returns NULL until updated manually!`,
				},
			],
		},
		{
			id: "beg-comparison",
			section: "beginner",
			eyebrow: "Beginner Guide - Part 4",
			title: "Traditional vs Live Reflection",
			summary:
				"Side-by-side comparison between hardcoded offsets, static pattern dumpers, and CS2-Bridge live runtime reflection.",
			blocks: [
				{
					type: "table",
					headers: ["Feature", "Hardcoded Offsets", "Static Pattern Dumper", "CS2-Bridge (Live Reflection)"],
					rows: [
						["Survives CS2 Restart (ASLR)", "Only RVA + Base", "Yes", "Yes"],
						["Survives Minor Patch", "No (must re-dump)", "Usually yes", "Yes"],
						["Survives Compiler Register Changes", "No", "No (signatures break)", "Yes (RTTI + SchemaSystem + math)"],
						["Requires IDA / Ghidra Hunting", "Yes, every patch", "Yes, when patterns break", "No for supported RTTI/Schema/ConVar targets"],
						["External Read-Only Support", "Yes", "Yes", "Yes (ProcessReader)"],
					],
				},
			],
		},

		// ==================== OUR SYSTEMS ====================
		{
			id: "arch-memory-rtti",
			section: "architecture",
			eyebrow: "Our Systems - Core Layer",
			title: "MemoryMap & MSVC x64 RTTI",
			summary:
				"How CS2-Bridge maps committed memory pages once via VirtualQueryEx and resolves C++ primary vtables purely from MSVC x64 compiler ABI metadata.",
			blocks: [
				{
					type: "card",
					title: "VirtualQueryEx MemoryMap",
					text: "Scanning .data produces millions of 64-bit numbers. Before calling ReadProcessMemory on any candidate value, MemoryMap binary-searches merged MEM_COMMIT readable regions built once from VirtualQueryEx.",
				},
				{
					type: "api",
					rows: [
						{ key: "Step 1: TypeDescriptor (.data)", meta: "td_rva = match - 0x10", desc: "Searches writable PE sections for mangled RTTI name (e.g. .?AVC_CSPlayerPawn@@)." },
						{ key: "Step 2: CompleteObjectLocator (.rdata)", meta: "sig == 1, offset == 0, pSelf == col_rva", desc: "Scans read-only sections for a 4-byte RVA matching td_rva at +0x0C, verifying primary vtable and self-RVA integrity." },
						{ key: "Step 3: VTable Pointer (.rdata)", meta: "vtable = col_ptr_addr + 8", desc: "Finds the 8-byte pointer to COL in .rdata and verifies vtable[0] points inside an executable (.text) section." },
						{ key: "Step 4: Singleton Scan (.data/.bss)", meta: "[addr] == vt or [ptr] == vt", desc: "Scans writable sections for embedded objects or heap pointers whose first 8 bytes equal the resolved vtable." },
					],
				},
			],
		},
		{
			id: "arch-interfaces",
			section: "architecture",
			eyebrow: "Our Systems - Core Layer",
			title: "CreateInterface Export Decoder",
			summary:
				"How Source 2 DLLs register their public interfaces and how CS2-Bridge dumps all exported interface RVAs directly from the PE Export Directory.",
			blocks: [
				{
					type: "card",
					title: "PE Export -> InterfaceReg -> x64 RIP Target",
					text: "Every major Source 2 DLL exports CreateInterface in its PE Export Directory. Inside CreateInterface, an x64 instruction loads s_pInterfaceRegs (REX 8B ModRM [rip+disp32]). Walking the InterfaceReg linked list yields every interface name (e.g. Source2Client002) and factory function, whose LEA/MOV RAX, [RIP+disp32] instruction reveals the exact global instance RVA.",
				},
			],
		},
		{
			id: "arch-schema",
			section: "architecture",
			eyebrow: "Our Systems - Reflection Layer",
			title: "Dynamic SchemaSystem Walker",
			summary:
				"How CS2-Bridge discovers schemasystem.dll classes and learns SchemaClassFieldData offsets dynamically from C_BaseEntity at runtime.",
			blocks: [
				{
					type: "api",
					rows: [
						{ key: "Direct vs Wrapper Check", meta: "info_ptr_off", desc: "Handles both direct SchemaClassInfoData (m_pSelf == addr) and CSchemaClassBinding wrapper pointers." },
						{ key: "Stride & Name Slot", meta: "stride in [0x10..0x48]", desc: "Probes field strides until 10 consecutive entries contain valid ASCII C-identifier pointers at name_slot." },
						{ key: "Field Count (uint16)", meta: "15 <= cnt <= 500", desc: "Finds the uint16 field count where (cnt - 1) has a valid identifier name and entry cnt does not." },
						{ key: "Monotonic Offset Column", meta: "vals[i] <= vals[i+1]", desc: "Identifies the int32 column in SchemaClassFieldData that increases monotonically across C_BaseEntity fields." },
					],
				},
			],
		},
		{
			id: "arch-client",
			section: "architecture",
			eyebrow: "Our Systems - client.dll Module",
			title: "client.dll Discovery Pipeline",
			summary:
				"Every dynamic technique currently used to resolve client.dll globals, buttons, and interfaces without hardcoded RVAs.",
			blocks: [
				{
					type: "table",
					headers: ["Symbol / Group", "Dynamic Technique", "Verification"],
					rows: [
						["dwLocalPlayerController", "RTTI CCSPlayerController scan in .data", "Schema m_bIsLocalPlayerController == 1"],
						["dwLocalPlayerPawn", "RTTI C_CSPlayerPawn scan in .data", "Matches LocalController m_hPlayerPawn inside m_pEntity"],
						["dwViewAngles", "Scan CCSGOInput buffer (0x1000 bytes)", "Matches LocalPawn m_angEyeAngles (pitch, yaw, roll~0)"],
						["dwViewMatrix", "Scan client.dll .data for 16 floats", "Row 3 xyz == forward(EyeAngles), row0.z~0, row1.z > 0.4"],
						["dwGlobalVars", "Scan .data pointers for CGlobalVarsBase", "interval_per_tick == 0.015625f (1/64), maxClients in 1..64"],
						["dwGameEntitySystem_highestEntityIndex", "Scan CGameEntitySystem tail beyond chunks", "Excludes readable 64-bit pointer halves, checks >= 65"],
						["dwWeaponC4 / dwPlantedC4", "RTTI 1-hop singleton or 2-hop CUtlVector", "Resolves C_C4 (carried/dropped) and C_PlantedC4"],
						["dwSensitivity", "Locate 'sensitivity' string -> ConVar*", "Scans floats in [0.05..50.0] past pointer header"],
						["buttons (16 keys)", "2-pass KeyButton_t scanner", "Pass 1: 0.5f + qNaN + state; Pass 2: no-ptr header + learned state_off"],
						["Interfaces (9 exports)", "PE Export CreateInterface walker", "Decodes x64 LEA/MOV RAX, [RIP+disp32] targets"],
					],
				},
			],
		},

		// ==================== TUTORIALS ====================
		{
			id: "tut-health-vitals",
			section: "tutorials",
			eyebrow: "Tutorial - Player Basics",
			title: "Reading Health, Armor & LifeState",
			summary:
				"Beginner step-by-step guide to reading a player pawn's HP, max HP, Kevlar armor, helmet, and alive state.",
			blocks: [
				{
					type: "table",
					headers: ["Schema Field", "Class", "Type", "Value Range & Meaning"],
					rows: [
						["m_iHealth", "C_BaseEntity", "int32_t", "Current HP (normally 1..100; 0 or <= 0 when dead)"],
						["m_iMaxHealth", "C_BaseEntity", "int32_t", "Maximum HP (100 in normal CS2 modes)"],
						["m_ArmorValue", "C_CSPlayerPawn", "int32_t", "Kevlar armor points (0..100)"],
						["m_bHasHelmet", "CCSPlayerPawn_ItemServices", "bool (uint8_t)", "1 if player has head armor (helmet), 0 otherwise"],
						["m_lifeState", "C_BaseEntity", "uint8_t", "0 = LIFE_ALIVE, 1 = LIFE_DYING, 2 = LIFE_DEAD"],
					],
				},
				{
					type: "code",
					lang: "cpp",
					filename: "read_vitals.cpp",
					code: `int32_t hp     = reader.read<int32_t>(pawn + *off.m_iHealth).value_or(0);
int32_t max_hp = reader.read<int32_t>(pawn + *off.m_iMaxHealth).value_or(100);
int32_t armor  = reader.read<int32_t>(pawn + *off.m_ArmorValue).value_or(0);
uint8_t life   = reader.read<uint8_t>(pawn + *off.m_lifeState).value_or(2);

bool is_alive = (life == 0 && hp > 0);
float hp_percent = (max_hp > 0) ? (static_cast<float>(hp) / max_hp) * 100.0f : 0.0f;`,
				},
			],
		},
		{
			id: "tut-teams-lifestate",
			section: "tutorials",
			eyebrow: "Tutorial - Player Basics",
			title: "Teams & Alive Filtering",
			summary:
				"Understanding m_iTeamNum values, m_lifeState codes, and safely distinguishing teammates, enemies, and spectators.",
			blocks: [
				{
					type: "table",
					headers: ["Field", "Value", "Meaning"],
					rows: [
						["m_iTeamNum", "0", "Unassigned / None"],
						["m_iTeamNum", "1", "Spectator (GOTV / Free-cam)"],
						["m_iTeamNum", "2", "Terrorist (T)"],
						["m_iTeamNum", "3", "Counter-Terrorist (CT)"],
						["m_lifeState", "0", "LIFE_ALIVE (Spawned and active)"],
						["m_lifeState", "1", "LIFE_DYING (Death animation playing)"],
						["m_lifeState", "2", "LIFE_DEAD (Dead / Spectating)"],
						["m_lifeState", "3 / 4", "LIFE_RESPAWNABLE / LIFE_DISCARDBODY"],
					],
				},
				{
					type: "code",
					lang: "cpp",
					filename: "team_and_alive.cpp",
					code: `uint8_t local_team  = reader.read<uint8_t>(local_pawn + *off.m_iTeamNum).value_or(0);
uint8_t target_team = reader.read<uint8_t>(target_pawn + *off.m_iTeamNum).value_or(0);
uint8_t target_life = reader.read<uint8_t>(target_pawn + *off.m_lifeState).value_or(2);
int32_t target_hp   = reader.read<int32_t>(target_pawn + *off.m_iHealth).value_or(0);

bool valid_team  = (target_team == 2 || target_team == 3);
bool is_enemy    = valid_team && (target_team != local_team);
bool is_teammate = valid_team && (target_team == local_team);
bool is_alive    = (target_life == 0 && target_hp > 0);`,
				},
			],
		},
		{
			id: "tut-origin-velocity",
			section: "tutorials",
			eyebrow: "Tutorial - Movement & Flags",
			title: "Origin, Velocity & Speed",
			summary:
				"How CS2 stores 3D world coordinates inside CGameSceneNode, what Source units mean, and how to compute 2D/3D movement speed.",
			blocks: [
				{
					type: "card",
					title: "Why Origin Lives Inside m_pGameSceneNode",
					text: "C_BaseEntity::m_pGameSceneNode points to a CGameSceneNode object holding m_vecAbsOrigin (3 floats: X, Y, Z in Source units, where a standing player is ~72 units tall).",
				},
				{
					type: "code",
					lang: "cpp",
					filename: "origin_and_velocity.cpp",
					code: `struct Vec3 { float x, y, z; };

uintptr_t scene_node = reader.read<uintptr_t>(pawn + *off.m_pGameSceneNode).value_or(0);
Vec3 origin = scene_node ? reader.read<Vec3>(scene_node + *off.m_vecAbsOrigin).value_or(Vec3{}) : Vec3{};

Vec3 vel = reader.read<Vec3>(pawn + *off.m_vecVelocity).value_or(Vec3{});
float speed_2d = std::sqrt(vel.x * vel.x + vel.y * vel.y); // Knife max = 250 u/s
float speed_3d = std::sqrt(vel.x * vel.x + vel.y * vel.y + vel.z * vel.z);

bool crouching = (reader.read<uint32_t>(pawn + *off.m_fFlags).value_or(0) & (1u << 1)) != 0;
Vec3 eye_pos{ origin.x, origin.y, origin.z + (crouching ? 46.0f : 64.0f) };`,
				},
			],
		},
		{
			id: "tut-flags",
			section: "tutorials",
			eyebrow: "Tutorial - Movement & Flags",
			title: "Entity Flags (m_fFlags) Complete Guide",
			summary:
				"Beginner explanation of bitmasks, every important flag inside C_BaseEntity::m_fFlags, and C++ bitwise checks.",
			blocks: [
				{
					type: "card",
					title: "What Is a Bitmask (For Beginners)?",
					text: "Instead of 32 separate booleans, the engine packs 32 on/off switches into one uint32_t (m_fFlags). Check bit N with bitwise AND: (flags & (1u << N)) != 0.",
				},
				{
					type: "table",
					headers: ["Constant", "Bit / Hex", "Decimal", "Meaning"],
					rows: [
						["FL_ONGROUND", "1 << 0 (0x0001)", "1", "Standing on solid ground (0 when jumping or falling)"],
						["FL_DUCKING", "1 << 1 (0x0002)", "2", "Fully crouched (Ctrl held)"],
						["FL_ANIMDUCKING", "1 << 2 (0x0004)", "4", "Currently transitioning into or out of crouch"],
						["FL_WATERJUMP", "1 << 3 (0x0008)", "8", "Jumping out of water"],
						["FL_ONTRAIN", "1 << 4 (0x0010)", "16", "Standing on a moving train/brush entity"],
						["FL_INRAIN", "1 << 5 (0x0020)", "32", "Inside a rain volume"],
						["FL_FROZEN", "1 << 6 (0x0040)", "64", "Player movement is frozen"],
						["FL_ATCONTROLS", "1 << 7 (0x0080)", "128", "Movement locked to external controls"],
						["FL_CLIENT", "1 << 8 (0x0100)", "256", "Real client player entity"],
						["FL_FAKECLIENT", "1 << 9 (0x0200)", "512", "Server-controlled bot (FAKECLIENT)"],
						["FL_INWATER", "1 << 10 (0x0400)", "1024", "Submerged in water"],
						["FL_FLY", "1 << 11 (0x0800)", "2048", "Flying movement mode"],
						["FL_SWIM", "1 << 12 (0x1000)", "4096", "Swimming movement mode"],
						["FL_GODMODE", "1 << 14 (0x4000)", "16384", "Invulnerable godmode flag"],
						["FL_PARTIALGROUND", "1 << 15 (0x8000)", "32768", "Partially touching ground / ledge"],
					],
				},
				{
					type: "code",
					lang: "cpp",
					filename: "flags_helpers.hpp",
					code: `uint32_t flags = reader.read<uint32_t>(pawn + *off.m_fFlags).value_or(0);

bool on_ground   = (flags & (1u << 0)) != 0; // FL_ONGROUND
bool is_crouched = (flags & (1u << 1)) != 0; // FL_DUCKING
bool is_frozen   = (flags & (1u << 6)) != 0; // FL_FROZEN
bool is_bot      = (flags & (1u << 9)) != 0; // FL_FAKECLIENT
bool in_water    = (flags & (1u << 10)) != 0; // FL_INWATER`,
				},
			],
		},
		{
			id: "tut-angles",
			section: "tutorials",
			eyebrow: "Tutorial - Movement & Flags",
			title: "EyeAngles & ViewAngles",
			summary:
				"Understanding Pitch, Yaw, and Roll in Source 2 and converting angles into a 3D direction vector.",
			blocks: [
				{
					type: "table",
					headers: ["Component", "Range", "Meaning"],
					rows: [
						["Pitch (X)", "-89.0 to +89.0 deg", "Up/Down look angle (-89 = straight up, 0 = horizon, +89 = straight down)"],
						["Yaw (Y)", "-180.0 to +180.0 deg", "Left/Right compass direction in the XY map plane"],
						["Roll (Z)", "0.0 deg (usually)", "Camera tilt (0 in standard CS2 gameplay)"],
					],
				},
				{
					type: "code",
					lang: "cpp",
					filename: "angles_to_forward.cpp",
					code: `Vec3 angle_to_forward(float pitch_deg, float yaw_deg) {
    constexpr float kDeg2Rad = 0.017453292519943295f;
    float cp = std::cos(pitch_deg * kDeg2Rad);
    float sp = std::sin(pitch_deg * kDeg2Rad);
    float cy = std::cos(yaw_deg * kDeg2Rad);
    float sy = std::sin(yaw_deg * kDeg2Rad);
    return Vec3{ cp * cy, cp * sy, -sp };
}`,
				},
			],
		},
		{
			id: "tut-entity-list",
			section: "tutorials",
			eyebrow: "Tutorial - Entity System",
			title: "Entity List & CHandle Math",
			summary:
				"How Source 2 stores entities in 512-slot chunks inside CGameEntitySystem and how CHandle resolution works.",
			blocks: [
				{
					type: "card",
					title: "Breaking Down a 32-bit CHandle",
					text: "Lower 15 bits (handle & 0x7FFF) give the entity index (0..32767). index >> 9 picks the chunk (0..63) and index & 0x1FF picks the CEntityIdentity entry (stride 0x70).",
				},
				{
					type: "code",
					lang: "cpp",
					filename: "entity_list_resolve.hpp",
					code: `uintptr_t resolve_entity_handle(
    const ProcessReader& reader,
    uintptr_t entity_system_ptr,
    uint32_t handle,
    size_t chunk_base_off = 0x10,
    size_t identity_stride = 0x70)
{
    if (!entity_system_ptr || handle == 0xFFFFFFFF) return 0;

    uint32_t index = handle & 0x7FFF;
    uint32_t chunk_index = index >> 9;
    uint32_t entry_index = index & 0x1FF;
    if (chunk_index >= 64) return 0;

    auto chunk_ptr = reader.read<uintptr_t>(entity_system_ptr + chunk_base_off + chunk_index * 8);
    if (!chunk_ptr || !*chunk_ptr) return 0;

    return reader.read<uintptr_t>(*chunk_ptr + entry_index * identity_stride).value_or(0);
}`,
				},
			],
		},
		{
			id: "tut-player-loop",
			section: "tutorials",
			eyebrow: "Tutorial - Entity System",
			title: "Player Loop & Target Selection",
			summary:
				"Loop over all player controllers, resolve each pawn, filter out dead/teammate/dormant players, and select the best target.",
			blocks: [
				{
					type: "code",
					lang: "cpp",
					filename: "player_loop.cpp",
					code: `std::vector<PlayerEntry> collect_enemy_players(
    const ProcessReader& reader,
    uintptr_t entity_system_ptr,
    uintptr_t local_pawn,
    uint8_t local_team,
    const Vec3& local_origin,
    int32_t max_clients,
    const ClientFieldOffsets& off)
{
    std::vector<PlayerEntry> enemies;

    for (int i = 1; i <= max_clients; ++i) {
        uintptr_t ctrl = resolve_entity_handle(reader, entity_system_ptr, static_cast<uint32_t>(i));
        if (!ctrl) continue;

        if (reader.read<uint8_t>(ctrl + *off.m_bIsLocalPlayerController).value_or(0) == 1)
            continue;

        uint32_t pawn_handle = reader.read<uint32_t>(ctrl + *off.m_hPlayerPawn).value_or(0xFFFFFFFF);
        uintptr_t pawn = resolve_entity_handle(reader, entity_system_ptr, pawn_handle);
        if (!pawn || pawn == local_pawn) continue;

        int32_t hp   = reader.read<int32_t>(pawn + *off.m_iHealth).value_or(0);
        uint8_t life = reader.read<uint8_t>(pawn + *off.m_lifeState).value_or(2);
        uint8_t team = reader.read<uint8_t>(pawn + *off.m_iTeamNum).value_or(0);
        if (life != 0 || hp <= 0 || team == local_team) continue;

        uintptr_t scene = reader.read<uintptr_t>(pawn + *off.m_pGameSceneNode).value_or(0);
        if (!scene) continue;

        PlayerEntry p{};
        p.controller = ctrl;
        p.pawn = pawn;
        p.health = hp;
        p.team = team;
        if (auto pos = reader.read<Vec3>(scene + *off.m_vecAbsOrigin)) {
            p.origin = *pos;
            float dx = pos->x - local_origin.x;
            float dy = pos->y - local_origin.y;
            float dz = pos->z - local_origin.z;
            p.dist = std::sqrt(dx * dx + dy * dy + dz * dz);
        }
        enemies.push_back(std::move(p));
    }

    std::sort(enemies.begin(), enemies.end(),
              [](const PlayerEntry& a, const PlayerEntry& b) { return a.dist < b.dist; });
    return enemies;
}`,
				},
			],
		},
		{
			id: "tut-names-steamid",
			section: "tutorials",
			eyebrow: "Tutorial - Controller Data",
			title: "Player Names & SteamID64",
			summary:
				"Read player names safely, extract SteamID64 from CBasePlayerController, detect bots, and convert to SteamID3 and legacy STEAM_0:Y:Z.",
			blocks: [
				{
					type: "code",
					lang: "cpp",
					filename: "steamid_and_name.cpp",
					code: `struct SteamIdentity {
    uint64_t steam_id_64 = 0;
    uint32_t account_id = 0;
    bool is_bot = true;
    std::string steam_id_3;
    std::string legacy_id;
};

SteamIdentity read_steam_id(const ProcessReader& reader, uintptr_t ctrl, int32_t off_steam_id) {
    SteamIdentity out{};
    uint64_t sid64 = reader.read<uint64_t>(ctrl + off_steam_id).value_or(0);
    out.steam_id_64 = sid64;
    if (sid64 == 0) {
        out.is_bot = true;
        out.steam_id_3 = "BOT";
        out.legacy_id = "BOT";
        return out;
    }

    out.is_bot = false;
    out.account_id = static_cast<uint32_t>(sid64 & 0xFFFFFFFFULL);
    out.steam_id_3 = "[U:1:" + std::to_string(out.account_id) + "]";

    uint32_t y = static_cast<uint32_t>(sid64 & 1ULL);
    uint32_t z = (out.account_id - y) / 2;
    out.legacy_id = "STEAM_0:" + std::to_string(y) + ":" + std::to_string(z);
    return out;
}`,
				},
			],
		},
		{
			id: "tut-player-stats",
			section: "tutorials",
			eyebrow: "Tutorial - Controller Data",
			title: "Ping, Colors & Match Stats",
			summary:
				"Read scoreboard ping, competitive teammate color ID, cash, kills, deaths, and damage from CCSPlayerController services.",
			blocks: [
				{
					type: "table",
					headers: ["Schema Field", "Class", "Meaning"],
					rows: [
						["m_iPing", "CCSPlayerController", "Current player latency in milliseconds"],
						["m_iCompTeammateColor", "CCSPlayerController", "Competitive radar/HUD color index (0=Yellow, 1=Purple, 2=Green, 3=Blue, 4=Orange)"],
						["m_pInGameMoneyServices", "CCSPlayerController", "Pointer to InGameMoneyServices -> m_iAccount (cash $)"],
						["m_pActionTrackingServices", "CCSPlayerController", "Pointer to match stats -> m_matchStats (kills, deaths, assists, damage)"],
					],
				},
			],
		},
		{
			id: "tut-weapons",
			section: "tutorials",
			eyebrow: "Tutorial - Weapons & Match",
			title: "Active Weapon & Clip Ammo",
			summary:
				"Navigate from C_CSPlayerPawn through WeaponServices to C_CSWeaponBase, magazine ammo, and item definition index.",
			blocks: [
				{
					type: "code",
					lang: "cpp",
					filename: "active_weapon.cpp",
					code: `uintptr_t weapon_svc = reader.read<uintptr_t>(pawn + off_m_pWeaponServices).value_or(0);
if (weapon_svc) {
    uint32_t wep_handle = reader.read<uint32_t>(weapon_svc + off_m_hActiveWeapon).value_or(0xFFFFFFFF);
    uintptr_t weapon = resolve_entity_handle(reader, entity_system_ptr, wep_handle);
    if (weapon) {
        int32_t clip1 = reader.read<int32_t>(weapon + off_m_iClip1).value_or(0);
        int32_t reserve = reader.read<int32_t>(weapon + off_m_pReserveAmmo).value_or(0);
        uint16_t def_idx = reader.read<uint16_t>(weapon + off_m_iItemDefinitionIndex).value_or(0);
    }
}`,
				},
			],
		},
		{
			id: "tut-gamerules-c4",
			section: "tutorials",
			eyebrow: "Tutorial - Weapons & Match",
			title: "GameRules & Planted C4",
			summary:
				"Read warmup, freeze time, round count, dropped C4 (dwWeaponC4 2-hop CUtlVector), and planted C4 explosion timer.",
			blocks: [
				{
					type: "code",
					lang: "cpp",
					filename: "gamerules_and_c4.cpp",
					code: `// 1. GameRules
uintptr_t rules = reader.read<uintptr_t>(client_base + dwGameRules).value_or(0);
if (rules) {
    bool warmup  = reader.read<uint8_t>(rules + *off.m_bWarmupPeriod).value_or(0) != 0;
    bool freeze  = reader.read<uint8_t>(rules + *off.m_bFreezePeriod).value_or(0) != 0;
    bool planted = reader.read<uint8_t>(rules + *off.m_bBombPlanted).value_or(0) != 0;
    int32_t rounds = reader.read<int32_t>(rules + *off.m_totalRoundsPlayed).value_or(0);
}

// 2. Dropped vs Carried C4 via dwWeaponC4 (2-hop CUtlVector<C_C4*>)
uintptr_t vec_arr = reader.read<uintptr_t>(client_base + dwWeaponC4).value_or(0);
uintptr_t c4_ptr  = vec_arr ? reader.read<uintptr_t>(vec_arr).value_or(0) : 0;
if (c4_ptr) {
    uint32_t owner = reader.read<uint32_t>(c4_ptr + off_m_hOwnerEntity).value_or(0xFFFFFFFF);
    bool is_dropped_on_ground = (owner == 0xFFFFFFFF);
}`,
				},
			],
		},
		{
			id: "tut-w2s",
			section: "tutorials",
			eyebrow: "Tutorial - 3D Math & Projection",
			title: "World-to-Screen & ViewMatrix Explained",
			summary:
				"Beginner-friendly math breakdown of how 3D world coordinates (X, Y, Z) turn into 2D screen pixels (X, Y) using dwViewMatrix.",
			blocks: [
				{
					type: "api",
					rows: [
						{ key: "w = m[12]*x + m[13]*y + m[14]*z + m[15]", meta: "Depth in front of camera", desc: "If w < 0.001, the point is behind your camera! Stop immediately or dividing by negative w will mirror it upside-down." },
						{ key: "ndc_x = clip_x / w,  ndc_y = clip_y / w", meta: "Perspective Divide (-1.0 to +1.0)", desc: "Dividing by w makes distant objects appear smaller and closer objects larger." },
						{ key: "pixel_x = (W/2) + (ndc_x * W/2)", meta: "Screen Pixels (0..Width)", desc: "Maps -1 to left edge (0), 0 to screen center, and +1 to right edge (W). pixel_y subtracts ndc_y because screen Y grows downward." },
					],
				},
				{
					type: "code",
					lang: "cpp",
					filename: "world_to_screen.cpp",
					code: `bool world_to_screen(
    const float vm[16],
    const Vec3& world,
    float screen_w,
    float screen_h,
    Vec2& out_screen)
{
    float w = vm[12] * world.x + vm[13] * world.y + vm[14] * world.z + vm[15];
    if (w < 0.001f) return false;

    float clip_x = vm[0] * world.x + vm[1] * world.y + vm[2] * world.z + vm[3];
    float clip_y = vm[4] * world.x + vm[5] * world.y + vm[6] * world.z + vm[7];

    float inv_w = 1.0f / w;
    float ndc_x = clip_x * inv_w;
    float ndc_y = clip_y * inv_w;

    out_screen.x = (screen_w * 0.5f) + (ndc_x * screen_w * 0.5f);
    out_screen.y = (screen_h * 0.5f) - (ndc_y * screen_h * 0.5f);
    return true;
}`,
				},
			],
		},
		{
			id: "tut-2d-boxes",
			section: "tutorials",
			eyebrow: "Tutorial - 3D Math & Projection",
			title: "2D Bounding Boxes",
			summary:
				"Projecting feet and top-of-head coordinates via World-to-Screen to calculate an accurate 2D bounding box.",
			blocks: [
				{
					type: "code",
					lang: "cpp",
					filename: "bounding_box_2d.cpp",
					code: `struct Box2D { float x, y, w, h; };

bool compute_player_box(
    const float vm[16],
    const Vec3& feet_pos,
    bool crouching,
    float screen_w,
    float screen_h,
    Box2D& out)
{
    Vec3 head_top{ feet_pos.x, feet_pos.y, feet_pos.z + (crouching ? 54.0f : 72.0f) };

    Vec2 s_feet{}, s_head{};
    if (!world_to_screen(vm, feet_pos, screen_w, screen_h, s_feet)) return false;
    if (!world_to_screen(vm, head_top, screen_w, screen_h, s_head)) return false;

    float height = s_feet.y - s_head.y;
    if (height < 2.0f) return false;
    float width = height * 0.55f;

    out.x = s_head.x - width * 0.5f;
    out.y = s_head.y;
    out.w = width;
    out.h = height;
    return true;
}`,
				},
			],
		},
		{
			id: "tut-calcangle",
			section: "tutorials",
			eyebrow: "Tutorial - Angles & FOV",
			title: "CalcAngle & Crosshair FOV",
			summary:
				"Computing the look angle from your eye position to a 3D target and measuring angular distance from your crosshair.",
			blocks: [
				{
					type: "code",
					lang: "cpp",
					filename: "calc_angle_and_fov.cpp",
					code: `QAngle calc_angle(const Vec3& src, const Vec3& dst) {
    constexpr float kRad2Deg = 57.29577951308232f;
    Vec3 delta{ dst.x - src.x, dst.y - src.y, dst.z - src.z };
    float hyp2d = std::sqrt(delta.x * delta.x + delta.y * delta.y);

    float pitch = -std::atan2(delta.z, hyp2d) * kRad2Deg;
    float yaw   =  std::atan2(delta.y, delta.x) * kRad2Deg;
    return QAngle{ pitch, yaw, 0.0f };
}

float normalize_yaw(float yaw) {
    while (yaw > 180.0f)  yaw -= 360.0f;
    while (yaw < -180.0f) yaw += 360.0f;
    return yaw;
}

float fov_distance(const QAngle& view, const QAngle& target) {
    float dp = target.pitch - view.pitch;
    float dy = normalize_yaw(target.yaw - view.yaw);
    return std::sqrt(dp * dp + dy * dy);
}`,
				},
			],
		},
		{
			id: "tut-globalvars",
			section: "tutorials",
			eyebrow: "Tutorial - Timing & Input",
			title: "GlobalVars & 64-Tick Sub-Tick",
			summary:
				"Understanding CGlobalVarsBase fields (realtime, curtime, framecount, maxClients, and 0.015625s interval_per_tick).",
			blocks: [
				{
					type: "table",
					headers: ["Field", "Offset", "Type", "Meaning"],
					rows: [
						["realtime", "+0x00", "float", "Total real seconds elapsed since engine startup"],
						["framecount", "+0x04", "int32_t", "Total rendered frames since startup"],
						["frametime", "+0x08", "float", "Duration of the last frame in seconds (1.0 / FPS)"],
						["maxClients", "+0x10", "int32_t", "Maximum player slots in current server (e.g. 64)"],
						["interval_per_tick", "+0x1C", "float", "Fixed 1/64 tick step = 0.015625f seconds in CS2"],
						["curtime", "+0x30", "float", "Match simulation time in seconds (used for C4 timer, etc.)"],
					],
				},
			],
		},
		{
			id: "tut-input-buttons",
			section: "tutorials",
			eyebrow: "Tutorial - Timing & Input",
			title: "Sensitivity & KeyButton_t States",
			summary:
				"How CS2 stores ConVar sensitivity and how to interpret KeyButton_t resting vs pressed bit states.",
			blocks: [
				{
					type: "code",
					lang: "cpp",
					filename: "read_button_state.cpp",
					code: `uint32_t state = reader.read<uint32_t>(client_base + jump_button_rva).value_or(0);
bool jump_pressed = (state == 257 || state == 65537 || state == 0x01000101 || (state & 0xFF) == 1);`,
				},
			],
		},
	],
};
