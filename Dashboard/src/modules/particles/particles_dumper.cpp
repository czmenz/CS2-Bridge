#include "modules/particles/particles_dumper.hpp"

#include <cstdio>

namespace cs2::modules::particles {

ParticlesDiscoveryResult discover_particles_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache&) {
    ParticlesDiscoveryResult out;
    out.interfaces = cs2::core::dump_module_interfaces(reader, mod);

    ParticlesGlobalEntry g;
    g.name = "dwParticleSystemMgr";
    g.method = "CreateInterface (ParticleSystemMgr003)";
    for (const auto& iface : out.interfaces) {
        if (iface.name.rfind("ParticleSystemMgr", 0) == 0 && iface.rva != 0) {
            out.particle_mgr_rva = iface.rva;
            g.found = true;
            g.rva = iface.rva;
            g.live_ptr = mod.base + iface.rva;
            if (auto vt = reader.read<uintptr_t>(g.live_ptr); vt && mod.contains(*vt)) {
                out.particle_mgr_vt_rva = static_cast<uint32_t>(*vt - mod.base);
            }
            char buf[96]{};
            if (out.particle_mgr_vt_rva) {
                std::snprintf(buf, sizeof(buf), "ptr=0x%llX (vt+0x%X)",
                              static_cast<unsigned long long>(g.live_ptr), *out.particle_mgr_vt_rva);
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

ParticlesTelemetry poll_particles_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const ParticlesDiscoveryResult& discovery) {
    ParticlesTelemetry tel;
    if (discovery.particle_mgr_rva) {
        tel.particle_mgr_found = true;
        tel.particle_mgr_ptr = mod.base + *discovery.particle_mgr_rva;
        if (auto vt = reader.read<uintptr_t>(tel.particle_mgr_ptr); vt && mod.contains(*vt)) {
            tel.vtable_valid = true;
            tel.vtable_rva = static_cast<uint32_t>(*vt - mod.base);
        }
    }
    return tel;
}

} // namespace cs2::modules::particles

