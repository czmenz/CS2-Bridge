window.CS2BRIDGE_DOCS = {
	sections: [
		{ id: "overview", label: "Overview" },
		{ id: "beginner", label: "Beginner" },
		{ id: "architecture", label: "Our Systems" },
		{ id: "tutorials", label: "Tutorials" },
		{ id: "reference", label: "Reference" },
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
		{
			type: "group",
			id: "grp-reference",
			label: "Reference",
			defaultOpen: false,
			children: [
				{ type: "page", pageId: "ref-all", label: "All Fields & Search" },
				{ type: "page", pageId: "ref-cpp-types", label: "C++ Primitive Types" },
				{ type: "page", pageId: "ref-globals", label: "client.dll Globals" },
				{ type: "page", pageId: "ref-player-ctrl", label: "Player & Controller Fields" },
				{ type: "page", pageId: "ref-weapons-scene", label: "Weapons, C4 & Scene" },
			],
		},
	],
	pages: [],
	referenceItems: [],
};

