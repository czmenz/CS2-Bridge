#include "modules/matchmaking/matchmaking_dumper.hpp"

#include <cstdio>

namespace cs2::modules::matchmaking {

namespace {

std::optional<uint32_t> resolve_interface_by_prefix(
    const std::vector<cs2::core::ExportedInterface>& interfaces,
    const std::string& prefix) {
    for (const auto& iface : interfaces) {
        if (iface.name.rfind(prefix, 0) == 0 && iface.rva != 0) {
            return iface.rva;
        }
    }
    return std::nullopt;
}

} // namespace

MatchmakingDiscoveryResult discover_matchmaking_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mm_mod,
    cs2::core::ModuleSectionCache& sec_cache) {
    MatchmakingDiscoveryResult out;
    out.interfaces = cs2::core::dump_module_interfaces(reader, mm_mod);

    out.game_types_rva = resolve_interface_by_prefix(out.interfaces, "GameTypes");
    std::string gt_method = "CreateInterface (GameTypes001)";
    if (!out.game_types_rva) {
        auto vts = cs2::core::find_rtti_primary_vtables(reader, mm_mod, ".?AVCGameTypes@@", sec_cache);
        std::vector<uint32_t> rvas;
        cs2::core::find_singleton_instances(reader, mm_mod, vts, sec_cache, &rvas);
        if (!rvas.empty()) {
            out.game_types_rva = rvas.front();
            gt_method = "MSVC RTTI (.?AVCGameTypes@@)";
        }
    }

    out.match_framework_rva = resolve_interface_by_prefix(out.interfaces, "MATCHFRAMEWORK_");
    std::string mf_method = "CreateInterface (MATCHFRAMEWORK_001)";
    if (!out.match_framework_rva) {
        auto vts = cs2::core::find_rtti_primary_vtables(reader, mm_mod, ".?AVCMatchFramework@@", sec_cache);
        std::vector<uint32_t> rvas;
        cs2::core::find_singleton_instances(reader, mm_mod, vts, sec_cache, &rvas);
        if (!rvas.empty()) {
            out.match_framework_rva = rvas.front();
            mf_method = "MSVC RTTI (.?AVCMatchFramework@@)";
        }
    }

    uintptr_t gt_ptr = out.game_types_rva ? (mm_mod.base + *out.game_types_rva) : 0;
    uintptr_t mf_ptr = out.match_framework_rva ? (mm_mod.base + *out.match_framework_rva) : 0;

    if (gt_ptr) {
        if (auto vt = reader.read<uintptr_t>(gt_ptr); vt && mm_mod.contains(*vt)) {
            out.game_types_vt_rva = static_cast<uint32_t>(*vt - mm_mod.base);
        }
    }
    if (mf_ptr) {
        if (auto vt = reader.read<uintptr_t>(mf_ptr); vt && mm_mod.contains(*vt)) {
            out.match_framework_vt_rva = static_cast<uint32_t>(*vt - mm_mod.base);
        }
    }

    {
        MatchmakingGlobalEntry g;
        g.name = "dwGameTypes";
        g.method = gt_method;
        if (out.game_types_rva) {
            g.found = true;
            g.rva = *out.game_types_rva;
            g.live_ptr = gt_ptr;
            char buf[96]{};
            if (out.game_types_vt_rva) {
                std::snprintf(buf, sizeof(buf), "ptr=0x%llX (vt+0x%X)",
                              static_cast<unsigned long long>(gt_ptr), *out.game_types_vt_rva);
            } else {
                std::snprintf(buf, sizeof(buf), "ptr=0x%llX", static_cast<unsigned long long>(gt_ptr));
            }
            g.preview = buf;
        }
        out.globals.push_back(std::move(g));
    }

    {
        MatchmakingGlobalEntry g;
        g.name = "dwMatchFramework";
        g.method = mf_method;
        if (out.match_framework_rva) {
            g.found = true;
            g.rva = *out.match_framework_rva;
            g.live_ptr = mf_ptr;
            char buf[96]{};
            if (out.match_framework_vt_rva) {
                std::snprintf(buf, sizeof(buf), "ptr=0x%llX (vt+0x%X)",
                              static_cast<unsigned long long>(mf_ptr), *out.match_framework_vt_rva);
            } else {
                std::snprintf(buf, sizeof(buf), "ptr=0x%llX", static_cast<unsigned long long>(mf_ptr));
            }
            g.preview = buf;
        }
        out.globals.push_back(std::move(g));
    }

    return out;
}

MatchmakingTelemetry poll_matchmaking_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mm_mod,
    const MatchmakingDiscoveryResult& discovery) {
    MatchmakingTelemetry tel;

    if (discovery.game_types_rva) {
        tel.game_types_found = true;
        tel.game_types_ptr = mm_mod.base + *discovery.game_types_rva;
        if (auto vt = reader.read<uintptr_t>(tel.game_types_ptr); vt && mm_mod.contains(*vt)) {
            tel.game_types_vt_valid = true;
            tel.game_types_vt_rva = static_cast<uint32_t>(*vt - mm_mod.base);
        }
    }

    if (discovery.match_framework_rva) {
        tel.match_framework_found = true;
        tel.match_framework_ptr = mm_mod.base + *discovery.match_framework_rva;
        if (auto vt = reader.read<uintptr_t>(tel.match_framework_ptr); vt && mm_mod.contains(*vt)) {
            tel.match_framework_vt_valid = true;
            tel.match_framework_vt_rva = static_cast<uint32_t>(*vt - mm_mod.base);
        }
    }

    return tel;
}

} // namespace cs2::modules::matchmaking

