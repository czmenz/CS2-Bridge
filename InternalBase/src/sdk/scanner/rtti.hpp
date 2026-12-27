#pragma once

#include <cstdint>
#include <vector>

namespace cs2::internal::sdk::rtti {

/// Finds all primary vtables (offset == 0) in `module_name` matching `mangled_name`.
std::vector<uintptr_t> find_vtables(const char* module_name, const char* mangled_name);

/// Scans writable `.data` sections for a pointer slot holding an instance of `vtables`.
uintptr_t find_singleton_slot(const char* module_name, const std::vector<uintptr_t>& vtables);

/// Dereferences `find_singleton_slot` and returns the live singleton instance pointer.
uintptr_t find_singleton_ptr(const char* module_name, const std::vector<uintptr_t>& vtables);

} // namespace cs2::internal::sdk::rtti

