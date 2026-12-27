#include "sdk/scanner/rtti.hpp"
#include "core/memory.hpp"

#include <Windows.h>
#include <cstring>
#include <mutex>
#include <string>
#include <unordered_map>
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

struct ModuleRttiCache {
    uintptr_t base = 0;
    size_t size = 0;
    std::unordered_map<std::string, std::vector<uintptr_t>> vt_by_name;
};

std::mutex g_cache_mutex;
std::unordered_map<std::string, ModuleRttiCache> g_rtti_cache;

const ModuleRttiCache* get_or_build_cache(const char* module_name) {
    if (!module_name) return nullptr;
    auto mr = core::get_module_range(module_name);
    if (!mr) return nullptr;

    std::string key(module_name);
    std::lock_guard<std::mutex> lock(g_cache_mutex);
    auto it = g_rtti_cache.find(key);
    if (it != g_rtti_cache.end() && it->second.base == mr->base && it->second.size == mr->size) {
        return &it->second;
    }

    auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(mr->base);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) return nullptr;
    auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(mr->base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) return nullptr;

    ModuleRttiCache built;
    built.base = mr->base;
    built.size = mr->size;

    // Single pass #1 over .rdata: index every valid RTTICompleteObjectLocator64 -> TypeDescriptor name
    std::unordered_map<uintptr_t, std::string> col_to_name;
    col_to_name.reserve(8192);

    const IMAGE_SECTION_HEADER* first_sec = IMAGE_FIRST_SECTION(nt);
    for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si) {
        const auto& sec = first_sec[si];
        if ((sec.Characteristics & IMAGE_SCN_MEM_READ) == 0 ||
            (sec.Characteristics & IMAGE_SCN_MEM_WRITE) != 0 ||
            (sec.Characteristics & IMAGE_SCN_MEM_EXECUTE) != 0) {
            continue;
        }
        uintptr_t start = mr->base + sec.VirtualAddress;
        size_t size = sec.Misc.VirtualSize;
        if (size < sizeof(RTTICompleteObjectLocator64)) continue;

        for (size_t off = 0; off + sizeof(RTTICompleteObjectLocator64) <= size; off += 4) {
            const auto* col = reinterpret_cast<const RTTICompleteObjectLocator64*>(start + off);
            if (col->signature != 1 || col->offset != 0) continue;
            if (col->pSelf != static_cast<int32_t>((start + off) - mr->base)) continue;
            if (col->pTypeDescriptor <= 0 ||
                static_cast<size_t>(col->pTypeDescriptor) + sizeof(TypeDescriptorHeader) + 4 >= mr->size) {
                continue;
            }
            const auto* td = reinterpret_cast<const TypeDescriptorHeader*>(mr->base + col->pTypeDescriptor);
            size_t max_len = std::min<size_t>(256, mr->size - (static_cast<size_t>(col->pTypeDescriptor) + offsetof(TypeDescriptorHeader, name)));
            size_t nlen = strnlen(td->name, max_len);
            if (nlen >= 4 && nlen < max_len && td->name[0] == '.') {
                col_to_name.emplace(start + off, std::string(td->name, nlen));
            }
        }
    }

    // Single pass #2 over .rdata: map vtable[-1] -> col_addr -> mangled name
    if (!col_to_name.empty()) {
        for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si) {
            const auto& sec = first_sec[si];
            if ((sec.Characteristics & IMAGE_SCN_MEM_READ) == 0 ||
                (sec.Characteristics & IMAGE_SCN_MEM_WRITE) != 0 ||
                (sec.Characteristics & IMAGE_SCN_MEM_EXECUTE) != 0) {
                continue;
            }
            uintptr_t start = mr->base + sec.VirtualAddress;
            size_t size = sec.Misc.VirtualSize;
            if (size < 16) continue;

            for (size_t off = 0; off + 16 <= size; off += 8) {
                uintptr_t meta = *reinterpret_cast<const uintptr_t*>(start + off);
                auto col_it = col_to_name.find(meta);
                if (col_it != col_to_name.end()) {
                    built.vt_by_name[col_it->second].push_back(start + off + 8);
                }
            }
        }
    }

    auto [ins_it, _] = g_rtti_cache.insert_or_assign(std::move(key), std::move(built));
    return &ins_it->second;
}

bool fast_readable_qword(uintptr_t addr, uintptr_t& tl_base, uintptr_t& tl_end) {
    if (addr < 0x10000 || addr >= 0x7FFFFFFFFFFFULL || (addr & 7) != 0) return false;
    if (addr < tl_base || addr + 8 > tl_end) {
        MEMORY_BASIC_INFORMATION mbi{};
        if (!VirtualQuery(reinterpret_cast<const void*>(addr), &mbi, sizeof(mbi))) return false;
        if (mbi.State != MEM_COMMIT) return false;
        const DWORD read_mask = PAGE_READONLY | PAGE_READWRITE | PAGE_WRITECOPY |
                                PAGE_EXECUTE_READ | PAGE_EXECUTE_READWRITE | PAGE_EXECUTE_WRITECOPY;
        if ((mbi.Protect & read_mask) == 0 || (mbi.Protect & (PAGE_GUARD | PAGE_NOACCESS)) != 0) {
            return false;
        }
        tl_base = reinterpret_cast<uintptr_t>(mbi.BaseAddress);
        tl_end = tl_base + mbi.RegionSize;
        if (addr + 8 > tl_end) return false;
    }
    return true;
}

} // namespace

std::vector<uintptr_t> find_vtables(const char* module_name, const char* mangled_name) {
    if (!module_name || !mangled_name) return {};
    const auto* cache = get_or_build_cache(module_name);
    if (!cache) return {};
    auto it = cache->vt_by_name.find(mangled_name);
    if (it == cache->vt_by_name.end()) return {};
    return it->second;
}

std::vector<uintptr_t> find_singleton_slots_batch(
    const char* module_name,
    const std::vector<const char*>& mangled_names) {
    std::vector<uintptr_t> results(mangled_names.size(), 0);
    if (!module_name || mangled_names.empty()) return results;
    auto mr = core::get_module_range(module_name);
    if (!mr) return results;

    std::unordered_map<uintptr_t, size_t> vt_to_idx;
    size_t remaining = 0;
    for (size_t i = 0; i < mangled_names.size(); ++i) {
        if (!mangled_names[i]) continue;
        auto vts = find_vtables(module_name, mangled_names[i]);
        if (!vts.empty()) ++remaining;
        for (uintptr_t vt : vts) {
            vt_to_idx.emplace(vt, i);
        }
    }
    if (vt_to_idx.empty()) return results;

    auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(mr->base);
    auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(mr->base + dos->e_lfanew);
    const IMAGE_SECTION_HEADER* sec = IMAGE_FIRST_SECTION(nt);

    uintptr_t tl_base = 0;
    uintptr_t tl_end = 0;

    for (WORD si = 0; si < nt->FileHeader.NumberOfSections && remaining > 0; ++si, ++sec) {
        if ((sec->Characteristics & IMAGE_SCN_MEM_READ) == 0 ||
            (sec->Characteristics & IMAGE_SCN_MEM_WRITE) == 0) {
            continue;
        }
        uintptr_t start = mr->base + sec->VirtualAddress;
        size_t size = sec->Misc.VirtualSize;
        for (size_t off = 0; off + 8 <= size && remaining > 0; off += 8) {
            uintptr_t obj = *reinterpret_cast<const uintptr_t*>(start + off);
            if (!fast_readable_qword(obj, tl_base, tl_end)) continue;
            uintptr_t vt = *reinterpret_cast<const uintptr_t*>(obj);
            auto it = vt_to_idx.find(vt);
            if (it != vt_to_idx.end() && results[it->second] == 0) {
                results[it->second] = start + off;
                --remaining;
            }
        }
    }
    return results;
}

uintptr_t find_singleton_slot(const char* module_name, const std::vector<uintptr_t>& vtables) {
    if (vtables.empty()) return 0;
    auto mr = core::get_module_range(module_name);
    if (!mr) return 0;

    std::unordered_set<uintptr_t> vt_set(vtables.begin(), vtables.end());
    auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(mr->base);
    auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(mr->base + dos->e_lfanew);
    const IMAGE_SECTION_HEADER* sec = IMAGE_FIRST_SECTION(nt);

    uintptr_t tl_base = 0;
    uintptr_t tl_end = 0;

    for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si, ++sec) {
        if ((sec->Characteristics & IMAGE_SCN_MEM_READ) == 0 ||
            (sec->Characteristics & IMAGE_SCN_MEM_WRITE) == 0) {
            continue;
        }
        uintptr_t start = mr->base + sec->VirtualAddress;
        size_t size = sec->Misc.VirtualSize;
        for (size_t off = 0; off + 8 <= size; off += 8) {
            uintptr_t obj = *reinterpret_cast<const uintptr_t*>(start + off);
            if (!fast_readable_qword(obj, tl_base, tl_end)) continue;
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
