#include "sdk/patterns/patterns.hpp"
#include "sdk/patterns/pattern_db.hpp"
#include "sdk/scanner/vtable_scanner.hpp"
#include "core/memory.hpp"

#include <Windows.h>
#include <cstring>
#include <string>
#include <vector>

namespace cs2::internal::sdk::Patterns {

namespace {

std::vector<ResolvedPattern>& pattern_entries() {
    static std::vector<ResolvedPattern> v;
    return v;
}

bool bytes_contain_u32(const uint8_t* buf, size_t len, uint32_t needle) {
    if (!buf || len < 4) return false;
    for (size_t i = 0; i + 4 <= len; ++i) {
        uint32_t v = 0;
        std::memcpy(&v, buf + i, 4);
        if (v == needle) return true;
    }
    return false;
}

uintptr_t find_viewmodel_clamp_via_cvar(const char* mod_name, const char* cvar_name) {
    auto mr = core::get_module_range(mod_name);
    if (!mr || !cvar_name) return 0;

    auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(mr->base);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) return 0;
    auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(mr->base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) return 0;
    const IMAGE_SECTION_HEADER* sec = IMAGE_FIRST_SECTION(nt);

    uintptr_t text_base = 0;
    size_t text_size = 0;
    uintptr_t str_addr = 0;
    const size_t name_len = std::strlen(cvar_name) + 1;

    for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si, ++sec) {
        uintptr_t sbase = mr->base + sec->VirtualAddress;
        size_t ssize = sec->Misc.VirtualSize;
        if ((sec->Characteristics & IMAGE_SCN_MEM_EXECUTE) && !text_base) {
            text_base = sbase;
            text_size = ssize;
        }
        if ((sec->Characteristics & IMAGE_SCN_MEM_READ) && !(sec->Characteristics & IMAGE_SCN_MEM_EXECUTE) && !str_addr) {
            const uint8_t* sb = reinterpret_cast<const uint8_t*>(sbase);
            for (size_t i = 0; i + name_len <= ssize; ++i) {
                if (sb[i] == static_cast<uint8_t>(cvar_name[0]) &&
                    (i == 0 || sb[i - 1] == 0) &&
                    std::memcmp(sb + i, cvar_name, name_len) == 0) {
                    str_addr = sbase + i;
                    break;
                }
            }
        }
    }
    if (!text_base || !str_addr || text_size < 64) return 0;

    // Locate the ConVarRef global variable initialized right alongside lea rdx, "viewmodel_fov"
    const uint8_t* tb = reinterpret_cast<const uint8_t*>(text_base);
    uintptr_t cvar_ref_addr = 0;
    for (size_t i = 0; i + 7 < text_size; ++i) {
        if ((tb[i] == 0x48 || tb[i] == 0x4C) && tb[i + 1] == 0x8D && (tb[i + 2] & 0xC7) == 0x05) {
            int32_t disp = 0;
            std::memcpy(&disp, tb + i + 3, 4);
            if (text_base + i + 7 + disp == str_addr) {
                size_t scan_end = std::min<size_t>(text_size, i + 40);
                for (size_t j = i + 7; j + 7 <= scan_end; ++j) {
                    if ((tb[j] == 0x48 || tb[j] == 0x4C) && tb[j + 1] == 0x8D && tb[j + 2] == 0x0D) {
                        int32_t ref_disp = 0;
                        std::memcpy(&ref_disp, tb + j + 3, 4);
                        uintptr_t cand = text_base + j + 7 + ref_disp;
                        if (cand >= mr->base && cand < mr->base + mr->size) {
                            cvar_ref_addr = cand;
                            break;
                        }
                    }
                }
                if (cvar_ref_addr) break;
            }
        }
    }
    if (!cvar_ref_addr) return 0;

    // Search functions reading cvar_ref_addr for a call/jmp into the clamp helper (bounds 2.5f / 60.0f / 68.0f)
    constexpr uint32_t kBits68f = 0x42880000u; // 68.0f viewmodel_fov max
    constexpr uint32_t kBits60f = 0x42700000u; // 60.0f viewmodel_fov min
    constexpr uint32_t kBits2_5f = 0x40200000u; // 2.5f viewmodel_offset_x max

    for (size_t i = 0; i + 7 < text_size; ++i) {
        if ((tb[i] == 0x48 || tb[i] == 0x4C) && tb[i + 1] == 0x8D && (tb[i + 2] & 0xC7) == 0x05) {
            int32_t disp = 0;
            std::memcpy(&disp, tb + i + 3, 4);
            if (text_base + i + 7 + disp != cvar_ref_addr) continue;

            size_t scan_end = std::min<size_t>(text_size, i + 48);
            for (size_t k = i + 7; k + 5 <= scan_end; ++k) {
                if (tb[k] != 0xE8 && tb[k] != 0xE9) continue;
                int32_t rel = 0;
                std::memcpy(&rel, tb + k + 1, 4);
                uintptr_t tgt = text_base + k + 5 + rel;
                if (tgt < text_base || tgt + 0x160 > text_base + text_size) continue;
                const uint8_t* fn_bytes = reinterpret_cast<const uint8_t*>(tgt);
                if (bytes_contain_u32(fn_bytes, 0x160, kBits68f) &&
                    bytes_contain_u32(fn_bytes, 0x160, kBits60f) &&
                    bytes_contain_u32(fn_bytes, 0x160, kBits2_5f)) {
                    return tgt;
                }
            }
        }
    }
    return 0;
}

uintptr_t resolve_spec(
    const PatternSpec& spec,
    const std::vector<VTableScanner::XrefMatch>* pre_xrefs,
    std::string& out_source,
    std::string& out_err) {
    switch (spec.method) {
    case ResolveMethod::StringXref: {
        std::vector<VTableScanner::XrefMatch> local;
        const auto& xrefs = pre_xrefs ? *pre_xrefs : (local = VTableScanner::find_string_xrefs_batch(spec.module, {{spec.needle, spec.exact_str}})[0]);
        if (!xrefs.empty()) {
            out_source = std::string("String XREF ('") + spec.needle + "')";
            return xrefs.front().fn_entry;
        }
        out_err = std::string("String XREF '") + spec.needle + "' not found in " + spec.module;
        return 0;
    }

    case ResolveMethod::VTableCallGraphXref: {
        std::vector<VTableScanner::XrefMatch> local;
        const auto& xrefs = pre_xrefs ? *pre_xrefs : (local = VTableScanner::find_string_xrefs_batch(spec.module, {{spec.needle, spec.exact_str}})[0]);
        if (xrefs.empty()) {
            out_err = std::string("String XREF '") + spec.needle + "' not found in " + spec.module;
            return 0;
        }
        uintptr_t vt = VTableScanner::find_largest_vtable(spec.module, spec.rtti_or_iface, 48);
        if (!vt) {
            out_err = std::string("RTTI vtable '") + spec.rtti_or_iface + "' not found";
            return 0;
        }
        if (uintptr_t slot = VTableScanner::find_slot_for_xrefs(vt, 48, spec.module, xrefs)) {
            out_source = std::string("RTTI ") + spec.rtti_or_iface + " VTable + '" + spec.needle + "' XREF";
            return slot;
        }
        out_err = std::string("XREF '") + spec.needle + "' did not match any slot in " + spec.rtti_or_iface;
        return 0;
    }

    case ResolveMethod::VTableStringRef: {
        void* iface = core::get_interface_from_module(spec.module, spec.rtti_or_iface);
        uintptr_t vt = VTableScanner::get_vtable(iface);
        if (!vt) {
            out_err = std::string("Interface '") + spec.rtti_or_iface + "' vtable not found";
            return 0;
        }
        if (uintptr_t slot = VTableScanner::find_slot_by_string(vt, 64, spec.module, spec.needle)) {
            out_source = std::string(spec.rtti_or_iface) + " VTable String Ref ('" + spec.needle + "')";
            return slot;
        }
        out_err = std::string("String ref '") + spec.needle + "' not found in " + spec.rtti_or_iface + " vtable";
        return 0;
    }

    case ResolveMethod::VTableFloatCalleeString: {
        uintptr_t vt = VTableScanner::find_largest_vtable(spec.module, spec.rtti_or_iface, 48);
        if (!vt) {
            out_err = std::string("RTTI vtable '") + spec.rtti_or_iface + "' not found";
            return 0;
        }
        if (uintptr_t slot = VTableScanner::find_unique_float_slot_calling_callee_str(
                vt, 48, spec.module, spec.needle, spec.min_float_ops)) {
            out_source = std::string("RTTI ") + spec.rtti_or_iface + " VTable + float-ops & callee ('" + spec.needle + "')";
            return slot;
        }
        out_err = std::string("Ambiguous or missing unique candidate in ") + spec.rtti_or_iface + " vtable";
        return 0;
    }

    case ResolveMethod::VTableSlotBefore: {
        uintptr_t sibling = spec.sibling_addr ? *spec.sibling_addr : 0;
        if (!sibling) {
            out_err = std::string("Sibling target '") + spec.needle + "' unresolved";
            return 0;
        }
        uintptr_t vt = VTableScanner::find_largest_vtable(spec.module, spec.rtti_or_iface, 48);
        size_t n = VTableScanner::count_vtable_slots(vt, 48);
        for (size_t i = 1; i < n; ++i) {
            if (VTableScanner::get_slot_from_vtable(vt, i) == sibling) {
                out_source = std::string("RTTI ") + spec.rtti_or_iface + " VTable slot before " + spec.needle;
                return VTableScanner::get_slot_from_vtable(vt, i - 1);
            }
        }
        out_err = std::string("Slot before ") + spec.needle + " not found in " + spec.rtti_or_iface;
        return 0;
    }

    case ResolveMethod::VTableSlotAfter: {
        uintptr_t sibling = spec.sibling_addr ? *spec.sibling_addr : 0;
        if (!sibling) {
            out_err = std::string("Sibling target '") + spec.needle + "' unresolved";
            return 0;
        }
        uintptr_t vt = VTableScanner::find_largest_vtable(spec.module, spec.rtti_or_iface, 48);
        size_t n = VTableScanner::count_vtable_slots(vt, 48);
        for (size_t i = 0; i + 1 < n; ++i) {
            if (VTableScanner::get_slot_from_vtable(vt, i) == sibling) {
                out_source = std::string("RTTI ") + spec.rtti_or_iface + " VTable slot after " + spec.needle;
                return VTableScanner::get_slot_from_vtable(vt, i + 1);
            }
        }
        out_err = std::string("Slot after ") + spec.needle + " not found in " + spec.rtti_or_iface;
        return 0;
    }

    case ResolveMethod::ViewmodelClampFromCvar: {
        uintptr_t fn = find_viewmodel_clamp_via_cvar(spec.module, spec.needle);
        if (fn) {
            out_source = std::string("ConVar '") + spec.needle + "' XREF clamp callee";
            return fn;
        }
        out_err = std::string("Viewmodel clamp callee via '") + spec.needle + "' not found";
        return 0;
    }

    case ResolveMethod::HudElementFromChatXref:
    case ResolveMethod::HudChatPrintFromXref:
    case ResolveMethod::HudChatPrintfFromXref: {
        std::vector<VTableScanner::XrefMatch> local;
        const auto& xrefs = pre_xrefs ? *pre_xrefs : (local = VTableScanner::find_string_xrefs_batch(spec.module, {{spec.needle, spec.exact_str}})[0]);
        auto mr = core::get_module_range(spec.module);
        if (xrefs.empty() || !mr) {
            out_err = std::string("String XREF '") + spec.needle + "' not found in " + spec.module;
            return 0;
        }
        auto in_module = [&](uintptr_t addr) {
            return addr >= mr->base && addr < mr->base + mr->size;
        };

        auto callee_has_bytes = [&](uintptr_t fn, size_t max_scan, const uint8_t* pat, size_t plen) {
            if (!fn || IsBadReadPtr(reinterpret_cast<const void*>(fn), max_scan)) return false;
            const auto* fb = reinterpret_cast<const uint8_t*>(fn);
            for (size_t i = 0; i + plen <= max_scan; ++i) {
                if (std::memcmp(fb + i, pat, plen) == 0) return true;
            }
            return false;
        };

        for (const auto& xm : xrefs) {
            if (!xm.insn_addr || IsBadReadPtr(reinterpret_cast<const void*>(xm.insn_addr), 64)) continue;
            const uint8_t* p = reinterpret_cast<const uint8_t*>(xm.insn_addr);
            // Expect lea rcx, ["CCSGO_HudChat"] (7 bytes) immediately followed by E8 rel32 (FindHudElement)
            if (p[7] != 0xE8) continue;
            int32_t d1 = 0;
            std::memcpy(&d1, p + 8, 4);
            uintptr_t find_hud = (xm.insn_addr + 12) + static_cast<intptr_t>(d1);
            if (!in_module(find_hud)) continue;

            // Validate Panorama HudChat pointer adjust: 48 8D 48 E0 (lea rcx, [rax - 0x20])
            size_t lea_off = 0;
            for (size_t k = 12; k + 4 <= 44; ++k) {
                if (p[k] == 0x48 && p[k + 1] == 0x8D && p[k + 2] == 0x48 && p[k + 3] == 0xE0) {
                    lea_off = k;
                    break;
                }
            }
            if (!lea_off) continue;

            // Locate CALL E8 following lea rcx, [rax - 0x20] and validate it is CCSGO_HudChat::Print
            // (checks max chat buffer 0x2800 and sets CLabel HTML flag r8d = 3)
            constexpr uint8_t kBufMax2800[] = { 0x00, 0x28, 0x00, 0x00 };
            constexpr uint8_t kSetTextHtmlFlag[] = { 0x41, 0xB8, 0x03, 0x00, 0x00, 0x00 };
            uintptr_t chat_print = 0;
            for (size_t k = lea_off + 4; k + 5 <= std::min<size_t>(60, lea_off + 32); ++k) {
                if (p[k] == 0xE8) {
                    int32_t d2 = 0;
                    std::memcpy(&d2, p + k + 1, 4);
                    uintptr_t cand = (xm.insn_addr + k + 5) + static_cast<intptr_t>(d2);
                    if (in_module(cand) &&
                        callee_has_bytes(cand, 0x1A0, kBufMax2800, sizeof(kBufMax2800)) &&
                        callee_has_bytes(cand, 0x200, kSetTextHtmlFlag, sizeof(kSetTextHtmlFlag))) {
                        chat_print = cand;
                        break;
                    }
                }
            }
            if (!chat_print) continue;

            if (spec.method == ResolveMethod::HudElementFromChatXref) {
                out_source = std::string("XREF '") + spec.needle + "' + lea [rax-0x20] validated Print";
                return find_hud;
            }
            if (spec.method == ResolveMethod::HudChatPrintfFromXref) {
                if (xm.fn_entry && in_module(xm.fn_entry)) {
                    out_source = std::string("Enclosing fn of validated '") + spec.needle + "' Print XREF";
                    return xm.fn_entry;
                }
                continue;
            }
            out_source = std::string("XREF '") + spec.needle + "' + lea [rax-0x20] + 0x2800";
            return chat_print;
        }
        out_err = std::string("Matched '") + spec.needle + "' XREF lacked lea [rax-0x20] call pair";
        return 0;
    }
    }

    out_err = "Unknown resolve method";
    return 0;
}

} // namespace

bool init() {
    pattern_entries().clear();

    // Single batch XREF pass for all client.dll StringXref / VTableCallGraphXref / HudChat patterns
    std::vector<size_t> batch_spec_indices;
    std::vector<std::pair<const char*, bool>> batch_needles;
    for (size_t i = 0; i < sizeof(kPatternDatabase) / sizeof(kPatternDatabase[0]); ++i) {
        const auto& spec = kPatternDatabase[i];
        if ((spec.method == ResolveMethod::StringXref ||
             spec.method == ResolveMethod::VTableCallGraphXref ||
             spec.method == ResolveMethod::HudElementFromChatXref ||
             spec.method == ResolveMethod::HudChatPrintFromXref ||
             spec.method == ResolveMethod::HudChatPrintfFromXref) &&
            spec.module && _stricmp(spec.module, "client.dll") == 0) {
            batch_spec_indices.push_back(i);
            batch_needles.emplace_back(spec.needle, spec.exact_str);
        }
    }
    auto batch_results = batch_needles.empty()
        ? std::vector<std::vector<VTableScanner::XrefMatch>>{}
        : VTableScanner::find_string_xrefs_batch("client.dll", batch_needles);

    for (size_t i = 0; i < sizeof(kPatternDatabase) / sizeof(kPatternDatabase[0]); ++i) {
        const auto& spec = kPatternDatabase[i];
        ResolvedPattern e;
        e.name = spec.name;
        e.module = spec.module;

        const std::vector<VTableScanner::XrefMatch>* pre = nullptr;
        for (size_t b = 0; b < batch_spec_indices.size(); ++b) {
            if (batch_spec_indices[b] == i && b < batch_results.size()) {
                pre = &batch_results[b];
                break;
            }
        }

        std::string src, err;
        uintptr_t addr = resolve_spec(spec, pre, src, err);
        if (spec.out_addr) {
            *spec.out_addr = addr;
        }

        if (addr) {
            e.ok = true;
            e.address = addr;
            e.source = std::move(src);
            if (auto mr = core::get_module_range(spec.module)) {
                if (addr >= mr->base && addr < mr->base + mr->size) {
                    e.rva = static_cast<uint32_t>(addr - mr->base);
                }
            }
        } else {
            e.ok = false;
            e.source = "unresolved";
            e.error_reason = std::move(err);
        }
        pattern_entries().push_back(std::move(e));
    }

    return FrameStageNotify != 0;
}

const std::vector<ResolvedPattern>& entries() {
    return pattern_entries();
}

} // namespace cs2::internal::sdk::Patterns
