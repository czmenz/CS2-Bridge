#include "app/bridge_app.hpp"
#include "common/test_harness.hpp"

#include <cstdio>
#include <string>

int main(int argc, char** argv) {
    bool run_client = false;
    bool run_input = false;
    bool run_mm = false;
    bool run_sound = false;

    if (argc <= 1) {
        run_client = run_input = run_mm = run_sound = true;
    } else {
        for (int i = 1; i < argc; ++i) {
            std::string arg = argv[i];
            if (arg == "--all") {
                run_client = run_input = run_mm = run_sound = true;
            } else if (arg == "--client") {
                run_client = true;
            } else if (arg == "--inputsystem") {
                run_input = true;
            } else if (arg == "--matchmaking") {
                run_mm = true;
            } else if (arg == "--soundsystem") {
                run_sound = true;
            } else {
                std::printf("Usage: CS2Tests.exe [--all | --client | --inputsystem | --matchmaking | --soundsystem]\n");
                return 2;
            }
        }
    }

    std::printf("CS2-Bridge Live Integration Tests\n");
    std::printf("Attaching via BridgeApp...\n");

    cs2::app::BridgeApp app;
    cs2::app::BridgeSnapshot snap = app.run_sync_scan();
    if (!snap.attached) {
        std::printf("[ERROR] Could not attach to cs2.exe (%s)\n", snap.status_text.c_str());
        return 1;
    }

    std::printf("Attached to cs2.exe PID=%lu | Build=%s\n",
                static_cast<unsigned long>(snap.pid),
                snap.cs2_build.empty() ? "unknown" : snap.cs2_build.c_str());

    cs2::tests::TestStats stats;
    if (run_client) cs2::tests::run_client_tests(snap, stats);
    if (run_input)  cs2::tests::run_inputsystem_tests(snap, stats);
    if (run_mm)     cs2::tests::run_matchmaking_tests(snap, stats);
    if (run_sound)  cs2::tests::run_soundsystem_tests(snap, stats);

    std::printf("\nSummary: %d passed, %d failed, %d skipped\n",
                stats.passed, stats.failed, stats.skipped);

    return stats.failed == 0 ? 0 : 1;
}

