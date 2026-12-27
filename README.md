# CS2-Bridge

> **Warning:** The entire source code of this repository is generated using artificial intelligence (AI).

> **Status: Work in Progress (Experimental R&D)**  
> Open-source zero-hardcode **InternalBase** (`InternalBase/`) and dynamic runtime memory reflection SDK for Counter-Strike 2. (`CS2Dashboard` in `Dashboard/` is frozen at `v0.4.0` and kept in-repo for reference only; releases now focus strictly on Bases.)

**CS2-Bridge** dynamically discovers Counter-Strike 2 (`cs2.exe`) vtables, Source 2 `SchemaSystem` classes/fields (`19` DLL TypeScopes, `4,625` classes, `30,489` fields), `CreateInterface` exports, input `buttons`, `CViewSetup` renderer offsets, and live entity pointers directly from process memory at runtime, with **no hardcoded game offsets** and **no static byte signatures**.

---

## Project Roadmap & Components

| Component | Status | Last Update | Description |
| :--- | :--- | :--- | :--- |
| **`Internal Base`** (`InternalBase/`) | **Active** (`v0.2.0`) | `2026-12-27` | Zero-hardcode C++20 internal base (`MinHook` + `ImGui` DX11) with instant Loading Progress overlay, 19-DLL `offsets/db/`, `HitboxDB` & `WeaponDB`, `Damage` calculator, `Events` system, `Console`/`Chat` SDK, `Profiler`, non-fatal SEH `CrashHandler`, Aimbot (Normal + Silent), ESP, and Camera/Viewmodel Changer. |
| **`External Base`** | *In Future* | Planned | Standalone zero-hardcode external C++20 cheat base powered by `CS2-Bridge` runtime reflection. |
| **`CS2 Bridge Open`** | *In Future* | Planned | Open-source custom cheat built on top of the `CS2-Bridge` dynamic SDK. |
| **`CS2Dashboard`** (`Dashboard/`) | *Deprecated / Frozen* (`v0.4.0`) | `2026-12-27` | Legacy standalone DX11 inspector (source kept in-repo for reference; no longer maintained or included in releases). |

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

## Building & Using `InternalBase` (`CS2Internal.dll`)

`InternalBase/` is a zero-hardcode C++20 internal base (`MinHook` + `ImGui` DX11) that resolves `CreateInterface`, MSVC RTTI singletons/vtables, `VEngineCvar007`, `KeyButton_t` states, dynamic function hooks (`Present`, `FrameStageNotify`, `CreateMove`, `OverrideView`, `CalcView`, `ClampViewmodel`), and all `19` loaded `schemasystem.dll` TypeScopes inside `cs2.exe -insecure`.

```powershell
cmake -S InternalBase -B InternalBase/build -A x64
cmake --build InternalBase/build --config Release -j
```

- **Instant Loading Overlay:** On injection, DX11 `Present` hooks immediately and shows a live Loading Progress Box (`0% - 100%`) as interfaces, all 19 schema scopes, ConVars, KeyButtons, dynamic signatures, and engine hooks initialize.
- **UI & Monitoring:** Tabs for `Combat`, `Visuals`, `Camera & View`, `Misc`, `SDK & Status`, `Events`, `Modules & Patterns`, `Structs DB`, and `Profiler`, plus a live FPS & Tick HUD (`FrameStageNotify`, `CreateMove`).
- **Controls:** `INSERT` toggles the ImGui menu (automatically unlocking/re-locking the game cursor via `ClipCursor`, `SetCursorPos`, `WM_INPUT`, and `WM_MOUSE*`), `DELETE` cleanly unhooks and unloads `CS2Internal.dll`.

---

## Disclaimer

This repository is for **educational, reverse-engineering research, and offline testing** (`-insecure`) only. Do not attach external or internal research tools to live VAC-secured online servers.
