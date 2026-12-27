#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"

#include <cstdint>
#include <optional>
#include <vector>

namespace cs2::core {

struct DataWriteXrefCandidate {
    uint32_t data_rva = 0;
    uint32_t text_xref_rva = 0;
    uint32_t offset_from_vtable_lea = 0;
    uint32_t hit_count = 1;
};

/**
 * Resolves global .data slot RVAs by locating .text RIP-relative references
 * to a class's MSVC RTTI primary vtables and decoding forward RIP-relative
 * writes (`mov [rip+disp32], reg`) into writable data sections.
 */
std::vector<DataWriteXrefCandidate> find_data_writes_near_vtable_xrefs(
    const ProcessReader& reader,
    const ModuleInfo& mod,
    const std::vector<uintptr_t>& vtables,
    ModuleSectionCache& cache,
    uint32_t forward_window_bytes = 0x260);

} // namespace cs2::core

