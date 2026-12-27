#include "modules/resourcesystem/resourcesystem_dumper.hpp"

#include <cstdio>

namespace cs2::modules::resourcesystem {

ResourceSystemDiscoveryResult discover_resourcesystem_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache& sec_cache) {
    ResourceSystemDiscoveryResult out;
    out.interfaces = cs2::core::dump_module_interfaces(reader, mod);

    std::string method = "CreateInterface (ResourceSystem013)";
    for (const auto& iface : out.interfaces) {
        if (iface.name.rfind("ResourceSystem", 0) == 0 && iface.rva != 0) {
            out.resource_system_rva = iface.rva;
            break;
        }
    }
    if (!out.resource_system_rva) {
        auto vts = cs2::core::find_rtti_primary_vtables(reader, mod, ".?AVCResourceSystem@@", sec_cache);
        std::vector<uint32_t> rvas;
        cs2::core::find_singleton_instances(reader, mod, vts, sec_cache, &rvas);
        if (!rvas.empty()) {
            out.resource_system_rva = rvas.front();
            method = "MSVC RTTI (.?AVCResourceSystem@@)";
        }
    }

    ResourceSystemGlobalEntry g;
    g.name = "dwResourceSystem";
    g.method = method;
    if (out.resource_system_rva) {
        g.found = true;
        g.rva = *out.resource_system_rva;
        g.live_ptr = mod.base + *out.resource_system_rva;
        if (auto vt = reader.read<uintptr_t>(g.live_ptr); vt && mod.contains(*vt)) {
            out.resource_system_vt_rva = static_cast<uint32_t>(*vt - mod.base);
        }
        char buf[96]{};
        if (out.resource_system_vt_rva) {
            std::snprintf(buf, sizeof(buf), "ptr=0x%llX (vt+0x%X)",
                          static_cast<unsigned long long>(g.live_ptr), *out.resource_system_vt_rva);
        } else {
            std::snprintf(buf, sizeof(buf), "ptr=0x%llX",
                          static_cast<unsigned long long>(g.live_ptr));
        }
        g.preview = buf;
    }
    out.globals.push_back(std::move(g));

    return out;
}

ResourceSystemTelemetry poll_resourcesystem_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const ResourceSystemDiscoveryResult& discovery) {
    ResourceSystemTelemetry tel;
    if (discovery.resource_system_rva) {
        tel.resource_system_found = true;
        tel.resource_system_ptr = mod.base + *discovery.resource_system_rva;
        if (auto vt = reader.read<uintptr_t>(tel.resource_system_ptr); vt && mod.contains(*vt)) {
            tel.vtable_valid = true;
            tel.vtable_rva = static_cast<uint32_t>(*vt - mod.base);
        }
    }
    return tel;
}

} // namespace cs2::modules::resourcesystem

