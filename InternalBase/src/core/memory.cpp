#include "core/memory.hpp"

#include <Psapi.h>

namespace cs2::internal::core {

std::optional<ModuleRange> get_module_range(const char* module_name) {
    HMODULE mod = GetModuleHandleA(module_name);
    if (!mod) return std::nullopt;

    MODULEINFO mi{};
    if (!GetModuleInformation(GetCurrentProcess(), mod, &mi, sizeof(mi))) {
        return std::nullopt;
    }

    ModuleRange r;
    r.base = reinterpret_cast<uintptr_t>(mi.lpBaseOfDll);
    r.size = static_cast<size_t>(mi.SizeOfImage);
    r.handle = mod;
    return r;
}

void* get_interface_from_module(const char* module_name, const char* interface_name) {
    HMODULE mod = GetModuleHandleA(module_name);
    if (!mod) return nullptr;

    using CreateInterfaceFn = void* (*)(const char* name, int* return_code);
    auto create_iface = reinterpret_cast<CreateInterfaceFn>(GetProcAddress(mod, "CreateInterface"));
    if (!create_iface) return nullptr;

    return create_iface(interface_name, nullptr);
}

} // namespace cs2::internal::core

