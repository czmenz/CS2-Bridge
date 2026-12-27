#include "core/rtti.hpp"

#include <algorithm>
#include <cstring>
#include <unordered_set>

namespace cs2::core {

namespace {

// Standard MSVC x64 RTTI ABI constants (compiler-defined, game-independent).
constexpr size_t kMsvcTypeDescNameOff = 0x10;
constexpr size_t kMsvcColSize = 0x18;
constexpr size_t kMsvcColOffsetOff = 0x04;
constexpr size_t kMsvcColTypeDescOff = 0x0C;
constexpr size_t kMsvcColSelfOff = 0x14;

} // namespace

const std::vector<uint8_t>& ModuleSectionCache::get_section(
    const ProcessReader& reader,
    const ModuleInfo& mod,
    const SectionInfo& sec,
    bool refresh) {
    std::string key = mod.name + ":" + sec.name + ":" + std::to_string(sec.va);
    auto it = cache_.find(key);
    if (it != cache_.end() && !refresh) {
        return it->second;
    }
    cache_[key] = reader.read_section_bytes(mod, sec);
    return cache_[key];
}

std::vector<uintptr_t> find_rtti_primary_vtables(
    const ProcessReader& reader,
    const ModuleInfo& mod,
    const std::string& mangled_name,
    ModuleSectionCache& cache) {
    std::vector<uint8_t> needle(mangled_name.begin(), mangled_name.end());
    needle.push_back('\0');

    std::unordered_set<uint32_t> td_rvas;
    for (const auto& sec : mod.sections) {
        if (!sec.readable() || !sec.writable()) continue;
        const auto& buf = cache.get_section(reader, mod, sec);
        auto it = buf.begin();
        while (it != buf.end()) {
            it = std::search(it, buf.end(), needle.begin(), needle.end());
            if (it == buf.end()) break;
            size_t idx = static_cast<size_t>(std::distance(buf.begin(), it));
            if (idx >= kMsvcTypeDescNameOff) {
                td_rvas.insert(static_cast<uint32_t>(sec.va + idx - kMsvcTypeDescNameOff));
            }
            ++it;
        }
    }

    if (td_rvas.empty()) return {};

    std::vector<const SectionInfo*> ro_sections;
    for (const auto& sec : mod.sections) {
        if (sec.readable() && !sec.writable() && !sec.executable()) {
            ro_sections.push_back(&sec);
        }
    }
    if (ro_sections.empty()) {
        for (const auto& sec : mod.sections) {
            if (sec.readable() && !sec.executable()) {
                ro_sections.push_back(&sec);
            }
        }
    }

    std::vector<uintptr_t> col_addrs;
    for (const auto* sec : ro_sections) {
        const auto& buf = cache.get_section(reader, mod, *sec);
        if (buf.size() < kMsvcColSize) continue;
        for (size_t off = 0; off + kMsvcColSize <= buf.size(); off += 4) {
            uint32_t sig = 0;
            uint32_t offset = 0;
            uint32_t p_td = 0;
            int32_t p_self = 0;
            std::memcpy(&sig, buf.data() + off, 4);
            if (sig != 1) continue;
            std::memcpy(&offset, buf.data() + off + kMsvcColOffsetOff, 4);
            if (offset != 0) continue;
            std::memcpy(&p_td, buf.data() + off + kMsvcColTypeDescOff, 4);
            if (td_rvas.find(p_td) == td_rvas.end()) continue;
            std::memcpy(&p_self, buf.data() + off + kMsvcColSelfOff, 4);
            uint32_t col_rva = static_cast<uint32_t>(sec->va + off);
            if (static_cast<uint32_t>(p_self) == col_rva) {
                col_addrs.push_back(mod.base + col_rva);
            }
        }
    }

    if (col_addrs.empty()) return {};

    std::unordered_set<uintptr_t> col_set(col_addrs.begin(), col_addrs.end());
    std::vector<uintptr_t> vtables;
    for (const auto* sec : ro_sections) {
        const auto& buf = cache.get_section(reader, mod, *sec);
        if (buf.size() < 16) continue;
        for (size_t off = 0; off + 16 <= buf.size(); off += 8) {
            uintptr_t col_ptr = 0;
            std::memcpy(&col_ptr, buf.data() + off, sizeof(col_ptr));
            if (col_set.find(col_ptr) == col_set.end()) continue;

            uintptr_t first_fn = 0;
            std::memcpy(&first_fn, buf.data() + off + 8, sizeof(first_fn));
            if (mod.in_exec_section(first_fn)) {
                uintptr_t vt = mod.base + sec->va + off + 8;
                if (std::find(vtables.begin(), vtables.end(), vt) == vtables.end()) {
                    vtables.push_back(vt);
                }
            }
        }
    }

    return vtables;
}

std::vector<uintptr_t> find_singleton_instances(
    const ProcessReader& reader,
    const ModuleInfo& mod,
    const std::vector<uintptr_t>& vtables,
    ModuleSectionCache& cache,
    std::vector<uint32_t>* out_slot_rvas) {
    std::vector<uintptr_t> instances;
    if (vtables.empty()) return instances;

    std::unordered_set<uintptr_t> vt_set(vtables.begin(), vtables.end());
    std::unordered_set<uintptr_t> seen;
    const auto& mem = reader.memory_map();

    for (const auto& sec : mod.sections) {
        if (!sec.readable() || !sec.writable()) continue;
        const auto& buf = cache.get_section(reader, mod, sec, true);
        for (size_t off = 0; off + 8 <= buf.size(); off += 8) {
            uintptr_t val = 0;
            std::memcpy(&val, buf.data() + off, sizeof(val));
            if (vt_set.find(val) != vt_set.end()) {
                uintptr_t inst = mod.base + sec.va + off;
                if (seen.insert(inst).second) {
                    instances.push_back(inst);
                    if (out_slot_rvas) out_slot_rvas->push_back(static_cast<uint32_t>(sec.va + off));
                }
            } else if ((val % 8 == 0) && mem.is_readable(val, 8)) {
                auto deref = reader.read<uintptr_t>(val);
                if (deref && vt_set.find(*deref) != vt_set.end()) {
                    if (seen.insert(val).second) {
                        instances.push_back(val);
                        if (out_slot_rvas) out_slot_rvas->push_back(static_cast<uint32_t>(sec.va + off));
                    }
                }
            }
        }
    }

    return instances;
}

} // namespace cs2::core

