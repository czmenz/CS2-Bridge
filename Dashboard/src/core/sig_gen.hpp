#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"

#include <cstdint>
#include <string>
#include <vector>

namespace cs2::core {

struct GeneratedSignature {
    std::string name;
    std::string module_name;
    std::string source;      // e.g. "Source2Client002::vtable[36]" or ".text XREF"
    std::string description;
    uint32_t target_rva = 0;
    int vtable_index = -1;
    std::string ida_pattern;
    std::string cpp_bytes;
    std::string cpp_mask;
    int match_count = 0;     // 1 = uniquely verified in .text
    bool found = false;
};

/**
 * Generates a unique (1/1 match in .text) IDA + C++ signature starting at target_fn_rva
 * using an x64 instruction length decoder with automatic rel32/disp32 wildcarding.
 */
GeneratedSignature generate_function_signature(
    const ProcessReader& reader,
    const ModuleInfo& mod,
    ModuleSectionCache& cache,
    uint32_t target_fn_rva,
    const std::string& name,
    const std::string& source,
    const std::string& description,
    int vtable_index = -1);

/**
 * Finds a .text RIP-relative XREF to target_data_rva and generates a unique (1/1)
 * IDA + C++ signature around that instruction.
 */
GeneratedSignature generate_data_xref_signature(
    const ProcessReader& reader,
    const ModuleInfo& mod,
    ModuleSectionCache& cache,
    uint32_t target_data_rva,
    const std::string& name,
    const std::string& description);

} // namespace cs2::core

