#pragma once

#include "core/memory.hpp"

#include <cstdint>
#include <string>
#include <vector>

namespace cs2::core {

struct ExportedInterface {
    std::string name;
    uint32_t rva = 0;
    uintptr_t instance_ptr = 0;
    uintptr_t create_fn = 0;
};

// Dynamically dumps Source 2 CreateInterface registrations from a module's PE export table.
std::vector<ExportedInterface> dump_module_interfaces(
    const ProcessReader& reader,
    const ModuleInfo& mod);

} // namespace cs2::core

