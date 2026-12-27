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

    // Map exact NUL-terminated button string addresses in read-only sections -> button name
    std::unordered_map<uintptr_t, std::string> str_to_btn;
    for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si) {
        const IMAGE_SECTION_HEADER& sec = first_sec[si];
        if ((sec.Characteristics & IMAGE_SCN_MEM_READ) == 0 ||
            (sec.Characteristics & IMAGE_SCN_MEM_WRITE) != 0 ||
            (sec.Characteristics & IMAGE_SCN_MEM_EXECUTE) != 0) {
            continue;
        }
        const uint8_t* start = reinterpret_cast<const uint8_t*>(mr->base + sec.VirtualAddress);
        size_t size = sec.Misc.VirtualSize;
        for (const char* bname : kButtonNames) {
            size_t blen = std::strlen(bname);
            for (size_t i = 1; i + blen + 1 <= size; ++i) {
                if (start[i - 1] == 0 && start[i + blen] == 0 &&
                    std::memcmp(start + i, bname, blen) == 0) {
                    str_to_btn[reinterpret_cast<uintptr_t>(start + i)] = bname;
                }
            }
        }
    }

    std::optional<uint32_t> learned_state_off;

    // Pass 1: confirm active KeyButton_t structs (0.5f + qNaN + active state word) and learn state_off
    for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si) {
        const IMAGE_SECTION_HEADER& sec = first_sec[si];
        if ((sec.Characteristics & IMAGE_SCN_MEM_READ) == 0 ||
            (sec.Characteristics & IMAGE_SCN_MEM_WRITE) == 0) {
            continue;
        }
        uintptr_t sec_start = mr->base + sec.VirtualAddress;
        size_t sec_size = sec.Misc.VirtualSize;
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

    // Pass 1b: Fallback if all buttons are zero-initialized (Main Menu / pre-spawn)
    if (!learned_state_off) {
        for (WORD si = 0; si < nt->FileHeader.NumberOfSections && !learned_state_off; ++si) {
            const IMAGE_SECTION_HEADER& sec = first_sec[si];
            if ((sec.Characteristics & IMAGE_SCN_MEM_READ) == 0 ||
                (sec.Characteristics & IMAGE_SCN_MEM_WRITE) == 0) {
                continue;
            }
            uintptr_t sec_start = mr->base + sec.VirtualAddress;
            size_t sec_size = sec.Misc.VirtualSize;
            for (size_t off = 0; off + kKeyButtonProbeBytes <= sec_size; off += 8) {
                uintptr_t ptr = *reinterpret_cast<const uintptr_t*>(sec_start + off);
                if (str_to_btn.find(ptr) == str_to_btn.end()) continue;

                bool has_half_float = false;
                std::optional<size_t> qnan_off;
                for (size_t sub = 8; sub + 4 <= kKeyButtonProbeBytes; sub += 4) {
                    uint32_t u = *reinterpret_cast<const uint32_t*>(sec_start + off + sub);
                    if (u == 0x3F000000) has_half_float = true;
                    if (u == 0x7FC00000) qnan_off = sub;
                }
                if (!has_half_float || !qnan_off) continue;

                size_t cand_off = *qnan_off + 0x0C;
                if (cand_off >= kKeyButtonStateMinOff && cand_off <= kKeyButtonStateMaxOff &&
                    !keybutton_has_pointer_noise(sec_start + off, cand_off)) {
                    learned_state_off = static_cast<uint32_t>(cand_off);
                    break;
                }
            }
        }
    }

    // Pass 2: Pick up remaining KeyButton_t structs using learned_state_off (e.g. state == 0 or inactive qNaN)
    if (learned_state_off) {
        for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si) {
            const IMAGE_SECTION_HEADER& sec = first_sec[si];
            if ((sec.Characteristics & IMAGE_SCN_MEM_READ) == 0 ||
                (sec.Characteristics & IMAGE_SCN_MEM_WRITE) == 0) {
                continue;
            }
            uintptr_t sec_start = mr->base + sec.VirtualAddress;
            size_t sec_size = sec.Misc.VirtualSize;
            for (size_t off = 0; off + *learned_state_off + 4 <= sec_size; off += 8) {
                uintptr_t ptr = *reinterpret_cast<const uintptr_t*>(sec_start + off);
                auto it = str_to_btn.find(ptr);
                if (it == str_to_btn.end()) continue;
                if (button_map().find(it->second) != button_map().end()) continue;
                if (keybutton_has_pointer_noise(sec_start + off, *learned_state_off)) continue;

                button_map()[it->second] = sec_start + off + *learned_state_off;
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
