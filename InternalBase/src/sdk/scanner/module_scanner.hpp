#pragma once

#include <cstdint>
#include <string>
#include <vector>

namespace cs2::internal::sdk {

struct InternalModuleStatus {
    std::string name;
    uintptr_t base = 0;
    size_t size = 0;
    bool loaded = false;
    std::vector<std::string> interfaces;
};

struct InternalPatternStatus {
    std::string name;
    std::string module;
    std::string source;
    std::string error_reason;
    uintptr_t address = 0;
    uint32_t rva = 0;
    bool found = false;
};

/**
 * Full in-process scanner across all 18 core CS2 DLLs + pattern hooks + globals.
 */
class ModuleScanner {
public:
    static void scan_all();
    static const std::vector<InternalModuleStatus>& modules();
    static const std::vector<InternalPatternStatus>& patterns();
    static size_t loaded_count();
};

} // namespace cs2::internal::sdk

