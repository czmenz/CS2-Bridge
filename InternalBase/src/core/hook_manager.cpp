#include "core/hook_manager.hpp"
#include "MinHook.h"

namespace cs2::internal::core {

std::vector<void*>& HookManager::hooked_targets() {
    static std::vector<void*> targets;
    return targets;
}

bool HookManager::init() {
    return MH_Initialize() == MH_OK;
}

void HookManager::shutdown() {
    MH_DisableHook(MH_ALL_HOOKS);
    for (void* t : hooked_targets()) {
        MH_RemoveHook(t);
    }
    hooked_targets().clear();
    MH_Uninitialize();
}

bool HookManager::hook_address(void* target, void* detour, void** original) {
    if (!target || !detour) return false;
    if (MH_CreateHook(target, detour, original) != MH_OK) return false;
    if (MH_EnableHook(target) != MH_OK) return false;
    hooked_targets().push_back(target);
    return true;
}

bool HookManager::hook_vtable(void* instance, size_t index, void* detour, void** original) {
    if (!instance) return false;
    auto** vtable = *reinterpret_cast<void***>(instance);
    if (!vtable || !vtable[index]) return false;
    return hook_address(vtable[index], detour, original);
}

} // namespace cs2::internal::core

