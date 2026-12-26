# CS2-Bridge

> **Status: Work in Progress (Experimental R&D)**  
> Currently in the early testing phase. The goal is to build an update-resilient, zero-hardcode dynamic auto-dumper and memory reflection foundation that can power both external and internal CS2 bases.

**CS2-Bridge** dynamically discovers Counter-Strike 2 (`cs2.exe`) vtables, Source 2 `SchemaSystem` class/field offsets, and live entity pointers directly from process memory at runtime, with **no hardcoded game offsets**, **no static byte signatures**, and **no external dependencies**.

---

## Why Zero-Hardcode Reflection?

Traditional CS2 external tools and dumpers break whenever a game update shifts global RVAs, changes `SchemaClassFieldData_t` padding, or moves fields inside `C_BaseEntity` / `CCSPlayerController`.

Instead of relying on static offsets or `48 8B 05 ...` byte patterns, `CS2-Bridge` resolves everything dynamically on every startup:

```mermaid
flowchart LR
    A["cs2.exe Process"] --> B["PE Sections + VirtualQueryEx MemoryMap"]
    B --> C["MSVC x64 RTTI (Primary Vtables)"]
    C --> D["SchemaSystem & client.dll TypeScope"]
    D --> E["Auto-Detected Field Layout (C_BaseEntity)"]
    E --> F["Dynamic Field Offsets (m_iHealth, m_hPlayerPawn, ...)"]
    C --> G["client.dll .data/.bss Pointer Scan"]
    F --> G
    G --> H["Verified LocalController + LocalPawn Live Monitor"]
```

---

## Current Features (`dynamic_local_pawn_test.py`)

- **Pure Python Standard Library** - uses only `ctypes`, `struct`, `re`, and Win32 APIs (`kernel32.dll`), no `pip install` needed.
- **Dynamic PE & Memory Mapping** - parses `client.dll` and `schemasystem.dll` PE headers and builds a fast committed-page lookup table via `VirtualQueryEx`.
- **MSVC x64 RTTI Resolution** - locates primary vtables (`CSchemaSystem`, `CSchemaSystemTypeScope`, `C_CSPlayerPawn`, `CCSPlayerController`, and `CGameEntitySystem` fallback) via `TypeDescriptor` and self-validating `_RTTICompleteObjectLocator` records.
- **Dynamic Source 2 Schema Reflection** - walks `CUtlTSHash` buckets in the `"client.dll"` `TypeScope` without hardcoded hash-table offsets, auto-detects `SchemaClassFieldData_t` stride and field-offset slots from `C_BaseEntity`, and handles both direct `SchemaClassInfoData_t` and wrapper bindings (`CSchemaClassBinding`).
- **Live `LocalPawn` & Health Tracking** - locates `LocalController` (`m_bIsLocalPlayerController == 1`), matches `m_hPlayerPawn` against `CEntityInstance::m_pEntity`, and monitors live HP, max HP, team, and life state (handling respawns, death, and map transitions).

---

## Quick Start

### Requirements

- Windows 10 / 11 (x64)
- **64-bit Python 3.10+**
- Counter-Strike 2 running (recommended: launch with `-insecure` and test in an offline Practice match)

### Run the Dynamic Test Script

```powershell
python dynamic_local_pawn_test.py
```

Example output while spawned in a match:

```text
[*] Looking for cs2.exe process...
[+] Found cs2.exe (PID: 17852)
[+] Memory map loaded (5665 readable regions).
[+] client.dll       base=0x7FF9C7CD0000 size=0x2996000
[+] schemasystem.dll base=0x7FFA26D00000 size=0x7F000
[*] Resolving MSVC RTTI vtables...
    CSchemaSystem vtables:          ['0x58598']
    CSchemaSystemTypeScope vtables: ['0x586f0']
    C_CSPlayerPawn vtables:         ['0x1c89b58']
    CCSPlayerController vtables:    ['0x1c0cf00']
[*] Resolving SchemaSystem dynamically (zero hardcoded offsets)...
[+] client.dll TypeScope = 0x424C19D6000
[+] Found schema classes (7): ['CBasePlayerController', 'CCSPlayerController', 'CEntityInstance', 'C_BaseEntity', 'C_BasePlayerPawn', 'C_CSPlayerPawn', 'C_CSPlayerPawnBase']
[+] Detected schema field layout: stride=0x20, name_off=0x0, offset_off=0x10
[+] Dynamically resolved schema offsets:
    m_iHealth                 = 0x34c
    m_iMaxHealth              = 0x348
    m_iTeamNum                = 0x3e7
    m_lifeState               = 0x354
    m_pEntity                 = 0x10
    m_bIsLocalPlayerController= 0x790
    m_hPlayerPawn             = 0x92c
[*] Scanning client.dll (.data/.bss) for LocalPawn and LocalController...
[+] Found LocalPawn global slot:       client.dll + 0x2234E78
[+] Found LocalController global slot: client.dll + 0x21CDE60

[*] Monitoring LocalPawn health in real time (Ctrl+C to exit)...
[HP] LocalPawn=0x425275A3000 | HP: 100/100 | Team: CT | ALIVE
```

---

## Documentation

- [Architecture & How It Works](docs/architecture.md) - deep dive into the Win32 memory map, MSVC x64 RTTI chain, `CUtlTSHash` traversal, heuristic schema field detection, and pawn/controller matching.
- [Update Resilience & Roadmap](docs/resilience-and-roadmap.md) - what survives CS2 updates automatically, what major engine changes could break it, and future plans for an external/internal base.

---

## Disclaimer

This repository is for **educational, reverse-engineering research, and offline testing** (`-insecure`) only. Do not attach external memory readers to live VAC-secured online servers.

