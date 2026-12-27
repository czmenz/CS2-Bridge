#include "core/remote_exec.hpp"

#include <cstring>

namespace cs2::core {

namespace {

#pragma pack(push, 1)
struct RemoteCallBlock {
    uint64_t fn_addr;   // +0x00
    uint64_t rcx_arg;   // +0x08
    uint64_t rdx_arg;   // +0x10
    uint64_t r8_arg;    // +0x18
    uint64_t r9_arg;    // +0x20
    float    xmm1_arg;  // +0x28
    uint32_t pad0;      // +0x2C
    uint64_t ret_rax;   // +0x30
    float    ret_xmm0;  // +0x38
    uint32_t pad1;      // +0x3C
};
#pragma pack(pop)

static_assert(sizeof(RemoteCallBlock) == 0x40, "RemoteCallBlock layout mismatch");

constexpr uint8_t kCallStubX64[] = {
    0x53,                         // push rbx
    0x48, 0x83, 0xEC, 0x20,       // sub rsp, 0x20
    0x48, 0x8B, 0xD9,             // mov rbx, rcx
    0xF3, 0x0F, 0x10, 0x4B, 0x28, // movss xmm1, dword ptr [rbx+0x28]
    0x4C, 0x8B, 0x4B, 0x20,       // mov r9,  qword ptr [rbx+0x20]
    0x4C, 0x8B, 0x43, 0x18,       // mov r8,  qword ptr [rbx+0x18]
    0x48, 0x8B, 0x53, 0x10,       // mov rdx, qword ptr [rbx+0x10]
    0x48, 0x8B, 0x4B, 0x08,       // mov rcx, qword ptr [rbx+0x08]
    0x48, 0x8B, 0x03,             // mov rax, qword ptr [rbx+0x00]
    0xFF, 0xD0,                   // call rax
    0x48, 0x89, 0x43, 0x30,       // mov qword ptr [rbx+0x30], rax
    0xF3, 0x0F, 0x11, 0x43, 0x38, // movss dword ptr [rbx+0x38], xmm0
    0x48, 0x83, 0xC4, 0x20,       // add rsp, 0x20
    0x5B,                         // pop rbx
    0x33, 0xC0,                   // xor eax, eax
    0xC3                          // ret
};

} // namespace

RemoteExecutor::~RemoteExecutor() {
    detach();
}

bool RemoteExecutor::attach(DWORD pid) {
    detach();
    if (!pid) return false;

    DWORD access = PROCESS_VM_READ | PROCESS_VM_WRITE | PROCESS_VM_OPERATION |
                   PROCESS_CREATE_THREAD | PROCESS_QUERY_INFORMATION;
    proc_ = OpenProcess(access, FALSE, pid);
    if (!proc_) return false;

    code_mem_ = reinterpret_cast<uintptr_t>(
        VirtualAllocEx(proc_, nullptr, 4096, MEM_COMMIT | MEM_RESERVE, PAGE_EXECUTE_READWRITE));
    data_mem_ = reinterpret_cast<uintptr_t>(
        VirtualAllocEx(proc_, nullptr, 4096, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE));

    if (!code_mem_ || !data_mem_) {
        detach();
        return false;
    }

    SIZE_T bw = 0;
    if (!WriteProcessMemory(proc_, reinterpret_cast<LPVOID>(code_mem_),
                            kCallStubX64, sizeof(kCallStubX64), &bw) ||
        bw != sizeof(kCallStubX64)) {
        detach();
        return false;
    }

    return true;
}

void RemoteExecutor::detach() {
    if (proc_) {
        if (code_mem_) VirtualFreeEx(proc_, reinterpret_cast<LPVOID>(code_mem_), 0, MEM_RELEASE);
        if (data_mem_) VirtualFreeEx(proc_, reinterpret_cast<LPVOID>(data_mem_), 0, MEM_RELEASE);
        CloseHandle(proc_);
    }
    proc_ = nullptr;
    code_mem_ = 0;
    data_mem_ = 0;
}

RemoteCallResult RemoteExecutor::call(
    uintptr_t fn_addr,
    uint64_t rcx,
    uint64_t rdx,
    uint64_t r8,
    uint64_t r9,
    float xmm1) const {
    RemoteCallResult res;
    if (!proc_ || !code_mem_ || !data_mem_ || !fn_addr) return res;

    RemoteCallBlock blk{};
    blk.fn_addr = fn_addr;
    blk.rcx_arg = rcx;
    blk.rdx_arg = rdx;
    blk.r8_arg = r8;
    blk.r9_arg = r9;
    blk.xmm1_arg = xmm1;

    SIZE_T bw = 0;
    if (!WriteProcessMemory(proc_, reinterpret_cast<LPVOID>(data_mem_), &blk, sizeof(blk), &bw) ||
        bw != sizeof(blk)) {
        return res;
    }

    HANDLE th = CreateRemoteThread(
        proc_, nullptr, 0,
        reinterpret_cast<LPTHREAD_START_ROUTINE>(code_mem_),
        reinterpret_cast<LPVOID>(data_mem_),
        0, nullptr);
    if (!th) return res;

    DWORD wait_res = WaitForSingleObject(th, 3000);
    CloseHandle(th);
    if (wait_res != WAIT_OBJECT_0) return res;

    SIZE_T br = 0;
    if (!ReadProcessMemory(proc_, reinterpret_cast<LPCVOID>(data_mem_), &blk, sizeof(blk), &br) ||
        br != sizeof(blk)) {
        return res;
    }

    res.ok = true;
    res.rax = blk.ret_rax;
    res.xmm0 = blk.ret_xmm0;
    return res;
}

RemoteCallResult RemoteExecutor::call_vtable(
    uintptr_t instance_ptr,
    size_t vtable_index,
    uint64_t rdx,
    uint64_t r8,
    uint64_t r9,
    float xmm1) const {
    RemoteCallResult res;
    if (!instance_ptr) return res;
    auto vt = read<uintptr_t>(instance_ptr);
    if (!vt || !*vt) return res;
    auto fn = read<uintptr_t>(*vt + vtable_index * sizeof(uintptr_t));
    if (!fn || !*fn) return res;
    return call(*fn, static_cast<uint64_t>(instance_ptr), rdx, r8, r9, xmm1);
}

} // namespace cs2::core

