# CS2-Bridge

> **Warning:** The entire source code of this repository is generated using artificial intelligence (AI).

> **Status: Work in Progress (Experimental R&D)**  
> Open-source dynamic auto-dumper, runtime memory reflection framework, and **CS2Tester** external dev inspector (`Testing/`).

**CS2-Bridge** dynamically discovers Counter-Strike 2 (`cs2.exe`) vtables, Source 2 `SchemaSystem` classes/fields, `CreateInterface` exports, input `buttons`, and live entity pointers directly from process memory at runtime, with **no hardcoded game offsets** and **no static byte signatures**.

---

## DLL Auto-Dumper Progress (0% - 100%)

**CS2-Bridge** maps each Counter-Strike 2 module incrementally from live memory (globals, `CreateInterface` singletons, RTTI vtables, and `SchemaSystem` classes).

| DLL Module | Target Scope | Discovered / Supported | Progress | Status |
| :--- | :--- | :--- | :--- | :--- |
| **`inputsystem.dll`** | `dwInputSystem`, `dwInputStackSystem`, `CreateInterface`, `HWND` validation | Globals `2/2`, Interfaces `2/2`, RTTI + HWND live check | `██████████` **100%** | Complete |
| **`schemasystem.dll`** | `CSchemaSystem`, `TypeScope`, `CUtlTSHash` class/field reflection | Core reflection engine + `SchemaSystem_001` active (`586` client classes) | `████████░░` **85%** | Active Core |
| **`client.dll`** | `14` globals, `16` input buttons, `9` interfaces, `SchemaSystem` fields | Globals `11/14`, Buttons `0/16`, Interfaces `9/9`, Schema `21/21` core fields | `███████░░░` **70%** | Active (Refining) |
| **`tier0.dll`** | `ICvar` ConVar list, CommandLine, logging/platform exports | `ICvar` ConVar scanner active for `sensitivity`; full export dumper pending | `██░░░░░░░░` **15%** | Partial Helper |
| **`matchmaking.dll`** | `dwGameTypes`, `GameTypes_001` interface | Module load + PE sections only | `░░░░░░░░░░` **0%** | Next Up |
| **`engine2.dll`** | `dwBuildNumber`, `dwWindowWidth/Height`, `dwNetworkGameClient`, ticks, `signOnState` | Module load + PE sections only | `░░░░░░░░░░` **0%** | Planned |
| **`soundsystem.dll`** | `dwSoundSystem`, `dwSoundSystem_engineViewData`, interfaces | Module load + PE sections only | `░░░░░░░░░░` **0%** | Planned |
| **`networksystem.dll`** | `NetworkSystem` interfaces & netvar helpers | Module load + PE sections only | `░░░░░░░░░░` **0%** | Planned |
| **`resourcesystem.dll`** | `ResourceSystem` interfaces | Module load + PE sections only | `░░░░░░░░░░` **0%** | Planned |
| **`vphysics2.dll`** | `VPhysics2` interfaces & physics schema scope | Module load + PE sections only | `░░░░░░░░░░` **0%** | Planned |
| **`panorama.dll`** | Panorama UI engine interfaces | Module load + PE sections only | `░░░░░░░░░░` **0%** | Planned |
| **`rendersystemdx11.dll`** | DX11 device / swapchain / render interfaces | Module load + PE sections only | `░░░░░░░░░░` **0%** | Planned |
| **`materialsystem2.dll`** | Material system interfaces & schema scope | Module load + PE sections only | `░░░░░░░░░░` **0%** | Planned |
| **`scenesystem.dll`** | Scene system interfaces & world views | Module load + PE sections only | `░░░░░░░░░░` **0%** | Planned |
| **`worldrenderer.dll`** | World renderer interfaces | Module load + PE sections only | `░░░░░░░░░░` **0%** | Planned |
| **`animationsystem.dll`** | Animation system interfaces & schema scope | Module load + PE sections only | `░░░░░░░░░░` **0%** | Planned |
| **`particles.dll`** | Particle system interfaces | Module load + PE sections only | `░░░░░░░░░░` **0%** | Planned |
| **`localize.dll`** | Localization interfaces | Module load + PE sections only | `░░░░░░░░░░` **0%** | Planned |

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
