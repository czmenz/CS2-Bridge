#include "modules/networksystem/networksystem_dumper.hpp"

#include <cstdio>

namespace cs2::modules::networksystem {

namespace {

NetworkSystemGlobalEntry resolve_net_iface(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache& sec_cache,
    const std::vector<cs2::core::ExportedInterface>& interfaces,
    const char* global_name,
    const char* iface_prefix,
    const char* rtti_name,
    std::optional<uint32_t>& out_rva) {
    NetworkSystemGlobalEntry g;
    g.name = global_name;
    g.method = std::string("CreateInterface (") + iface_prefix + ")";

    for (const auto& iface : interfaces) {
        if (iface.name.rfind(iface_prefix, 0) == 0 && iface.rva != 0) {
            out_rva = iface.rva;
            break;
        }
    }
    if (!out_rva && rtti_name && *rtti_name) {
        auto vts = cs2::core::find_rtti_primary_vtables(reader, mod, rtti_name, sec_cache);
        std::vector<uint32_t> rvas;
        cs2::core::find_singleton_instances(reader, mod, vts, sec_cache, &rvas);
        if (!rvas.empty()) {
            out_rva = rvas.front();
            g.method = std::string("MSVC RTTI (") + rtti_name + ")";
        }
    }

    if (out_rva) {
        g.found = true;
        g.rva = *out_rva;
        g.live_ptr = mod.base + *out_rva;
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
    }
    return g;
}

} // namespace

NetworkSystemDiscoveryResult discover_networksystem_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache& sec_cache) {
    NetworkSystemDiscoveryResult out;
    out.interfaces = cs2::core::dump_module_interfaces(reader, mod);

    out.globals.push_back(resolve_net_iface(
        reader, mod, sec_cache, out.interfaces,
        "dwNetworkSystem", "NetworkSystemVersion", ".?AVCNetworkSystem@@", out.network_system_rva));
    out.globals.push_back(resolve_net_iface(
        reader, mod, sec_cache, out.interfaces,
        "dwSerializedEntities", "SerializedEntitiesVersion", nullptr, out.serialized_entities_rva));
    out.globals.push_back(resolve_net_iface(
        reader, mod, sec_cache, out.interfaces,
        "dwNetworkMessages", "NetworkMessagesVersion", nullptr, out.network_messages_rva));
    out.globals.push_back(resolve_net_iface(
        reader, mod, sec_cache, out.interfaces,
        "dwFlattenedSerializers", "FlattenedSerializersVersion", nullptr, out.flattened_serializers_rva));

    return out;
}

NetworkSystemTelemetry poll_networksystem_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const NetworkSystemDiscoveryResult& discovery) {
    NetworkSystemTelemetry tel;
    tel.total_globals = discovery.globals.size();
    for (const auto& g : discovery.globals) {
        if (!g.found || !g.live_ptr) continue;
        if (auto vt = reader.read<uintptr_t>(g.live_ptr); vt && mod.contains(*vt)) {
            ++tel.valid_vtables;
            if (g.name == "dwNetworkSystem") {
                tel.network_system_ptr = g.live_ptr;
                tel.network_system_vt_rva = static_cast<uint32_t>(*vt - mod.base);
            }
        }
    }
    tel.all_valid = (tel.total_globals > 0 && tel.valid_vtables == tel.total_globals);
    return tel;
}

} // namespace cs2::modules::networksystem

