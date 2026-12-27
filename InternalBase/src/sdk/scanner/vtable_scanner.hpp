#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <utility>
#include <vector>

namespace cs2::internal::sdk {

/**
 * Dynamic VTable & XREF Scanner:
 * Discovers vtables via single-pass MSVC RTTI and resolves functions via batch
 * String XREFs and VTable call-graphs. Zero hardcoded byte prologues or slot fallbacks.
 */
class VTableScanner {
public:
    struct XrefMatch {
        uintptr_t insn_addr = 0;
        uintptr_t fn_entry = 0;
    };

    static std::vector<uintptr_t> find_vtables(const char* module_name, const char* rtti_name);
    static uintptr_t find_largest_vtable(const char* module_name, const char* rtti_name, size_t max_probe = 64);
    static size_t count_vtable_slots(uintptr_t vtable, size_t max_probe = 64);

    static uintptr_t get_vtable(void* instance);
    static uintptr_t get_slot(void* instance, size_t index);
    static uintptr_t get_slot_from_vtable(uintptr_t vtable, size_t index);

    static uintptr_t find_slot_by_string(
        uintptr_t vtable, size_t max_slots, const char* module_name,
        const char* str_substr);

    static std::vector<uintptr_t> find_string_xref_functions(
        const char* module_name, const char* str_substr, bool exact = false);

    /// Batch single-pass scanner over `.rdata` and `.text` for all (needle, exact) pairs simultaneously.
    static std::vector<std::vector<XrefMatch>> find_string_xrefs_batch(
        const char* module_name,
        const std::vector<std::pair<const char*, bool>>& needles);

    static uintptr_t find_slot_calling_any(
        uintptr_t vtable, size_t max_slots, const char* module_name,
        const std::vector<uintptr_t>& targets);

    /// Matches a vtable slot either directly spanning `m.insn_addr` or calling `m.fn_entry`.
    static uintptr_t find_slot_for_xrefs(
        uintptr_t vtable, size_t max_slots, const char* module_name,
        const std::vector<XrefMatch>& matches);

    static uintptr_t find_unique_float_slot_calling_callee_str(
        uintptr_t vtable, size_t max_slots, const char* module_name,
        const char* callee_str, size_t min_float_ops);
};

} // namespace cs2::internal::sdk
