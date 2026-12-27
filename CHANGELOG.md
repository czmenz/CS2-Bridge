# Changelog

All notable changes to **CS2-Bridge** (`Dashboard/` C++20 dynamic inspector & dumper) are documented in this file.

## [0.5.0] - 2026-12-27

### Added
- **Full `Dashboard/` Rework (`CS2Dashboard.exe`, `v0.1.1`):**
  - Renamed `Testing/` to `Dashboard/` and replaced floating ImGui windows with a fixed, non-resizable, borderless Win32 + DX11 desktop application featuring Windows 11 DWM rounded corners (`8px`).
  - Seamless top titlebar (`CS2 Bridge - Dashboard` on the left, FontAwesome `X` icon on the right turning red on hover without a box, zero divider line, instant hide/exit on click, `WM_NCACTIVATE`/`WM_NCPAINT` white-outline suppression, and `Tab` focus disabled).
  - Embedded all assets directly into the standalone `.exe` via Win32 resources (`Dashboard/assets/app.rc`, `Dashboard/src/ui/resource.h`): `Inter` (Regular/SemiBold/Bold), `JetBrains Mono`, `Russo One`, `FontAwesome 6 Free Solid`, and multi-size rounded `app.ico` (`16` to `256` px).
  - Animated startup splash (`Dashboard/src/ui/splash.cpp`) in `Russo One`: centered `CS` sliding left while `2 Bridge` types out, crossfading into the dual-panel Documentation-styled shell (`#08080a`, `#0c0c0f`, `#0e0e11`, `#1f1f26`, `#5b8dff`, `#3ccf8e`).
  - Pure custom rounded list/table engine (`begin_custom_list`, `begin_custom_row`, `custom_cell`) replacing `ImGui::BeginTable` across `Overview`, `Process & DLLs`, `client.dll`, `inputsystem.dll`, and `Schema Explorer`.
  - Smoothly animated collapsible sidebar groups (`PushClipRect` + rotating vector chevron), `animated_dropdown`, `segmented_tabs`, floating toast notifications, and opaque custom right-click context menus (`Copy Symbol`, `Copy Offset`, `Copy Live Pointer`, `Copy C++ constexpr`).
  - Clean `Overview` unified 18-DLL list (`client.dll`, `inputsystem.dll`, plus 16 queued modules) and 2x2 `Live Telemetry` key-value cards (`LocalPlayer Vitals`, `Position & Combat`, `4x4 ViewMatrix`, `Match & GlobalVars`).
  - Sidebar session header dynamically reads `CS2 Build` from `csgo/steam.inf` and distinguishes `In Game` vs `In Lobby` (filtering out the Main Menu background dummy pawn with `gv_max_clients <= 1 && team == 0 && life_state != 0`), with `v0.1.1` build version/date footer.
- **`.text` RIP-Relative XREF Decoder (`Dashboard/src/core/xref.hpp`, `xref.cpp`):**
  - Resolves `dwPlantedC4` (`0x25718D8`) and `dwWeaponC4` (`0x24C2C00`) even in the Main Menu by locating MSVC RTTI primary vtable XREFs in `.text` and decoding forward `mov [rip+disp32], reg` writes into `.data` without hardcoded offsets or static byte patterns.
- **`dwGlowManager` (`client.dll`):**
  - Added dynamic MSVC RTTI discovery (`.?AVCGlowManager@@`) and live pointer telemetry (`15/15` client globals).

### Fixed & Improved
- **Session RVA Persistence & 60Hz Polling (`BridgeApp`):**
  - Preserves already-discovered static RVAs (including `16/16` `buttons`, `dwViewAngles`, `dwViewMatrix`, `dwGlowManager`, `dwWeaponC4`, `dwPlantedC4`) across Menu <-> Match transitions for the lifetime of the `cs2.exe` process.
  - Removed repeated `.rdata` cache clears on quiet background syncs and increased telemetry polling to `16ms` (`60Hz`), eliminating 1-second UI stalls.
- **`discover_highest_entity_index` (`client_dumper.cpp`):**
  - Added `chunk 0` active entity upper-bound probing so low-entity Main Menu states also resolve cleanly while still preferring `>= 65` in matches.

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

