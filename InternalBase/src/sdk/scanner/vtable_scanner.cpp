#include "sdk/scanner/vtable_scanner.hpp"
#include "sdk/scanner/rtti.hpp"
#include "core/memory.hpp"

#include <Windows.h>
#include <algorithm>
#include <cstring>
#include <unordered_map>
#include <unordered_set>

namespace cs2::internal::sdk {

namespace {

bool is_committed_exec(uintptr_t addr, uintptr_t& tl_base, uintptr_t& tl_end) {
    if (addr < 0x10000 || addr >= 0x7FFFFFFFFFFFULL) return false;
    if (addr >= tl_base && addr < tl_end) return true;
    MEMORY_BASIC_INFORMATION mbi{};
    if (!VirtualQuery(reinterpret_cast<const void*>(addr), &mbi, sizeof(mbi))) return false;
    if (mbi.State != MEM_COMMIT) return false;
    const DWORD exec_mask = PAGE_EXECUTE | PAGE_EXECUTE_READ | PAGE_EXECUTE_READWRITE | PAGE_EXECUTE_WRITECOPY;
    if ((mbi.Protect & exec_mask) == 0 || (mbi.Protect & (PAGE_GUARD | PAGE_NOACCESS)) != 0) return false;
    tl_base = reinterpret_cast<uintptr_t>(mbi.BaseAddress);
    tl_end = tl_base + mbi.RegionSize;
    return true;
}

bool fn_references_string_n(uintptr_t fn_addr, uintptr_t mod_base, size_t mod_size, const char* substr, size_t max_bytes) {
    if (fn_addr < mod_base || fn_addr >= mod_base + mod_size) return false;
    size_t avail = (mod_base + mod_size) - fn_addr;
    size_t lim = std::min(max_bytes, avail);
    if (lim < 16) return false;

    const size_t slen = std::strlen(substr);
    const uint8_t* b = reinterpret_cast<const uint8_t*>(fn_addr);
    for (size_t i = 0; i + 7 < lim; ++i) {
        if (i > 4 && b[i] == 0xCC && b[i + 1] == 0xCC && b[i + 2] == 0xCC) break;
        if ((b[i] == 0x48 || b[i] == 0x4C) && b[i + 1] == 0x8D && (b[i + 2] & 0xC7) == 0x05) {
            int32_t disp = 0;
            std::memcpy(&disp, b + i + 3, sizeof(disp));
            uintptr_t target = fn_addr + i + 7 + disp;
            if (target >= mod_base && target + slen < mod_base + mod_size) {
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
    size_t lim = std::min<size_t>(0x1000, (mod_base + mod_size) - fn_addr);
    if (lim < 8) return false;

    const uint8_t* b = reinterpret_cast<const uint8_t*>(fn_addr);
    for (size_t i = 0; i + 5 < lim; ++i) {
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

uintptr_t walk_back_to_fn_entry(const uint8_t* code, uintptr_t start, size_t off) {
    size_t fn = off;
    size_t min_fn = (off > 0x2000) ? (off - 0x2000) : 0;
    while (fn > min_fn + 1 && !(code[fn - 1] == 0xCC && code[fn - 2] == 0xCC)) {
        --fn;
    }
    return start + fn;
}

} // namespace

std::vector<uintptr_t> VTableScanner::find_vtables(const char* module_name, const char* rtti_name) {
    return rtti::find_vtables(module_name, rtti_name);
}

size_t VTableScanner::count_vtable_slots(uintptr_t vtable, size_t max_probe) {
    if (vtable < 0x10000 || IsBadReadPtr(reinterpret_cast<const void*>(vtable), 16)) return 0;
    size_t cnt = 0;
    uintptr_t tl_base = 0;
    uintptr_t tl_end = 0;
    for (size_t i = 0; i < max_probe; ++i) {
        uintptr_t fn = *reinterpret_cast<const uintptr_t*>(vtable + i * 8);
        if (!is_committed_exec(fn, tl_base, tl_end)) break;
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

std::vector<std::vector<VTableScanner::XrefMatch>> VTableScanner::find_string_xrefs_batch(
    const char* module_name,
    const std::vector<std::pair<const char*, bool>>& needles) {
    std::vector<std::vector<XrefMatch>> out(needles.size());
    auto mr = core::get_module_range(module_name);
    if (!mr || needles.empty()) return out;

    auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(mr->base);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) return out;
    auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(mr->base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) return out;

    // 1. Pre-scan read-only / non-exec sections once per needle using memchr fast skipping on byte 0
    std::unordered_map<uintptr_t, std::vector<size_t>> str_addr_to_needles;
    std::vector<size_t> needle_lens(needles.size(), 0);
    for (size_t n = 0; n < needles.size(); ++n) {
        if (needles[n].first) needle_lens[n] = std::strlen(needles[n].first);
    }

    const IMAGE_SECTION_HEADER* first_sec = IMAGE_FIRST_SECTION(nt);
    for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si) {
        const auto& sec = first_sec[si];
        if ((sec.Characteristics & IMAGE_SCN_MEM_READ) == 0 ||
            (sec.Characteristics & IMAGE_SCN_MEM_EXECUTE) != 0) {
            continue;
        }
        uintptr_t start = mr->base + sec.VirtualAddress;
        size_t size = sec.Misc.VirtualSize;
        const uint8_t* bytes = reinterpret_cast<const uint8_t*>(start);

        for (size_t n = 0; n < needles.size(); ++n) {
            const char* pat = needles[n].first;
            if (!pat) continue;
            const bool exact = needles[n].second;
            const size_t slen = needle_lens[n];
            const size_t mlen = exact ? (slen + 1) : slen;
            if (slen == 0 || size < mlen) continue;

            const uint8_t* cur = bytes;
            const uint8_t* end = bytes + size - mlen + 1;
            while (cur < end) {
                const auto* hit = reinterpret_cast<const uint8_t*>(
                    std::memchr(cur, static_cast<uint8_t>(pat[0]), static_cast<size_t>(end - cur)));
                if (!hit) break;
                size_t i = static_cast<size_t>(hit - bytes);
                if (std::memcmp(hit, pat, mlen) == 0) {
                    if (!exact || i == 0 || bytes[i - 1] == '\0') {
                        str_addr_to_needles[start + i].push_back(n);
                    }
                }
                cur = hit + 1;
            }
        }
    }
    if (str_addr_to_needles.empty()) return out;

    // 2. Single pass across executable (.text) sections for all matching LEA reg, [rip + disp32]
    for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si) {
        const auto& sec = first_sec[si];
        if ((sec.Characteristics & IMAGE_SCN_MEM_EXECUTE) == 0) continue;
        uintptr_t start = mr->base + sec.VirtualAddress;
        size_t size = sec.Misc.VirtualSize;
        if (size < 16) continue;
        const uint8_t* code = reinterpret_cast<const uint8_t*>(start);

        for (size_t off = 0; off + 7 <= size; ++off) {
            if ((code[off] == 0x48 || code[off] == 0x4C) &&
                code[off + 1] == 0x8D &&
                (code[off + 2] & 0xC7) == 0x05) {
                int32_t disp = 0;
                std::memcpy(&disp, code + off + 3, sizeof(disp));
                uintptr_t target = start + off + 7 + disp;
                auto it = str_addr_to_needles.find(target);
                if (it != str_addr_to_needles.end()) {
                    uintptr_t insn_va = start + off;
                    uintptr_t fn_va = walk_back_to_fn_entry(code, start, off);
                    for (size_t nidx : it->second) {
                        out[nidx].push_back({insn_va, fn_va});
                    }
                }
            }
        }
    }
    return out;
}

std::vector<uintptr_t> VTableScanner::find_string_xref_functions(
    const char* module_name, const char* str_substr, bool exact) {
    auto batch = find_string_xrefs_batch(module_name, {{str_substr, exact}});
    std::vector<uintptr_t> out;
    if (batch.empty()) return out;
    std::unordered_set<uintptr_t> seen;
    for (const auto& m : batch[0]) {
        if (seen.insert(m.fn_entry).second) {
            out.push_back(m.fn_entry);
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
        if (tset.find(fn) != tset.end() || fn_calls_any(fn, mr->base, mr->size, tset)) {
            return fn;
        }
    }
    return 0;
}

uintptr_t VTableScanner::find_slot_for_xrefs(
    uintptr_t vtable, size_t max_slots, const char* module_name,
    const std::vector<XrefMatch>& matches) {
    auto mr = core::get_module_range(module_name);
    if (vtable < 0x10000 || !mr || matches.empty()) return 0;

    size_t n = count_vtable_slots(vtable, max_slots);
    if (n == 0) return 0;

    // 1. Exact span check: if insn_addr sits inside slot[i]'s code before any other vtable slot
    std::vector<uintptr_t> sorted_slots;
    sorted_slots.reserve(n);
    for (size_t i = 0; i < n; ++i) {
        sorted_slots.push_back(*reinterpret_cast<const uintptr_t*>(vtable + i * 8));
    }
    std::sort(sorted_slots.begin(), sorted_slots.end());

    for (size_t i = 0; i < n; ++i) {
        uintptr_t fn = *reinterpret_cast<const uintptr_t*>(vtable + i * 8);
        auto upper_it = std::upper_bound(sorted_slots.begin(), sorted_slots.end(), fn);
        uintptr_t span_end = (upper_it != sorted_slots.end())
                                 ? std::min<uintptr_t>(*upper_it, fn + 0x1200)
                                 : (fn + 0x1200);
        for (const auto& m : matches) {
            if (m.insn_addr >= fn && m.insn_addr < span_end) {
                return fn;
            }
        }
    }

    // 2. Direct / call-graph check against resolved function entries
    std::unordered_set<uintptr_t> fn_targets;
    for (const auto& m : matches) {
        fn_targets.insert(m.fn_entry);
    }
    for (size_t i = 0; i < n; ++i) {
        uintptr_t fn = *reinterpret_cast<const uintptr_t*>(vtable + i * 8);
        if (fn_calls_any(fn, mr->base, mr->size, fn_targets)) {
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
        if (lim < 16) continue;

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
