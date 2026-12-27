#include "common/test_harness.hpp"

#include <cstdio>

namespace cs2::tests {

void run_client_tests(const cs2::app::BridgeSnapshot& snap, TestStats& stats) {
    std::printf("\n[client.dll Tests]\n");

    if (!snap.schema_ready || snap.schema_class_names.empty()) {
        stats.fail("client_schema_dump", "SchemaSystem TypeScope not ready");
    } else {
        char buf[64]{};
        std::snprintf(buf, sizeof(buf), "%zu classes", snap.schema_class_names.size());
        stats.pass("client_schema_dump", buf);
    }

    bool in_match = snap.telemetry.pawn_found && snap.telemetry.team != 0;
    size_t core_found = 0;
    size_t core_total = 0;
    std::string missing_names;
    for (const auto& g : snap.client.globals) {
        bool menu_contextual = g.contextual_wait ||
                               (!in_match && g.name == "dwGameEntitySystem_highestEntityIndex");
        if (!menu_contextual || g.found) {
            ++core_total;
            if (g.found) {
                ++core_found;
            } else {
                if (!missing_names.empty()) missing_names += ", ";
                missing_names += g.name;
            }
        }
    }

    if (core_total > 0 && core_found == core_total) {
        char buf[64]{};
        std::snprintf(buf, sizeof(buf), "%zu/%zu active globals", core_found, core_total);
        stats.pass("client_globals_resolved", buf);
    } else {
        char buf[160]{};
        std::snprintf(buf, sizeof(buf), "%zu/%zu active globals (missing: %s)",
                      core_found, core_total, missing_names.c_str());
        stats.fail("client_globals_resolved", buf);
    }

    if (snap.client.interfaces.size() >= 8) {
        char buf[64]{};
        std::snprintf(buf, sizeof(buf), "%zu CreateInterface exports", snap.client.interfaces.size());
        stats.pass("client_interfaces", buf);
    } else {
        stats.fail("client_interfaces", "Too few interfaces resolved");
    }

    if (in_match) {
        char buf[128]{};
        std::snprintf(buf, sizeof(buf), "HP=%d Team=%u Pos=(%.1f, %.1f, %.1f)",
                      snap.telemetry.health, static_cast<unsigned>(snap.telemetry.team),
                      snap.telemetry.origin[0], snap.telemetry.origin[1], snap.telemetry.origin[2]);
        stats.pass("client_live_local_pawn", buf);
    } else {
        stats.skip("client_live_local_pawn", "Not in active match (main menu)");
    }

    if (snap.telemetry.has_sensitivity) {
        char buf[64]{};
        std::snprintf(buf, sizeof(buf), "sensitivity=%.3f", snap.telemetry.sensitivity);
        stats.pass("client_convar_sensitivity", buf);
    } else {
        stats.fail("client_convar_sensitivity", "Sensitivity ConVar missing");
    }
}

} // namespace cs2::tests

