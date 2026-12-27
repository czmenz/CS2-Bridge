#pragma once

#include "app/bridge_app.hpp"

#include <cstdio>
#include <string>

namespace cs2::tests {

struct TestStats {
    int passed = 0;
    int failed = 0;
    int skipped = 0;

    void pass(const char* name, const std::string& detail = {}) {
        ++passed;
        if (detail.empty()) {
            std::printf("  [PASS] %s\n", name);
        } else {
            std::printf("  [PASS] %s (%s)\n", name, detail.c_str());
        }
    }

    void fail(const char* name, const std::string& detail = {}) {
        ++failed;
        if (detail.empty()) {
            std::printf("  [FAIL] %s\n", name);
        } else {
            std::printf("  [FAIL] %s (%s)\n", name, detail.c_str());
        }
    }

    void skip(const char* name, const std::string& detail = {}) {
        ++skipped;
        if (detail.empty()) {
            std::printf("  [SKIP] %s\n", name);
        } else {
            std::printf("  [SKIP] %s (%s)\n", name, detail.c_str());
        }
    }
};

void run_client_tests(const cs2::app::BridgeSnapshot& snap, TestStats& stats);
void run_inputsystem_tests(const cs2::app::BridgeSnapshot& snap, TestStats& stats);
void run_matchmaking_tests(const cs2::app::BridgeSnapshot& snap, TestStats& stats);
void run_soundsystem_tests(const cs2::app::BridgeSnapshot& snap, TestStats& stats);

} // namespace cs2::tests

