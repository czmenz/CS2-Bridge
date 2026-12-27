#include "modules/tier0/tier0_dumper.hpp"

#include <algorithm>
#include <cctype>
#include <cstdio>
#include <cstring>

namespace cs2::modules::tier0 {

namespace {

bool is_valid_cvar_name(const std::string& s) {
    if (s.size() < 2 || s.size() > 96) return false;
    for (unsigned char c : s) {
        if (!(std::isalnum(c) || c == '_' || c == '-' || c == '.')) return false;
    }
    return true;
}

std::string format_cvar_value(
    const cs2::core::ProcessReader& reader,
    uint32_t type_id,
    uint64_t raw_val,
    std::string& out_type) {
    char buf[64]{};
    // Source 2 EConVarType: 0=bool, 1=int16, 2=uint16, 3=int32, 4=uint32,
    // 5=int64, 6=uint64, 7=float32, 8=float64, 9=string, 10=color, 11..13=vec
    switch (type_id) {
    case 0:
        out_type = "bool";
        return (raw_val & 0xFF) ? "true" : "false";
    case 1:
        out_type = "int16";
        std::snprintf(buf, sizeof(buf), "%d", static_cast<int>(static_cast<int16_t>(raw_val & 0xFFFF)));
        return buf;
    case 2:
        out_type = "uint16";
        std::snprintf(buf, sizeof(buf), "%u", static_cast<unsigned>(raw_val & 0xFFFF));
        return buf;
    case 3: {
        out_type = "int32";
        int32_t iv = 0;
        std::memcpy(&iv, &raw_val, sizeof(iv));
        std::snprintf(buf, sizeof(buf), "%d", iv);
        return buf;
    }
    case 4:
        out_type = "uint32";
        std::snprintf(buf, sizeof(buf), "%u", static_cast<unsigned>(raw_val & 0xFFFFFFFFULL));
        return buf;
    case 5:
        out_type = "int64";
        std::snprintf(buf, sizeof(buf), "%lld", static_cast<long long>(raw_val));
        return buf;
    case 6:
        out_type = "uint64";
        std::snprintf(buf, sizeof(buf), "%llu", static_cast<unsigned long long>(raw_val));
        return buf;
    case 7: {
        out_type = "float";
        float fv = 0.0f;
        uint32_t lo = static_cast<uint32_t>(raw_val & 0xFFFFFFFFULL);
        std::memcpy(&fv, &lo, sizeof(fv));
        std::snprintf(buf, sizeof(buf), "%.4g", fv);
        return buf;
    }
    case 8: {
        out_type = "double";
        double dv = 0.0;
        std::memcpy(&dv, &raw_val, sizeof(dv));
        std::snprintf(buf, sizeof(buf), "%.4g", dv);
        return buf;
    }
    case 9: {
        out_type = "string";
        uintptr_t sp = static_cast<uintptr_t>(raw_val);
        if (sp > 0x10000 && reader.memory_map().is_readable(sp, 4)) {
            if (auto s = reader.read_cstr(sp, 64)) {
                return "\"" + *s + "\"";
            }
        }
        return "\"\"";
    }
    default:
        out_type = "t" + std::to_string(type_id);
        std::snprintf(buf, sizeof(buf), "0x%llX", static_cast<unsigned long long>(raw_val));
        return buf;
    }
}

void dump_all_convars(
    const cs2::core::ProcessReader& reader,
    uintptr_t cvar_iface_ptr,
    std::vector<Tier0ConVarEntry>& out_convars) {
    if (!cvar_iface_ptr) return;
    uint8_t cvar_buf[0xA0]{};
    if (!reader.read_bytes(cvar_iface_ptr, cvar_buf, sizeof(cvar_buf))) return;

    const auto& mem = reader.memory_map();
    uintptr_t list_mem = 0;
    uint32_t list_count = 0;

    // Dynamically locate the CUtlLinkedList<ConVarData*> inside VEngineCvar007
    for (size_t off = 0x20; off + 24 <= sizeof(cvar_buf); off += 8) {
        uintptr_t ptr = 0;
        std::memcpy(&ptr, cvar_buf + off, sizeof(ptr));
        if (ptr < 0x10000 || !mem.is_readable(ptr, 32)) continue;

        auto first_cv = reader.read<uintptr_t>(ptr);
        if (!first_cv || *first_cv < 0x10000 || !mem.is_readable(*first_cv, 0x68)) continue;

        auto name_ptr = reader.read<uintptr_t>(*first_cv);
        if (!name_ptr || *name_ptr < 0x10000 || !mem.is_readable(*name_ptr, 8)) continue;

        auto name_opt = reader.read_cstr(*name_ptr, 96);
        if (!name_opt || !is_valid_cvar_name(*name_opt)) continue;

        // Adjacent count field is typically at off - 8 (low 16/32 bits) or off + 0x20
        uint32_t prev_dword = 0;
        std::memcpy(&prev_dword, cvar_buf + off - 8, sizeof(prev_dword));
        uint32_t cand_cnt = prev_dword & 0xFFFF;
        if (cand_cnt >= 500 && cand_cnt <= 20000) {
            list_mem = ptr;
            list_count = cand_cnt;
            break;
        }
    }

    if (!list_mem || !list_count) return;

    // Read all 16-byte linked-list nodes in one bulk ReadProcessMemory call
    std::vector<uint8_t> nodes(static_cast<size_t>(list_count) * 16);
    if (!reader.read_bytes(list_mem, nodes.data(), nodes.size())) return;

    out_convars.reserve(list_count);
    for (uint32_t i = 0; i < list_count; ++i) {
        uintptr_t cv_ptr = 0;
        std::memcpy(&cv_ptr, nodes.data() + static_cast<size_t>(i) * 16, sizeof(cv_ptr));
        if (cv_ptr < 0x10000 || !mem.is_readable(cv_ptr, 0x68)) continue;

        uint8_t cv[0x68]{};
        if (!reader.read_bytes(cv_ptr, cv, sizeof(cv))) continue;

        uintptr_t name_ptr = 0;
        uintptr_t desc_ptr = 0;
        uint32_t type_id = 0;
        uint64_t flags = 0;
        uint64_t raw_val = 0;
        std::memcpy(&name_ptr, cv + 0x00, sizeof(name_ptr));
        std::memcpy(&desc_ptr, cv + 0x20, sizeof(desc_ptr));
        std::memcpy(&type_id, cv + 0x28, sizeof(type_id));
        std::memcpy(&flags, cv + 0x30, sizeof(flags));
        std::memcpy(&raw_val, cv + 0x58, sizeof(raw_val));

        if (name_ptr < 0x10000 || !mem.is_readable(name_ptr, 4)) continue;
        auto name_opt = reader.read_cstr(name_ptr, 96);
        if (!name_opt || !is_valid_cvar_name(*name_opt)) continue;

        Tier0ConVarEntry entry;
        entry.name = *name_opt;
        entry.type_id = type_id;
        entry.flags = flags;
        entry.ptr = cv_ptr;
        entry.value_str = format_cvar_value(reader, type_id, raw_val, entry.type_name);
        if (desc_ptr > 0x10000 && mem.is_readable(desc_ptr, 4)) {
            if (auto d = reader.read_cstr(desc_ptr, 128)) {
                entry.description = *d;
            }
        }
        out_convars.push_back(std::move(entry));
    }

    std::sort(out_convars.begin(), out_convars.end(),
              [](const Tier0ConVarEntry& a, const Tier0ConVarEntry& b) {
                  return a.name < b.name;
              });
}

Tier0GlobalEntry resolve_t0(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const std::vector<cs2::core::ExportedInterface>& interfaces,
    const char* gname,
    const char* prefix,
    std::optional<uint32_t>* out_rva = nullptr) {
    Tier0GlobalEntry g;
    g.name = gname;
    g.method = std::string("CreateInterface (") + prefix + ")";
    for (const auto& iface : interfaces) {
        if (iface.name.rfind(prefix, 0) == 0 && iface.rva != 0) {
            g.found = true;
            g.rva = iface.rva;
            g.live_ptr = mod.base + iface.rva;
            if (out_rva) *out_rva = iface.rva;
            uint32_t vt_rva = 0;
            if (auto vt = reader.read<uintptr_t>(g.live_ptr); vt && mod.contains(*vt)) {
                vt_rva = static_cast<uint32_t>(*vt - mod.base);
            }
            char buf[96]{};
            if (vt_rva) {
                std::snprintf(buf, sizeof(buf), "ptr=0x%llX (vt+0x%X)",
                              static_cast<unsigned long long>(g.live_ptr), vt_rva);
            } else {
                std::snprintf(buf, sizeof(buf), "ptr=0x%llX",
                              static_cast<unsigned long long>(g.live_ptr));
            }
            g.preview = buf;
            break;
        }
    }
    return g;
}

} // namespace

Tier0DiscoveryResult discover_tier0_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache&) {
    Tier0DiscoveryResult out;
    out.interfaces = cs2::core::dump_module_interfaces(reader, mod);
    out.globals.push_back(resolve_t0(reader, mod, out.interfaces, "dwVEngineCvar", "VEngineCvar", &out.cvar_rva));
    out.globals.push_back(resolve_t0(reader, mod, out.interfaces, "dwVProcessUtils", "VProcessUtils"));
    out.globals.push_back(resolve_t0(reader, mod, out.interfaces, "dwTestScriptMgr", "TestScriptMgr"));
    out.globals.push_back(resolve_t0(reader, mod, out.interfaces, "dwVStringTokenSystem", "VStringTokenSystem"));

    if (out.cvar_rva) {
        dump_all_convars(reader, mod.base + *out.cvar_rva, out.convars);
    }
    return out;
}

Tier0Telemetry poll_tier0_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const Tier0DiscoveryResult& discovery) {
    Tier0Telemetry tel;
    tel.total_globals = discovery.globals.size();
    tel.convar_count = discovery.convars.size();
    for (const auto& g : discovery.globals) {
        if (!g.found || !g.live_ptr) continue;
        if (auto vt = reader.read<uintptr_t>(g.live_ptr); vt && mod.contains(*vt)) {
            ++tel.valid_vtables;
            if (g.name == "dwVEngineCvar") {
                tel.cvar_ptr = g.live_ptr;
                tel.cvar_vt_rva = static_cast<uint32_t>(*vt - mod.base);
            }
        }
    }
    tel.all_valid = (tel.total_globals > 0 && tel.valid_vtables == tel.total_globals);
    return tel;
}

} // namespace cs2::modules::tier0
