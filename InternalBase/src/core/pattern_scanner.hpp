#pragma once

#include <cstdint>
#include <string>
#include <unordered_map>

namespace cs2::internal::core {

/**
 * In-process Auto Pattern Handler:
 * Scans loaded modules for IDA-style byte signatures ("48 8B 0D ? ? ? ?")
 * with optional caching and RIP-relative address resolution.
 */
class PatternScanner {
public:
    static uintptr_t find_pattern(const char* module_name, const char* ida_pattern);
    static uintptr_t find_pattern_rip(
        const char* module_name,
        const char* ida_pattern,
        size_t insn_len = 7,
        size_t disp_offset = 3);

    static void clear_cache();

private:
    static std::unordered_map<std::string, uintptr_t>& cache();
};

} // namespace cs2::internal::core

