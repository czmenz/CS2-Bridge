#include "modules/vphysics2/vphysics2_dumper.hpp"

#include <cstdio>

namespace cs2::modules::vphysics2 {

VPhysics2DiscoveryResult discover_vphysics2_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache& sec_cache) {
    VPhysics2DiscoveryResult out;
    out.interfaces = cs2::core::dump_module_interfaces(reader, mod);

    std::string method = "CreateInterface (VPhysics2_Interface_001)";
    for (const auto& iface : out.interfaces) {
        if (iface.name.rfind("VPhysics2_Interface_", 0) == 0 && iface.rva != 0) {
            out.vphysics2_rva = iface.rva;
            break;
        }
    }
    if (!out.vphysics2_rva) {
        auto vts = cs2::core::find_rtti_primary_vtables(reader, mod, ".?AVCPhysics2@@", sec_cache);
        std::vector<uint32_t> rvas;
        cs2::core::find_singleton_instances(reader, mod, vts, sec_cache, &rvas);
        if (!rvas.empty()) {
            out.vphysics2_rva = rvas.front();
            method = "MSVC RTTI (.?AVCPhysics2@@)";
        }
    }

    VPhysics2GlobalEntry g;
    g.name = "dwVPhysics2";
    g.method = method;
    if (out.vphysics2_rva) {
        g.found = true;
        g.rva = *out.vphysics2_rva;
        g.live_ptr = mod.base + *out.vphysics2_rva;
        if (auto vt = reader.read<uintptr_t>(g.live_ptr); vt && mod.contains(*vt)) {
            out.vphysics2_vt_rva = static_cast<uint32_t>(*vt - mod.base);
        }
        char buf[96]{};
        if (out.vphysics2_vt_rva) {
            std::snprintf(buf, sizeof(buf), "ptr=0x%llX (vt+0x%X)",
                          static_cast<unsigned long long>(g.live_ptr), *out.vphysics2_vt_rva);
        } else {
            std::snprintf(buf, sizeof(buf), "ptr=0x%llX",
                          static_cast<unsigned long long>(g.live_ptr));
        }
        g.preview = buf;
    }
    out.globals.push_back(std::move(g));

    return out;
}

VPhysics2Telemetry poll_vphysics2_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const VPhysics2DiscoveryResult& discovery) {
    VPhysics2Telemetry tel;
    if (discovery.vphysics2_rva) {
        tel.vphysics2_found = true;
        tel.vphysics2_ptr = mod.base + *discovery.vphysics2_rva;
        if (auto vt = reader.read<uintptr_t>(tel.vphysics2_ptr); vt && mod.contains(*vt)) {
            tel.vtable_valid = true;
            tel.vtable_rva = static_cast<uint32_t>(*vt - mod.base);
        }
    }
    return tel;
}

} // namespace cs2::modules::vphysics2

