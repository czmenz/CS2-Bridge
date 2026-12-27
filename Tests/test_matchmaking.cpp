#include "common/test_harness.hpp"
#include "core/remote_exec.hpp"

#include <cstdio>

namespace cs2::tests {

void run_matchmaking_tests(const cs2::app::BridgeSnapshot& snap, TestStats& stats) {
    std::printf("\n[matchmaking.dll Tests]\n");

    size_t found = 0;
    for (const auto& g : snap.matchmaking.globals) {
        if (g.found) ++found;
    }
    if (found == snap.matchmaking.globals.size() && found >= 2) {
        char buf[64]{};
        std::snprintf(buf, sizeof(buf), "%zu/%zu globals", found, snap.matchmaking.globals.size());
        stats.pass("matchmaking_globals", buf);
    } else {
        stats.fail("matchmaking_globals", "Missing dwGameTypes or dwMatchFramework");
    }

    if (snap.mm_telemetry.game_types_vt_valid && snap.mm_telemetry.match_framework_vt_valid) {
        char buf[96]{};
        std::snprintf(buf, sizeof(buf), "GameTypes vt+0x%X, MatchFramework vt+0x%X",
                      snap.mm_telemetry.game_types_vt_rva,
                      snap.mm_telemetry.match_framework_vt_rva);
        stats.pass("matchmaking_vtables_valid", buf);
    } else {
        stats.fail("matchmaking_vtables_valid", "Invalid matchmaking vtables");
    }

    cs2::core::RemoteExecutor exec;
    if (!exec.attach(snap.pid)) {
        stats.fail("matchmaking_remote_attach", "Failed to open cs2.exe for remote call");
        return;
    }

    uintptr_t gt_ptr = snap.mm_telemetry.game_types_ptr;
    const cs2::core::VTableDump* gt_vt = nullptr;
    for (const auto& vt : snap.vtables) {
        if (vt.instance_ptr == gt_ptr) {
            gt_vt = &vt;
            break;
        }
    }
    if (!gt_vt) {
        stats.fail("matchmaking_dynamic_vtable", "GameTypes001 VTableDump missing");
        return;
    }

    auto safe_slots = cs2::core::find_safe_getter_slots(*gt_vt);
    if (safe_slots.empty()) {
        stats.fail("matchmaking_dynamic_vtable", "No safe getter slots auto-classified");
        return;
    }

    std::string summary;
    size_t tested = 0;
    for (size_t idx : safe_slots) {
        auto r = exec.call_vtable(gt_ptr, idx);
        if (!r.ok) {
            stats.fail("matchmaking_remote_vtable_calls", "CreateRemoteThread vtable call failed");
            return;
        }
        char item[48]{};
        std::snprintf(item, sizeof(item), "vt[%zu]=%llu", idx, static_cast<unsigned long long>(r.rax));
        if (!summary.empty()) summary += " ";
        summary += item;
        if (++tested >= 4) break;
    }
    stats.pass("matchmaking_remote_vtable_calls", summary);
}

} // namespace cs2::tests

