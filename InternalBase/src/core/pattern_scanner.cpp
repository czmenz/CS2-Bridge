#include "core/pattern_scanner.hpp"
#include "core/memory.hpp"

#include <cstdlib>
#include <cstring>
#include <vector>

namespace cs2::internal::core {

namespace {

std::vector<int> parse_ida_pattern(const char* pat) {
    std::vector<int> bytes;
    const char* p = pat;
    while (*p) {
        while (*p == ' ') ++p;
        if (!*p) break;
        if (*p == '?') {
            bytes.push_back(-1);
            while (*p == '?') ++p;
        } else {
            char* end = nullptr;
            long val = std::strtol(p, &end, 16);
            if (end == p) break;
            bytes.push_back(static_cast<int>(val & 0xFF));
            p = end;
        }
    }
    return bytes;
}

} // namespace

std::unordered_map<std::string, uintptr_t>& PatternScanner::cache() {
    static std::unordered_map<std::string, uintptr_t> s_cache;
    return s_cache;
}

void PatternScanner::clear_cache() {
    cache().clear();
}

uintptr_t PatternScanner::find_pattern(const char* module_name, const char* ida_pattern) {
    std::string key = std::string(module_name) + "|" + ida_pattern;
    if (auto it = cache().find(key); it != cache().end()) {
        return it->second;
    }

    auto mod = get_module_range(module_name);
    if (!mod || !mod->base || mod->size < 0x1000) {
        return 0;
    }

    const auto pat = parse_ida_pattern(ida_pattern);
    if (pat.empty() || mod->size < pat.size()) return 0;

    // Scan PE executable sections when available, falling back to full image
    const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(mod->base);
    const auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS*>(mod->base + dos->e_lfanew);
    const auto* sec = IMAGE_FIRST_SECTION(nt);

    auto scan_range = [&](uintptr_t start, size_t len) -> uintptr_t {
        if (len < pat.size()) return 0;
        const uint8_t* data = reinterpret_cast<const uint8_t*>(start);
        const size_t plen = pat.size();
        const size_t limit = len - plen;

        int first_fixed = -1;
        for (size_t i = 0; i < plen; ++i) {
            if (pat[i] >= 0) {
                first_fixed = static_cast<int>(i);
                break;
            }
        }
        if (first_fixed < 0) return 0;
        const uint8_t anchor = static_cast<uint8_t>(pat[static_cast<size_t>(first_fixed)]);

        for (size_t i = 0; i <= limit; ++i) {
            if (data[i + static_cast<size_t>(first_fixed)] != anchor) continue;
            bool ok = true;
            for (size_t j = 0; j < plen; ++j) {
                if (pat[j] >= 0 && data[i + j] != static_cast<uint8_t>(pat[j])) {
                    ok = false;
                    break;
                }
            }
            if (ok) {
                return start + i;
            }
        }
        return 0;
    };

    uintptr_t found = 0;
    for (WORD i = 0; i < nt->FileHeader.NumberOfSections; ++i) {
        if (sec[i].Characteristics & IMAGE_SCN_MEM_EXECUTE) {
            found = scan_range(mod->base + sec[i].VirtualAddress, sec[i].Misc.VirtualSize);
            if (found) break;
        }
    }
    if (!found) {
        found = scan_range(mod->base, mod->size);
    }

    cache()[key] = found;
    return found;
}

uintptr_t PatternScanner::find_pattern_rip(
    const char* module_name,
    const char* ida_pattern,
    size_t insn_len,
    size_t disp_offset) {
    uintptr_t addr = find_pattern(module_name, ida_pattern);
    if (!addr) return 0;
    return resolve_rip(addr, insn_len, disp_offset);
}

} // namespace cs2::internal::core

