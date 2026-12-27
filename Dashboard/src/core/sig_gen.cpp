#include "core/sig_gen.hpp"
#include "core/xref.hpp"

#include <cstdio>
#include <cstring>

namespace cs2::core {

namespace {

struct DecodedInsn {
    size_t len = 0;
    size_t wildcard_start = 0;
    size_t wildcard_len = 0;
};

// Lightweight x64 instruction length & wildcard decoder for standard compiler prologues and RIP-relative ops.
DecodedInsn decode_x64_insn(const uint8_t* p, size_t max_avail) {
    DecodedInsn out;
    if (max_avail == 0) return out;

    size_t idx = 0;
    bool has_66 = false;
    bool rex_w = false;

    // Legacy prefixes & REX
    while (idx < max_avail && idx < 4) {
        uint8_t b = p[idx];
        if (b == 0x66) { has_66 = true; ++idx; }
        else if (b == 0x67 || b == 0xF2 || b == 0xF3 || b == 0x2E || b == 0x3E || b == 0x64 || b == 0x65) { ++idx; }
        else break;
    }
    if (idx < max_avail && (p[idx] >= 0x40 && p[idx] <= 0x4F)) {
        rex_w = (p[idx] & 0x08) != 0;
        ++idx;
    }
    if (idx >= max_avail) return out;

    uint8_t op = p[idx++];
    bool two_byte = false;
    if (op == 0x0F) {
        if (idx >= max_avail) return out;
        two_byte = true;
        op = p[idx++];
    }

    auto parse_modrm = [&](size_t imm_bytes) -> bool {
        if (idx >= max_avail) return false;
        uint8_t modrm = p[idx++];
        uint8_t mod = (modrm >> 6) & 3;
        uint8_t rm = modrm & 7;
        if (mod != 3 && rm == 4) {
            if (idx >= max_avail) return false;
            uint8_t sib = p[idx++];
            if (mod == 0 && (sib & 7) == 5) {
                if (idx + 4 > max_avail) return false;
                out.wildcard_start = idx;
                out.wildcard_len = 4;
                idx += 4;
            }
        }
        if (mod == 0 && rm == 5) {
            if (idx + 4 > max_avail) return false;
            out.wildcard_start = idx;
            out.wildcard_len = 4;
            idx += 4;
        } else if (mod == 1) {
            if (idx + 1 > max_avail) return false;
            idx += 1;
        } else if (mod == 2) {
            if (idx + 4 > max_avail) return false;
            out.wildcard_start = idx;
            out.wildcard_len = 4;
            idx += 4;
        }
        if (idx + imm_bytes > max_avail) return false;
        idx += imm_bytes;
        out.len = idx;
        return true;
    };

    if (!two_byte) {
        // 1-byte opcodes without ModRM
        if ((op >= 0x50 && op <= 0x5F) || op == 0x90 || op == 0xC3 || op == 0xCC) {
            out.len = idx;
            return out;
        }
        if (op == 0xC2) { // ret imm16
            if (idx + 2 <= max_avail) out.len = idx + 2;
            return out;
        }
        if (op == 0xE8 || op == 0xE9) { // call/jmp rel32
            if (idx + 4 <= max_avail) {
                out.wildcard_start = idx;
                out.wildcard_len = 4;
                out.len = idx + 4;
            }
            return out;
        }
        if (op == 0xEB || (op >= 0x70 && op <= 0x7F)) { // short jmp/jcc rel8
            if (idx + 1 <= max_avail) {
                out.wildcard_start = idx;
                out.wildcard_len = 1;
                out.len = idx + 1;
            }
            return out;
        }
        if (op >= 0xB0 && op <= 0xB7) { // mov r8, imm8
            if (idx + 1 <= max_avail) out.len = idx + 1;
            return out;
        }
        if (op >= 0xB8 && op <= 0xBF) { // mov r32/r64, imm
            size_t imm = rex_w ? 8 : (has_66 ? 2 : 4);
            if (idx + imm <= max_avail) {
                if (imm >= 4) {
                    out.wildcard_start = idx;
                    out.wildcard_len = imm;
                }
                out.len = idx + imm;
            }
            return out;
        }
        if (op == 0x05 || op == 0x0D || op == 0x25 || op == 0x2D || op == 0x35 || op == 0x3D || op == 0xA9) {
            size_t imm = has_66 ? 2 : 4;
            if (idx + imm <= max_avail) out.len = idx + imm;
            return out;
        }
        if (op == 0x68) {
            if (idx + 4 <= max_avail) out.len = idx + 4;
            return out;
        }
        if (op == 0x6A || op == 0xA8) {
            if (idx + 1 <= max_avail) out.len = idx + 1;
            return out;
        }
        // ModRM + imm8
        if (op == 0x80 || op == 0x83 || op == 0xC0 || op == 0xC1 || op == 0xC6 || op == 0x6B) {
            parse_modrm(1);
            return out;
        }
        // ModRM + imm32
        if (op == 0x81 || op == 0xC7 || op == 0x69) {
            parse_modrm(has_66 ? 2 : 4);
            return out;
        }
        // F6/F7 test/not/neg/mul/div
        if (op == 0xF6 || op == 0xF7) {
            if (idx < max_avail) {
                uint8_t reg = (p[idx] >> 3) & 7;
                size_t imm = (reg == 0 || reg == 1) ? (op == 0xF6 ? 1 : (has_66 ? 2 : 4)) : 0;
                parse_modrm(imm);
            }
            return out;
        }
        // Standard ModRM ALU/MOV/LEA/TEST/XCHG
        parse_modrm(0);
        return out;
    } else {
        // 0F 8x jcc rel32
        if (op >= 0x80 && op <= 0x8F) {
            if (idx + 4 <= max_avail) {
                out.wildcard_start = idx;
                out.wildcard_len = 4;
                out.len = idx + 4;
            }
            return out;
        }
        if (op == 0x1F || op == 0x10 || op == 0x11 || op == 0x28 || op == 0x29 ||
            (op >= 0x40 && op <= 0x4F) || op == 0xAF || op == 0xB6 || op == 0xB7 || op == 0xBE || op == 0xBF) {
            parse_modrm(0);
            return out;
        }
        parse_modrm(0);
        return out;
    }
}

int count_pattern_matches(
    const std::vector<uint8_t>& text,
    const std::vector<int>& pattern_bytes) {
    if (pattern_bytes.empty() || text.size() < pattern_bytes.size()) return 0;
    const size_t plen = pattern_bytes.size();
    const size_t limit = text.size() - plen;
    int first_fixed = -1;
    for (size_t i = 0; i < plen; ++i) {
        if (pattern_bytes[i] >= 0) {
            first_fixed = static_cast<int>(i);
            break;
        }
    }
    if (first_fixed < 0) return 0;

    int count = 0;
    const uint8_t anchor = static_cast<uint8_t>(pattern_bytes[static_cast<size_t>(first_fixed)]);
    for (size_t i = 0; i <= limit; ++i) {
        if (text[i + static_cast<size_t>(first_fixed)] != anchor) continue;
        bool match = true;
        for (size_t j = 0; j < plen; ++j) {
            if (pattern_bytes[j] >= 0 && text[i + j] != static_cast<uint8_t>(pattern_bytes[j])) {
                match = false;
                break;
            }
        }
        if (match) {
            ++count;
            if (count > 1) return count;
        }
    }
    return count;
}

void build_sig_from_text_offset(
    const std::vector<uint8_t>& text,
    size_t start_off,
    GeneratedSignature& out) {
    std::vector<int> pat;
    size_t off = start_off;
    size_t fixed_cnt = 0;

    for (int step = 0; step < 18 && off < text.size() && pat.size() < 48; ++step) {
        if (text[off] == 0xCC) break;
        DecodedInsn insn = decode_x64_insn(text.data() + off, text.size() - off);
        if (insn.len == 0) break;

        for (size_t k = 0; k < insn.len; ++k) {
            bool is_wc = (insn.wildcard_len > 0 &&
                          k >= insn.wildcard_start &&
                          k < insn.wildcard_start + insn.wildcard_len);
            if (is_wc) {
                pat.push_back(-1);
            } else {
                pat.push_back(static_cast<int>(text[off + k]));
                ++fixed_cnt;
            }
        }
        off += insn.len;

        if (fixed_cnt >= 6) {
            int mc = count_pattern_matches(text, pat);
            if (mc == 1) {
                out.match_count = 1;
                out.found = true;
                break;
            }
            out.match_count = mc;
        }
    }

    // Trim trailing wildcards
    while (!pat.empty() && pat.back() < 0) {
        pat.pop_back();
    }

    char hex[8]{};
    for (size_t i = 0; i < pat.size(); ++i) {
        if (i > 0) out.ida_pattern += ' ';
        if (pat[i] < 0) {
            out.ida_pattern += '?';
            out.cpp_bytes += "\\x00";
            out.cpp_mask += '?';
        } else {
            std::snprintf(hex, sizeof(hex), "%02X", pat[i]);
            out.ida_pattern += hex;
            std::snprintf(hex, sizeof(hex), "\\x%02X", pat[i]);
            out.cpp_bytes += hex;
            out.cpp_mask += 'x';
        }
    }
}

} // namespace

GeneratedSignature generate_function_signature(
    const ProcessReader& reader,
    const ModuleInfo& mod,
    ModuleSectionCache& cache,
    uint32_t target_fn_rva,
    const std::string& name,
    const std::string& source,
    const std::string& description,
    int vtable_index) {
    GeneratedSignature out;
    out.name = name;
    out.module_name = mod.name;
    out.source = source;
    out.description = description;
    out.target_rva = target_fn_rva;
    out.vtable_index = vtable_index;
    if (!target_fn_rva) return out;

    for (const auto& sec : mod.sections) {
        if (!sec.executable()) continue;
        if (target_fn_rva >= sec.va && target_fn_rva < sec.va + sec.size) {
            const auto& text = cache.get_section(reader, mod, sec);
            size_t start_off = static_cast<size_t>(target_fn_rva - sec.va);
            build_sig_from_text_offset(text, start_off, out);
            break;
        }
    }
    return out;
}

GeneratedSignature generate_data_xref_signature(
    const ProcessReader& reader,
    const ModuleInfo& mod,
    ModuleSectionCache& cache,
    uint32_t target_data_rva,
    const std::string& name,
    const std::string& description) {
    GeneratedSignature out;
    out.name = name;
    out.module_name = mod.name;
    out.source = ".text XREF";
    out.description = description;
    out.target_rva = target_data_rva;
    if (!target_data_rva) return out;

    uintptr_t target_va = mod.base + target_data_rva;
    for (const auto& sec : mod.sections) {
        if (!sec.executable()) continue;
        const auto& text = cache.get_section(reader, mod, sec);
        if (text.size() < 16) continue;

        for (size_t off = 0; off + 7 <= text.size(); ++off) {
            bool is_rex_rip = (text[off] == 0x48 || text[off] == 0x4C) &&
                              (text[off + 1] == 0x8B || text[off + 1] == 0x8D ||
                               text[off + 1] == 0x89 || text[off + 1] == 0x39 || text[off + 1] == 0x3B) &&
                              (text[off + 2] & 0xC7) == 0x05;
            bool is_32_rip = (text[off] == 0x8B) && (text[off + 1] & 0xC7) == 0x05;
            if (!is_rex_rip && !is_32_rip) continue;

            size_t insn_len = is_rex_rip ? 7 : 6;
            size_t disp_off = is_rex_rip ? 3 : 2;
            int32_t disp = 0;
            std::memcpy(&disp, text.data() + off + disp_off, sizeof(disp));
            uintptr_t insn_va = mod.base + sec.va + off;
            if (insn_va + insn_len + disp == target_va) {
                GeneratedSignature cand;
                cand.name = name;
                cand.module_name = mod.name;
                cand.source = ".text XREF";
                cand.description = description;
                cand.target_rva = sec.va + static_cast<uint32_t>(off);
                build_sig_from_text_offset(text, off, cand);
                if (cand.found && cand.match_count == 1) {
                    return cand;
                }
                // Fallback: if the XREF sits near a function tail (hit 0xCC early), step back to function start
                size_t fn_start = off;
                size_t back_lim = (off > 64) ? (off - 64) : 0;
                while (fn_start > back_lim && text[fn_start - 1] != 0xCC) {
                    --fn_start;
                }
                if (fn_start < off) {
                    GeneratedSignature fb;
                    fb.name = name;
                    fb.module_name = mod.name;
                    fb.source = ".text XREF";
                    fb.description = description;
                    fb.target_rva = sec.va + static_cast<uint32_t>(fn_start);
                    build_sig_from_text_offset(text, fn_start, fb);
                    if (fb.found && fb.match_count == 1) {
                        return fb;
                    }
                }
            }
        }
    }
    return out;
}

} // namespace cs2::core

