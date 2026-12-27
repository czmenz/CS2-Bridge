#include "modules/materialsystem2/materialsystem2_dumper.hpp"

#include <cstdio>

namespace cs2::modules::materialsystem2 {

namespace {

MaterialSystemGlobalEntry resolve_ms(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const std::vector<cs2::core::ExportedInterface>& interfaces,
    const char* gname,
    const char* prefix,
    std::optional<uint32_t>* out_rva = nullptr) {
    MaterialSystemGlobalEntry g;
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
                std::snprintf(buf, sizeof(buf), "ptr=0x%llX", static_cast<unsigned long long>(g.live_ptr));
            }
            g.preview = buf;
            break;
        }
    }
    return g;
}

} // namespace

MaterialSystemDiscoveryResult discover_materialsystem2_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache&) {
    MaterialSystemDiscoveryResult out;
    out.interfaces = cs2::core::dump_module_interfaces(reader, mod);
    out.globals.push_back(resolve_ms(reader, mod, out.interfaces, "dwMaterialSystem2", "VMaterialSystem2_", &out.material_system_rva));
    out.globals.push_back(resolve_ms(reader, mod, out.interfaces, "dwFontManager", "FontManager_"));
    out.globals.push_back(resolve_ms(reader, mod, out.interfaces, "dwPostProcessingSystem", "PostProcessingSystem_"));
    out.globals.push_back(resolve_ms(reader, mod, out.interfaces, "dwTextLayout", "TextLayout_"));
    out.globals.push_back(resolve_ms(reader, mod, out.interfaces, "dwMaterialUtils", "MaterialUtils_"));
    return out;
}

MaterialSystemTelemetry poll_materialsystem2_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const MaterialSystemDiscoveryResult& discovery) {
    MaterialSystemTelemetry tel;
    tel.total_globals = discovery.globals.size();
    for (const auto& g : discovery.globals) {
        if (!g.found || !g.live_ptr) continue;
        if (auto vt = reader.read<uintptr_t>(g.live_ptr); vt && mod.contains(*vt)) {
            ++tel.valid_vtables;
            if (g.name == "dwMaterialSystem2") {
                tel.material_system_ptr = g.live_ptr;
                tel.material_system_vt_rva = static_cast<uint32_t>(*vt - mod.base);
            }
        }
    }
    tel.all_valid = (tel.total_globals > 0 && tel.valid_vtables == tel.total_globals);
    return tel;
}

} // namespace cs2::modules::materialsystem2

