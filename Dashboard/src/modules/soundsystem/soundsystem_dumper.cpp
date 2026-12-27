#include "modules/soundsystem/soundsystem_dumper.hpp"

#include <cstdio>

namespace cs2::modules::soundsystem {

namespace {

std::optional<uint32_t> resolve_interface_exact_or_prefix(
    const std::vector<cs2::core::ExportedInterface>& interfaces,
    const std::string& prefix) {
    for (const auto& iface : interfaces) {
        if (iface.name == prefix && iface.rva != 0) {
            return iface.rva;
        }
    }
    for (const auto& iface : interfaces) {
        if (iface.name.rfind(prefix, 0) == 0 && iface.rva != 0) {
            return iface.rva;
        }
    }
    return std::nullopt;
}

SoundSystemGlobalEntry resolve_singleton_global(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& sound_mod,
    cs2::core::ModuleSectionCache& sec_cache,
    const std::vector<cs2::core::ExportedInterface>& interfaces,
    const char* global_name,
    const char* iface_prefix,
    const char* rtti_name,
    std::optional<uint32_t>& out_rva,
    std::optional<uint32_t>& out_vt_rva) {
    SoundSystemGlobalEntry g;
    g.name = global_name;
    g.method = std::string("CreateInterface (") + iface_prefix + ")";

    out_rva = resolve_interface_exact_or_prefix(interfaces, iface_prefix);
    if (!out_rva && rtti_name && *rtti_name) {
        auto vts = cs2::core::find_rtti_primary_vtables(reader, sound_mod, rtti_name, sec_cache);
        std::vector<uint32_t> rvas;
        cs2::core::find_singleton_instances(reader, sound_mod, vts, sec_cache, &rvas);
        if (!rvas.empty()) {
            out_rva = rvas.front();
            g.method = std::string("MSVC RTTI (") + rtti_name + ")";
        }
    }

    if (out_rva) {
        g.found = true;
        g.rva = *out_rva;
        g.live_ptr = sound_mod.base + *out_rva;
        if (auto vt = reader.read<uintptr_t>(g.live_ptr); vt && sound_mod.contains(*vt)) {
            out_vt_rva = static_cast<uint32_t>(*vt - sound_mod.base);
        }
        char buf[96]{};
        if (out_vt_rva) {
            std::snprintf(buf, sizeof(buf), "ptr=0x%llX (vt+0x%X)",
                          static_cast<unsigned long long>(g.live_ptr), *out_vt_rva);
        } else {
            std::snprintf(buf, sizeof(buf), "ptr=0x%llX",
                          static_cast<unsigned long long>(g.live_ptr));
        }
        g.preview = buf;
    }

    return g;
}

void poll_singleton_vt(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& sound_mod,
    const std::optional<uint32_t>& rva,
    bool& out_found,
    bool& out_vt_valid,
    uintptr_t& out_ptr,
    uint32_t& out_vt_rva) {
    if (!rva) return;
    out_found = true;
    out_ptr = sound_mod.base + *rva;
    if (auto vt = reader.read<uintptr_t>(out_ptr); vt && sound_mod.contains(*vt)) {
        out_vt_valid = true;
        out_vt_rva = static_cast<uint32_t>(*vt - sound_mod.base);
    }
}

} // namespace

SoundSystemDiscoveryResult discover_soundsystem_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& sound_mod,
    cs2::core::ModuleSectionCache& sec_cache) {
    SoundSystemDiscoveryResult out;
    out.interfaces = cs2::core::dump_module_interfaces(reader, sound_mod);

    out.globals.push_back(resolve_singleton_global(
        reader, sound_mod, sec_cache, out.interfaces,
        "dwSoundSystem", "SoundSystem001", ".?AVCSoundSystem@@",
        out.sound_system_rva, out.sound_system_vt_rva));

    out.globals.push_back(resolve_singleton_global(
        reader, sound_mod, sec_cache, out.interfaces,
        "dwSoundOpSystem", "SoundOpSystem001", ".?AVCSoundOpSystem@@",
        out.sound_op_system_rva, out.sound_op_system_vt_rva));

    out.globals.push_back(resolve_singleton_global(
        reader, sound_mod, sec_cache, out.interfaces,
        "dwSoundOpSystemEdit", "SoundOpSystemEdit001", ".?AVCSoundOpSystemEdit@@",
        out.sound_op_system_edit_rva, out.sound_op_system_edit_vt_rva));

    out.globals.push_back(resolve_singleton_global(
        reader, sound_mod, sec_cache, out.interfaces,
        "dwSoundBugBugService", "SoundBugBugService001_Client", nullptr,
        out.sound_bug_bug_rva, out.sound_bug_bug_vt_rva));

    return out;
}

SoundSystemTelemetry poll_soundsystem_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& sound_mod,
    const SoundSystemDiscoveryResult& discovery) {
    SoundSystemTelemetry tel;
    poll_singleton_vt(reader, sound_mod, discovery.sound_system_rva,
                      tel.sound_system_found, tel.sound_system_vt_valid,
                      tel.sound_system_ptr, tel.sound_system_vt_rva);
    poll_singleton_vt(reader, sound_mod, discovery.sound_op_system_rva,
                      tel.sound_op_system_found, tel.sound_op_system_vt_valid,
                      tel.sound_op_system_ptr, tel.sound_op_system_vt_rva);
    poll_singleton_vt(reader, sound_mod, discovery.sound_op_system_edit_rva,
                      tel.sound_op_system_edit_found, tel.sound_op_system_edit_vt_valid,
                      tel.sound_op_system_edit_ptr, tel.sound_op_system_edit_vt_rva);
    poll_singleton_vt(reader, sound_mod, discovery.sound_bug_bug_rva,
                      tel.sound_bug_bug_found, tel.sound_bug_bug_vt_valid,
                      tel.sound_bug_bug_ptr, tel.sound_bug_bug_vt_rva);
    return tel;
}

} // namespace cs2::modules::soundsystem

