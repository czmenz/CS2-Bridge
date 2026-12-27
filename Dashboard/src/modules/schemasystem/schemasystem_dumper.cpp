#include "modules/schemasystem/schemasystem_dumper.hpp"

#include <cstdio>

namespace cs2::modules::schemasystem {

SchemaSystemDiscoveryResult discover_schemasystem_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache& sec_cache) {
    SchemaSystemDiscoveryResult out;
    out.interfaces = cs2::core::dump_module_interfaces(reader, mod);

    std::string method = "CreateInterface (SchemaSystem_001)";
    for (const auto& iface : out.interfaces) {
        if (iface.name.rfind("SchemaSystem_", 0) == 0 && iface.rva != 0) {
            out.schema_system_rva = iface.rva;
            break;
        }
    }
    if (!out.schema_system_rva) {
        auto vts = cs2::core::find_rtti_primary_vtables(reader, mod, ".?AVCSchemaSystem@@", sec_cache);
        std::vector<uint32_t> rvas;
        cs2::core::find_singleton_instances(reader, mod, vts, sec_cache, &rvas);
        if (!rvas.empty()) {
            out.schema_system_rva = rvas.front();
            method = "MSVC RTTI (.?AVCSchemaSystem@@)";
        }
    }

    SchemaSystemGlobalEntry g;
    g.name = "dwSchemaSystem";
    g.method = method;
    if (out.schema_system_rva) {
        g.found = true;
        g.rva = *out.schema_system_rva;
        g.live_ptr = mod.base + *out.schema_system_rva;
        if (auto vt = reader.read<uintptr_t>(g.live_ptr); vt && mod.contains(*vt)) {
            out.schema_system_vt_rva = static_cast<uint32_t>(*vt - mod.base);
        }
        char buf[96]{};
        if (out.schema_system_vt_rva) {
            std::snprintf(buf, sizeof(buf), "ptr=0x%llX (vt+0x%X)",
                          static_cast<unsigned long long>(g.live_ptr), *out.schema_system_vt_rva);
        } else {
            std::snprintf(buf, sizeof(buf), "ptr=0x%llX",
                          static_cast<unsigned long long>(g.live_ptr));
        }
        g.preview = buf;
    }
    out.globals.push_back(std::move(g));

    return out;
}

SchemaSystemTelemetry poll_schemasystem_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const SchemaSystemDiscoveryResult& discovery) {
    SchemaSystemTelemetry tel;
    if (discovery.schema_system_rva) {
        tel.schema_system_found = true;
        tel.schema_system_ptr = mod.base + *discovery.schema_system_rva;
        if (auto vt = reader.read<uintptr_t>(tel.schema_system_ptr); vt && mod.contains(*vt)) {
            tel.vtable_valid = true;
            tel.vtable_rva = static_cast<uint32_t>(*vt - mod.base);
        }
    }
    return tel;
}

} // namespace cs2::modules::schemasystem

