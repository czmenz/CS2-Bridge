#include "core/vtable.hpp"

#include <cstdio>
#include <cstring>

namespace cs2::core {

namespace {

uint32_t read_u32(const uint8_t* p) {
    uint32_t v = 0;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

int32_t read_i32(const uint8_t* p) {
    int32_t v = 0;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

// Detects if slot_addr - 8 holds an MSVC x64 RTTI CompleteObjectLocator pointer
// marking the start of the NEXT vtable in .rdata.
bool is_next_rtti_col_boundary(const ProcessReader& reader, const ModuleInfo& mod, uintptr_t slot_addr) {
    auto col_ptr_opt = reader.read<uintptr_t>(slot_addr - sizeof(uintptr_t));
    if (!col_ptr_opt) return false;
    uintptr_t col_va = *col_ptr_opt;
    if (!mod.contains(col_va) || mod.in_exec_section(col_va)) return false;

    uint8_t col_buf[24]{};
    if (!reader.read_bytes(col_va, col_buf, sizeof(col_buf))) return false;
    uint32_t signature = read_u32(col_buf + 0x00);
    uint32_t p_self = read_u32(col_buf + 0x14);
    uint32_t col_rva = static_cast<uint32_t>(col_va - mod.base);
    return signature == 1 && p_self == col_rva;
}

void classify_slot(const ProcessReader& reader, const ModuleInfo& mod, VTableSlot& slot) {
    uint8_t b[32]{};
    if (!reader.read_bytes(slot.fn_va, b, sizeof(b))) {
        slot.signature = "unreadable";
        return;
    }

    char buf[128]{};

    // ret / ret 0
    if (b[0] == 0xC3 || (b[0] == 0xC2 && b[1] == 0x00 && b[2] == 0x00)) {
        slot.kind = VMethodKind::RetVoid;
        slot.signature = "void Ret()";
        return;
    }

    // xor eax, eax; ret (33 C0 C3 or 31 C0 C3)
    if ((b[0] == 0x33 || b[0] == 0x31) && b[1] == 0xC0 && b[2] == 0xC3) {
        slot.kind = VMethodKind::RetZero;
        slot.signature = "int RetZero()";
        return;
    }

    // mov al, 1; ret (B0 01 C3)
    if (b[0] == 0xB0 && b[1] == 0x01 && b[2] == 0xC3) {
        slot.kind = VMethodKind::RetOne;
        slot.const_value = 1;
        slot.signature = "bool RetTrue()";
        return;
    }

    // mov eax, imm32; ret (B8 xx xx xx xx C3)
    if (b[0] == 0xB8 && b[5] == 0xC3) {
        slot.kind = VMethodKind::RetConstInt;
        slot.const_value = read_i32(b + 1);
        std::snprintf(buf, sizeof(buf), "int RetConst(%lld)", static_cast<long long>(slot.const_value));
        slot.signature = buf;
        return;
    }

    // movzx eax, byte ptr [rcx + disp8]; ret (0F B6 41 xx C3)
    if (b[0] == 0x0F && b[1] == 0xB6 && b[2] == 0x41 && b[4] == 0xC3) {
        slot.kind = VMethodKind::GetByte;
        slot.member_offset = b[3];
        std::snprintf(buf, sizeof(buf), "uint8_t GetByte(+0x%X)", slot.member_offset);
        slot.signature = buf;
        return;
    }

    // movzx eax, byte ptr [rcx + disp32]; ret (0F B6 81 xx xx xx xx C3)
    if (b[0] == 0x0F && b[1] == 0xB6 && b[2] == 0x81 && b[7] == 0xC3) {
        slot.kind = VMethodKind::GetByte;
        slot.member_offset = read_u32(b + 3);
        std::snprintf(buf, sizeof(buf), "uint8_t GetByte(+0x%X)", slot.member_offset);
        slot.signature = buf;
        return;
    }

    // mov eax, dword ptr [rcx + disp8]; ret (8B 41 xx C3)
    if (b[0] == 0x8B && b[1] == 0x41 && b[3] == 0xC3) {
        slot.kind = VMethodKind::GetInt;
        slot.member_offset = b[2];
        std::snprintf(buf, sizeof(buf), "int32_t GetInt(+0x%X)", slot.member_offset);
        slot.signature = buf;
        return;
    }

    // mov eax, dword ptr [rcx + disp32]; ret (8B 81 xx xx xx xx C3)
    if (b[0] == 0x8B && b[1] == 0x81 && b[6] == 0xC3) {
        slot.kind = VMethodKind::GetInt;
        slot.member_offset = read_u32(b + 2);
        std::snprintf(buf, sizeof(buf), "int32_t GetInt(+0x%X)", slot.member_offset);
        slot.signature = buf;
        return;
    }

    // mov rax, qword ptr [rcx + disp8]; ret (48 8B 41 xx C3)
    if (b[0] == 0x48 && b[1] == 0x8B && b[2] == 0x41 && b[4] == 0xC3) {
        slot.kind = VMethodKind::GetPtr;
        slot.member_offset = b[3];
        std::snprintf(buf, sizeof(buf), "void* GetPtr(+0x%X)", slot.member_offset);
        slot.signature = buf;
        return;
    }

    // mov rax, qword ptr [rcx + disp32]; ret (48 8B 81 xx xx xx xx C3)
    if (b[0] == 0x48 && b[1] == 0x8B && b[2] == 0x81 && b[7] == 0xC3) {
        slot.kind = VMethodKind::GetPtr;
        slot.member_offset = read_u32(b + 3);
        std::snprintf(buf, sizeof(buf), "void* GetPtr(+0x%X)", slot.member_offset);
        slot.signature = buf;
        return;
    }

    // lea rax, [rcx + disp8]; ret (48 8D 41 xx C3)
    if (b[0] == 0x48 && b[1] == 0x8D && b[2] == 0x41 && b[4] == 0xC3) {
        slot.kind = VMethodKind::GetAddr;
        slot.member_offset = b[3];
        std::snprintf(buf, sizeof(buf), "void* GetAddr(+0x%X)", slot.member_offset);
        slot.signature = buf;
        return;
    }

    // lea rax, [rcx + disp32]; ret (48 8D 81 xx xx xx xx C3)
    if (b[0] == 0x48 && b[1] == 0x8D && b[2] == 0x81 && b[7] == 0xC3) {
        slot.kind = VMethodKind::GetAddr;
        slot.member_offset = read_u32(b + 3);
        std::snprintf(buf, sizeof(buf), "void* GetAddr(+0x%X)", slot.member_offset);
        slot.signature = buf;
        return;
    }

    // movss xmm0, dword ptr [rcx + disp8]; ret (F3 0F 10 41 xx C3)
    if (b[0] == 0xF3 && b[1] == 0x0F && b[2] == 0x10 && b[3] == 0x41 && b[5] == 0xC3) {
        slot.kind = VMethodKind::GetFloat;
        slot.member_offset = b[4];
        std::snprintf(buf, sizeof(buf), "float GetFloat(+0x%X)", slot.member_offset);
        slot.signature = buf;
        return;
    }

    // movss xmm0, dword ptr [rcx + disp32]; ret (F3 0F 10 81 xx xx xx xx C3)
    if (b[0] == 0xF3 && b[1] == 0x0F && b[2] == 0x10 && b[3] == 0x81 && b[8] == 0xC3) {
        slot.kind = VMethodKind::GetFloat;
        slot.member_offset = read_u32(b + 4);
        std::snprintf(buf, sizeof(buf), "float GetFloat(+0x%X)", slot.member_offset);
        slot.signature = buf;
        return;
    }

    // movss dword ptr [rcx + disp8], xmm1; ret (F3 0F 11 49 xx C3)
    if (b[0] == 0xF3 && b[1] == 0x0F && b[2] == 0x11 && b[3] == 0x49 && b[5] == 0xC3) {
        slot.kind = VMethodKind::SetFloat;
        slot.member_offset = b[4];
        std::snprintf(buf, sizeof(buf), "void SetFloat(+0x%X)", slot.member_offset);
        slot.signature = buf;
        return;
    }

    // movss dword ptr [rcx + disp32], xmm1; ret (F3 0F 11 89 xx xx xx xx C3)
    if (b[0] == 0xF3 && b[1] == 0x0F && b[2] == 0x11 && b[3] == 0x89 && b[8] == 0xC3) {
        slot.kind = VMethodKind::SetFloat;
        slot.member_offset = read_u32(b + 4);
        std::snprintf(buf, sizeof(buf), "void SetFloat(+0x%X)", slot.member_offset);
        slot.signature = buf;
        return;
    }

    // lea rax, [rip + disp32]; ret (48 8D 05 xx xx xx xx C3) -> often returns static string/singleton
    if (b[0] == 0x48 && b[1] == 0x8D && b[2] == 0x05 && b[7] == 0xC3) {
        int32_t disp = read_i32(b + 3);
        uintptr_t target = slot.fn_va + 7 + disp;
        if (mod.contains(target) && !mod.in_exec_section(target)) {
            if (auto s = reader.read_cstr(target, 48); s && !s->empty()) {
                bool ascii = true;
                for (unsigned char ch : *s) {
                    if (ch < 0x20 || ch > 0x7E) {
                        ascii = false;
                        break;
                    }
                }
                if (ascii) {
                    slot.kind = VMethodKind::ReturnsString;
                    std::snprintf(buf, sizeof(buf), "const char* (\"%s\")", s->c_str());
                    slot.signature = buf;
                    return;
                }
            }
        }
        slot.kind = VMethodKind::GetAddr;
        slot.signature = "void* GetStaticAddr()";
        return;
    }

    // jmp rel32 (E9 xx xx xx xx)
    if (b[0] == 0xE9) {
        int32_t disp = read_i32(b + 1);
        uintptr_t target = slot.fn_va + 5 + disp;
        slot.kind = VMethodKind::Thunk;
        if (mod.contains(target)) {
            std::snprintf(buf, sizeof(buf), "thunk -> 0x%X", static_cast<uint32_t>(target - mod.base));
        } else {
            std::snprintf(buf, sizeof(buf), "thunk -> external");
        }
        slot.signature = buf;
        return;
    }

    slot.kind = VMethodKind::Unknown;

    // Deeper scan (up to 384 bytes, stopping at INT3 padding) for referenced .rdata strings and call count
    uint8_t body[384]{};
    if (reader.read_bytes(slot.fn_va, body, sizeof(body))) {
        size_t limit = sizeof(body);
        for (size_t k = 8; k + 1 < sizeof(body); ++k) {
            if (body[k] == 0xCC && body[k + 1] == 0xCC) {
                limit = k;
                break;
            }
        }

        int call_count = 0;
        std::vector<std::string> refs;
        for (size_t off = 0; off + 7 <= limit; ++off) {
            if (body[off] == 0xE8) {
                ++call_count;
            }
            if ((body[off] == 0x48 || body[off] == 0x4C) &&
                body[off + 1] == 0x8D &&
                (body[off + 2] & 0xC7) == 0x05) {
                int32_t disp = read_i32(body + off + 3);
                uintptr_t tgt = slot.fn_va + off + 7 + disp;
                if (mod.contains(tgt) && !mod.in_exec_section(tgt)) {
                    if (auto s = reader.read_cstr(tgt, 48); s && s->size() >= 4 && s->size() <= 44) {
                        bool ascii = true;
                        for (unsigned char ch : *s) {
                            if (ch < 0x20 || ch > 0x7E) {
                                ascii = false;
                                break;
                            }
                        }
                        if (ascii) {
                            bool dup = false;
                            for (const auto& ex : refs) {
                                if (ex == *s) { dup = true; break; }
                            }
                            if (!dup) {
                                refs.push_back(*s);
                                if (refs.size() >= 2) break;
                            }
                        }
                    }
                }
            }
        }

        if (!refs.empty()) {
            slot.kind = VMethodKind::ReferencesString;
            std::string out = "Refs: ";
            for (size_t ri = 0; ri < refs.size(); ++ri) {
                if (ri > 0) out += ", ";
                out += "\"" + refs[ri] + "\"";
            }
            if (call_count > 0) {
                std::snprintf(buf, sizeof(buf), " (%d calls)", call_count);
                out += buf;
            }
            slot.signature = out;
            return;
        }

        std::snprintf(buf, sizeof(buf), "Function (%zu B, %d calls) @ 0x%X",
                      limit, call_count, slot.fn_rva);
        slot.signature = buf;
        return;
    }

    std::snprintf(buf, sizeof(buf), "method @ 0x%X", slot.fn_rva);
    slot.signature = buf;
}

} // namespace

VTableDump analyze_vtable_at(
    const ProcessReader& reader,
    const ModuleInfo& mod,
    uintptr_t vtable_va,
    const std::string& label,
    uintptr_t instance_ptr,
    size_t max_slots) {
    VTableDump dump;
    dump.label = label;
    dump.module_name = mod.name;
    dump.instance_ptr = instance_ptr;
    if (!vtable_va || !mod.contains(vtable_va) || mod.in_exec_section(vtable_va)) {
        return dump;
    }
    dump.vtable_rva = static_cast<uint32_t>(vtable_va - mod.base);

    for (size_t i = 0; i < max_slots; ++i) {
        uintptr_t slot_addr = vtable_va + i * sizeof(uintptr_t);
        if (i > 0 && is_next_rtti_col_boundary(reader, mod, slot_addr)) {
            break;
        }
        auto fn_opt = reader.read<uintptr_t>(slot_addr);
        if (!fn_opt || !mod.in_exec_section(*fn_opt)) {
            break;
        }

        VTableSlot slot;
        slot.index = i;
        slot.fn_va = *fn_opt;
        slot.fn_rva = static_cast<uint32_t>(*fn_opt - mod.base);
        classify_slot(reader, mod, slot);
        dump.slots.push_back(std::move(slot));
    }

    return dump;
}

VTableDump analyze_instance_vtable(
    const ProcessReader& reader,
    const ModuleInfo& mod,
    uintptr_t instance_ptr,
    const std::string& label,
    size_t max_slots) {
    if (!instance_ptr) {
        VTableDump empty;
        empty.label = label;
        empty.module_name = mod.name;
        return empty;
    }
    auto vt = reader.read<uintptr_t>(instance_ptr);
    if (!vt) {
        VTableDump empty;
        empty.label = label;
        empty.module_name = mod.name;
        empty.instance_ptr = instance_ptr;
        return empty;
    }
    return analyze_vtable_at(reader, mod, *vt, label, instance_ptr, max_slots);
}

std::optional<std::pair<size_t, size_t>> find_float_getter_setter_pair(const VTableDump& dump) {
    for (const auto& g : dump.slots) {
        if (g.kind != VMethodKind::GetFloat) continue;
        for (const auto& s : dump.slots) {
            if (s.kind == VMethodKind::SetFloat && s.member_offset == g.member_offset) {
                return std::make_pair(g.index, s.index);
            }
        }
    }
    return std::nullopt;
}

std::vector<size_t> find_safe_getter_slots(const VTableDump& dump) {
    std::vector<size_t> out;
    for (const auto& s : dump.slots) {
        if (s.kind == VMethodKind::RetConstInt ||
            s.kind == VMethodKind::RetOne ||
            s.kind == VMethodKind::GetByte ||
            s.kind == VMethodKind::GetInt) {
            out.push_back(s.index);
        }
    }
    return out;
}

} // namespace cs2::core

