#include "common/test_harness.hpp"

#include <cstdio>

namespace cs2::tests {

void run_inputsystem_tests(const cs2::app::BridgeSnapshot& snap, TestStats& stats) {
    std::printf("\n[inputsystem.dll Tests]\n");

    size_t found = 0;
    for (const auto& g : snap.inputsystem.globals) {
        if (g.found) ++found;
    }

    if (found == snap.inputsystem.globals.size() && found >= 2) {
        char buf[64]{};
        std::snprintf(buf, sizeof(buf), "%zu/%zu globals", found, snap.inputsystem.globals.size());
        stats.pass("inputsystem_globals", buf);
    } else {
        stats.fail("inputsystem_globals", "Missing dwInputSystem or dwInputStackSystem");
    }

    if (snap.input_telemetry.vtable_valid) {
        char buf[64]{};
        std::snprintf(buf, sizeof(buf), "vt=0x%X", snap.input_telemetry.vtable_rva);
        stats.pass("inputsystem_vtable_valid", buf);
    } else {
        stats.fail("inputsystem_vtable_valid", "Invalid CInputSystem vtable");
    }

    if (snap.input_telemetry.hwnd_matched && snap.input_telemetry.attached_hwnd != 0) {
        char buf[128]{};
        std::snprintf(buf, sizeof(buf), "HWND=0x%llX (%s)",
                      static_cast<unsigned long long>(snap.input_telemetry.attached_hwnd),
                      snap.input_telemetry.window_title.c_str());
        stats.pass("inputsystem_hwnd_match", buf);
    } else {
        stats.fail("inputsystem_hwnd_match", "HWND mismatch with cs2.exe");
    }
}

} // namespace cs2::tests

