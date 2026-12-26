#pragma once

#include "core/memory.hpp"

#include <cstdint>
#include <string>
#include <unordered_map>
#include <vector>

namespace cs2::core {

class ModuleSectionCache {
public:
    const std::vector<uint8_t>& get_section(
        const ProcessReader& reader,
        const ModuleInfo& mod,
        const SectionInfo& sec,
        bool refresh = false);

    void clear() { cache_.clear(); }

private:
    std::unordered_map<std::string, std::vector<uint8_t>> cache_;
};

// Resolves primary vtable addresses via standard MSVC x64 RTTI ABI.
// Note: _RTTITypeDescriptor and _RTTICompleteObjectLocator offsets are fixed by
// the Windows MSVC compiler ABI, not by the game.
std::vector<uintptr_t> find_rtti_primary_vtables(
    const ProcessReader& reader,
    const ModuleInfo& mod,
    const std::string& mangled_name,
    ModuleSectionCache& cache);

std::vector<uintptr_t> find_singleton_instances(
    const ProcessReader& reader,
    const ModuleInfo& mod,
    const std::vector<uintptr_t>& vtables,
    ModuleSectionCache& cache,
    std::vector<uint32_t>* out_slot_rvas = nullptr);

} // namespace cs2::core

