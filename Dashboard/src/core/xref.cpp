#include "core/xref.hpp"

#include <algorithm>
#include <cstring>
#include <unordered_map>
#include <unordered_set>

namespace cs2::core {

std::vector<DataWriteXrefCandidate> find_data_writes_near_vtable_xrefs(
    const ProcessReader& reader,
    const ModuleInfo& mod,
    const std::vector<uintptr_t>& vtables,
    ModuleSectionCache& cache,
    uint32_t forward_window_bytes) {
    std::vector<DataWriteXrefCandidate> out;
    if (vtables.empty()) return out;

    std::unordered_set<uint32_t> vt_rvas;
    for (uintptr_t vt : vtables) {
        if (mod.contains(vt)) {
            vt_rvas.insert(static_cast<uint32_t>(vt - mod.base));
        }
    }
    if (vt_rvas.empty()) return out;

    auto is_writable_data_rva = [&](uint32_t rva) -> bool {
        for (const auto& sec : mod.sections) {
            if (!sec.readable() || !sec.writable() || sec.executable()) continue;
            if (rva >= sec.va && rva < sec.va + sec.size) return true;
        }
        return false;
    };

    std::unordered_map<uint32_t, DataWriteXrefCandidate> best_by_data;

    for (const auto& sec : mod.sections) {
        if (!sec.readable() || !sec.executable()) continue;
        const auto& tb = cache.get_section(reader, mod, sec);
        if (tb.size() < 14) continue;

        for (size_t i = 0; i + 7 <= tb.size(); ++i) {
            uint8_t rex = tb[i];
            if (rex < 0x40 || rex > 0x4F) continue;
            uint8_t op = tb[i + 1];
            uint8_t modrm = tb[i + 2];
            if (op != 0x8D || (modrm & 0xC7) != 0x05) continue;

            int32_t disp = 0;
            std::memcpy(&disp, tb.data() + i + 3, 4);
            int64_t tgt64 = static_cast<int64_t>(sec.va + i + 7) + disp;
            if (tgt64 <= 0 || tgt64 >= static_cast<int64_t>(mod.size)) continue;
            uint32_t vt_target = static_cast<uint32_t>(tgt64);
            if (vt_rvas.find(vt_target) == vt_rvas.end()) continue;

            // Scan forward in the same function/constructor for `REX(48/4C) 89 ModRM(rip+disp32)`
            size_t end_j = std::min(tb.size() - 7, i + 7 + static_cast<size_t>(forward_window_bytes));
            for (size_t j = i + 7; j <= end_j; ++j) {
                uint8_t w_rex = tb[j];
                if (w_rex != 0x48 && w_rex != 0x4C) continue;
                if (tb[j + 1] != 0x89) continue;
                uint8_t w_modrm = tb[j + 2];
                if ((w_modrm & 0xC7) != 0x05) continue;

                int32_t w_disp = 0;
                std::memcpy(&w_disp, tb.data() + j + 3, 4);
                int64_t data_tgt64 = static_cast<int64_t>(sec.va + j + 7) + w_disp;
                if (data_tgt64 <= 0 || data_tgt64 >= static_cast<int64_t>(mod.size)) continue;
                uint32_t data_rva = static_cast<uint32_t>(data_tgt64);
                if (!is_writable_data_rva(data_rva)) continue;

                uint32_t dist = static_cast<uint32_t>(j - i);
                auto it = best_by_data.find(data_rva);
                if (it == best_by_data.end()) {
                    DataWriteXrefCandidate cand;
                    cand.data_rva = data_rva;
                    cand.text_xref_rva = static_cast<uint32_t>(sec.va + i);
                    cand.offset_from_vtable_lea = dist;
                    cand.hit_count = 1;
                    best_by_data[data_rva] = cand;
                } else {
                    it->second.hit_count++;
                    if (dist < it->second.offset_from_vtable_lea) {
                        it->second.offset_from_vtable_lea = dist;
                        it->second.text_xref_rva = static_cast<uint32_t>(sec.va + i);
                    }
                }
            }
        }
    }

    out.reserve(best_by_data.size());
    for (const auto& [_, cand] : best_by_data) {
        out.push_back(cand);
    }
    std::sort(out.begin(), out.end(), [](const DataWriteXrefCandidate& a, const DataWriteXrefCandidate& b) {
        if (a.hit_count != b.hit_count) return a.hit_count > b.hit_count;
        return a.offset_from_vtable_lea < b.offset_from_vtable_lea;
    });
    return out;
}

} // namespace cs2::core

