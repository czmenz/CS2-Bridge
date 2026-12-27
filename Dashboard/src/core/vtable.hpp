#pragma once

#include "core/memory.hpp"

#include <cstdint>
#include <optional>
#include <string>
#include <utility>
#include <vector>

namespace cs2::core {

enum class VMethodKind {
    Unknown = 0,
    RetVoid,
    RetZero,
    RetOne,
    RetConstInt,
    GetByte,
    GetInt,
    GetPtr,
    GetAddr,
    GetFloat,
    SetFloat,
    SetInt,
    SetByte,
    ReturnsString,
    ReferencesString,
    Thunk,
};

struct VTableSlot {
    size_t index = 0;
    uint32_t fn_rva = 0;
    uintptr_t fn_va = 0;
    VMethodKind kind = VMethodKind::Unknown;
    uint32_t member_offset = 0;
    int64_t const_value = 0;
    std::string signature;
};

struct VTableDump {
    std::string label;
    std::string module_name;
    uintptr_t instance_ptr = 0;
    uint32_t vtable_rva = 0;
    std::vector<VTableSlot> slots;
};

/**
 * Dynamically walks a C++ vtable in a CS2 module, stops at non-executable entries
 * or the next MSVC RTTI CompleteObjectLocator boundary, and classifies each slot's
 * x64 prologue (getters, setters, constant returns, string returns, thunks).
 */
VTableDump analyze_vtable_at(
    const ProcessReader& reader,
    const ModuleInfo& mod,
    uintptr_t vtable_va,
    const std::string& label,
    uintptr_t instance_ptr = 0,
    size_t max_slots = 256);

/**
 * Reads *instance_ptr to obtain its primary vtable and runs analyze_vtable_at.
 */
VTableDump analyze_instance_vtable(
    const ProcessReader& reader,
    const ModuleInfo& mod,
    uintptr_t instance_ptr,
    const std::string& label,
    size_t max_slots = 256);

/**
 * Dynamically finds a matching (GetFloat, SetFloat) slot pair targeting the same member offset.
 */
std::optional<std::pair<size_t, size_t>> find_float_getter_setter_pair(const VTableDump& dump);

/**
 * Returns slot indices of pure read-only RetConstInt / RetOne / GetByte / GetInt getters.
 */
std::vector<size_t> find_safe_getter_slots(const VTableDump& dump);

} // namespace cs2::core

