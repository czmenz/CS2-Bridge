#include "common/test_harness.hpp"
#include "core/remote_exec.hpp"

#include <cmath>
#include <cstdio>

namespace cs2::tests {

void run_soundsystem_tests(const cs2::app::BridgeSnapshot& snap, TestStats& stats) {
    std::printf("\n[soundsystem.dll Tests]\n");

    size_t found = 0;
    for (const auto& g : snap.soundsystem.globals) {
        if (g.found) ++found;
    }
    if (found == snap.soundsystem.globals.size() && found >= 4) {
        char buf[64]{};
        std::snprintf(buf, sizeof(buf), "%zu/%zu globals", found, snap.soundsystem.globals.size());
        stats.pass("soundsystem_globals", buf);
    } else {
        stats.fail("soundsystem_globals", "Missing soundsystem globals");
    }

    if (snap.sound_telemetry.sound_system_vt_valid &&
        snap.sound_telemetry.sound_op_system_vt_valid &&
        snap.sound_telemetry.sound_op_system_edit_vt_valid &&
        snap.sound_telemetry.sound_bug_bug_vt_valid) {
        char buf[96]{};
        std::snprintf(buf, sizeof(buf), "SoundSystem vt+0x%X, SoundOpSystem vt+0x%X",
                      snap.sound_telemetry.sound_system_vt_rva,
                      snap.sound_telemetry.sound_op_system_vt_rva);
        stats.pass("soundsystem_vtables_valid", buf);
    } else {
        stats.fail("soundsystem_vtables_valid", "One or more soundsystem vtables invalid");
    }

    cs2::core::RemoteExecutor exec;
    if (!exec.attach(snap.pid)) {
        stats.fail("soundsystem_remote_attach", "Failed to open cs2.exe for remote call");
        return;
    }

    uintptr_t ss_ptr = snap.sound_telemetry.sound_system_ptr;
    const cs2::core::VTableDump* ss_vt = nullptr;
    for (const auto& vt : snap.vtables) {
        if (vt.instance_ptr == ss_ptr) {
            ss_vt = &vt;
            break;
        }
    }
    if (!ss_vt) {
        stats.fail("soundsystem_dynamic_vtable", "SoundSystem001 VTableDump missing");
        return;
    }

    auto pair = cs2::core::find_float_getter_setter_pair(*ss_vt);
    if (!pair) {
        stats.fail("soundsystem_dynamic_vtable", "Could not auto-detect GetFloat/SetFloat pair");
        return;
    }
    size_t get_idx = pair->first;
    size_t set_idx = pair->second;

    auto orig = exec.call_vtable(ss_ptr, get_idx);
    if (!orig.ok) {
        stats.fail("soundsystem_remote_get", "SoundSystem001 dynamic getter call failed");
        return;
    }

    constexpr float kTestVal = 0.42f;
    auto set_res = exec.call_vtable(ss_ptr, set_idx, 0, 0, 0, kTestVal);
    auto verify = exec.call_vtable(ss_ptr, get_idx);
    auto restore = exec.call_vtable(ss_ptr, set_idx, 0, 0, 0, orig.xmm0);

    if (set_res.ok && verify.ok && restore.ok && std::fabs(verify.xmm0 - kTestVal) < 0.001f) {
        char buf[160]{};
        std::snprintf(buf, sizeof(buf), "auto vt[%zu/%zu]: orig=%.3f -> wrote=%.3f -> verified=%.3f -> restored=%.3f",
                      get_idx, set_idx, orig.xmm0, kTestVal, verify.xmm0, orig.xmm0);
        stats.pass("soundsystem_remote_write_verify_restore", buf);
    } else {
        stats.fail("soundsystem_remote_write_verify_restore", "Remote SoundSystem001 write/verify mismatch");
    }
}

} // namespace cs2::tests

