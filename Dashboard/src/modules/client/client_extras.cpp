#include "modules/client/client_extras.hpp"
#include "core/interfaces.hpp"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <unordered_map>
#include <unordered_set>

namespace cs2::modules::client {

namespace {

// Search window constants (NOT fixed game offsets).
constexpr size_t kConVarProbeBytes = 0x80;
constexpr size_t kConVarNameMaxOff = 0x18;
constexpr uint32_t kConVarValueScanStartOff = 0x20;
constexpr size_t kKeyButtonProbeBytes = 0x60;
constexpr size_t kKeyButtonStateMinOff = 0x18;
constexpr size_t kKeyButtonStateMaxOff = 0x50;

constexpr uint32_t kButtonReleasedVal = 256;          // 0x00000100
constexpr uint32_t kButtonPressedShort = 257;         // 0x00000101
constexpr uint32_t kButtonPressedVal = 65537;         // 0x00010001
constexpr uint32_t kButtonReleasedPacked = 0x01000100;
constexpr uint32_t kButtonPressedPacked = 0x01000101;

bool is_button_pressed(uint32_t state_val) {
    return state_val == kButtonPressedShort ||
           state_val == kButtonPressedVal ||
           state_val == kButtonPressedPacked;
}

bool keybutton_has_pointer_noise(
    const cs2::core::ProcessReader& reader,
    const uint8_t* entry_bytes,
    size_t state_off) {
    const auto& mem = reader.memory_map();
    for (size_t sub = 8; sub + 8 <= state_off; sub += 8) {
        uintptr_t q = 0;
        std::memcpy(&q, entry_bytes + sub, sizeof(q));
        if (mem.is_readable(q, 8)) return true;
    }
    return false;
}

} // namespace

void discover_sensitivity_convar(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& client_mod,
    const std::optional<cs2::core::ModuleInfo>& tier0_mod,
    cs2::core::ModuleSectionCache& cache,
    ClientDiscoveryResult& out) {
    ClientGlobalEntry entry;
    entry.ns = "tier0_dll";
    entry.name = "dwSensitivity";
    entry.method = "Dynamic ConVar string reflection";

    std::unordered_set<uintptr_t> sens_str_addrs;
    const char needle[] = "sensitivity";
    auto collect = [&](const std::optional<cs2::core::ModuleInfo>& mod) {
        if (!mod) return;
        for (const auto& sec : mod->sections) {
            if (!sec.readable() || sec.executable()) continue;
            const auto& buf = cache.get_section(reader, *mod, sec);
            auto it = buf.begin();
            while (it != buf.end()) {
                it = std::search(it, buf.end(), needle, needle + sizeof(needle));
                if (it == buf.end()) break;
                size_t idx = static_cast<size_t>(std::distance(buf.begin(), it));
                sens_str_addrs.insert(mod->base + sec.va + idx);
                ++it;
            }
        }
    };
    collect(client_mod);
    collect(tier0_mod);

    const auto& mem = reader.memory_map();
    for (const auto& sec : client_mod.sections) {
        if (!sec.readable() || !sec.writable() || out.sens_rva) continue;
        const auto& buf = cache.get_section(reader, client_mod, sec);
        for (size_t off = 0; off + 8 <= buf.size(); off += 8) {
            uintptr_t ptr = 0;
            std::memcpy(&ptr, buf.data() + off, sizeof(ptr));
            if ((ptr % 8 != 0) || !mem.is_readable(ptr, kConVarProbeBytes)) continue;

            uintptr_t convar_ptr = ptr;
            auto head = reader.read_buffer(convar_ptr, kConVarProbeBytes);
            if (head.size() < kConVarProbeBytes) continue;

            auto matches_sens = [&](const std::vector<uint8_t>& blk) -> bool {
                for (size_t s_off = 0; s_off <= kConVarNameMaxOff; s_off += 8) {
                    uintptr_t sp = 0;
                    std::memcpy(&sp, blk.data() + s_off, sizeof(sp));
                    if (sens_str_addrs.find(sp) != sens_str_addrs.end()) return true;
                    if (mem.is_readable(sp, 12)) {
                        auto tag = reader.read<uint32_t>(sp);
                        if (tag && *tag == 0x736E6573) {
                            auto s = reader.read_cstr(sp, 20);
                            if (s && *s == "sensitivity") {
                                sens_str_addrs.insert(sp);
                                return true;
                            }
                        }
                    }
                }
                return false;
            };

            bool indirect = false;
            if (!matches_sens(head)) {
                uintptr_t inner = 0;
                std::memcpy(&inner, head.data(), sizeof(inner));
                if ((inner % 8 == 0) && mem.is_readable(inner, kConVarProbeBytes)) {
                    auto inner_head = reader.read_buffer(inner, kConVarProbeBytes);
                    if (inner_head.size() == kConVarProbeBytes && matches_sens(inner_head)) {
                        convar_ptr = inner;
                        head = std::move(inner_head);
                        indirect = true;
                    } else {
                        continue;
                    }
                } else {
                    continue;
                }
            }

            for (uint32_t f_off = kConVarValueScanStartOff; f_off + 4 <= kConVarProbeBytes; f_off += 4) {
                float val = 0.0f;
                std::memcpy(&val, head.data() + f_off, sizeof(val));
                if (std::isfinite(val) && val >= 0.05f && val <= 50.0f) {
                    out.sens_rva = static_cast<uint32_t>(sec.va + off);
                    out.sens_val_off = f_off;
                    out.sens_indirect = indirect;
                    entry.found = true;
                    entry.rva = *out.sens_rva;
                    entry.live_ptr = convar_ptr;
                    char tmp[64]{};
                    std::snprintf(tmp, sizeof(tmp), "val=%.3f (off=0x%X)", val, f_off);
                    entry.preview = tmp;
                    break;
                }
            }
            if (out.sens_rva) break;
        }
    }

    out.globals.push_back(std::move(entry));
}

void discover_client_buttons(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& client_mod,
    cs2::core::ModuleSectionCache& cache,
    ClientDiscoveryResult& out) {
    const std::vector<std::string> button_names = {
        "attack", "attack2", "back", "duck", "forward", "jump",
        "left", "lookatweapon", "reload", "right", "showscores",
        "sprint", "turnleft", "turnright", "use", "zoom",
    };

    // Map exact string address in read-only sections -> button name
    std::unordered_map<uintptr_t, std::string> str_to_btn;
    for (const auto& sec : client_mod.sections) {
        if (!sec.readable() || sec.executable() || sec.writable()) continue;
        const auto& buf = cache.get_section(reader, client_mod, sec);
        for (const auto& bname : button_names) {
            std::vector<uint8_t> needle;
            needle.push_back('\0');
            needle.insert(needle.end(), bname.begin(), bname.end());
            needle.push_back('\0');
            auto it = buf.begin();
            while (it != buf.end()) {
                it = std::search(it, buf.end(), needle.begin(), needle.end());
                if (it == buf.end()) break;
                size_t idx = static_cast<size_t>(std::distance(buf.begin(), it)) + 1;
                str_to_btn[client_mod.base + sec.va + idx] = bname;
                ++it;
            }
        }
    }

    std::unordered_map<std::string, ClientButtonEntry> found_map;
    std::optional<uint32_t> learned_state_off;

    // Pass 1: confirm active KeyButton_t structs (0.5f + quiet NaN + state word) and learn state_off
    for (const auto& sec : client_mod.sections) {
        if (!sec.readable() || !sec.writable()) continue;
        const auto& buf = cache.get_section(reader, client_mod, sec);
        for (size_t off = 0; off + kKeyButtonProbeBytes <= buf.size(); off += 8) {
            uintptr_t ptr = 0;
            std::memcpy(&ptr, buf.data() + off, sizeof(ptr));
            auto it = str_to_btn.find(ptr);
            if (it == str_to_btn.end()) continue;

            bool has_half_float = false;
            bool has_qnan = false;
            std::optional<uint32_t> state_off;
            uint32_t state_val = 0;
            for (size_t sub = 8; sub + 4 <= kKeyButtonProbeBytes; sub += 4) {
                uint32_t u = 0;
                std::memcpy(&u, buf.data() + off + sub, 4);
                if (u == 0x3F000000) has_half_float = true;
                if (u == 0x7FC00000) has_qnan = true;
                if (sub >= kKeyButtonStateMinOff && sub <= kKeyButtonStateMaxOff &&
                    (u == kButtonReleasedVal || u == kButtonPressedShort || u == kButtonPressedVal ||
                     u == kButtonReleasedPacked || u == kButtonPressedPacked)) {
                    state_off = static_cast<uint32_t>(sub);
                    state_val = u;
                }
            }
            if (!has_half_float || !has_qnan || !state_off) continue;

            if (!learned_state_off) learned_state_off = *state_off;
            const std::string& bname = it->second;
            if (found_map.find(bname) == found_map.end()) {
                ClientButtonEntry be;
                be.name = bname;
                be.found = true;
                be.rva = static_cast<uint32_t>(sec.va + off + *state_off);
                be.state = state_val;
                be.pressed = is_button_pressed(state_val);
                found_map[bname] = std::move(be);
            }
        }
    }

    // Pass 1b: In Main Menu / pre-spawn, state can be 0 on all buttons.
    // Learn state_off dynamically from KeyButton_t constants (0.5f + qNaN + 0x0C).
    if (!learned_state_off) {
        for (const auto& sec : client_mod.sections) {
            if (!sec.readable() || !sec.writable() || learned_state_off) continue;
            const auto& buf = cache.get_section(reader, client_mod, sec);
            for (size_t off = 0; off + kKeyButtonProbeBytes <= buf.size(); off += 8) {
                uintptr_t ptr = 0;
                std::memcpy(&ptr, buf.data() + off, sizeof(ptr));
                if (str_to_btn.find(ptr) == str_to_btn.end()) continue;

                bool has_half_float = false;
                std::optional<size_t> qnan_off;
                for (size_t sub = 8; sub + 4 <= kKeyButtonProbeBytes; sub += 4) {
                    uint32_t u = 0;
                    std::memcpy(&u, buf.data() + off + sub, 4);
                    if (u == 0x3F000000) has_half_float = true;
                    if (u == 0x7FC00000) qnan_off = sub;
                }
                if (!has_half_float || !qnan_off) continue;

                size_t cand_off = *qnan_off + 0x0C;
                if (cand_off >= kKeyButtonStateMinOff && cand_off <= kKeyButtonStateMaxOff &&
                    !keybutton_has_pointer_noise(reader, buf.data() + off, cand_off)) {
                    learned_state_off = static_cast<uint32_t>(cand_off);
                    break;
                }
            }
        }
    }

    // Pass 2: pick up remaining KeyButton_t structs (e.g. state==0) using learned_state_off
    if (learned_state_off) {
        for (const auto& sec : client_mod.sections) {
            if (!sec.readable() || !sec.writable()) continue;
            const auto& buf = cache.get_section(reader, client_mod, sec);
            for (size_t off = 0; off + *learned_state_off + 4 <= buf.size(); off += 8) {
                uintptr_t ptr = 0;
                std::memcpy(&ptr, buf.data() + off, sizeof(ptr));
                auto it = str_to_btn.find(ptr);
                if (it == str_to_btn.end()) continue;
                const std::string& bname = it->second;
                if (found_map.find(bname) != found_map.end()) continue;

                if (keybutton_has_pointer_noise(reader, buf.data() + off, *learned_state_off)) continue;

                uint32_t st_val = 0;
                std::memcpy(&st_val, buf.data() + off + *learned_state_off, 4);
                ClientButtonEntry be;
                be.name = bname;
                be.found = true;
                be.rva = static_cast<uint32_t>(sec.va + off + *learned_state_off);
                be.state = st_val;
                be.pressed = is_button_pressed(st_val);
                found_map[bname] = std::move(be);
            }
        }
    }

    out.buttons.clear();
    for (const auto& bname : button_names) {
        auto it = found_map.find(bname);
        if (it != found_map.end()) {
            out.buttons.push_back(it->second);
        } else {
            ClientButtonEntry miss;
            miss.name = bname;
            out.buttons.push_back(std::move(miss));
        }
    }
}

void discover_client_interfaces(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& client_mod,
    ClientDiscoveryResult& out) {
    out.interfaces.clear();
    auto list = cs2::core::dump_module_interfaces(reader, client_mod);
    out.interfaces.reserve(list.size());
    for (auto& item : list) {
        ClientInterfaceEntry e;
        e.name = std::move(item.name);
        e.rva = item.rva;
        e.instance_ptr = item.instance_ptr;
        out.interfaces.push_back(std::move(e));
    }
}

} // namespace cs2::modules::client

