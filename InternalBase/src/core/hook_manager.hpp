#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

namespace cs2::internal::core {

class HookManager {
public:
    static bool init();
    static void shutdown();

    static bool hook_address(void* target, void* detour, void** original);
    static bool hook_vtable(void* instance, size_t index, void* detour, void** original);

private:
    static std::vector<void*>& hooked_targets();
};

} // namespace cs2::internal::core

