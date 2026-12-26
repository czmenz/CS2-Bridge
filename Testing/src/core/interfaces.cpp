#include "core/interfaces.hpp"

#include <algorithm>
#include <cctype>
#include <cstring>
#include <unordered_set>

namespace cs2::core {

namespace {

std::optional<uintptr_t> find_create_interface_export(
    const ProcessReader& reader,
    const ModuleInfo& mod) {
    auto hdr = reader.read_buffer(mod.base, 0x1000);
    if (hdr.size() < 0x100 || hdr[0] != 'M' || hdr[1] != 'Z') return std::nullopt;

    uint32_t e_lfanew = 0;
    std::memcpy(&e_lfanew, hdr.data() + 0x3C, 4);
    if (e_lfanew + 0x120 > hdr.size()) {
        hdr = reader.read_buffer(mod.base, e_lfanew + 0x200);
        if (hdr.size() < e_lfanew + 0x120) return std::nullopt;
    }

    // PE32+ Optional Header DataDirectory[0] = Export Directory
    uint32_t exp_rva = 0, exp_sz = 0;
    std::memcpy(&exp_rva, hdr.data() + e_lfanew + 24 + 112, 4);
    std::memcpy(&exp_sz, hdr.data() + e_lfanew + 24 + 116, 4);
    if (!exp_rva || exp_sz < sizeof(IMAGE_EXPORT_DIRECTORY)) return std::nullopt;

    IMAGE_EXPORT_DIRECTORY exp{};
    if (!reader.read_bytes(mod.base + exp_rva, &exp, sizeof(exp))) return std::nullopt;

    for (DWORD i = 0; i < exp.NumberOfNames; ++i) {
        auto name_rva = reader.read<uint32_t>(mod.base + exp.AddressOfNames + i * 4);
        if (!name_rva) continue;
        auto name = reader.read_cstr(mod.base + *name_rva, 64);
        if (name && *name == "CreateInterface") {
            auto ord = reader.read<uint16_t>(mod.base + exp.AddressOfNameOrdinals + i * 2);
            if (!ord) return std::nullopt;
            auto fn_rva = reader.read<uint32_t>(mod.base + exp.AddressOfFunctions + (*ord) * 4);
            if (!fn_rva) return std::nullopt;
            return mod.base + *fn_rva;
        }
    }
    return std::nullopt;
}

std::optional<uintptr_t> decode_create_fn_target(
    const ProcessReader& reader,
    const ModuleInfo& mod,
    uintptr_t fn_addr) {
    uintptr_t cur = fn_addr;
    for (int hop = 0; hop < 3; ++hop) {
        auto code = reader.read_buffer(cur, 24);
        if (code.size() < 7) return std::nullopt;

        // Follow E9 rel32 thunk jump if present
        if (code[0] == 0xE9) {
            int32_t rel = 0;
            std::memcpy(&rel, code.data() + 1, 4);
            cur = static_cast<uintptr_t>(static_cast<int64_t>(cur + 5) + rel);
            continue;
        }

        // Look for `48 8D 05 disp32` (lea rax, [rip+disp32]) or `48 8B 05 disp32` (mov rax, [rip+disp32])
        for (size_t i = 0; i + 7 <= code.size(); ++i) {
            if (code[i] == 0x48 && (code[i + 1] == 0x8D || code[i + 1] == 0x8B) && code[i + 2] == 0x05) {
                int32_t disp = 0;
                std::memcpy(&disp, code.data() + i + 3, 4);
                uintptr_t target = static_cast<uintptr_t>(static_cast<int64_t>(cur + i + 7) + disp);
                if (mod.contains(target)) return target;
            }
        }
        break;
    }
    return std::nullopt;
}

} // namespace

std::vector<ExportedInterface> dump_module_interfaces(
    const ProcessReader& reader,
    const ModuleInfo& mod) {
    std::vector<ExportedInterface> out;
    auto ci_fn = find_create_interface_export(reader, mod);
    if (!ci_fn) return out;

    auto fn_bytes = reader.read_buffer(*ci_fn, 32);
    if (fn_bytes.size() < 7) return out;

    // Locate `REX (0x48/0x4C) 8B ModRM` where `(ModRM & 0xC7) == 0x05` -> [rip + disp32]
    uintptr_t reg_head_ptr = 0;
    for (size_t i = 0; i + 7 <= fn_bytes.size(); ++i) {
        uint8_t rex = fn_bytes[i];
        if ((rex == 0x48 || rex == 0x4C) && fn_bytes[i + 1] == 0x8B && (fn_bytes[i + 2] & 0xC7) == 0x05) {
            int32_t disp = 0;
            std::memcpy(&disp, fn_bytes.data() + i + 3, 4);
            uintptr_t head_slot = static_cast<uintptr_t>(static_cast<int64_t>(*ci_fn + i + 7) + disp);
            if (auto p = reader.read<uintptr_t>(head_slot)) {
                reg_head_ptr = *p;
                break;
            }
        }
    }
    if (!reg_head_ptr) return out;

    struct InterfaceRegRaw {
        uintptr_t create_fn;
        uintptr_t name_ptr;
        uintptr_t next;
    };

    std::unordered_set<uintptr_t> visited;
    uintptr_t cur = reg_head_ptr;
    const auto& mem = reader.memory_map();
    for (int step = 0; step < 256 && cur && mem.is_readable(cur, sizeof(InterfaceRegRaw)); ++step) {
        if (!visited.insert(cur).second) break;
        InterfaceRegRaw reg{};
        if (!reader.read_bytes(cur, &reg, sizeof(reg))) break;

        if (auto nm = reader.read_cstr(reg.name_ptr, 96)) {
            ExportedInterface item;
            item.name = *nm;
            item.create_fn = reg.create_fn;
            if (auto target = decode_create_fn_target(reader, mod, reg.create_fn)) {
                item.instance_ptr = *target;
                item.rva = static_cast<uint32_t>(*target - mod.base);
            }
            out.push_back(std::move(item));
        }
        cur = reg.next;
    }

    std::sort(out.begin(), out.end(),
              [](const ExportedInterface& a, const ExportedInterface& b) {
                  return a.name < b.name;
              });
    return out;
}

} // namespace cs2::core

