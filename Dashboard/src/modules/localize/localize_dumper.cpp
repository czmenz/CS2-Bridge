#include "modules/localize/localize_dumper.hpp"

#include <cstdio>

namespace cs2::modules::localize {

LocalizeDiscoveryResult discover_localize_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache&) {
    LocalizeDiscoveryResult out;
    out.interfaces = cs2::core::dump_module_interfaces(reader, mod);

    LocalizeGlobalEntry g;
    g.name = "dwLocalize";
    g.method = "CreateInterface (Localize_001)";
    for (const auto& iface : out.interfaces) {
        if (iface.name.rfind("Localize_", 0) == 0 && iface.rva != 0) {
            out.localize_rva = iface.rva;
            g.found = true;
            g.rva = iface.rva;
            g.live_ptr = mod.base + iface.rva;
            if (auto vt = reader.read<uintptr_t>(g.live_ptr); vt && mod.contains(*vt)) {
                out.localize_vt_rva = static_cast<uint32_t>(*vt - mod.base);
            }
            char buf[96]{};
            if (out.localize_vt_rva) {
                std::snprintf(buf, sizeof(buf), "ptr=0x%llX (vt+0x%X)",
                              static_cast<unsigned long long>(g.live_ptr), *out.localize_vt_rva);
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

LocalizeTelemetry poll_localize_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const LocalizeDiscoveryResult& discovery) {
    LocalizeTelemetry tel;
    if (discovery.localize_rva) {
        tel.localize_found = true;
        tel.localize_ptr = mod.base + *discovery.localize_rva;
        if (auto vt = reader.read<uintptr_t>(tel.localize_ptr); vt && mod.contains(*vt)) {
            tel.vtable_valid = true;
            tel.vtable_rva = static_cast<uint32_t>(*vt - mod.base);
        }
    }
    return tel;
}

} // namespace cs2::modules::localize
