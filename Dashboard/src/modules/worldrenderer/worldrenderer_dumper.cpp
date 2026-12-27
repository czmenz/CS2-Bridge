#include "modules/worldrenderer/worldrenderer_dumper.hpp"

#include <cstdio>

namespace cs2::modules::worldrenderer {

WorldRendererDiscoveryResult discover_worldrenderer_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache&) {
    WorldRendererDiscoveryResult out;
    out.interfaces = cs2::core::dump_module_interfaces(reader, mod);

    WorldRendererGlobalEntry g;
    g.name = "dwWorldRendererMgr";
    g.method = "CreateInterface (WorldRendererMgr001)";
    for (const auto& iface : out.interfaces) {
        if (iface.name.rfind("WorldRendererMgr", 0) == 0 && iface.rva != 0) {
            out.world_renderer_rva = iface.rva;
            g.found = true;
            g.rva = iface.rva;
            g.live_ptr = mod.base + iface.rva;
            if (auto vt = reader.read<uintptr_t>(g.live_ptr); vt && mod.contains(*vt)) {
                out.world_renderer_vt_rva = static_cast<uint32_t>(*vt - mod.base);
            }
            char buf[96]{};
            if (out.world_renderer_vt_rva) {
                std::snprintf(buf, sizeof(buf), "ptr=0x%llX (vt+0x%X)",
                              static_cast<unsigned long long>(g.live_ptr), *out.world_renderer_vt_rva);
            } else {
                std::snprintf(buf, sizeof(buf), "ptr=0x%llX", static_cast<unsigned long long>(g.live_ptr));
            }
            g.preview = buf;
            break;
        }
    }
    out.globals.push_back(std::move(g));
    return out;
}

WorldRendererTelemetry poll_worldrenderer_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const WorldRendererDiscoveryResult& discovery) {
    WorldRendererTelemetry tel;
    if (discovery.world_renderer_rva) {
        tel.world_renderer_found = true;
        tel.world_renderer_ptr = mod.base + *discovery.world_renderer_rva;
        if (auto vt = reader.read<uintptr_t>(tel.world_renderer_ptr); vt && mod.contains(*vt)) {
            tel.vtable_valid = true;
            tel.vtable_rva = static_cast<uint32_t>(*vt - mod.base);
        }
    }
    return tel;
}

} // namespace cs2::modules::worldrenderer

