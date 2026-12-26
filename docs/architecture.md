# Architecture & How CS2-Bridge Works

This document explains every stage of [`dynamic_local_pawn_test.py`](../dynamic_local_pawn_test.py) so contributors can understand how offsets, classes, and live entities are resolved at runtime with zero hardcoded game offsets.

---

## 1. Process Attachment, MemoryMap & PE Parsing

- **Process & Module Enumeration** (`find_process_id`, `get_module_info`):  
  Uses `CreateToolhelp32Snapshot` (`TH32CS_SNAPPROCESS` and `TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32`) to find `cs2.exe` and obtain the base addresses and sizes of `client.dll` and `schemasystem.dll`.
- **Fast Committed-Page Lookup** (`MemoryMap`):  
  Walks the process virtual address space once via `VirtualQueryEx` (`MEMORY_BASIC_INFORMATION64`) and merges contiguous `MEM_COMMIT` readable/writable regions into sorted interval lists (`bisect_right`).  
  During pointer scanning, candidate 64-bit values are checked against `MemoryMap.is_readable()` in pure Python before issuing `ReadProcessMemory` calls, avoiding slow failed reads on integers, floats, or unmapped addresses.
- **PE Section Parsing**:  
  Reads `IMAGE_DOS_HEADER` (`e_lfanew`) → `IMAGE_NT_HEADERS64` → `IMAGE_SECTION_HEADER` entries to classify each module's sections as `readable`, `writable` (`.data` / `.bss`), or `executable` (`.text`).

---

## 2. Dynamic MSVC x64 RTTI Resolution

Function: `find_rtti_primary_vtables()`

MSVC x64 binaries compiled with RTTI embed standard ABI metadata that lets us locate any polymorphic C++ class's primary vtable without signatures:

1. **Locate `TypeDescriptor` in writable sections (`.data`)**:  
   Search for the mangled class name string (e.g. `b".?AVC_CSPlayerPawn@@\x00"`).  
   In `_RTTITypeDescriptor` (x64):
   - `+0x00`: `pVFTable`
   - `+0x08`: `spare`
   - `+0x10`: `char name[]`  
   Therefore `td_rva = (match_addr - 0x10) - module.base`.
2. **Locate `_RTTICompleteObjectLocator` (COL) in read-only sections (`.rdata`)**:  
   Scan 4-byte aligned values for `td_rva` at offset `+0x0C` of the COL struct and validate:
   - `signature == 1` (x64 RVA-based COL)
   - `offset == 0` (primary vtable at object offset `0x0`)
   - `pSelf == col_rva` (self-referencing RVA check, eliminating false positives)
3. **Locate the `vtable` in `.rdata`**:  
   Scan 8-byte aligned pointers for the absolute address `col_addr`. Right before `vtable[0]`, MSVC stores `COL*` at `vtable - 8`.  
   Finally, verify `vtable[0]` points into an `executable` section of the module.

Classes resolved this way:
- `schemasystem.dll`: `CSchemaSystem`, `CSchemaSystemTypeScope`
- `client.dll`: `C_CSPlayerPawn`, `CCSPlayerController` (and `CGameEntitySystem` on fallback)

---

## 3. Dynamic Source 2 SchemaSystem Discovery

Instead of hardcoding struct offsets inside `schemasystem.dll`, the script resolves `SchemaSystem` structurally:

1. **Find `CSchemaSystem` singleton** (`find_schema_system_instances`):  
   Scans `schemasystem.dll` writable sections for either an embedded instance (`[addr] == vtable`) or a pointer to a heap instance (`[ptr] == vtable`).
2. **Find `client.dll` `CSchemaSystemTypeScope`** (`find_client_type_scope`):  
   Scans pointers inside the first `0x500` bytes of `CSchemaSystem` (checking both direct pointers and `CUtlVector`-style pointer arrays) for objects whose vtable matches `CSchemaSystemTypeScope` and whose header contains `"client.dll"`.
3. **Walk `CUtlTSHash` buckets dynamically** (`collect_schema_classes`):  
   Scans the first `0x4000` bytes of `client_scope_ptr` for bucket heads pointing to `48`-byte hash nodes. For each node, it dynamically probes:
   - which `uint64` slot (`0..5`) points to a readable class descriptor containing a valid ASCII C++ identifier (`_looks_like_class_info`)
   - which `uint64` slot (`0..5`) acts as `m_pNext` (pointing to another node with a valid descriptor in the same `data_slot`)
   This handles both `HashFixedData_t` and `HashAllocatedData_t` nodes without assuming fixed offsets for `m_DeclaredClasses` or bucket structs.

---

## 4. Automatic `SchemaClassFieldData_t` Layout Detection

Function: `detect_schema_field_layout()` and `_detect_fields_on_info()`

To stay resilient if Source 2 changes `SchemaClassInfoData_t` or `SchemaClassFieldData_t`, the layout is learned live from `C_BaseEntity`:

1. **Direct vs. Wrapper Indirection (`info_ptr_off`)**:  
   A hash entry may point either directly to `SchemaClassInfoData_t` (where `m_pSelf == addr`) or to a `CSchemaClassBinding` wrapper (which holds a pointer to `SchemaClassInfoData_t` at e.g. `+0x20`). The detector tries direct parsing first and falls back to 1-hop pointer dereferencing verified by the `"C_BaseEntity"` name pointer.  
   `read_class_fields()` applies the same check per class (`self_ptr != class_ptr`), allowing mixed wrapper and direct descriptors in the same scan.
2. **Field Array & Stride Discovery**:  
   Tests candidate `fields_ptr` offsets (`0x10..0x58`) and strides (`0x20, 0x18, 0x28, 0x30`), locating `name_slot` where 10 consecutive entries point to valid C identifiers.
3. **Field Count (`uint16`)**:  
   Finds the `uint16` count (`15..500`) in the descriptor header whose `(cnt - 1)` entry has a valid identifier name while entry `cnt` does not.
4. **Monotonic Offset Column (`offset_slot`)**:  
   Across all `cnt` fields of `C_BaseEntity`, locates the `int32` column whose values are `0 <= v < 0x10000` and monotonically non-decreasing (`vals[i] <= vals[i + 1]`). That column is `m_nSingleInheritanceOffset`.

---

## 5. Dynamic `LocalController` & `LocalPawn` Matching

1. **Global Pointer Scan** (`scan_client_globals_for_vtables`):  
   Reads all writable sections (`.data`/`.bss`) of `client.dll` in bulk and filters 8-byte aligned pointers via `MemoryMap` to find every global slot pointing to an active `C_CSPlayerPawn` or `CCSPlayerController` instance.
2. **Controller Verification**:  
   Checks `m_bIsLocalPlayerController == 1` on `CCSPlayerController` candidates to identify `LocalController` and reads its `m_hPlayerPawn` (`CHandle`).
3. **Pawn Matching** (`match_pawn_to_controller`):  
   Follows `CEntityInstance::m_pEntity` (`CEntityIdentity*`) on candidate `C_CSPlayerPawn` instances and checks whether `m_hPlayerPawn` appears inside the first `0x30` bytes of `CEntityIdentity`.  
   If no direct global pawn slot matches (e.g., if `dwLocalPlayerPawn` were unavailable), `find_pawn_via_entity_system()` provides a fallback via RTTI-discovered `CGameEntitySystem`.
4. **Live Health Loop**:  
   Caches `client.dll + local_pawn_rva` and reads `m_iHealth`, `m_iMaxHealth`, `m_iTeamNum`, and `m_lifeState` every `0.2s`, re-validating the pawn vtable on every read to handle deaths, respawns, and map changes safely.

