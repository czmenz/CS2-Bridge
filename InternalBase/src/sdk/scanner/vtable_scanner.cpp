#include "sdk/scanner/vtable_scanner.hpp"
#include "sdk/scanner/rtti.hpp"
#include "core/memory.hpp"

#include <Windows.h>
#include <algorithm>
#include <cstring>
#include <unordered_set>

namespace cs2::internal::sdk {

namespace {

bool fn_references_string_n(uintptr_t fn_addr, uintptr_t mod_base, size_t mod_size, const char* substr, size_t max_bytes) {
    if (fn_addr < mod_base || fn_addr >= mod_base + mod_size) return false;
    size_t avail = (mod_base + mod_size) - fn_addr;
    size_t lim = std::min(max_bytes, avail);
    if (lim < 16 || IsBadReadPtr(reinterpret_cast<const void*>(fn_addr), lim)) return false;

    const uint8_t* b = reinterpret_cast<const uint8_t*>(fn_addr);
    for (size_t i = 0; i + 7 < lim; ++i) {
        if (i > 4 && b[i] == 0xCC && b[i + 1] == 0xCC && b[i + 2] == 0xCC) break;
        if ((b[i] == 0x48 || b[i] == 0x4C) && b[i + 1] == 0x8D && (b[i + 2] & 0xC7) == 0x05) {
            int32_t disp = 0;
            std::memcpy(&disp, b + i + 3, sizeof(disp));
            uintptr_t target = fn_addr + i + 7 + disp;
            if (target >= mod_base && target < mod_base + mod_size &&
                !IsBadReadPtr(reinterpret_cast<const void*>(target), 4)) {
                const char* s = reinterpret_cast<const char*>(target);
                size_t len = strnlen(s, 160);
                if (len >= 3 && len < 160 && std::strstr(s, substr) != nullptr) {
                    return true;
                }
            }
        }
    }
    return false;
}

bool fn_references_string(uintptr_t fn_addr, uintptr_t mod_base, size_t mod_size, const char* substr) {
    return fn_references_string_n(fn_addr, mod_base, mod_size, substr, 0x1000);
}

bool fn_calls_any(uintptr_t fn_addr, uintptr_t mod_base, size_t mod_size, const std::unordered_set<uintptr_t>& targets) {
    if (fn_addr < mod_base || fn_addr >= mod_base + mod_size) return false;
    if (targets.find(fn_addr) != targets.end()) return true;
    if (IsBadReadPtr(reinterpret_cast<const void*>(fn_addr), 0x1000)) return false;

    const uint8_t* b = reinterpret_cast<const uint8_t*>(fn_addr);
    for (size_t i = 0; i + 5 < 0x1000; ++i) {
        if (i > 4 && b[i] == 0xCC && b[i + 1] == 0xCC && b[i + 2] == 0xCC) break;
        if (b[i] == 0xE8) {
            int32_t disp = 0;
            std::memcpy(&disp, b + i + 1, sizeof(disp));
            uintptr_t callee = fn_addr + i + 5 + disp;
            if (targets.find(callee) != targets.end()) {
                return true;
            }
        }
    }
    return false;
}

bool fn_callee_references_string(uintptr_t fn_addr, uintptr_t mod_base, size_t mod_size, const char* substr) {
    if (fn_addr < mod_base || fn_addr >= mod_base + mod_size) return false;
    size_t avail = (mod_base + mod_size) - fn_addr;
    size_t lim = std::min<size_t>(0x1200, avail);
    if (lim < 16 || IsBadReadPtr(reinterpret_cast<const void*>(fn_addr), lim)) return false;

    const uint8_t* b = reinterpret_cast<const uint8_t*>(fn_addr);
    for (size_t i = 0; i + 5 < lim; ++i) {
        if (i > 4 && b[i] == 0xCC && b[i + 1] == 0xCC && b[i + 2] == 0xCC) break;
        if (b[i] == 0xE8) {
            int32_t disp = 0;
            std::memcpy(&disp, b + i + 1, sizeof(disp));
            uintptr_t callee = fn_addr + i + 5 + disp;
            if (fn_references_string_n(callee, mod_base, mod_size, substr, 0x600)) {
                return true;
            }
        }
    }
    return false;
}

bool is_executable_addr(uintptr_t addr) {
    if (addr < 0x10000) return false;
    MEMORY_BASIC_INFORMATION mbi{};
    if (!VirtualQuery(reinterpret_cast<const void*>(addr), &mbi, sizeof(mbi))) return false;
    if (mbi.State != MEM_COMMIT) return false;
    const DWORD exec_mask = PAGE_EXECUTE | PAGE_EXECUTE_READ | PAGE_EXECUTE_READWRITE | PAGE_EXECUTE_WRITECOPY;
    return (mbi.Protect & exec_mask) != 0;
}

} // namespace

std::vector<uintptr_t> VTableScanner::find_vtables(const char* module_name, const char* rtti_name) {
    return rtti::find_vtables(module_name, rtti_name);
}

size_t VTableScanner::count_vtable_slots(uintptr_t vtable, size_t max_probe) {
    if (vtable < 0x10000 || IsBadReadPtr(reinterpret_cast<const void*>(vtable), 16)) return 0;
    size_t cnt = 0;
    for (size_t i = 0; i < max_probe; ++i) {
        if (IsBadReadPtr(reinterpret_cast<const void*>(vtable + i * 8), 8)) break;
        uintptr_t fn = *reinterpret_cast<const uintptr_t*>(vtable + i * 8);
        if (!is_executable_addr(fn)) break;
        ++cnt;
    }
    return cnt;
}

uintptr_t VTableScanner::find_largest_vtable(const char* module_name, const char* rtti_name, size_t max_probe) {
    auto vts = find_vtables(module_name, rtti_name);
    uintptr_t best = 0;
    size_t best_cnt = 0;
    for (uintptr_t vt : vts) {
        size_t cnt = count_vtable_slots(vt, max_probe);
        if (cnt > best_cnt) {
            best_cnt = cnt;
            best = vt;
        }
    }
    return best;
}

uintptr_t VTableScanner::get_vtable(void* instance) {
    if (!instance || IsBadReadPtr(instance, sizeof(uintptr_t))) return 0;
    return *reinterpret_cast<const uintptr_t*>(instance);
}

uintptr_t VTableScanner::get_slot(void* instance, size_t index) {
    return get_slot_from_vtable(get_vtable(instance), index);
}

uintptr_t VTableScanner::get_slot_from_vtable(uintptr_t vtable, size_t index) {
    if (vtable < 0x10000 || IsBadReadPtr(reinterpret_cast<const void*>(vtable), (index + 1) * sizeof(uintptr_t))) {
        return 0;
    }
    return *reinterpret_cast<const uintptr_t*>(vtable + index * sizeof(uintptr_t));
}

uintptr_t VTableScanner::find_slot_by_string(
    uintptr_t vtable, size_t max_slots, const char* module_name, const char* str_substr) {
    auto mr = core::get_module_range(module_name);
    if (vtable < 0x10000 || !mr || !str_substr || IsBadReadPtr(reinterpret_cast<const void*>(vtable), max_slots * 8)) {
        return 0;
    }
    size_t n = count_vtable_slots(vtable, max_slots);
    for (size_t i = 0; i < n; ++i) {
        uintptr_t fn = *reinterpret_cast<const uintptr_t*>(vtable + i * 8);
        if (fn_references_string(fn, mr->base, mr->size, str_substr)) {
            return fn;
        }
    }
    return 0;
}

std::vector<uintptr_t> VTableScanner::find_string_xref_functions(
    const char* module_name, const char* str_substr, bool exact) {
    std::vector<uintptr_t> out;
    auto mr = core::get_module_range(module_name);
    if (!mr || !str_substr) return out;

    auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(mr->base);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) return out;
    auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(mr->base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) return out;

    const size_t str_len = std::strlen(str_substr);
    const size_t match_len = exact ? (str_len + 1) : str_len;

    // 1. Locate matching string addresses in read-only / data sections
    std::unordered_set<uintptr_t> str_addrs;
    const IMAGE_SECTION_HEADER* sec = IMAGE_FIRST_SECTION(nt);
    for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si, ++sec) {
        if ((sec->Characteristics & IMAGE_SCN_MEM_READ) == 0 ||
            (sec->Characteristics & IMAGE_SCN_MEM_EXECUTE) != 0) {
            continue;
        }
        uintptr_t start = mr->base + sec->VirtualAddress;
        size_t size = sec->Misc.VirtualSize;
        if (size < match_len) continue;
        const uint8_t* bytes = reinterpret_cast<const uint8_t*>(start);
        for (size_t i = 0; i + match_len <= size; ++i) {
            if (std::memcmp(bytes + i, str_substr, match_len) == 0) {
                if (!exact || i == 0 || bytes[i - 1] == '\0') {
                    str_addrs.insert(start + i);
                }
            }
        }
    }
    if (str_addrs.empty()) return out;

    // 2. Scan executable (.text) sections for LEA reg, [rip + disp32] XREFs -> walk back to function entry
    std::unordered_set<uintptr_t> seen_fns;
    sec = IMAGE_FIRST_SECTION(nt);
    for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si, ++sec) {
        if ((sec->Characteristics & IMAGE_SCN_MEM_EXECUTE) == 0) continue;
        uintptr_t start = mr->base + sec->VirtualAddress;
        size_t size = sec->Misc.VirtualSize;
        if (size < 16) continue;
        const uint8_t* code = reinterpret_cast<const uint8_t*>(start);

        for (size_t off = 0; off + 7 <= size; ++off) {
            if ((code[off] == 0x48 || code[off] == 0x4C) && code[off + 1] == 0x8D && (code[off + 2] & 0xC7) == 0x05) {
                int32_t disp = 0;
                std::memcpy(&disp, code + off + 3, sizeof(disp));
                uintptr_t target = start + off + 7 + disp;
                if (str_addrs.find(target) != str_addrs.end()) {
                    size_t fn = off;
                    while (fn > 1 && !(code[fn - 1] == 0xCC && code[fn - 2] == 0xCC)) {
                        --fn;
                    }
                    uintptr_t fn_addr = start + fn;
                    if (seen_fns.insert(fn_addr).second) {
                        out.push_back(fn_addr);
                    }
                }
            }
        }
    }
    return out;
}

uintptr_t VTableScanner::find_slot_calling_any(
    uintptr_t vtable, size_t max_slots, const char* module_name,
    const std::vector<uintptr_t>& targets) {
    auto mr = core::get_module_range(module_name);
    if (vtable < 0x10000 || !mr || targets.empty()) return 0;

    std::unordered_set<uintptr_t> tset(targets.begin(), targets.end());
    size_t n = count_vtable_slots(vtable, max_slots);
    for (size_t i = 0; i < n; ++i) {
        uintptr_t fn = *reinterpret_cast<const uintptr_t*>(vtable + i * 8);
        if (fn_calls_any(fn, mr->base, mr->size, tset)) {
            return fn;
        }
    }
    return 0;
}

uintptr_t VTableScanner::find_unique_float_slot_calling_callee_str(
    uintptr_t vtable, size_t max_slots, const char* module_name,
    const char* callee_str, size_t min_float_ops) {
    auto mr = core::get_module_range(module_name);
    if (vtable < 0x10000 || !mr || !callee_str) return 0;

    size_t n = count_vtable_slots(vtable, max_slots);
    uintptr_t match = 0;
    size_t match_count = 0;

    for (size_t i = 0; i < n; ++i) {
        uintptr_t fn = *reinterpret_cast<const uintptr_t*>(vtable + i * 8);
        if (fn < mr->base || fn >= mr->base + mr->size) continue;

        size_t avail = (mr->base + mr->size) - fn;
        size_t lim = std::min<size_t>(0x1200, avail);
        if (lim < 16 || IsBadReadPtr(reinterpret_cast<const void*>(fn), lim)) continue;

        const uint8_t* b = reinterpret_cast<const uint8_t*>(fn);
        size_t float_ops = 0;
        bool calls_callee_str = false;
        for (size_t k = 0; k + 5 < lim; ++k) {
            if (k > 4 && b[k] == 0xCC && b[k + 1] == 0xCC && b[k + 2] == 0xCC) break;
            if ((b[k] == 0xF3 && b[k + 1] == 0x0F) ||
                (b[k] == 0x0F && (b[k + 1] == 0x2E || b[k + 1] == 0x2F))) {
                ++float_ops;
            }
            if (b[k] == 0xE8 && !calls_callee_str && float_ops > 0) {
                int32_t disp = 0;
                std::memcpy(&disp, b + k + 1, sizeof(disp));
                uintptr_t callee = fn + k + 5 + disp;
                if (fn_references_string_n(callee, mr->base, mr->size, callee_str, 0x600)) {
                    calls_callee_str = true;
                }
            }
        }
        if (float_ops >= min_float_ops && calls_callee_str) {
            match = fn;
            ++match_count;
        }
    }
    return (match_count == 1) ? match : 0;
}

} // namespace cs2::internal::sdk
