# Changelog

All notable changes to **CS2-Bridge** (`InternalBase/` and legacy `Dashboard/`) are documented in this file.

## [InternalBase 0.2.0] - 2026-12-27

### Added
- **Local Console & Chat SDK (`InternalBase/src/sdk/console/`):**
  - `sdk::Console::msg`, `sdk::Console::msgRaw`, and `sdk::Console::msgRawColor` using `tier0.dll` (`LoggingSystem_FindChannel("General")` + `LoggingSystem_LogDirect`) for colored output (`cs2bridge » <text>`) with zero `[Console]` prefix.
  - `sdk::Chat::msg` and `sdk::Chat::msgRaw` resolving `FindHudElement`, `HudChatPrint`, and `CCSGO_HudVoiceStatus::PrintChatLine` dynamically via `CCSGO_HudChat` XREFs so local HUD chat messages pop up immediately in-match and persist in chat history.
  - Added `Local Console & Chat SDK` test buttons and input field in the `Misc` UI tab.
- **Dynamic Hitbox, Weapon & Damage SDK (`InternalBase/src/sdk/structs/`):**
  - `HitboxDB` (`hitbox_db.hpp/.cpp`): dynamic `HitGroup_t` enum & `TraceAttack` scale extraction, auto-detected `CHitBox` stride (`0x70`), `Hitbox::Id` API (`Hitbox::Head`, `Chest`, `Stomach`, ...), and single-pass `HitboxDB::get_core_hitboxes(...)`.
  - `WeaponDB` (`weapon_db.hpp/.cpp`): dynamic `CCSWeaponBaseVData` & `CEconItemSchema` weapon ID discovery (`damage`, `head_damage`, `chest_damage`, `stomach_damage`, `arm_damage`, `leg_damage`, `armor_ratio`, spread/inaccuracy).
  - `Damage` (`damage.hpp/.cpp`): ballistic `Damage::calc` and `Damage::best_hitbox` auto-hitscan.
  - `EntityCache` (`entity_cache.hpp/.cpp`): thread-safe player snapshot updated in `FrameStageNotify` Stage 5.
  - Added `Structs DB` UI tab to inspect live weapons, hitgroups, and hitboxes.
- **Live Game Events SDK (`InternalBase/src/sdk/events/`):**
  - Dynamically resolved `FireEvent` and `FireEventClientSide` hooks on `CGameEventManager`, capturing CS2 events (`weapon_fire`, `bullet_impact`, `player_hurt`, `player_death`, `player_blind`, `player_spawn`, `weapon_reload`, `weapon_zoom`, `round_start/end`, `bomb_*`, `grenade_*`, `inferno_*`) plus synthesized custom events (`weapon_shoot`, `local_kill`, etc.) and an `Events` UI tab.
- **Expanded Zero-Hardcode Entity & Input SDK (`InternalBase/src/sdk/entities/`):**
  - Added/expanded `C_BaseEntity`, `C_CSPlayerPawn`, `CCSPlayerController`, `C_CSWeaponBase`, `C_CSGameRules`, `CSwapChainDX11`, `CGameEntitySystem` (`Offsets::CEntitySystemLayout`), and `CUserCmd` / `CCSGOUserCmdPB` / `CBaseUserCmdPB` / `CCSGOInputHistoryEntryPB` / `CMsgQAngle` / `CMsgVector` (`Offsets::CUserCmdLayout`), plus deterministic `dwViewAngles` resolution (`find_view_angles_addr()`).
- **Non-Fatal Crash Handler & Profiler (`InternalBase/src/core/`):**
  - `CrashHandler` (`crash_handler.hpp/.cpp`): VEH First-Chance + VCH + locked `SetUnhandledExceptionFilter` + `CS2_CRASH_SCOPE` breadcrumbs + `%TEMP%\CS2Internal_crash.log` + clipboard export, plus `CrashHandler::safe_exec` SEH recovery so faults inside hooks/features are logged without crashing `cs2.exe`.
  - `Profiler` (`profiler.hpp/.cpp`) + `Profiler` UI tab showing per-scope `Last`, `Avg`, `Max`, `Budget ms/s`, and `Calls/s`.

### Changed & Fixed
- **Loading & Runtime Performance:**
  - Single-pass RTTI & XREF batch scanning (`rtti.cpp`, `vtable_scanner.cpp`, `patterns.cpp`) and 16-slot thread-local `VirtualQuery` page caches in `SchemaManager`, `HitboxDB`, and `WeaponDB`.
  - Eliminated per-tick heap allocations & redundant 64-entity loops in `hooks.cpp`, `view.cpp`, `misc.cpp`, and `c_game_entity_system.hpp` (reducing `EntityCache::HitboxBones` from `~100 ms` to `~0.002 ms`, total DLL frame budget `~0.32 ms`).
  - Removed `PostMessageW` per-frame cursor sync spam (now only sent on menu toggle).
- **Aimbot & Unload Stability:**
  - Fixed `VK_DELETE` unload DEP crash (`CrashHandler::uninstall()` before `hooks::shutdown()`, `g_active_hooks` drain, safe `WndProc` teardown).
  - Fixed `CUserCmd` PB offsets (`Cmd()` `+0x10`, `Base()` `+0x30`), Silent Aim (`InputHistory` subtick update with `Base()->ViewAngles()` preserved), Best Damage hitscan mode, and added live `Aimbot State` diagnostics to `Combat` + `sdk::Console`.
- **Repository & Release Scope:**
  - `CS2Dashboard` (`Dashboard/`) is now frozen at `v0.4.0` (kept in-repo as legacy reference; no longer updated or uploaded in releases).
  - Removed legacy `Tests/` directory.

## [0.4.0] - 2026-12-27

### Added
- **Zero-Hardcode C++20 `InternalBase` v0.1.0 (`InternalBase/` -> `CSInternal-0.1.0.dll`):**
  - Modular SDK architecture under `InternalBase/src/sdk/` (`scanner/`, `interfaces/`, `input/`, `patterns/`, `offsets/`, `entities/`) and `InternalBase/src/math/` with **zero hardcoded offsets, zero static byte patterns (`? ? ?`), zero prolog heuristics, and zero slot fallbacks**.
  - **Multi-Scope Runtime `SchemaManager` & A2x-Style `offsets/db/` Layout:**
    - Dynamically indexes all `19` live `schemasystem.dll` TypeScopes (`4,625` classes, `30,489` fields) using a `thread_local` memory-region cache and `CSchemaType*` type resolution.
    - Clean per-module header & binding layout directly inside `InternalBase/src/sdk/offsets/db/` (`offsets.hpp`, `buttons.hpp`, `client.hpp` including `CViewSetup`, plus `engine2.hpp`, `animationsystem.hpp`, `vphysics2.hpp`, `soundsystem.hpp`, `particles.hpp`, `worldrenderer.hpp`, `scenesystem.hpp`, `networksystem.hpp`, `schemasystem.hpp`, `resourcesystem.hpp`, `rendersystemdx11.hpp`, `materialsystem2.hpp`, `meshsystem.hpp`, `pulse_system.hpp`, `steamaudio.hpp`, `scenefilecache.hpp`, `host.hpp`, `server.hpp`).
  - **Instant DX11 `Present` Hook & Loading Progress Box (`main.cpp`, `hooks.cpp`, `menu.cpp`):**
    - Hooks DX11 `Present` immediately on DLL attach and renders a live `0% - 100%` Loading Progress Box with per-step logs while SDK discovery runs asynchronously.
  - **Engine Hooks & Live FPS / Tick Monitor (`hooks.cpp`, `menu.cpp`):**
    - Dynamically resolves and hooks `Present`, `FrameStageNotify`, `CreateMove`, `OverrideView`, `CalcView`, and `ClampViewmodel`.
    - Live FPS, `FrameStageNotify` (`ticks/s`, `last_stage`), `CreateMove` (`ticks/s`), and `CalcView` HUD watermark (`Show FPS & Tick HUD`) and in-menu status bar.
  - **Gameplay & Visual Features (`features/combat/`, `features/visuals/`, `features/misc/`):**
    - Aimbot (`aimbot.cpp`), 2D Player ESP (`esp.cpp`), Camera FOV Changer, Horizontal / Vertical Aspect Ratio Changer (`CalcView` pre/post `m_nAspectFlags` bit `0x02` handling with clean native restore on disable), unlocked Viewmodel Changer (`ClampViewmodel` bypass + `viewmodel_presetpos = 0` + post-`CalcView` `m_flViewmodelFov` override), Bunnyhop, No Flash, and automatic menu cursor unlock/lock (`INSERT` / `DELETE`).
- **`CS2Dashboard` Enhancements (`Dashboard/`):**
  - Added dynamic `CViewSetup` layout extraction (`m_flFov`, `m_flViewmodelFov`, `m_vecOrigin`, `m_angViewAngles`, `m_flAspectRatio`, `m_nAspectFlags`, `m_flNearZ`, `m_flFarZ`) into its own clean `CViewSetup` tab and `--cli` section, plus `Namespace` column (`client_dll`, `tier0_dll`) in `client.dll Dynamic Inspector`.
  - Added multi-scope `CSchemaType*` type extraction (`schema_layout.cpp`, `schema_dumper.cpp`) and `--dump-sdk <out_dir>` CLI generator in `Dashboard/src/main.cpp` emitting `offsets/db/*.hpp` with live type comments.

## [0.3.0] - 2026-12-27

### Added
- **Auto Pattern Engine (`Dashboard/src/core/sig_gen.hpp`, `sig_gen.cpp`):**
  - Built-in x64 instruction length & wildcard decoder that masks volatile `rel32`/`disp32` operands (`?`) and extends each signature instruction-by-instruction until it achieves an exact `1/1` unique match in the target module's `.text` section.
  - Outputs both **IDA patterns** and **C++ Byte + Mask** strings alongside target RVAs.
- **`Signatures` Page & `RUNTIME TOOLS` Sidebar (`signatures_page.cpp`, `shell.cpp`):**
  - Renamed `LIVE INSPECTOR` to `RUNTIME TOOLS` and added the `Signatures` page with `All Signatures / Core Hooks / Global XREFs` tabs, real-time filtering, and right-click copy actions.
  - Auto-generates and verifies `19 / 19` unique signatures (`1/1 OK`):
    - **7 Core Hooks:** `Present` (`DXGI.DLL` `IDXGISwapChain[8]`), `LevelInit`, `LevelShutdown`, `FrameStageNotify`, `CreateMove`, `ValidateInput`, and `OverrideView`.
    - **12 Global XREFs:** `dwLocalPlayerController`, `dwGameRules`, `dwEntityList`, `dwViewMatrix`, `dwCSGOInput`, `dwGlobalVars`, `dwPlantedC4`, `dwWeaponC4`, `dwBuildNumber`, `dwNetworkGameClient`, `dwSoundSystem`, and `dwInputSystem`.
- **External Python (`pymem`) Test Suite (`Tests/`):**
  - Replaced the C++ test runner with clean standalone Python external tests (`Tests/test_signatures.py`, `Tests/test_memory_rw.py`, `Tests/run_all.py`) that verify all 19 auto-generated signatures (`1/1` unique) and live read/write/restore operations against `cs2.exe`.

## [0.2.0] - 2026-12-27

### Added
- **18 / 18 Core CS2 DLL Coverage (14 New Modules Since `v0.1.2`):**
  - Added dedicated per-module dumpers (`modules/<dll>/`) and inspector pages (`ui/pages/<dll>_page.cpp`) for all remaining 14 CS2 modules:
    - **`engine2.dll`**: `dwBuildNumber`, `dwWindowWidth`, `dwWindowHeight`, `dwNetworkGameClient`, `dwNetworkGameClient_signOnState`, `dwNetworkGameClient_maxClients`, `dwNetworkGameClient_deltaTick`, `dwNetworkGameClient_clientTickCount`, `dwNetworkGameClient_isBackgroundMap`, `dwEngineToClient`, `dwSoundService`, `dwEngineServiceMgr`, plus 34 `CreateInterface` exports.
    - **`schemasystem.dll`**: `dwSchemaSystem` (`SchemaSystem_001` + live `TypeScope` reflection).
    - **`networksystem.dll`**: `dwNetworkSystem` (`NetworkSystemVersion001`), `dwSerializedEntities` (`SerializedEntitiesVersion001`), `dwNetworkMessages` (`NetworkMessagesVersion001`), `dwFlattenedSerializers` (`FlattenedSerializersVersion001`).
    - **`resourcesystem.dll`**: `dwResourceSystem` (`ResourceSystem013`).
    - **`vphysics2.dll`**: `dwVPhysics2` (`VPhysics2_Interface_001`).
    - **`tier0.dll`**: `dwVEngineCvar` (`VEngineCvar007`), `dwVProcessUtils` (`VProcessUtils002`), `dwTestScriptMgr` (`TestScriptMgr001`), `dwVStringTokenSystem` (`VStringTokenSystem001`) + full live ConVar enumeration.
    - **`panorama.dll`**: `dwPanoramaUIEngine` (`PanoramaUIEngine001`).
    - **`rendersystemdx11.dll`**: `dwRenderDeviceMgr` (`RenderDeviceMgr001`), `dwRenderDeviceMgrBackdoor` (`VRenderDeviceMgrBackdoor001`), `dwRenderUtils` (`RenderUtils_001`).
    - **`materialsystem2.dll`**: `dwMaterialSystem2` (`VMaterialSystem2_001`), `dwFontManager` (`FontManager_001`), `dwPostProcessingSystem` (`PostProcessingSystem_001`), `dwTextLayout` (`TextLayout_001`), `dwMaterialUtils` (`MaterialUtils_001`).
    - **`scenesystem.dll`**: `dwSceneSystem` (`SceneSystem_002`), `dwSceneUtils` (`SceneUtils_001`), `dwRenderingPipelines` (`RenderingPipelines_001`).
    - **`worldrenderer.dll`**: `dwWorldRendererMgr` (`WorldRendererMgr001`).
    - **`animationsystem.dll`**: `dwAnimationSystem` (`AnimationSystem_001`), `dwAnimationSystemUtils` (`AnimationSystemUtils_001`).
    - **`particles.dll`**: `dwParticleSystemMgr` (`ParticleSystemMgr003`).
    - **`localize.dll`**: `dwLocalize` (`Localize_001`).
- **Live `ConVar Explorer` (`tier0.dll` & `LIVE INSPECTOR`):**
  - Dynamically walks `VEngineCvar007` (`CUtlLinkedList<ConVarData*>`) to enumerate all 4,140+ live CS2 ConVars with type (`bool`, `int32`, `float`, `string`), live value, and description, searchable in real time.
- **`Live Testing` & VTable Coverage (`testing_runner.cpp`, `bridge_app.cpp`):**
  - Added automated test checks and `VTable Explorer` coverage across all 18 DLLs.

### Fixed & Improved
- **Collapsible Sidebar & Invisible Mouse-Wheel Scroll (`shell.cpp`):**
  - `MODULES` group starts collapsed by default and expands smoothly on click, with invisible mouse-wheel scrolling (`ScrollbarSize = 0.0f`) across all 18 modules.
- **Progress Badge (`.github/badges/dll-progress.svg`):**
  - Updated to `18 / 18 DLL Modules Complete`.

## [0.1.2] - 2026-12-27

### Added
- **`matchmaking.dll` Auto-Dumper (`Dashboard/src/modules/matchmaking/`):**
  - Dynamic `CreateInterface` and MSVC RTTI discovery for `dwGameTypes` (`GameTypes001`) and `dwMatchFramework` (`MATCHFRAMEWORK_001`), plus live vtable integrity polling and dedicated `matchmaking.dll` UI page.
- **`soundsystem.dll` Auto-Dumper (`Dashboard/src/modules/soundsystem/`):**
  - Dynamic `CreateInterface` and MSVC RTTI discovery for `dwSoundSystem` (`SoundSystem001`), `dwSoundOpSystem`, `dwSoundOpSystemEdit`, and `dwSoundBugBugService`, plus all 5 `CreateInterface` exports and live vtable integrity polling.
- **Dynamic VTable Analyzer & `VTable Explorer` (`Dashboard/src/core/vtable.hpp`, `vtable.cpp`, `vtables_page.cpp`):**
  - Automatically walks interface vtables with MSVC RTTI `CompleteObjectLocator` boundary detection.
  - Classifies x64 prologues (`GetFloat`, `SetFloat`, `GetInt`, `GetByte`, `GetPtr`, `GetAddr`, `RetConst`, `RetBool`, `ReturnsString`, `Thunk`) and extracts `.rdata` string references (`StrRef`) plus call counts and function byte sizes.
- **In-App `Live Testing` Page & `Tests/` Suite (`testing_runner.cpp`, `testing_page.cpp`, `remote_exec.cpp`, `Tests/CS2Tests.exe`):**
  - One-click `Run All Tests` inside `CS2Dashboard.exe` verifying all `client.dll` globals, `KeyButton_t` table, `SchemaSystem`, `LocalPawn`, `sensitivity`, `inputsystem.dll`, `matchmaking.dll`, and `soundsystem.dll` (including live in-process vtable execution via `RemoteExecutor`).
  - Automatically marks match-only offsets (`dwWeaponC4`, `dwPlantedC4`, `dwGameEntitySystem_highestEntityIndex`, `KeyButton_t`, `LocalPawn`) as `IN-MATCH` in the Main Menu so they do not false-fail.

### Fixed & Improved
- **Overview Progress Colors (`overview_page.cpp`):**
  - Unified all implemented modules to use `< 50%` red, `50%-98%` blue, and `>= 99%` (`100%`) green (`client.dll`, `inputsystem.dll`, `matchmaking.dll`, `soundsystem.dll` at `4 / 18` complete in `.github/badges/dll-progress.svg`).

## [0.1.1] - 2026-12-27

### Added
- **Standalone `CS2Dashboard.exe` (`Dashboard/`):**
  - Replaced `Testing/` with the new `Dashboard/` desktop UI (`CS2Dashboard.exe`) with all fonts (`Inter`, `JetBrains Mono`, `Russo One`, `FontAwesome 6 Solid`) and multi-size `app.ico` embedded directly into the executable.
  - Custom `Overview` 18-DLL coverage list, structured `Live Telemetry` cards (`LocalPlayer Vitals`, `Position & Combat`, `4x4 ViewMatrix`, `Match & GlobalVars`), `Schema Explorer`, and right-click context menus (`Copy Symbol`, `Copy Offset`, `Copy Live Pointer`, `Copy C++ constexpr`).
  - Sidebar session status reading `CS2 Build` dynamically from `csgo/steam.inf` and distinguishing `In Game` vs `In Lobby`.
- **`.text` RIP-Relative XREF Decoder (`Dashboard/src/core/xref.hpp`, `xref.cpp`):**
  - Resolves `dwPlantedC4` (`0x25718D8`) and `dwWeaponC4` (`0x24C2C00`) in the Main Menu via MSVC RTTI primary vtable XREFs and `.data` write decoding without hardcoded offsets or static byte patterns.
- **`dwGlowManager` (`client.dll`):**
  - Added dynamic `.?AVCGlowManager@@` RTTI singleton discovery (`15/15` client globals).

### Fixed & Improved
- **Session RVA Persistence & 60Hz Polling (`BridgeApp`):**
  - Preserves already-discovered static RVAs (including `16/16` `buttons`, `dwViewAngles`, `dwViewMatrix`, `dwGlowManager`, `dwWeaponC4`, `dwPlantedC4`) across Menu <-> Match transitions for the lifetime of the `cs2.exe` process.
  - Eliminated repeated `.rdata` cache clears on background syncs and increased telemetry polling to `60Hz` (`16ms`).
- **`discover_highest_entity_index` (`client_dumper.cpp`):**
  - Added `chunk 0` active entity upper-bound probing so low-entity Main Menu states resolve cleanly while preferring `>= 65` in matches.

## [0.4.1] - 2026-12-27

### Fixed & Improved
- `BridgeApp` (`Testing/src/app/bridge_app.cpp`): Added smart background auto-rescan when starting in the Main Menu, transitioning between Menu and Match, or waiting on conditional entities (`dwWeaponC4`, `dwPlantedC4`), with diff-based quiet logging so the log panel stays clean.
- `discover_client_buttons` (`Testing/src/modules/client/client_extras.cpp`): Added `qNaN + 0x0C` fallback when all `KeyButton_t` states are `0` (in Main Menu / pre-spawn) and unified `is_button_pressed` detection (`0x101`, `65537`, `0x01000101`).
- `discover_highest_entity_index` (`Testing/src/modules/client/client_dumper.cpp`): Expanded entity chunk verification to slots `0..63` (`>= 2` valid hits) for low-entity states.
- `UI Status Badges` (`Testing/src/ui/theme.cpp`, `client_window.cpp`): Context-dependent menu/round items now show amber `WAIT` instead of red `MISS`.
- `README.md`: Replaced Markdown progress table with a unified Documentation-styled SVG dashboard card (`.github/badges/dll-progress.svg`), marking `client.dll` and `inputsystem.dll` at `100%`.

## [0.4.0] - 2026-12-27

### Added
- `inputsystem.dll` module (`Testing/src/modules/inputsystem/`):
  - Dynamic `CreateInterface` + MSVC RTTI discovery for `dwInputSystem` (`InputSystemVersion001`) and `dwInputStackSystem` (`InputStackSystemVersion001`).
  - Dynamic `CInputSystem` attached `HWND` holder slot detection and live window verification.
  - Dedicated `inputsystem.dll Inspector` ImGui window (`Testing/src/ui/inputsystem_window.cpp`) toggled from the Dashboard bar and `--cli` output.
- `README.md`: Added 0% - 100% per-DLL Auto-Dumper Progress tracker across all 18 core CS2 DLLs.

## [0.3.2] - 2026-12-26

### Fixed
- `dwWeaponC4`: Added 2-hop `CUtlVector<C_C4*>` (`m_pElements`) discovery fallback in `client_dumper.cpp`, resolving `dwWeaponC4` (`0x24C2C00`) reliably when carried or dropped on the ground.
- `dwGameEntitySystem_highestEntityIndex`: Fixed lower-bound check (`>= 65`) in `CGameEntitySystem` tail scan so low-entity practice maps (`val=255`) resolve cleanly instead of being filtered by stale `chunk 0` slots.
- `buttons`: Added `0x101` (`257`) pressed-state recognition in `client_extras.cpp`.

## [0.3.1] - 2026-12-26

### Added
- Local `Documentation/` git worktree inside `CS2Bridge/` tracking the `Documentation` branch.
- Dedicated **Beginner** section explaining Memory/RAM, Offsets/RVAs/Hex, Byte Patterns, and Traditional vs. Live Reflection.
- 3-level collapsible sidebar navigation (Groups, Subgroups, SubSubgroups) with Expand/Collapse controls.
- Expanded CS2 Tutorials suite (14 guides covering Vitals, Origin/Velocity, `m_fFlags`, EyeAngles, Entity List, Player Loop, SteamID64, Match Stats, Weapons, GameRules/C4, World-to-Screen, 2D Boxes, CalcAngle/FOV, GlobalVars, and Buttons).
- Enabled GitHub Pages deployment on the `Documentation` branch.

## [0.3.0] - 2026-12-26

### Added
- Modular C++20 architecture under `Testing/src/`:
  - `core/` (`memory`, `rtti`, `interfaces`)
  - `schema/` (`schema_types`, `schema_layout`, `schema_dumper`)
  - `modules/client/` (`client_types`, `client_dumper`, `client_extras`, `client_telemetry`)
  - `app/` (`bridge_state`, `bridge_app`)
  - `ui/` (`theme`, `modules_window`, `client_window`, `schema_window`, `log_window`, `dashboard`)
- Dynamic `client.dll` discovery for:
  - `dwViewMatrix` (mathematical 4x4 projection match against `m_angEyeAngles`)
  - `dwViewAngles` (`QAngle` match inside `CCSGOInput` vs `m_angEyeAngles`)
  - `dwGlobalVars` (`CGlobalVarsBase` scan via `1/64` tick interval)
  - `dwGameEntitySystem_highestEntityIndex` (pointer-filtered entity count scan)
  - `dwSensitivity` (dynamic ConVar string reflection)
  - All 16 `client.dll` input `buttons` (`KeyButton_t` 2-pass reflection)
  - All `client.dll` `CreateInterface` exports (`InterfaceReg` + x64 `LEA`/`MOV` RIP decoder)
- Full web documentation, tutorials, and systems reference moved to the `Documentation` branch.

### Changed
- Disabled `imgui.ini` file generation (`io.IniFilename = nullptr`).
- Replaced tight magic probe constants with named search-window constants (`kClassHeaderProbeBytes`, `kConVarProbeBytes`, etc.).
- Updated `client.dll` ImGui window with tabbed views (**Globals & Schema**, **Buttons**, **Interfaces**).

### Removed
- Removed static markdown `docs/` folder from `main` in favor of the `Documentation` branch website.

## [0.2.0] - 2026-12-26

### Added
- Initial C++20 external **CS2Tester** (`Testing/`) using Win32 + DirectX 11 + Dear ImGui.
- Multi-window dev dashboard with **Modules & DLL Status**, **Dynamic Offsets & Globals**, **LocalPawn & Controller Live**, **Schema Explorer**, **Discovery Log**, and toggleable transparent **Overlay Mode** (`INSERT` click-through).
- Added `--cli` self-test mode for console verification.

### Removed
- Removed the initial Python prototype (`dynamic_local_pawn_test.py`).

## [0.1.0] - 2026-12-26

### Added
- Initial Python dynamic external proof-of-concept using MSVC x64 RTTI and Source 2 `SchemaSystem` reflection to locate `LocalPawn` and read live health without hardcoded offsets.

