#include "sdk/input/input.hpp"
#include "core/memory.hpp"

#include <Windows.h>
#include <algorithm>
#include <cctype>
#include <cstring>
#include <optional>
#include <vector>

namespace cs2::internal::sdk {

namespace {

constexpr size_t kKeyButtonProbeBytes = 0x60;
constexpr size_t kKeyButtonStateMinOff = 0x18;
constexpr size_t kKeyButtonStateMaxOff = 0x50;

constexpr uint32_t kButtonReleasedVal = 256;
constexpr uint32_t kButtonPressedShort = 257;
constexpr uint32_t kButtonPressedVal = 65537;
constexpr uint32_t kButtonReleasedPacked = 0x01000100;
constexpr uint32_t kButtonPressedPacked = 0x01000101;

std::unordered_map<std::string, uintptr_t>& button_map() {
    static std::unordered_map<std::string, uintptr_t> map;
    return map;
}

bool is_readable(uintptr_t addr, size_t size) {
    if (addr < 0x10000 || size == 0) return false;
    MEMORY_BASIC_INFORMATION mbi{};
    if (!VirtualQuery(reinterpret_cast<const void*>(addr), &mbi, sizeof(mbi))) return false;
    if (mbi.State != MEM_COMMIT) return false;
    uintptr_t region_end = reinterpret_cast<uintptr_t>(mbi.BaseAddress) + mbi.RegionSize;
    return (addr + size) <= region_end && (mbi.Protect & (PAGE_GUARD | PAGE_NOACCESS)) == 0;
}

bool keybutton_has_pointer_noise(uintptr_t entry_addr, size_t state_off) {
    for (size_t sub = 8; sub + 8 <= state_off; sub += 8) {
        uintptr_t q = *reinterpret_cast<const uintptr_t*>(entry_addr + sub);
        if (is_readable(q, 8)) return true;
    }
    return false;
}

struct SecRange {
    uintptr_t start = 0;
    size_t size = 0;
};

bool in_sec_ranges(uintptr_t addr, const std::vector<SecRange>& ranges) {
    for (const auto& r : ranges) {
        if (addr >= r.start && addr < r.start + r.size) return true;
    }
    return false;
}

std::optional<uint32_t> derive_state_off_from_code(
    const std::vector<SecRange>& exec_secs,
    const std::vector<uintptr_t>& struct_addrs) {
    if (struct_addrs.empty()) return std::nullopt;

    auto is_probe_struct = [&](uintptr_t addr) {
        for (uintptr_t a : struct_addrs) {
            if (a == addr) return true;
        }
        return false;
    };

    for (const auto& sec : exec_secs) {
        const uint8_t* code = reinterpret_cast<const uint8_t*>(sec.start);
        for (size_t off = 0; off + 32 <= sec.size; ++off) {
            // lea rcx, [rip + disp32] -> 48 8D 0D disp32
            if (code[off] != 0x48 || code[off + 1] != 0x8D || code[off + 2] != 0x0D) continue;
            int32_t disp = 0;
            std::memcpy(&disp, code + off + 3, sizeof(disp));
            uintptr_t target = (sec.start + off + 7) + static_cast<intptr_t>(disp);
            if (!is_probe_struct(target)) continue;

            // Find call rel32 within next 24 bytes -> KeyState reader helper
            for (size_t k = 7; k + 5 <= 28 && off + k + 5 <= sec.size; ++k) {
                if (code[off + k] != 0xE8) continue;
                int32_t rel = 0;
                std::memcpy(&rel, code + off + k + 1, sizeof(rel));
                uintptr_t fn = (sec.start + off + k + 5) + static_cast<intptr_t>(rel);
                if (!in_sec_ranges(fn, exec_secs) || !is_readable(fn, 96)) continue;

                const uint8_t* fb = reinterpret_cast<const uint8_t*>(fn);
                std::optional<uint32_t> stride;
                std::optional<uint32_t> base_off;
                for (size_t j = 0; j + 4 <= 96; ++j) {
                    if (j > 4 && fb[j] == 0xCC && fb[j + 1] == 0xCC) break;
                    // imul r64, r64, imm8 -> 48 6B [C0..FF] imm8
                    if (!stride && fb[j] == 0x48 && fb[j + 1] == 0x6B && fb[j + 2] >= 0xC0) {
                        uint8_t s = fb[j + 3];
                        if (s >= 0x10 && s <= 0x40) stride = s;
                    }
                    // lea rcx, [r64 + imm8] -> 48 8D [48..4F] imm8
                    if (!base_off && fb[j] == 0x48 && fb[j + 1] == 0x8D &&
                        fb[j + 2] >= 0x48 && fb[j + 2] <= 0x4F) {
                        uint8_t b = fb[j + 3];
                        if (b >= 0x08 && b <= 0x20) base_off = b;
                    }
                    // add rcx, imm8 -> 48 83 C1 imm8
                    if (!base_off && fb[j] == 0x48 && fb[j + 1] == 0x83 && fb[j + 2] == 0xC1) {
                        uint8_t b = fb[j + 3];
                        if (b >= 0x08 && b <= 0x20) base_off = b;
                    }
                }
                if (stride && base_off) {
                    uint32_t cand = *base_off + *stride - 4u;
                    if (cand >= kKeyButtonStateMinOff && cand <= kKeyButtonStateMaxOff) {
                        return cand;
                    }
                }
            }
        }
    }
    return std::nullopt;
}

} // namespace

void Input::init() {
    button_map().clear();
    auto mr = core::get_module_range("client.dll");
    if (!mr) return;

    static constexpr const char* kButtonNames[] = {
        "attack", "attack2", "back", "duck", "forward", "jump",
        "left", "lookatweapon", "reload", "right", "showscores",
        "sprint", "turnleft", "turnright", "use", "zoom",
    };

    auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(mr->base);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) return;
    auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(mr->base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) return;

    const IMAGE_SECTION_HEADER* first_sec = IMAGE_FIRST_SECTION(nt);

    std::vector<SecRange> exec_secs;
    std::vector<SecRange> rw_secs;
    std::unordered_map<uintptr_t, std::string> str_to_btn;

    for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si) {
        const IMAGE_SECTION_HEADER& sec = first_sec[si];
        SecRange sr{mr->base + sec.VirtualAddress, sec.Misc.VirtualSize};
        if ((sec.Characteristics & IMAGE_SCN_MEM_EXECUTE) != 0) {
            exec_secs.push_back(sr);
            continue;
        }
        if ((sec.Characteristics & IMAGE_SCN_MEM_READ) != 0 &&
            (sec.Characteristics & IMAGE_SCN_MEM_WRITE) != 0) {
            rw_secs.push_back(sr);
            continue;
        }
        if ((sec.Characteristics & IMAGE_SCN_MEM_READ) != 0 &&
            (sec.Characteristics & IMAGE_SCN_MEM_WRITE) == 0) {
            const uint8_t* start = reinterpret_cast<const uint8_t*>(sr.start);
            for (const char* bname : kButtonNames) {
                size_t blen = std::strlen(bname);
                for (size_t i = 1; i + blen + 1 <= sr.size; ++i) {
                    if (start[i - 1] == 0 && start[i + blen] == 0 &&
                        std::memcmp(start + i, bname, blen) == 0) {
                        str_to_btn[reinterpret_cast<uintptr_t>(start + i)] = bname;
                    }
                }
            }
        }
    }

    std::optional<uint32_t> learned_state_off;

    // Pass 1: confirm active KeyButton_t structs (0.5f + qNaN + active state word) and learn state_off
    for (const auto& sr : rw_secs) {
        uintptr_t sec_start = sr.start;
        size_t sec_size = sr.size;
        for (size_t off = 0; off + kKeyButtonProbeBytes <= sec_size; off += 8) {
            uintptr_t ptr = *reinterpret_cast<const uintptr_t*>(sec_start + off);
            auto it = str_to_btn.find(ptr);
            if (it == str_to_btn.end()) continue;

            bool has_half_float = false;
            bool has_qnan = false;
            std::optional<uint32_t> state_off;
            for (size_t sub = 8; sub + 4 <= kKeyButtonProbeBytes; sub += 4) {
                uint32_t u = *reinterpret_cast<const uint32_t*>(sec_start + off + sub);
                if (u == 0x3F000000) has_half_float = true;
                if (u == 0x7FC00000) has_qnan = true;
                if (sub >= kKeyButtonStateMinOff && sub <= kKeyButtonStateMaxOff &&
                    (u == kButtonReleasedVal || u == kButtonPressedShort || u == kButtonPressedVal ||
                     u == kButtonReleasedPacked || u == kButtonPressedPacked)) {
                    state_off = static_cast<uint32_t>(sub);
                }
            }
            if (!has_half_float || !has_qnan || !state_off) continue;

            if (!learned_state_off) learned_state_off = *state_off;
            if (button_map().find(it->second) == button_map().end()) {
                button_map()[it->second] = sec_start + off + *state_off;
            }
        }
    }

    // Pass 2: Static .text KeyButton_ctor initializers + wrapper callers (works in Main Menu)
    std::unordered_map<uintptr_t, uint32_t> ctor_votes;
    std::unordered_map<uintptr_t, std::unordered_map<std::string, uintptr_t>> ctor_structs;

    for (const auto& es : exec_secs) {
        const uint8_t* code = reinterpret_cast<const uint8_t*>(es.start);
        for (size_t off = 0; off + 36 <= es.size; ++off) {
            bool is_rdx = (code[off] == 0x48 && code[off + 1] == 0x8D && code[off + 2] == 0x15);
            bool is_r8 = (code[off] == 0x4C && code[off + 1] == 0x8D && code[off + 2] == 0x05);
            if (!is_rdx && !is_r8) continue;

            int32_t s_disp = 0;
            std::memcpy(&s_disp, code + off + 3, sizeof(s_disp));
            uintptr_t str_addr = (es.start + off + 7) + static_cast<intptr_t>(s_disp);
            auto sit = str_to_btn.find(str_addr);
            if (sit == str_to_btn.end()) continue;

            // Find lea rcx, [rip + disp32] (48 8D 0D) within next 28 bytes
            for (size_t k = 7; k + 7 <= 28; ++k) {
                if (code[off + k] != 0x48 || code[off + k + 1] != 0x8D || code[off + k + 2] != 0x0D) continue;
                int32_t d_disp = 0;
                std::memcpy(&d_disp, code + off + k + 3, sizeof(d_disp));
                uintptr_t struct_addr = (es.start + off + k + 7) + static_cast<intptr_t>(d_disp);
                if (!in_sec_ranges(struct_addr, rw_secs)) continue;

                // Find call rel32 (E8) within 16 bytes after lea rcx
                for (size_t c = k + 7; c + 5 <= std::min<size_t>(k + 20, 36); ++c) {
                    if (code[off + c] != 0xE8) continue;
                    int32_t c_rel = 0;
                    std::memcpy(&c_rel, code + off + c + 1, sizeof(c_rel));
                    uintptr_t callee = (es.start + off + c + 5) + static_cast<intptr_t>(c_rel);
                    if (!in_sec_ranges(callee, exec_secs)) continue;

                    if (is_rdx) {
                        ctor_votes[callee]++;
                        ctor_structs[callee].emplace(sit->second, struct_addr);
                    } else if (is_readable(callee, 48)) {
                        const uint8_t* wb = reinterpret_cast<const uint8_t*>(callee);
                        std::optional<uint8_t> delta;
                        std::optional<uintptr_t> inner_ctor;
                        for (size_t j = 0; j + 5 <= 44; ++j) {
                            if (wb[j] == 0x48 && wb[j + 1] == 0x83 && wb[j + 2] == 0xC1) {
                                delta = wb[j + 3];
                            }
                            if (wb[j] == 0xE8 && !inner_ctor) {
                                int32_t ir = 0;
                                std::memcpy(&ir, wb + j + 1, sizeof(ir));
                                uintptr_t cand = (callee + j + 5) + static_cast<intptr_t>(ir);
                                if (in_sec_ranges(cand, exec_secs)) inner_ctor = cand;
                            }
                        }
                        if (delta && inner_ctor) {
                            ctor_structs[*inner_ctor].emplace(sit->second, struct_addr + *delta);
                        }
                    }
                    break;
                }
                break;
            }
        }
    }

    std::unordered_map<std::string, uintptr_t> static_structs;
    if (!ctor_votes.empty()) {
        uintptr_t best_ctor = 0;
        uint32_t best_votes = 0;
        for (const auto& [addr, cnt] : ctor_votes) {
            if (cnt > best_votes) {
                best_votes = cnt;
                best_ctor = addr;
            }
        }
        if (best_ctor) {
            static_structs = std::move(ctor_structs[best_ctor]);
        }
    }

    // Derive state_off dynamically from KeyState reader helper if Main Menu has zeroes
    if (!learned_state_off && !static_structs.empty()) {
        std::vector<uintptr_t> probes;
        for (const char* p : {"forward", "attack", "jump"}) {
            auto it = static_structs.find(p);
            if (it != static_structs.end()) probes.push_back(it->second);
        }
        learned_state_off = derive_state_off_from_code(exec_secs, probes);
    }

    // Secondary RW scan if code derivation was unavailable (qNaN + 0x0C)
    if (!learned_state_off) {
        for (const auto& sr : rw_secs) {
            if (learned_state_off) break;
            for (size_t off = 0; off + kKeyButtonProbeBytes <= sr.size; off += 8) {
                uintptr_t ptr = *reinterpret_cast<const uintptr_t*>(sr.start + off);
                if (str_to_btn.find(ptr) == str_to_btn.end()) continue;

                bool has_half_float = false;
                std::optional<size_t> qnan_off;
                for (size_t sub = 8; sub + 4 <= kKeyButtonProbeBytes; sub += 4) {
                    uint32_t u = *reinterpret_cast<const uint32_t*>(sr.start + off + sub);
                    if (u == 0x3F000000) has_half_float = true;
                    if (u == 0x7FC00000) qnan_off = sub;
                }
                if (!has_half_float || !qnan_off) continue;

                size_t cand_off = *qnan_off + 0x0C;
                if (cand_off >= kKeyButtonStateMinOff && cand_off <= kKeyButtonStateMaxOff &&
                    !keybutton_has_pointer_noise(sr.start + off, cand_off)) {
                    learned_state_off = static_cast<uint32_t>(cand_off);
                    break;
                }
            }
        }
    }

    // Populate all discovered KeyButton_t state addresses cleanly
    if (learned_state_off) {
        for (const auto& [bname, struct_addr] : static_structs) {
            if (button_map().find(bname) != button_map().end()) continue;
            if (!is_readable(struct_addr, *learned_state_off + 4)) continue;
            if (keybutton_has_pointer_noise(struct_addr, *learned_state_off)) continue;
            button_map()[bname] = struct_addr + *learned_state_off;
        }

        for (const auto& sr : rw_secs) {
            for (size_t off = 0; off + *learned_state_off + 4 <= sr.size; off += 8) {
                uintptr_t ptr = *reinterpret_cast<const uintptr_t*>(sr.start + off);
                auto it = str_to_btn.find(ptr);
                if (it == str_to_btn.end()) continue;
                if (button_map().find(it->second) != button_map().end()) continue;
                if (keybutton_has_pointer_noise(sr.start + off, *learned_state_off)) continue;

                button_map()[it->second] = sr.start + off + *learned_state_off;
            }
        }
    }
}

const std::unordered_map<std::string, uintptr_t>& Input::buttons() {
    return button_map();
}

uintptr_t Input::get_addr(const char* name) {
    if (!name) return 0;
    auto it = button_map().find(name);
    if (it == button_map().end()) return 0;
    return it->second;
}

void Input::set(const char* name, bool pressed) {
    uintptr_t addr = get_addr(name);
    if (!addr) return;
    core::write_mem<uint32_t>(addr, pressed ? 65537u : 256u);
}

} // namespace cs2::internal::sdk
