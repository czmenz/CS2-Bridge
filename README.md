# CS2-Bridge

> **Warning:** The entire source code of this repository is generated using artificial intelligence (AI).

> **Status: Work in Progress (Experimental R&D)**  
> Open-source dynamic auto-dumper, runtime memory reflection framework, **CS2Dashboard** (`Dashboard/`), and zero-hardcode **InternalBase** (`InternalBase/`).

**CS2-Bridge** dynamically discovers Counter-Strike 2 (`cs2.exe`) vtables, Source 2 `SchemaSystem` classes/fields (`19` DLL TypeScopes, `4,625` classes, `30,489` fields), `CreateInterface` exports, input `buttons`, `CViewSetup` renderer offsets, and live entity pointers directly from process memory at runtime, with **no hardcoded game offsets** and **no static byte signatures**.

---

## Project Roadmap & Components

| Component | Status | Last Update | Description |
| :--- | :--- | :--- | :--- |
| **`CS2Dashboard`** (`Dashboard/`) | **Active** (`v0.4.0`) | `2026-12-27` | Standalone borderless DX11 live inspector, 18-DLL dynamic dumper, VTable analyzer, Auto Pattern Engine, and A2x-style `--dump-sdk` generator. |
| **`Internal Base`** (`InternalBase/`) | **Active** (`v0.1.0`) | `2026-12-27` | Zero-hardcode C++20 internal base (`MinHook` + `ImGui` DX11) with instant Loading Progress overlay, `offsets/db/` across 19 DLLs, FPS & Tick Monitor, Aimbot, ESP, Camera/FOV/Aspect Ratio & unlocked Viewmodel Changer. |
| **`External Base`** | *In Future* | Planned | Standalone zero-hardcode external C++20 cheat base powered by `CS2-Bridge` runtime reflection. |
| **`CS2 Bridge Open`** | *In Future* | Planned | Open-source custom cheat built on top of the `CS2-Bridge` dynamic SDK. |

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

### Run GUI, CLI Self-Test, or SDK Export

```powershell
# Borderless Rounded Desktop Dashboard (all fonts & icon embedded in the standalone EXE)
.\Dashboard\build\Release\CS2Dashboard.exe

# Console self-test
.\Dashboard\build\Release\CS2Dashboard.exe --cli

# Regenerate A2x-style dynamic offsets/db/*.hpp headers from live schemasystem.dll
.\Dashboard\build\Release\CS2Dashboard.exe --dump-sdk InternalBase/src/sdk/offsets
```

---

## Running External Python (`pymem`) Tests (`Tests/`)

The `Tests/` directory contains standalone Python external tests powered by `pymem` that pull live offsets & auto-generated signatures from `CS2Dashboard.exe --cli` and verify them directly against `cs2.exe`:

```powershell
pip install pymem
python Tests/run_all.py
```

---

## Building & Using `InternalBase` (`CS2Internal.dll`)

`InternalBase/` is a zero-hardcode C++20 internal base (`MinHook` + `ImGui` DX11) that resolves `CreateInterface`, MSVC RTTI singletons/vtables, `VEngineCvar007`, `KeyButton_t` states, dynamic function hooks (`Present`, `FrameStageNotify`, `CreateMove`, `OverrideView`, `CalcView`, `ClampViewmodel`), and all `19` loaded `schemasystem.dll` TypeScopes inside `cs2.exe -insecure`.

```powershell
cmake -S InternalBase -B InternalBase/build -A x64
cmake --build InternalBase/build --config Release -j
```

- **Instant Loading Overlay:** On injection, DX11 `Present` hooks immediately and shows a live Loading Progress Box (`0% - 100%`) as interfaces, all 19 schema scopes, ConVars, KeyButtons, dynamic signatures, and engine hooks initialize.
- **UI & Monitoring:** Tabs for `Combat`, `Visuals`, `Camera & View`, `Misc`, `SDK & Status`, and `Modules & Patterns`, plus a live FPS & Tick HUD (`FrameStageNotify`, `CreateMove`, `CalcView`).
- **Controls:** `INSERT` toggles the ImGui menu (automatically unlocking/re-locking the game cursor via `ClipCursor`, `SetCursorPos`, `WM_INPUT`, and `WM_MOUSE*`), `DELETE` cleanly unhooks and unloads `CS2Internal.dll`.

---

## Disclaimer

This repository is for **educational, reverse-engineering research, and offline testing** (`-insecure`) only. Do not attach external or internal research tools to live VAC-secured online servers.
