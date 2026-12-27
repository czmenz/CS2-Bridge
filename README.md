# CS2-Bridge

> **Warning:** The entire source code of this repository is generated using artificial intelligence (AI).

> **Status: Work in Progress (Experimental R&D)**  
> Open-source dynamic auto-dumper, runtime memory reflection framework, and **CS2Dashboard** external live inspector (`Dashboard/`).

**CS2-Bridge** dynamically discovers Counter-Strike 2 (`cs2.exe`) vtables, Source 2 `SchemaSystem` classes/fields, `CreateInterface` exports, input `buttons`, and live entity pointers directly from process memory at runtime, with **no hardcoded game offsets** and **no static byte signatures**.

---

## DLL Auto-Dumper Progress (0% - 100%)

Progress is tracked strictly per dedicated module under `Dashboard/src/modules/<dll>/`. Core utilities (`core/`, `schema/`) are not counted as finished DLL dumpers until that DLL has its own module dumper.

<p align="center">
  <img src=".github/badges/dll-progress.svg" alt="CS2-Bridge DLL Auto-Dumper Progress" width="880" />
</p>

---

## Documentation & Website

Full interactive documentation, beginner's guide (offsets, byte patterns vs. live reflection), C++20 tutorials (Entity List, Player Loop, SteamID, `m_fFlags` bitmask reference, World-to-Screen, and deep dives into how our dynamic reflection systems work), and changelogs live on the dedicated **`Documentation`** branch and GitHub Pages:

- [Live Documentation Website](https://czmenz.github.io/CS2-Bridge/)
- [Browse the `Documentation` Branch](https://github.com/czmenz/CS2-Bridge/tree/Documentation)
- [View Changelog](CHANGELOG.md)

---

## Project Layout (`Dashboard/`)

```text
Dashboard/
  CMakeLists.txt
  assets/fonts/                 # Inter, JetBrains Mono, Russo One, FontAwesome 6 Solid
  ext/
    imgui/                      # Dear ImGui + Win32 + DirectX 11 backends
  src/
    main.cpp                    # Borderless DWM-rounded Win32 + DX11 loop & --cli mode
    core/
      memory.hpp / .cpp         # ProcessReader, MemoryMap (VirtualQueryEx), PE sections
      rtti.hpp / .cpp           # MSVC x64 RTTI primary vtable & singleton resolver
      interfaces.hpp / .cpp     # CreateInterface / InterfaceReg PE export decoder
    schema/
      schema_types.hpp          # Dynamic SchemaLayout, SchemaField, SchemaClassDump
      schema_layout.hpp / .cpp  # Heuristic C_BaseEntity field layout detector
      schema_dumper.hpp / .cpp  # CSchemaSystem -> TypeScope -> CUtlTSHash walker
    modules/client/
      client_types.hpp          # Client offsets, buttons, interfaces, telemetry structs
      client_dumper.hpp / .cpp  # client.dll dynamic globals, ViewMatrix, GlobalVars, ViewAngles
      client_extras.hpp / .cpp  # ConVar sensitivity, KeyButton_t scanner, CreateInterface
      client_telemetry.hpp/.cpp # Live LocalPawn, Controller, GameRules, ViewMatrix, Buttons
    modules/inputsystem/
      inputsystem_types.hpp     # InputSystem offsets, interfaces, and HWND telemetry structs
      inputsystem_dumper.hpp/.cpp # inputsystem.dll dwInputSystem, dwInputStackSystem, live HWND
    modules/matchmaking/
      matchmaking_types.hpp     # Matchmaking offsets, interfaces, and vtable telemetry structs
      matchmaking_dumper.hpp/.cpp # matchmaking.dll dwGameTypes, dwMatchFramework, live vtable
    modules/soundsystem/
      soundsystem_types.hpp     # SoundSystem offsets, interfaces, and vtable telemetry structs
      soundsystem_dumper.hpp/.cpp # soundsystem.dll CSoundSystem, SoundOpSystem, SoundBugBugService
    modules/engine2/
      engine2_types.hpp         # Engine2 offsets, CNetworkGameClient sub-offsets, telemetry structs
      engine2_dumper.hpp/.cpp   # engine2.dll BuildNumber, WindowSize, NetworkGameClient, 34 interfaces
    modules/<remaining 13 dlls>/ # Dedicated dumpers for schemasystem, tier0 (4140+ ConVars), networksystem,
                                 # resourcesystem, vphysics2, panorama, rendersystemdx11, materialsystem2,
                                 # scenesystem, worldrenderer, animationsystem, particles, localize
    app/
      bridge_state.hpp          # Thread-safe UI snapshot
      bridge_app.hpp / .cpp     # Background discovery, Menu <-> Match sync & polling
    ui/
      icons_fa.hpp              # Verified FontAwesome 6 Solid UTF-8 glyph constants
      theme.hpp / .cpp          # Documentation-matched dark palette, font loader, animations
      widgets.hpp / .cpp        # Seamless titlebar, cards, animated toggles/dropdowns, context menu
      splash.hpp / .cpp         # Russo One "CS" -> "2 Bridge" animated startup splash
      shell.hpp / .cpp          # Fixed sidebar + page router + toast notifications
      pages/                    # Overview, Modules, client, inputsystem, matchmaking, soundsystem, engine2, Telemetry, Schema, VTables, Testing, Logs
```

---

## Building & Running `CS2Dashboard`

### Requirements

- Windows 10 / 11 (x64)
- CMake 3.20+ and Visual Studio Build Tools / MSVC (C++20)
- Counter-Strike 2 running (recommended: `-insecure` in an offline Practice match)

### Build with CMake

```powershell
cmake -S Dashboard -B Dashboard/build -A x64
cmake --build Dashboard/build --config Release -j
```

### Run GUI or CLI Self-Test

```powershell
# Borderless Rounded Desktop Dashboard (all fonts & icon embedded in the standalone EXE)
.\Dashboard\build\Release\CS2Dashboard.exe

# Console self-test
.\Dashboard\build\Release\CS2Dashboard.exe --cli
```

---

## Building & Running `Tests` (`CS2Tests.exe`)

The `Tests/` directory links directly against `BridgeApp` and the module dumpers (`Dashboard/src/`) and includes an x64 remote-call harness (`Tests/common/remote_exec.cpp`) for verifying live vtable calls and writes against `cs2.exe -insecure`.

```powershell
cmake -S Tests -B Tests/build -A x64
cmake --build Tests/build --config Release -j

# Run all module tests (or filter with --client, --inputsystem, --matchmaking, --soundsystem)
.\Tests\build\Release\CS2Tests.exe --all
```

---

## Disclaimer

This repository is for **educational, reverse-engineering research, and offline testing** (`-insecure`) only. Do not attach external memory readers to live VAC-secured online servers.
