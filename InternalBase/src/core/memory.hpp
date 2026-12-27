#pragma once

#include <Windows.h>
#include <cstdint>
#include <cstring>
#include <optional>
#include <string>

namespace cs2::internal::core {

struct ModuleRange {
    uintptr_t base = 0;
    size_t size = 0;
    HMODULE handle = nullptr;

    bool contains(uintptr_t addr) const {
        return addr >= base && addr < base + size;
    }
};

std::optional<ModuleRange> get_module_range(const char* module_name);
void* get_interface_from_module(const char* module_name, const char* interface_name);

template <typename T>
inline T read_mem(uintptr_t addr) {
    T val{};
    if (addr > 0x10000) {
        std::memcpy(&val, reinterpret_cast<const void*>(addr), sizeof(T));
    }
    return val;
}

template <typename T>
inline void write_mem(uintptr_t addr, const T& val) {
    if (addr > 0x10000) {
        std::memcpy(reinterpret_cast<void*>(addr), &val, sizeof(T));
    }
}

template <typename Ret, typename... Args>
inline Ret call_vfunc(void* instance, size_t index, Args... args) {
    auto vtable = *reinterpret_cast<uintptr_t**>(instance);
    using Fn = Ret(__thiscall*)(void*, Args...);
    return reinterpret_cast<Fn>(vtable[index])(instance, args...);
}

inline uintptr_t resolve_rip(uintptr_t insn_addr, size_t insn_len, size_t disp_offset) {
    if (!insn_addr) return 0;
    int32_t disp = *reinterpret_cast<const int32_t*>(insn_addr + disp_offset);
    return insn_addr + insn_len + disp;
}

} // namespace cs2::internal::core

