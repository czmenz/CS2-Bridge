# Update Resilience & Roadmap

## Will This Keep Working Across Restarts and CS2 Updates?

### Across Restarts
**Yes.** ASLR randomizes `client.dll` and `schemasystem.dll` base addresses on every launch, and heap object addresses change every match. Because `CS2-Bridge` resolves module bases, RTTI vtables, `SchemaSystem` layouts, and `.data`/`.bss` global slots dynamically on each run, nothing is tied to a specific launch or match.

### Across CS2 Updates
**Yes for typical patches**, as long as the core Source 2 reflection mechanisms remain intact:
- Shifted global RVAs (`dwLocalPlayerPawn`, `dwLocalPlayerController`, vtables) are re-discovered via RTTI and writable-section scanning.
- Shifted entity/controller field offsets (`m_iHealth`, `m_hPlayerPawn`, `m_bIsLocalPlayerController`, etc.) are re-read from `schemasystem.dll` at runtime.
- Minor struct layout shifts inside `SchemaClassInfoData_t` / `SchemaClassFieldData_t` (stride or member order) are handled by the `C_BaseEntity` heuristic detector.

### What Major Changes Could Break It?
A major engine refactor could still require updating the heuristics if:
1. **Symbol/Class Renames**: Valve renames `C_CSPlayerPawn`, `CCSPlayerController`, `C_BaseEntity`, `CSchemaSystem`, `CSchemaSystemTypeScope`, or target fields like `m_iHealth` / `m_bIsLocalPlayerController` / `m_hPlayerPawn`.
2. **RTTI Stripping**: MSVC RTTI is disabled or stripped from `client.dll` or `schemasystem.dll`.
3. **Global Pointer Removal**: `LocalPawn` is no longer referenced directly in `client.dll` `.data`/`.bss` and `CGameEntitySystem` layout changes outside the probed range.
4. **SchemaSystem Redesign**: `CUtlTSHash` node size exceeds `48` bytes, `TypeScope` buckets move beyond `0x4000` bytes, or `SchemaClassFieldData_t` stops storing fields in monotonic offset order.

---

## Roadmap (WIP)

- [x] **Phase 1 - Dynamic LocalPawn & Health PoC**: Zero-hardcode external RTTI + SchemaSystem + live HP monitor (`dynamic_local_pawn_test.py`).
- [ ] **Phase 2 - Decoupled Memory Backend**: Abstract `MemoryReader` interface to support both external (`ReadProcessMemory`) and internal (in-process) adapters cleanly.
- [ ] **Phase 3 - Full Schema & Netvar Dumper**: Dump all classes, enums, and RTTI-resolved global RVAs to `JSON` / C++ / Python outputs.
- [ ] **Phase 4 - Entity List & SDK Foundation**: Clean, modular entity iteration and typed wrappers built on top of the dynamic reflection layer.

