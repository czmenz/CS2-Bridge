#include "sdk/scanner/rtti.hpp"
#include "core/memory.hpp"

#include <Windows.h>
#include <cstring>
#include <unordered_set>

namespace cs2::internal::sdk::rtti {

namespace {

struct TypeDescriptorHeader {
    uintptr_t pVFTable;
    uintptr_t spare;
    char name[1];
};

struct RTTICompleteObjectLocator64 {
    uint32_t signature;
    uint32_t offset;
    uint32_t cdOffset;
    int32_t pTypeDescriptor;
    int32_t pClassDescriptor;
    int32_t pSelf;
};

} // namespace

std::vector<uintptr_t> find_vtables(const char* module_name, const char* mangled_name) {
    std::vector<uintptr_t> out;
    auto mr = core::get_module_range(module_name);
    if (!mr || !mangled_name) return out;

    const size_t name_len = std::strlen(mangled_name);
    auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(mr->base);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) return out;
    auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(mr->base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) return out;

    // 1. Find TypeDescriptor whose name matches mangled_name in writable (.data) sections
    uintptr_t type_desc_addr = 0;
    const IMAGE_SECTION_HEADER* sec = IMAGE_FIRST_SECTION(nt);
    for (WORD si = 0; si < nt->FileHeader.NumberOfSections && !type_desc_addr; ++si, ++sec) {
        if ((sec->Characteristics & IMAGE_SCN_MEM_READ) == 0 ||
            (sec->Characteristics & IMAGE_SCN_MEM_WRITE) == 0) {
            continue;
        }
        uintptr_t start = mr->base + sec->VirtualAddress;
        size_t size = sec->Misc.VirtualSize;
        if (size < sizeof(TypeDescriptorHeader) + name_len) continue;

        const uint8_t* bytes = reinterpret_cast<const uint8_t*>(start);
        for (size_t i = 0; i + name_len + 1 <= size; ++i) {
            if (std::memcmp(bytes + i, mangled_name, name_len + 1) == 0) {
                if (i >= offsetof(TypeDescriptorHeader, name)) {
                    type_desc_addr = start + i - offsetof(TypeDescriptorHeader, name);
                    break;
                }
            }
        }
    }
    if (!type_desc_addr) return out;

    const int32_t td_rva = static_cast<int32_t>(type_desc_addr - mr->base);

    // 2. Find RTTICompleteObjectLocator entries in .rdata referencing td_rva with offset == 0
    std::unordered_set<uintptr_t> col_addrs;
    sec = IMAGE_FIRST_SECTION(nt);
    for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si, ++sec) {
        if ((sec->Characteristics & IMAGE_SCN_MEM_READ) == 0 ||
            (sec->Characteristics & IMAGE_SCN_MEM_WRITE) != 0 ||
            (sec->Characteristics & IMAGE_SCN_MEM_EXECUTE) != 0) {
            continue;
        }
        uintptr_t start = mr->base + sec->VirtualAddress;
        size_t size = sec->Misc.VirtualSize;
        if (size < sizeof(RTTICompleteObjectLocator64)) continue;

        for (size_t off = 0; off + sizeof(RTTICompleteObjectLocator64) <= size; off += 4) {
            const auto* col = reinterpret_cast<const RTTICompleteObjectLocator64*>(start + off);
            if (col->signature == 1 &&
                col->offset == 0 &&
                col->pTypeDescriptor == td_rva &&
                col->pSelf == static_cast<int32_t>((start + off) - mr->base)) {
                col_addrs.insert(start + off);
            }
        }
    }
    if (col_addrs.empty()) return out;

    // 3. Find vtable pointers in .rdata where vtable[-1] == col_addr
    sec = IMAGE_FIRST_SECTION(nt);
    for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si, ++sec) {
        if ((sec->Characteristics & IMAGE_SCN_MEM_READ) == 0 ||
            (sec->Characteristics & IMAGE_SCN_MEM_WRITE) != 0 ||
            (sec->Characteristics & IMAGE_SCN_MEM_EXECUTE) != 0) {
            continue;
        }
        uintptr_t start = mr->base + sec->VirtualAddress;
        size_t size = sec->Misc.VirtualSize;
        if (size < 16) continue;

        for (size_t off = 0; off + 16 <= size; off += 8) {
            uintptr_t meta = *reinterpret_cast<const uintptr_t*>(start + off);
            if (col_addrs.find(meta) != col_addrs.end()) {
                out.push_back(start + off + 8);
            }
        }
    }
    return out;
}

uintptr_t find_singleton_slot(const char* module_name, const std::vector<uintptr_t>& vtables) {
    if (vtables.empty()) return 0;
    auto mr = core::get_module_range(module_name);
    if (!mr) return 0;

    std::unordered_set<uintptr_t> vt_set(vtables.begin(), vtables.end());
    auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(mr->base);
    auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(mr->base + dos->e_lfanew);
    const IMAGE_SECTION_HEADER* sec = IMAGE_FIRST_SECTION(nt);

    for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si, ++sec) {
        if ((sec->Characteristics & IMAGE_SCN_MEM_READ) == 0 ||
            (sec->Characteristics & IMAGE_SCN_MEM_WRITE) == 0) {
            continue;
        }
        uintptr_t start = mr->base + sec->VirtualAddress;
        size_t size = sec->Misc.VirtualSize;
        for (size_t off = 0; off + 8 <= size; off += 8) {
            uintptr_t obj = *reinterpret_cast<const uintptr_t*>(start + off);
            if (obj < 0x10000 || (obj & 7) != 0 || IsBadReadPtr(reinterpret_cast<const void*>(obj), 8)) {
                continue;
            }
            uintptr_t vt = *reinterpret_cast<const uintptr_t*>(obj);
            if (vt_set.find(vt) != vt_set.end()) {
                return start + off;
            }
        }
    }
    return 0;
}

uintptr_t find_singleton_ptr(const char* module_name, const std::vector<uintptr_t>& vtables) {
    uintptr_t slot = find_singleton_slot(module_name, vtables);
    if (!slot) return 0;
    return *reinterpret_cast<const uintptr_t*>(slot);
}

} // namespace cs2::internal::sdk::rtti

