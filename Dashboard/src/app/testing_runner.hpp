#pragma once

#include "app/bridge_state.hpp"

#include <string>
#include <vector>

namespace cs2::app {

enum class TestStatus {
    Pass = 0,
    Fail = 1,
    Skip = 2, // Match-only / contextual when running in Main Menu
};

struct TestCaseResult {
    std::string module;
    std::string name;
    TestStatus status = TestStatus::Skip;
    std::string detail;
};

struct TestSuiteReport {
    bool has_run = false;
    bool in_match = false;
    int passed = 0;
    int failed = 0;
    int skipped = 0;
    double elapsed_ms = 0.0;
    std::vector<TestCaseResult> cases;
};

/**
 * Runs a comprehensive verification suite over all discovered offsets, buttons,
 * schema classes, vtables, and live remote-call checks across all active modules.
 * Match-only offsets (C4, PlantedC4, HighestEntityIndex, Buttons, LocalPawn) are
 * marked Skip (In-Match Only) when in Main Menu instead of falsely failing.
 */
TestSuiteReport run_full_dashboard_tests(const BridgeSnapshot& snap);

} // namespace cs2::app

