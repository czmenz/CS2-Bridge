#include "modules/panorama/panorama_dumper.hpp"

#include <cstdio>

namespace cs2::modules::panorama {

PanoramaDiscoveryResult discover_panorama_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache& sec_cache) {
    PanoramaDiscoveryResult out;
    out.interfaces = cs2::core::dump_module_interfaces(reader, mod);

    std::string method = "CreateInterface (PanoramaUIEngine001)";
    for (const auto& iface : out.interfaces) {
        if (iface.name.rfind("PanoramaUIEngine", 0) == 0 && iface.rva != 0) {
            out.ui_engine_rva = iface.rva;
            break;
        }
    }
    if (!out.ui_engine_rva) {
        auto vts = cs2::core::find_rtti_primary_vtables(reader, mod, ".?AVCPanoramaUIEngine@@", sec_cache);
        std::vector<uint32_t> rvas;
        cs2::core::find_singleton_instances(reader, mod, vts, sec_cache, &rvas);
        if (!rvas.empty()) {
            out.ui_engine_rva = rvas.front();
            method = "MSVC RTTI (.?AVCPanoramaUIEngine@@)";
        }
    }

    PanoramaGlobalEntry g;
    g.name = "dwPanoramaUIEngine";
    g.method = method;
    if (out.ui_engine_rva) {
        g.found = true;
        g.rva = *out.ui_engine_rva;
        g.live_ptr = mod.base + *out.ui_engine_rva;
        if (auto vt = reader.read<uintptr_t>(g.live_ptr); vt && mod.contains(*vt)) {
            out.ui_engine_vt_rva = static_cast<uint32_t>(*vt - mod.base);
        }
        char buf[96]{};
        if (out.ui_engine_vt_rva) {
            std::snprintf(buf, sizeof(buf), "ptr=0x%llX (vt+0x%X)",
                          static_cast<unsigned long long>(g.live_ptr), *out.ui_engine_vt_rva);
        } else {
            std::snprintf(buf, sizeof(buf), "ptr=0x%llX", static_cast<unsigned long long>(g.live_ptr));
        }
        g.preview = buf;
    }
    out.globals.push_back(std::move(g));
    return out;
}

PanoramaTelemetry poll_panorama_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const PanoramaDiscoveryResult& discovery) {
    PanoramaTelemetry tel;
    if (discovery.ui_engine_rva) {
        tel.ui_engine_found = true;
        tel.ui_engine_ptr = mod.base + *discovery.ui_engine_rva;
        if (auto vt = reader.read<uintptr_t>(tel.ui_engine_ptr); vt && mod.contains(*vt)) {
            tel.vtable_valid = true;
            tel.vtable_rva = static_cast<uint32_t>(*vt - mod.base);
        }
    }
    return tel;
}

} // namespace cs2::modules::panorama

