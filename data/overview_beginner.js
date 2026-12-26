(function () {
	const PAGES = window.CS2BRIDGE_DOCS.pages;

	PAGES.push(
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
					type: "cards3",
					items: [
						{
							badge: "Zero Hardcoded Offsets",
							badgeClass: "blue",
							title: "Update-Resilient Core",
							text: "No static RVAs or fragile byte patterns. Everything is resolved dynamically on every launch via PE headers, MSVC x64 RTTI, and Source 2 SchemaSystem.",
						},
						{
							badge: "Structured Reference",
							badgeClass: "blue",
							title: "Know Every Field Type",
							text: "Dedicated Reference section organized by C++ primitives, client.dll globals, player/controller fields, and weapons/scene, plus live unified search.",
						},
						{
							badge: "Modular C++20",
							badgeClass: "",
							title: "Clean Layered Source",
							text: "Separated into core/ (Memory, RTTI, CreateInterface), schema/ (TypeScope, Layout Probe), modules/client/, app/, and ui/ (DX11 + Dear ImGui).",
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
					text: "Documentation Sections",
				},
				{
					type: "links",
					items: [
						{
							target: "beg-memory",
							title: "Beginner: Memory, Offsets & Byte Patterns",
							desc: "Plain-English introduction to RAM, 64-bit pointers, hex RVAs, byte patterns, and live reflection.",
						},
						{
							target: "arch-memory-rtti",
							title: "Our Systems: RTTI, SchemaSystem & client.dll",
							desc: "How CS2-Bridge discovers everything dynamically without hardcoded RVAs.",
						},
						{
							target: "tut-health-vitals",
							title: "Tutorials: Players, Flags, SteamID & World-to-Screen",
							desc: "Step-by-step C++20 guides explaining every value, coordinate, and formula.",
						},
						{
							target: "ref-all",
							title: "Reference: C++ Types, Globals & Schema Fields",
							desc: "Structured reference tables and instant search across 56 fields, globals, and primitive types.",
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
		{
			id: "beg-memory",
			section: "beginner",
			eyebrow: "Beginner Guide - Part 1",
			title: "Memory, RAM & Pointers",
			summary:
				"Start here if you have never read game memory before. Understand what RAM, 64-bit pointers, and DLL modules look like inside cs2.exe.",
			blocks: [
				{
					type: "cards",
					items: [
						{
							badge: "RAM Basics",
							badgeClass: "blue",
							title: "Process Memory = Numbered Mailboxes",
							text: "When CS2 launches, Windows gives it private virtual RAM. Think of it as billions of numbered mailboxes, each holding 1 byte (0..255). Health, coordinates, and team IDs live inside these mailboxes.",
						},
						{
							badge: "64-bit Addressing",
							badgeClass: "",
							title: "What Is a Pointer?",
							text: "CS2 is 64-bit, so addresses are 8 bytes wide (e.g. 0x425275A3000). A pointer is simply a variable storing the address of another object. Reading those 8 bytes and jumping there is called dereferencing.",
						},
					],
				},
				{
					type: "code",
					lang: "cpp",
					filename: "pointer_basics.cpp",
					code: `// Suppose client_base + dwLocalPlayerPawn holds an 8-byte pointer:
// Address 0x7FF9C9F04E78 -> contains value 0x425275A3000 (the Pawn object in RAM)

uintptr_t pawn_ptr = reader.read<uintptr_t>(client_base + dwLocalPlayerPawn).value_or(0);
if (pawn_ptr != 0) {
    // Jump to pawn_ptr and read 4 bytes (int32_t) at the health offset:
    int32_t hp = reader.read<int32_t>(pawn_ptr + m_iHealth).value_or(0);
}`,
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
					type: "card",
					title: "ASLR: Why the Street Moves Every Reboot",
					text: "Windows uses ASLR (Address Space Layout Randomization). Today client.dll might load at 0x7FF9C7CD0000; after rebooting, it might load at 0x7FF812400000. An absolute address from yesterday becomes invalid today, so we always measure relative to the DLL's starting base.",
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
					type: "card",
					title: "Hexadecimal (0x...) & Search Windows",
					text: "Computers group bits into 4-bit hex digits (0..F) so 4096 bytes is 0x1000 and 8 bytes is 0x8. Constants like kConVarProbeBytes = 0x80 inside CS2-Bridge are NOT game offsets; they only tell a scanning loop how many bytes to inspect while finding the real offset.",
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
		}
	);
})();

