# CS2-Bridge

> **Warning:** The entire source code of this repository is generated using artificial intelligence (AI).

> **Status: Work in Progress (Experimental R&D)**  
> Open-source dynamic auto-dumper, runtime memory reflection framework, and **CS2Tester** external dev inspector (`Testing/`).

**CS2-Bridge** dynamically discovers Counter-Strike 2 (`cs2.exe`) vtables, Source 2 `SchemaSystem` classes/fields, `CreateInterface` exports, input `buttons`, and live entity pointers directly from process memory at runtime, with **no hardcoded game offsets** and **no static byte signatures**.

---

## DLL Auto-Dumper Progress (0% - 100%)

Progress is tracked strictly per dedicated module under `Testing/src/modules/<dll>/`. Core utilities (`core/`, `schema/`) are not counted as finished DLL dumpers until that DLL has its own module dumper.

| DLL Module | Progress | Status | Scope & Auto-Dumpable Coverage |
| :--- | :--- | :--- | :--- |
| **`inputsystem.dll`** | `[==========] 100%` | Complete | `modules/inputsystem/`: `dwInputSystem` (`1/1`), `dwInputStackSystem` (`1/1`), `2/2` interfaces, live `HWND` check |
| **`client.dll`** | `[=======---]  70%` | Active | `modules/client/`: `11/14` globals, `9/9` interfaces, `21/21` core schema fields (`586` classes), `0/16` buttons |
| **`matchmaking.dll`** | `[----------]   0%` | Next Up | `dwGameTypes`, `GameTypes_001` interface |
| **`soundsystem.dll`** | `[----------]   0%` | Planned | `dwSoundSystem`, `dwSoundSystem_engineViewData`, interfaces |
| **`engine2.dll`** | `[----------]   0%` | Planned | `dwBuildNumber`, `dwWindowWidth/Height`, `dwNetworkGameClient`, ticks, `signOnState` |
| **`schemasystem.dll`** | `[----------]   0%` | No Module Yet | Shared reflection engine in `schema/` only; no dedicated `modules/schemasystem/` dumper yet |
| **`tier0.dll`** | `[----------]   0%` | No Module Yet | Only `ICvar` sensitivity lookup used in `client`; no dedicated `modules/tier0/` dumper yet |
| **`networksystem.dll`** | `[----------]   0%` | Planned | Network interfaces and schema scope |
| **`resourcesystem.dll`** | `[----------]   0%` | Planned | Resource system interfaces |
| **`vphysics2.dll`** | `[----------]   0%` | Planned | VPhysics2 interfaces and schema scope |
| **`panorama.dll`** | `[----------]   0%` | Planned | Panorama UI engine interfaces |
| **`rendersystemdx11.dll`** | `[----------]   0%` | Planned | DX11 render / swapchain interfaces |
| **`materialsystem2.dll`** | `[----------]   0%` | Planned | Material system interfaces and schema scope |
| **`scenesystem.dll`** | `[----------]   0%` | Planned | Scene system interfaces |
| **`worldrenderer.dll`** | `[----------]   0%` | Planned | World renderer interfaces |
| **`animationsystem.dll`** | `[----------]   0%` | Planned | Animation system interfaces and schema scope |
| **`particles.dll`** | `[----------]   0%` | Planned | Particle system interfaces |
| **`localize.dll`** | `[----------]   0%` | Planned | Localization interfaces |

---

## Documentation & Website

Full interactive documentation, beginner's guide (offsets, byte patterns vs. live reflection), C++20 tutorials (Entity List, Player Loop, SteamID, `m_fFlags` bitmask reference, World-to-Screen, and deep dives into how our dynamic reflection systems work), and changelogs live on the dedicated **`Documentation`** branch and GitHub Pages:

- [Live Documentation Website](https://czmenz.github.io/CS2-Bridge/)
- [Browse the `Documentation` Branch](https://github.com/czmenz/CS2-Bridge/tree/Documentation)
- [View Changelog](CHANGELOG.md)

---

## Project Layout (`Testing/`)

```text
Testing/
  CMakeLists.txt
  ext/
    imgui/                      # Dear ImGui + Win32 + DirectX 11 backends
  src/
    main.cpp                    # Win32 + DX11 loop and --cli self-test mode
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
      client_telemetry.hpp/.cpp # Live LocalPawn, Controller, GameRules, Buttons polling
    modules/inputsystem/
      inputsystem_types.hpp     # InputSystem offsets, interfaces, and HWND telemetry structs
      inputsystem_dumper.hpp/.cpp # inputsystem.dll dwInputSystem, dwInputStackSystem, live HWND
    app/
      bridge_state.hpp          # Thread-safe UI snapshot
      bridge_app.hpp / .cpp     # Background discovery & polling coordinator
    ui/
      theme.hpp / .cpp          # Dark translucent dev theme
      modules_window.hpp / .cpp # Core & full process DLL status
      client_window.hpp / .cpp  # Globals, Schema, Buttons, Interfaces, Live Telemetry
      inputsystem_window.hpp/.cpp # inputsystem.dll Globals, Interfaces & HWND Verification
      schema_window.hpp / .cpp  # Interactive client.dll Schema Explorer
      log_window.hpp / .cpp     # Timestamped discovery log
      dashboard.hpp / .cpp      # Top control bar, overlay mode & opacity controls
```

---

## Building & Running `CS2Tester`

### Requirements

- Windows 10 / 11 (x64)
- CMake 3.20+ and Visual Studio Build Tools / MSVC (C++20)
- Counter-Strike 2 running (recommended: `-insecure` in an offline Practice match)

### Build with CMake

```powershell
cmake -S Testing -B Testing/build -A x64
cmake --build Testing/build --config Release -j
```

### Run GUI or CLI Self-Test

```powershell
# External ImGui Dev Dashboard (toggle Transparent Overlay Mode in top bar; INSERT = click-through)
.\Testing\build\Release\CS2Tester.exe

# Console self-test
.\Testing\build\Release\CS2Tester.exe --cli
```

---

## Disclaimer

This repository is for **educational, reverse-engineering research, and offline testing** (`-insecure`) only. Do not attach external memory readers to live VAC-secured online servers.
