(function () {
	const PAGES = window.CS2BRIDGE_DOCS.pages;

	PAGES.push(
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
					code: `uintptr_t rules = reader.read<uintptr_t>(client_base + dwGameRules).value_or(0);
if (rules) {
    bool warmup  = reader.read<uint8_t>(rules + *off.m_bWarmupPeriod).value_or(0) != 0;
    bool freeze  = reader.read<uint8_t>(rules + *off.m_bFreezePeriod).value_or(0) != 0;
    bool planted = reader.read<uint8_t>(rules + *off.m_bBombPlanted).value_or(0) != 0;
    int32_t rounds = reader.read<int32_t>(rules + *off.m_totalRoundsPlayed).value_or(0);
}

// Dropped vs Carried C4 via dwWeaponC4 (2-hop CUtlVector<C_C4*>)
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
		}
	);
})();

