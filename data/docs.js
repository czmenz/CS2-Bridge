window.CS2BRIDGE_DOCS = {
	sections: [
		{ id: "overview", label: "Overview" },
		{ id: "beginner", label: "Beginner" },
		{ id: "architecture", label: "Our Systems" },
		{ id: "tutorials", label: "Tutorials" },
		{ id: "changelog", label: "Changelog" },
	],
	tree: [
		{
			type: "group",
			id: "grp-overview",
			label: "Overview & Vision",
			defaultOpen: true,
			children: [
				{ type: "page", pageId: "overview-intro" },
				{ type: "page", pageId: "overview-roadmap" },
				{ type: "page", pageId: "overview-layout" },
			],
		},
		{
			type: "group",
			id: "grp-beginner",
			label: "Beginner",
			defaultOpen: true,
			children: [
				{
					type: "group",
					id: "sub-beg-concepts",
					label: "Core Concepts",
					defaultOpen: true,
					children: [
						{
							type: "group",
							id: "subsub-beg-mem",
							label: "Memory & Offsets",
							defaultOpen: true,
							children: [
								{ type: "page", pageId: "beg-memory", label: "Memory, RAM & Pointers" },
								{ type: "page", pageId: "beg-offsets", label: "Offsets, RVAs & Hex Math" },
							],
						},
						{
							type: "group",
							id: "subsub-beg-scan",
							label: "Patterns & Reflection",
							defaultOpen: true,
							children: [
								{ type: "page", pageId: "beg-patterns", label: "Byte Patterns & Signatures" },
								{ type: "page", pageId: "beg-comparison", label: "Traditional vs Live Reflection" },
							],
						},
					],
				},
			],
		},
		{
			type: "group",
			id: "grp-systems",
			label: "Our Systems",
			defaultOpen: true,
			children: [
				{
					type: "group",
					id: "sub-sys-core",
					label: "Reflection Core",
					defaultOpen: true,
					children: [
						{
							type: "group",
							id: "subsub-sys-plumbing",
							label: "Low-Level Plumbing",
							defaultOpen: false,
							children: [
								{ type: "page", pageId: "arch-memory-rtti", label: "MemoryMap & MSVC x64 RTTI" },
								{ type: "page", pageId: "arch-interfaces", label: "CreateInterface Export Decoder" },
							],
						},
						{
							type: "group",
							id: "subsub-sys-meta",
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
					id: "sub-sys-modules",
					label: "Modules & SDK Plan",
					defaultOpen: false,
					children: [
						{ type: "page", pageId: "arch-client", label: "client.dll Discovery Pipeline" },
						{ type: "page", pageId: "arch-future-base", label: "External & Internal Base Design" },
					],
				},
			],
		},
		{
			type: "group",
			id: "grp-tutorials",
			label: "Tutorials",
			defaultOpen: true,
			children: [
				{
					type: "group",
					id: "sub-tut-basics",
					label: "Player Basics",
					defaultOpen: true,
					children: [
						{
							type: "group",
							id: "subsub-tut-vitals",
							label: "Vitals & Identity",
							defaultOpen: true,
							children: [
								{ type: "page", pageId: "tut-health-vitals", label: "Health, Armor & LifeState" },
								{ type: "page", pageId: "tut-teams-lifestate", label: "Teams & Alive Filtering" },
							],
						},
						{
							type: "group",
							id: "subsub-tut-move",
							label: "Movement & Flags",
							defaultOpen: true,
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
							defaultOpen: true,
							children: [
								{ type: "page", pageId: "tut-entity-list", label: "Entity List & CHandle Math" },
								{ type: "page", pageId: "tut-player-loop", label: "Player Loop & Target Selection" },
							],
						},
						{
							type: "group",
							id: "subsub-tut-ctrl",
							label: "Controller Data",
							defaultOpen: true,
							children: [
								{ type: "page", pageId: "tut-names-steamid", label: "Player Names & SteamID64" },
								{ type: "page", pageId: "tut-player-stats", label: "Ping, Kills & Match Stats" },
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
							defaultOpen: true,
							children: [
								{ type: "page", pageId: "tut-w2s", label: "World-to-Screen & ViewMatrix" },
								{ type: "page", pageId: "tut-2d-boxes", label: "2D Bounding Boxes" },
							],
						},
						{
							type: "group",
							id: "subsub-tut-aim",
							label: "Angles & FOV",
							defaultOpen: true,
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
		{
			type: "group",
			id: "grp-changelog",
			label: "Project History",
			defaultOpen: true,
			children: [
				{ type: "page", pageId: "changelog-testing", label: "Changelog" },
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
				"CS2-Bridge is an open-source dynamic memory reflection framework and SDK foundation for Counter-Strike 2. It discovers vtables, SchemaSystem layouts, globals, interfaces, and entity fields live at runtime with zero hardcoded offsets or static byte patterns.",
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
							badge: "External + Internal Vision",
							badgeClass: "",
							title: "Shared Reflection Engine",
							text: "The Testing/ app validates the reflection engine externally today while decoupling memory access for future external and internal C++20 bases.",
						},
						{
							badge: "Multi-Module Roadmap",
							badgeClass: "",
							title: "Step-by-Step DLL Expansion",
							text: "client.dll discovery is implemented first (globals, 590+ schema classes, 16 buttons, 9 interfaces), followed by engine2.dll, inputsystem.dll, and SDK export.",
						},
						{
							badge: "Full Open Learning Hub",
							badgeClass: "blue",
							title: "Beginner to Advanced",
							text: "Includes beginner fundamentals (what offsets and patterns actually are) alongside 12+ hands-on C++20 tutorials covering players, flags, SteamIDs, and 3D projection.",
						},
					],
				},
				{
					type: "heading",
					text: "Start Here",
				},
				{
					type: "links",
					items: [
						{
							target: "beg-memory",
							title: "New to Reverse Engineering? Start with Beginner Guides",
							desc: "Learn RAM, pointers, hex offsets, byte patterns, and why CS2-Bridge avoids hardcoded numbers.",
						},
						{
							target: "overview-roadmap",
							title: "Architecture & Future Roadmap",
							desc: "See how Testing/ evolves into a unified External & Internal CS2 SDK base.",
						},
						{
							target: "arch-memory-rtti",
							title: "How CS2-Bridge Systems Work",
							desc: "Deep technical breakdown of MemoryMap, MSVC RTTI, SchemaSystem, and client.dll discovery.",
						},
						{
							target: "tut-health-vitals",
							title: "CS2 C++20 Tutorials (12+ Guides)",
							desc: "Read health, flags, SteamIDs, entity lists, weapons, C4 timers, and World-to-Screen math.",
						},
					],
				},
			],
		},
		{
			id: "overview-roadmap",
			section: "overview",
			eyebrow: "Long-Term Architecture",
			title: "Roadmap & Future Base",
			summary:
				"Testing/ (CS2Tester) is Phase 1 of CS2-Bridge: a live diagnostic harness proving that every offset can be discovered dynamically. Here is how the project scales into a full open-source external and internal base.",
			blocks: [
				{
					type: "table",
					headers: ["Phase", "Status", "Scope", "Deliverables"],
					rows: [
						["Phase 1: Core Reflection & client.dll", "Active (Testing)", "Validate zero-hardcode RTTI + SchemaSystem + client.dll discovery", "CS2Tester DX11/ImGui dashboard + --cli self-test"],
						["Phase 2: Additional Source 2 DLLs", "Planned", "Expand modular dumpers beyond client.dll", "engine2.dll, inputsystem.dll, soundsystem.dll, matchmaking.dll"],
						["Phase 3: MemoryBackend Interface", "Planned", "Unify external ReadProcessMemory and internal direct pointers", "IMemoryBackend<External> and IMemoryBackend<Internal>"],
						["Phase 4: SDK & Typed Wrappers", "Planned", "Generate or bind typed C++20 wrappers & JSON exports", "C_CSPlayerPawn, EntityList iterators, JSON/HPP dump export"],
					],
				},
				{
					type: "code",
					lang: "powershell",
					filename: "Building & Running Current Testing Harness",
					code: `cmake -S Testing -B Testing/build -A x64
cmake --build Testing/build --config Release -j

# Launch ImGui Dev Dashboard (transparent overlay toggle + Schema Explorer)
.\\Testing\\build\\Release\\CS2Tester.exe

# Run automated console verification against cs2.exe
.\\Testing\\build\\Release\\CS2Tester.exe --cli`,
				},
			],
		},
		{
			id: "overview-layout",
			section: "overview",
			eyebrow: "Repository Structure",
			title: "Project Layout",
			summary:
				"Clean modular layout of Testing/ so every subsystem lives in its own focused file instead of one monolithic dumper.",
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
    // Now we jump to pawn_ptr and read 4 bytes (int32_t) at the health offset:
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
					text: "Instead of putting all code into one huge cs2.exe file, Valve splits the Source 2 engine into separate DLL libraries. client.dll handles gameplay visuals, players, weapons, and HUD; engine2.dll handles networking and windowing; schemasystem.dll stores the runtime class/field dictionary.",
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
					text: "1. Why We Cannot Just Save One Fixed Address",
				},
				{
					type: "card",
					title: "ASLR: The Street Moves Every Reboot",
					text: "Windows uses ASLR (Address Space Layout Randomization) for security. Today client.dll might load at 0x7FF9C7CD0000; after rebooting, it might load at 0x7FF812400000. Think of client.dll as a street: Windows moves the whole street to a new city on every launch, so an absolute address from yesterday becomes invalid today.",
				},
				{
					type: "heading",
					text: "2. What Is an Offset (RVA vs Field Offset)?",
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
					text: "Computers group bits into 4-bit chunks (one hex digit 0..F) and align data on 4, 8, 16, or 4096 (0x1000) byte boundaries. In hex, 4096 is cleanly 0x1000, 8 bytes is 0x8, and 32 bytes is 0x20. Whenever you see 0x in front of a number in C++, it just means base-16.",
				},
				{
					type: "heading",
					text: "4. Search Windows vs Hardcoded Offsets",
				},
				{
					type: "card",
					title: "Important Distinction in CS2-Bridge Code",
					text: "If you see a constant like kConVarProbeBytes = 0x80 inside CS2-Bridge, that is NOT a game offset. It only says 'read 128 bytes of memory into a buffer so a loop can search for where the real offset actually sits'. No game offsets are hardcoded.",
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
					text: "Compiled C++ functions turn into CPU machine-code bytes in the .text section of client.dll, for example: 48 8B 05 A1 B2 C3 01. On x64 CPUs, 48 8B 05 means 'MOV RAX, [RIP + disp32]' (load a global pointer relative to the current instruction). Because the 4-byte displacement (A1 B2 C3 01) changes whenever globals shift in a patch, traditional tools replace those 4 bytes with wildcards: 48 8B 05 ?? ?? ?? ??.",
				},
				{
					type: "code",
					lang: "cpp",
					filename: "traditional_pattern_example.cpp",
					code: `// How a traditional signature scanner works (NOT how CS2-Bridge works):
// Pattern: "48 8B 05 ?? ?? ?? ?? 48 85 C0 74 ??"
// 1. Scan client.dll .text bytes for matching prefix/suffix
// 2. Read the 4-byte signed disp32 at (match + 3)
// 3. Compute target = (match + 7) + disp32
// Problem: If Valve updates that function or the compiler picks RBX instead of RAX
// (48 8B 1D instead of 48 8B 05), the signature returns NULL until updated manually!`,
				},
				{
					type: "heading",
					text: "2. Why Static Patterns Break",
				},
				{
					type: "table",
					headers: ["What Changed in Patch", "Effect on Pattern", "Effect on CS2-Bridge"],
					rows: [
						["Global variable shifted by +0x100 bytes", "Wildcard ?? absorbs it (usually OK)", "Unaffected (re-discovered via RTTI / structure)"],
						["MSVC compiler chose register RCX instead of RAX", "Byte 05 becomes 0D -> Pattern BREAKS", "Unaffected (does not scan instruction opcodes for globals)"],
						["Valve refactored or inlined the function", "Instruction bytes disappear -> Pattern BREAKS", "Unaffected (reads class instances & SchemaSystem directly)"],
					],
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
						["Survives Compiler Register / Function Changes", "No", "No (signatures break)", "Yes (uses RTTI + SchemaSystem + math)"],
						["Requires IDA / Ghidra Signature Hunting", "Yes, every patch", "Yes, when signatures break", "No for supported RTTI/Schema/ConVar targets"],
						["Works Externally (No DLL Injection)", "Yes", "Yes (scanning local/remote .text)", "Yes (read-only ProcessReader)"],
						["Works Internally (Future Backend)", "Yes", "Yes", "Yes (direct pointer MemoryBackend)"],
					],
				},
				{
					type: "card",
					title: "When Can Live Reflection Still Break?",
					text: "Honest limitation: CS2-Bridge relies on C++ class/field names (like C_CSPlayerPawn and m_iHealth), MSVC RTTI remaining enabled in release DLLs, and Source 2 SchemaSystem existing. If Valve renames m_iHealth or strips RTTI completely, those lookups must be updated.",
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
					type: "heading",
					text: "1. Fast VirtualQueryEx MemoryMap",
				},
				{
					type: "card",
					title: "Eliminating Invalid Syscalls",
					text: "Scanning .data produces millions of 64-bit values (floats, counters, flags, pointers). Before calling ReadProcessMemory on any candidate value, MemoryMap binary-searches merged MEM_COMMIT readable regions built once from VirtualQueryEx.",
				},
				{
					type: "heading",
					text: "2. MSVC x64 RTTI Chain",
				},
				{
					type: "api",
					rows: [
						{ key: "Step 1: TypeDescriptor (.data)", meta: "td_rva = match - 0x10", desc: "Searches writable PE sections for mangled RTTI name (e.g. .?AVC_CSPlayerPawn@@). The _RTTITypeDescriptor struct starts 0x10 bytes earlier." },
						{ key: "Step 2: CompleteObjectLocator (.rdata)", meta: "sig == 1, offset == 0, pSelf == col_rva", desc: "Scans read-only sections for a 4-byte RVA matching td_rva at +0x0C, verifying primary vtable (offset == 0) and self-RVA integrity." },
						{ key: "Step 3: VTable Pointer (.rdata)", meta: "vtable = col_ptr_addr + 8", desc: "Finds the 8-byte absolute pointer to COL in .rdata and verifies vtable[0] points inside an executable (.text) section." },
						{ key: "Step 4: Singleton Scan (.data/.bss)", meta: "[addr] == vt or [ptr] == vt", desc: "Scans writable sections for embedded global objects or pointers to heap objects whose first 8 bytes equal the resolved vtable." },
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
				"Every dynamic technique used to resolve client.dll globals, buttons, and interfaces without hardcoded RVAs.",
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
						["dwGameEntitySystem_highestEntityIndex", "Scan CGameEntitySystem tail beyond chunks", "Excludes readable 64-bit pointer halves, lower-bounded by chunk 0"],
						["dwSensitivity", "Locate 'sensitivity' string -> ConVar*", "Scans floats in [0.05..50.0] past pointer header"],
						["buttons (16 keys)", "2-pass KeyButton_t scanner", "Pass 1: 0.5f + qNaN + state; Pass 2: no-ptr header + learned state_off"],
						["Interfaces (9 exports)", "PE Export CreateInterface walker", "Decodes x64 LEA/MOV RAX, [RIP+disp32] targets"],
					],
				},
			],
		},
		{
			id: "arch-future-base",
			section: "architecture",
			eyebrow: "Our Systems - Future SDK",
			title: "External & Internal Base Design",
			summary:
				"How the reflection core separates from memory transport so the exact same RTTI, SchemaSystem, and entity logic can power both external tools and internal DLL bases.",
			blocks: [
				{
					type: "code",
					lang: "cpp",
					filename: "memory_backend_concept.hpp",
					code: `// Future unified abstraction planned for Phase 3
class IMemoryBackend {
public:
    virtual ~IMemoryBackend() = default;
    virtual bool read_bytes(uintptr_t addr, void* out, size_t size) const = 0;
    virtual bool is_readable(uintptr_t addr, size_t size) const = 0;
};

// External backend: wraps Win32 ReadProcessMemory + VirtualQueryEx MemoryMap
// Internal backend: wraps direct memcpy / pointer access inside cs2.exe (SEH/VirtualQuery guarded)
// Both share 100% of RTTI, SchemaDumper, ClientDumper, and Entity wrappers.`,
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
					type: "heading",
					text: "What Each Field Means",
				},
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
					code: `// All offsets (m_iHealth, m_iMaxHealth, m_ArmorValue, m_lifeState) come dynamically from SchemaDumper
int32_t hp      = reader.read<int32_t>(pawn + *off.m_iHealth).value_or(0);
int32_t max_hp  = reader.read<int32_t>(pawn + *off.m_iMaxHealth).value_or(100);
int32_t armor   = reader.read<int32_t>(pawn + *off.m_ArmorValue).value_or(0);
uint8_t life    = reader.read<uint8_t>(pawn + *off.m_lifeState).value_or(2);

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
					code: `uint8_t local_team = reader.read<uint8_t>(local_pawn + *off.m_iTeamNum).value_or(0);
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
			eyebrow: "Tutorial - Movement & Orientation",
			title: "Origin, Velocity & Speed",
			summary:
				"How CS2 stores 3D world coordinates inside CGameSceneNode, what Source units mean, and how to compute 2D/3D movement speed.",
			blocks: [
				{
					type: "card",
					title: "Why Origin Lives Inside m_pGameSceneNode",
					text: "In Source 2, C_BaseEntity does not store X/Y/Z directly. Instead, C_BaseEntity::m_pGameSceneNode points to a CGameSceneNode object, which holds m_vecAbsOrigin (3 floats: X, Y, Z in Source units, where 1 unit is roughly 1.9 cm / 0.75 inches; a standing player is ~72 units tall).",
				},
				{
					type: "code",
					lang: "cpp",
					filename: "origin_and_velocity.cpp",
					code: `struct Vec3 { float x, y, z; };

// 1. Read world position via CGameSceneNode
uintptr_t scene_node = reader.read<uintptr_t>(pawn + *off.m_pGameSceneNode).value_or(0);
Vec3 origin{};
if (scene_node) {
    origin = reader.read<Vec3>(scene_node + *off.m_vecAbsOrigin).value_or(Vec3{});
}

// 2. Read velocity vector (units per second)
Vec3 vel = reader.read<Vec3>(pawn + *off.m_vecVelocity).value_or(Vec3{});
float speed_2d = std::sqrt(vel.x * vel.x + vel.y * vel.y); // Horizontal speed (knife max = 250 u/s)
float speed_3d = std::sqrt(vel.x * vel.x + vel.y * vel.y + vel.z * vel.z);

// 3. Approximate head position (standing eye height ~64 units, crouched ~46 units)
bool crouching = (reader.read<uint32_t>(pawn + *off.m_fFlags).value_or(0) & (1u << 1)) != 0;
Vec3 eye_pos{ origin.x, origin.y, origin.z + (crouching ? 46.0f : 64.0f) };`,
				},
			],
		},
		{
			id: "tut-flags",
			section: "tutorials",
			eyebrow: "Tutorial - Movement & Orientation",
			title: "Entity Flags (m_fFlags) Complete Guide",
			summary:
				"Beginner explanation of bitmasks, every important flag inside C_BaseEntity::m_fFlags, and C++ bitwise checks.",
			blocks: [
				{
					type: "card",
					title: "What Is a Bitmask (For Beginners)?",
					text: "Instead of wasting 32 separate booleans, the engine packs 32 true/false switches into a single 32-bit integer (uint32_t m_fFlags). Each bit (0..31) is one switch. To check if bit N is ON, you use bitwise AND: (flags & (1u << N)) != 0.",
				},
				{
					type: "table",
					headers: ["Constant", "Bit / Hex", "Decimal", "Meaning"],
					rows: [
						["FL_ONGROUND", "1 << 0 (0x0001)", "1", "Standing on solid ground (0 when jumping / falling)"],
						["FL_DUCKING", "1 << 1 (0x0002)", "2", "Fully crouched (Ctrl held)"],
						["FL_ANIMDUCKING", "1 << 2 (0x0004)", "4", "Currently transitioning into or out of crouch"],
						["FL_WATERJUMP", "1 << 3 (0x0008)", "8", "Jumping out of water"],
						["FL_ONTRAIN", "1 << 4 (0x0010)", "16", "Standing on a moving brush/train entity"],
						["FL_INRAIN", "1 << 5 (0x0020)", "32", "Inside a rain volume"],
						["FL_FROZEN", "1 << 6 (0x0040)", "64", "Player movement is frozen (freeze time / lock)"],
						["FL_ATCONTROLS", "1 << 7 (0x0080)", "128", "Movement locked to external controls"],
						["FL_CLIENT", "1 << 8 (0x0100)", "256", "Real client player entity"],
						["FL_FAKECLIENT", "1 << 9 (0x0200)", "512", "Server-controlled bot (FAKECLIENT)"],
						["FL_INWATER", "1 << 10 (0x0400)", "1024", "Submerged in water"],
						["FL_FLY", "1 << 11 (0x0800)", "2048", "Flying movement mode (noclip/fly)"],
						["FL_SWIM", "1 << 12 (0x1000)", "4096", "Swimming movement mode"],
						["FL_GODMODE", "1 << 14 (0x4000)", "16384", "Invulnerable godmode flag"],
						["FL_PARTIALGROUND", "1 << 15 (0x8000)", "32768", "Partially touching ground / ledge"],
					],
				},
				{
					type: "code",
					lang: "cpp",
					filename: "flags_helpers.hpp",
					code: `namespace EntityFlags {
    inline constexpr uint32_t FL_ONGROUND   = (1u << 0);
    inline constexpr uint32_t FL_DUCKING    = (1u << 1);
    inline constexpr uint32_t FL_FROZEN     = (1u << 6);
    inline constexpr uint32_t FL_CLIENT     = (1u << 8);
    inline constexpr uint32_t FL_FAKECLIENT = (1u << 9);
    inline constexpr uint32_t FL_INWATER    = (1u << 10);
}

uint32_t flags = reader.read<uint32_t>(pawn + *off.m_fFlags).value_or(0);

bool on_ground   = (flags & EntityFlags::FL_ONGROUND) != 0;
bool in_air      = !on_ground;
bool is_crouched = (flags & EntityFlags::FL_DUCKING) != 0;
bool is_frozen   = (flags & EntityFlags::FL_FROZEN) != 0;
bool is_bot      = (flags & EntityFlags::FL_FAKECLIENT) != 0;
bool in_water    = (flags & EntityFlags::FL_INWATER) != 0;`,
				},
			],
		},
		{
			id: "tut-angles",
			section: "tutorials",
			eyebrow: "Tutorial - Movement & Orientation",
			title: "EyeAngles & ViewAngles",
			summary:
				"Understanding Pitch, Yaw, and Roll in Source 2, how m_angEyeAngles compares to dwViewAngles, and turning angles into a direction vector.",
			blocks: [
				{
					type: "table",
					headers: ["Component", "Range", "Meaning"],
					rows: [
						["Pitch (X)", "-89.0 to +89.0 deg", "Up/Down look angle (-89 = straight up, 0 = horizon, +89 = straight down)"],
						["Yaw (Y)", "-180.0 to +180.0 deg", "Left/Right compass direction in the XY map plane"],
						["Roll (Z)", "0.0 deg (usually)", "Camera tilt (always 0 in standard CS2 gameplay)"],
					],
				},
				{
					type: "code",
					lang: "cpp",
					filename: "angles_to_forward.cpp",
					code: `struct QAngle { float pitch, yaw, roll; };
struct Vec3   { float x, y, z; };

// Convert Pitch/Yaw degrees into a unit 3D forward direction vector (length == 1.0)
Vec3 angle_to_forward(float pitch_deg, float yaw_deg) {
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
				"Step-by-step guide to how Source 2 stores thousands of entities in 512-slot chunks inside CGameEntitySystem and how CHandle resolution works.",
			blocks: [
				{
					type: "card",
					title: "Breaking Down a 32-bit CHandle",
					text: "Instead of storing raw 64-bit pointers between objects (which would crash if an entity is deleted), Source 2 stores a 32-bit CHandle. The lower 15 bits (handle & 0x7FFF) give the entity slot index (0..32767), while the upper 17 bits store a serial number so stale handles fail safely. Index / 512 (index >> 9) picks the chunk, and index % 512 (index & 0x1FF) picks the CEntityIdentity entry.",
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
    uint32_t chunk_index = index >> 9;   // index / 512
    uint32_t entry_index = index & 0x1FF; // index % 512
    if (chunk_index >= 64) return 0;

    auto chunk_ptr = reader.read<uintptr_t>(entity_system_ptr + chunk_base_off + chunk_index * 8);
    if (!chunk_ptr || !*chunk_ptr) return 0;

    // First 8 bytes of CEntityIdentity is CEntityInstance*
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
				"Loop over all player slots, resolve each controller's pawn, filter out dead/teammate/dormant players, and select the best target.",
			blocks: [
				{
					type: "card",
					title: "Controller vs Pawn (Why Two Objects?)",
					text: "Every player has two objects: CCSPlayerController (slot 1..maxClients, holds name, SteamID, ping, score, and persists when dead) and C_CSPlayerPawn (the physical 3D character in the world, holds HP, position, weapon, flags). You loop controllers 1..64, read m_hPlayerPawn, and resolve the pawn.",
				},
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

        // 1. Skip local player
        if (reader.read<uint8_t>(ctrl + *off.m_bIsLocalPlayerController).value_or(0) == 1)
            continue;

        // 2. Controller -> Pawn
        uint32_t pawn_handle = reader.read<uint32_t>(ctrl + *off.m_hPlayerPawn).value_or(0xFFFFFFFF);
        uintptr_t pawn = resolve_entity_handle(reader, entity_system_ptr, pawn_handle);
        if (!pawn || pawn == local_pawn) continue;

        // 3. Alive & enemy filters
        int32_t hp   = reader.read<int32_t>(pawn + *off.m_iHealth).value_or(0);
        uint8_t life = reader.read<uint8_t>(pawn + *off.m_lifeState).value_or(2);
        uint8_t team = reader.read<uint8_t>(pawn + *off.m_iTeamNum).value_or(0);
        if (life != 0 || hp <= 0 || team == local_team) continue;

        // 4. SceneNode + Dormant check (skip players not networked by server)
        uintptr_t scene = reader.read<uintptr_t>(pawn + *off.m_pGameSceneNode).value_or(0);
        if (!scene) continue;
        // if (reader.read<uint8_t>(scene + off_m_bDormant).value_or(0) != 0) continue;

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

    // Example selection: closest enemy first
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
				"Read player names cleanly, extract SteamID64 from CBasePlayerController, detect bots, and convert to SteamID3 and legacy STEAM_0:Y:Z.",
			blocks: [
				{
					type: "api",
					rows: [
						{ key: "CCSPlayerController::m_sSanitizedPlayerName", meta: "const char* pointer", desc: "Pointer to clean UTF-8 player name. Verify pointer readability before reading." },
						{ key: "CBasePlayerController::m_iszPlayerName", meta: "char[128] inline", desc: "Fixed inline character array inside the controller object." },
						{ key: "CBasePlayerController::m_steamID", meta: "uint64_t", desc: "64-bit SteamID (7656119...). Equals 0 for server bots." },
					],
				},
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
				"Read scoreboard ping, competitive teammate color ID, money, kills, deaths, and damage from CCSPlayerController services.",
			blocks: [
				{
					type: "table",
					headers: ["Schema Field", "Class", "Meaning"],
					rows: [
						["m_iPing", "CCSPlayerController", "Current player network latency in milliseconds"],
						["m_iCompTeammateColor", "CCSPlayerController", "Competitive radar/HUD color index (0=Yellow, 1=Purple, 2=Green, 3=Blue, 4=Orange)"],
						["m_pInGameMoneyServices", "CCSPlayerController", "Pointer to CCSPlayerController_InGameMoneyServices -> m_iAccount ($)"],
						["m_pActionTrackingServices", "CCSPlayerController", "Pointer to match stats -> m_matchStats (m_iKills, m_iDeaths, m_iAssists, m_iDamage)"],
					],
				},
				{
					type: "code",
					lang: "cpp",
					filename: "controller_services.cpp",
					code: `uint32_t ping = reader.read<uint32_t>(ctrl + off_m_iPing).value_or(0);
int32_t color = reader.read<int32_t>(ctrl + off_m_iCompTeammateColor).value_or(-1);

// Read player cash ($)
uintptr_t money_svc = reader.read<uintptr_t>(ctrl + off_m_pInGameMoneyServices).value_or(0);
int32_t cash = money_svc ? reader.read<int32_t>(money_svc + off_m_iAccount).value_or(0) : 0;`,
				},
			],
		},
		{
			id: "tut-weapons",
			section: "tutorials",
			eyebrow: "Tutorial - Weapons & Match",
			title: "Active Weapon & Clip Ammo",
			summary:
				"Navigate from C_CSPlayerPawn through WeaponServices to the held C_CSWeaponBase, item definition index, magazine ammo, and scoped state.",
			blocks: [
				{
					type: "card",
					title: "Weapon Pointer Chain",
					text: "C_CSPlayerPawn::m_pWeaponServices -> CPlayer_WeaponServices::m_hActiveWeapon (CHandle) -> resolve via EntityList -> C_CSWeaponBase. From there you read clip ammo (m_iClip1), reserve ammo (m_pReserveAmmo), and weapon ID (m_AttributeManager -> m_Item -> m_iItemDefinitionIndex, e.g. 7 = AK-47, 9 = AWP, 16 = M4A4).",
				},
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
        bool scoped = reader.read<uint8_t>(pawn + *off.m_bIsScoped).value_or(0) != 0;
    }
}`,
				},
			],
		},
		{
			id: "tut-gamerules-c4",
			section: "tutorials",
			eyebrow: "Tutorial - Weapons & Match",
			title: "GameRules & Planted C4 Timer",
			summary:
				"Read warmup, freeze time, round count, bomb planted flag from C_CSGameRules, and calculate exact C4 explosion countdown.",
			blocks: [
				{
					type: "code",
					lang: "cpp",
					filename: "gamerules_and_c4.cpp",
					code: `uintptr_t rules = reader.read<uintptr_t>(client_base + dwGameRules).value_or(0);
if (rules) {
    bool warmup  = reader.read<uint8_t>(rules + *off.m_bWarmupPeriod).value_or(0) != 0;
    bool freeze  = reader.read<uint8_t>(rules + *off.m_bFreezePeriod).value_or(0) != 0;
    bool planted = reader.read<uint8_t>(rules + *off.m_bBombPlanted).value_or(0) != 0;
    int32_t rounds = reader.read<int32_t>(rules + *off.m_totalRoundsPlayed).value_or(0);
}

// When dwPlantedC4 is active:
// C_PlantedC4::m_flC4Blow - GlobalVars::curtime = remaining seconds until detonation
// C_PlantedC4::m_nBombSite: 0 = Site A, 1 = Site B`,
				},
			],
		},
		{
			id: "tut-w2s",
			section: "tutorials",
			eyebrow: "Tutorial - Screen Projection",
			title: "World-to-Screen & ViewMatrix Explained",
			summary:
				"Beginner-friendly math breakdown of how 3D world coordinates (X, Y, Z) turn into 2D screen pixels (X, Y) using dwViewMatrix.",
			blocks: [
				{
					type: "heading",
					text: "What Is dwViewMatrix (float m[16])?",
				},
				{
					type: "card",
					title: "The 4x4 Camera Transformation Matrix",
					text: "Your monitor is flat (2D pixels like 1920x1080), while CS2 maps are 3D (X, Y, Z). dwViewMatrix is a 4x4 grid of 16 floats updated every frame by the renderer. Multiplying a 3D point by rows 0, 1, and 3 transforms it from 3D world space into screen space.",
				},
				{
					type: "api",
					rows: [
						{ key: "w = m[12]*x + m[13]*y + m[14]*z + m[15]", meta: "Depth / Distance in front of camera", desc: "If w < 0.001, the point is behind your camera! Do not draw it, or dividing by negative w will mirror it upside-down." },
						{ key: "ndc_x = clip_x / w,  ndc_y = clip_y / w", meta: "Perspective Divide (-1.0 to +1.0)", desc: "Dividing by w makes distant objects appear smaller and closer objects larger. Result lies in [-1..+1] when inside your FOV." },
						{ key: "pixel_x = (W/2) + (ndc_x * W/2)", meta: "Pixel Space (0..Width)", desc: "Maps -1 to left edge (0), 0 to screen center (W/2), and +1 to right edge (W). Note pixel_y subtracts ndc_y because screen Y grows downward." },
					],
				},
				{
					type: "code",
					lang: "cpp",
					filename: "world_to_screen.cpp",
					code: `struct Vec3 { float x, y, z; };
struct Vec2 { float x, y; };

bool world_to_screen(
    const float vm[16],
    const Vec3& world,
    float screen_w,
    float screen_h,
    Vec2& out_screen)
{
    // 1. Compute clip-space W (how far in front of camera the point is)
    float w = vm[12] * world.x + vm[13] * world.y + vm[14] * world.z + vm[15];
    if (w < 0.001f) return false; // Behind camera

    // 2. Compute clip-space X and Y
    float clip_x = vm[0] * world.x + vm[1] * world.y + vm[2] * world.z + vm[3];
    float clip_y = vm[4] * world.x + vm[5] * world.y + vm[6] * world.z + vm[7];

    // 3. Perspective divide -> Normalized Device Coordinates (-1.0 .. +1.0)
    float inv_w = 1.0f / w;
    float ndc_x = clip_x * inv_w;
    float ndc_y = clip_y * inv_w;

    // 4. Map to screen pixels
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
			eyebrow: "Tutorial - Screen Projection",
			title: "2D Bounding Boxes",
			summary:
				"Projecting feet and top-of-head coordinates via World-to-Screen to calculate an accurate 2D bounding box height and width.",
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
				"Computing the look angle from your eye position to a 3D target and measuring angular distance from your current crosshair.",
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
						["realtime", "+0x00", "float", "Total real seconds elapsed since engine startup (never pauses)"],
						["framecount", "+0x04", "int32_t", "Total rendered frames since startup"],
						["frametime", "+0x08", "float", "Duration of the last frame in seconds (1.0 / FPS)"],
						["maxClients", "+0x10", "int32_t", "Maximum player slots in current server (e.g. 64)"],
						["interval_per_tick", "+0x1C", "float", "Fixed 1/64 tick step = 0.015625f seconds in CS2"],
						["curtime", "+0x30", "float", "Server/match simulation time in seconds (used for C4 timer, smoke duration, etc.)"],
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
					type: "card",
					title: "Understanding KeyButton_t Values",
					text: "Every dynamically discovered button (attack, jump, duck, forward, reload, etc.) points to its state integer inside KeyButton_t. An untouched button reads 0. An initialized resting button reads 0x01000100 (16777472). While actively held down, the lowest byte becomes 1 (0x01000101 or 65537).",
				},
				{
					type: "code",
					lang: "cpp",
					filename: "read_button_state.cpp",
					code: `uint32_t state = reader.read<uint32_t>(client_base + jump_button_rva).value_or(0);
bool jump_pressed = (state == 65537 || state == 0x01000101 || (state & 0xFF) == 1);`,
				},
			],
		},

		// ==================== CHANGELOG ====================
		{
			id: "changelog-testing",
			section: "changelog",
			eyebrow: "CS2-Bridge Release History",
			title: "Testing & Framework Changelog",
			summary:
				"Full release history of CS2-Bridge and the Testing/ live verification tool.",
			blocks: [
				{
					type: "card",
					title: "v0.3.2 (2026-12-26) - dwWeaponC4 2-Hop Vector & HighestEntityIndex Fix",
					text: "Added 2-hop CUtlVector<C_C4*> discovery for dwWeaponC4 (works both carried and dropped on the ground), fixed dwGameEntitySystem_highestEntityIndex lower bound for low-entity practice maps, and added 0x101 (257) button state support.",
				},
				{
					type: "card",
					title: "v0.3.1 (2026-12-26) - Beginner Guides, Multi-Level Nav & Live GitHub Pages",
					text: "Added 3-level collapsible Groups/Subgroups/SubSubgroups with Expand/Collapse controls in the Documentation branch, dedicated Beginner section (Memory, Offsets, Byte Patterns, Traditional vs Live Reflection), expanded CS2 Tutorials to 14 guides (including World-to-Screen, 2D Boxes, CalcAngle, GlobalVars, Weapons, C4, SteamID64, m_fFlags), and enabled GitHub Pages.",
				},
				{
					type: "card",
					title: "v0.3.0 (2026-12-26) - Modular C++20 Architecture & Full client.dll",
					text: "Refactored Testing/src/ into core/, schema/, modules/client/, app/, and ui/. Added dynamic discovery for dwViewMatrix, dwViewAngles, dwGlobalVars, dwGameEntitySystem_highestEntityIndex, dwSensitivity, all 16 client.dll buttons, and all 9 CreateInterface exports. Disabled imgui.ini generation and added AI-generated code notice.",
				},
				{
					type: "card",
					title: "v0.2.0 (2026-12-26) - C++20 CS2Tester (Win32 + DirectX 11 + Dear ImGui)",
					text: "Replaced the Python prototype with a native C++20 external tester featuring multi-window ImGui dev panels, transparent Overlay Mode (INSERT click-through), and --cli self-test mode.",
				},
				{
					type: "card",
					title: "v0.1.0 (2026-12-26) - Initial Python Dynamic Reflection PoC",
					text: "Built initial zero-hardcode external Python script using Win32 Toolhelp, VirtualQueryEx MemoryMap, MSVC x64 RTTI primary vtable lookup, and Source 2 SchemaSystem CUtlTSHash walking.",
				},
			],
		},
	],
};
