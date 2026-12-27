#pragma once

#include <Windows.h>
#include <cstdint>
#include <optional>

namespace cs2::core {

struct RemoteCallResult {
    bool ok = false;
    uint64_t rax = 0;
    float xmm0 = 0.0f;
};

/**
 * External-to-internal test helper for cs2.exe (-insecure).
 * Allocates a tiny x64 ABI call stub inside cs2.exe to invoke discovered
 * vtable methods directly and capture RAX / XMM0.
 */
class RemoteExecutor {
public:
    RemoteExecutor() = default;
    ~RemoteExecutor();

    RemoteExecutor(const RemoteExecutor&) = delete;
    RemoteExecutor& operator=(const RemoteExecutor&) = delete;

    bool attach(DWORD pid);
    void detach();
    bool is_attached() const { return proc_ != nullptr; }

    template <typename T>
    std::optional<T> read(uintptr_t addr) const {
        if (!proc_ || !addr) return std::nullopt;
        T out{};
        SIZE_T br = 0;
        if (!ReadProcessMemory(proc_, reinterpret_cast<LPCVOID>(addr), &out, sizeof(T), &br) || br != sizeof(T)) {
            return std::nullopt;
        }
        return out;
    }

    template <typename T>
    bool write(uintptr_t addr, const T& val) const {
        if (!proc_ || !addr) return false;
        SIZE_T bw = 0;
        return WriteProcessMemory(proc_, reinterpret_cast<LPVOID>(addr), &val, sizeof(T), &bw) && bw == sizeof(T);
    }

    RemoteCallResult call(
        uintptr_t fn_addr,
        uint64_t rcx = 0,
        uint64_t rdx = 0,
        uint64_t r8 = 0,
        uint64_t r9 = 0,
        float xmm1 = 0.0f) const;

    RemoteCallResult call_vtable(
        uintptr_t instance_ptr,
        size_t vtable_index,
        uint64_t rdx = 0,
        uint64_t r8 = 0,
        uint64_t r9 = 0,
        float xmm1 = 0.0f) const;

private:
    HANDLE proc_ = nullptr;
    uintptr_t code_mem_ = 0;
    uintptr_t data_mem_ = 0;
};

} // namespace cs2::core

