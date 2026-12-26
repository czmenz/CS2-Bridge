(function () {
	const PAGES = window.CS2BRIDGE_DOCS.pages;

	PAGES.push(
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
		}
	);
})();

