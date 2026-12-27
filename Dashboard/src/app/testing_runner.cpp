#include "app/testing_runner.hpp"
#include "core/remote_exec.hpp"
#include "core/vtable.hpp"

#include <Windows.h>
#include <cmath>
#include <cstdio>

namespace cs2::app {

namespace {

void add_case(
    TestSuiteReport& rep,
    const std::string& mod,
    const std::string& name,
    TestStatus st,
    const std::string& detail) {
    if (st == TestStatus::Pass) ++rep.passed;
    else if (st == TestStatus::Fail) ++rep.failed;
    else ++rep.skipped;
    rep.cases.push_back({mod, name, st, detail});
}

bool is_match_only_global(const std::string& name) {
    return name == "dwWeaponC4" ||
           name == "dwPlantedC4" ||
           name == "dwGameEntitySystem_highestEntityIndex" ||
           name == "dwGameRules" ||
           name == "dwLocalPlayerPawn";
}

} // namespace

TestSuiteReport run_full_dashboard_tests(const BridgeSnapshot& snap) {
    TestSuiteReport rep;
    rep.has_run = true;

    LARGE_INTEGER freq{}, t0{}, t1{};
    QueryPerformanceFrequency(&freq);
    QueryPerformanceCounter(&t0);

    if (!snap.attached) {
        add_case(rep, "core", "Process Attachment", TestStatus::Fail, "cs2.exe is not attached");
        QueryPerformanceCounter(&t1);
        rep.elapsed_ms = static_cast<double>(t1.QuadPart - t0.QuadPart) * 1000.0 / static_cast<double>(freq.QuadPart);
        return rep;
    }

    rep.in_match = snap.telemetry.pawn_found && snap.telemetry.team != 0;
    add_case(rep, "core", "Process Attachment", TestStatus::Pass,
             "PID " + std::to_string(snap.pid) + " | Build " + (snap.cs2_build.empty() ? "?" : snap.cs2_build) +
                 (rep.in_match ? " (In Match)" : " (Main Menu)"));

    // 1. client.dll globals (every single one individually)
    for (const auto& g : snap.client.globals) {
        if (g.found) {
            char buf[128]{};
            std::snprintf(buf, sizeof(buf), "0x%X | %s", g.rva, g.preview.c_str());
            add_case(rep, "client.dll", g.name, TestStatus::Pass, buf);
        } else if (!rep.in_match && (g.contextual_wait || is_match_only_global(g.name))) {
            add_case(rep, "client.dll", g.name, TestStatus::Skip, "In-Match Only (requires active match)");
        } else {
            add_case(rep, "client.dll", g.name, TestStatus::Fail, "Offset not resolved");
        }
    }

    // 2. client.dll buttons (summary + per-button check)
    {
        size_t btn_found = 0;
        for (const auto& b : snap.client.buttons) {
            if (b.found) ++btn_found;
        }
        char buf[96]{};
        std::snprintf(buf, sizeof(buf), "%zu/%zu KeyButton_t offsets resolved", btn_found, snap.client.buttons.size());
        if (btn_found == snap.client.buttons.size() && !snap.client.buttons.empty()) {
            add_case(rep, "client.dll", "KeyButton_t Input Table", TestStatus::Pass, buf);
        } else if (!rep.in_match) {
            add_case(rep, "client.dll", "KeyButton_t Input Table", TestStatus::Skip,
                     std::string(buf) + " (In-Match Only)");
        } else {
            add_case(rep, "client.dll", "KeyButton_t Input Table", TestStatus::Fail, buf);
        }
    }

    // 3. SchemaSystem & Live Telemetry
    add_case(rep, "client.dll", "SchemaSystem TypeScope",
             (snap.schema_ready && !snap.schema_class_names.empty()) ? TestStatus::Pass : TestStatus::Fail,
             std::to_string(snap.schema_class_names.size()) + " classes dumped");

    if (rep.in_match) {
        char buf[128]{};
        std::snprintf(buf, sizeof(buf), "HP=%d Team=%u Pos=(%.1f, %.1f, %.1f)",
                      snap.telemetry.health, static_cast<unsigned>(snap.telemetry.team),
                      snap.telemetry.origin[0], snap.telemetry.origin[1], snap.telemetry.origin[2]);
        add_case(rep, "client.dll", "Live LocalPawn Telemetry", TestStatus::Pass, buf);
    } else {
        add_case(rep, "client.dll", "Live LocalPawn Telemetry", TestStatus::Skip, "In-Match Only (Main Menu)");
    }

    {
        char buf[64]{};
        std::snprintf(buf, sizeof(buf), "sensitivity = %.3f", snap.telemetry.sensitivity);
        add_case(rep, "client.dll", "ConVar sensitivity",
                 snap.telemetry.has_sensitivity ? TestStatus::Pass : TestStatus::Fail, buf);
    }

    // 4. inputsystem.dll
    for (const auto& g : snap.inputsystem.globals) {
        char buf[128]{};
        std::snprintf(buf, sizeof(buf), "0x%X | %s", g.rva, g.preview.c_str());
        add_case(rep, "inputsystem.dll", g.name, g.found ? TestStatus::Pass : TestStatus::Fail,
                 g.found ? buf : "Missing");
    }
    add_case(rep, "inputsystem.dll", "CInputSystem HWND & VTable",
             (snap.input_telemetry.vtable_valid && snap.input_telemetry.hwnd_matched) ? TestStatus::Pass : TestStatus::Fail,
             snap.input_telemetry.window_title.empty() ? "No HWND" : snap.input_telemetry.window_title);

    // 5. matchmaking.dll + Remote VTable Call
    for (const auto& g : snap.matchmaking.globals) {
        char buf[128]{};
        std::snprintf(buf, sizeof(buf), "0x%X | %s", g.rva, g.preview.c_str());
        add_case(rep, "matchmaking.dll", g.name, g.found ? TestStatus::Pass : TestStatus::Fail,
                 g.found ? buf : "Missing");
    }

    cs2::core::RemoteExecutor exec;
    bool remote_ok = exec.attach(snap.pid);

    if (snap.mm_telemetry.game_types_vt_valid && remote_ok) {
        const cs2::core::VTableDump* gt_vt = nullptr;
        for (const auto& vt : snap.vtables) {
            if (vt.instance_ptr == snap.mm_telemetry.game_types_ptr) {
                gt_vt = &vt;
                break;
            }
        }
        if (gt_vt) {
            auto safe_slots = cs2::core::find_safe_getter_slots(*gt_vt);
            std::string summary;
            bool ok = !safe_slots.empty();
            size_t cnt = 0;
            for (size_t idx : safe_slots) {
                auto r = exec.call_vtable(snap.mm_telemetry.game_types_ptr, idx);
                if (!r.ok) {
                    ok = false;
                    break;
                }
                char item[48]{};
                std::snprintf(item, sizeof(item), "vt[%zu]=%llu", idx, static_cast<unsigned long long>(r.rax));
                if (!summary.empty()) summary += " ";
                summary += item;
                if (++cnt >= 3) break;
            }
            add_case(rep, "matchmaking.dll", "Remote GameTypes001 VTable Call",
                     ok ? TestStatus::Pass : TestStatus::Fail,
                     ok ? summary : "Remote call failed");
        } else {
            add_case(rep, "matchmaking.dll", "Remote GameTypes001 VTable Call", TestStatus::Fail, "VTableDump missing");
        }
    } else {
        add_case(rep, "matchmaking.dll", "Remote GameTypes001 VTable Call",
                 TestStatus::Fail, remote_ok ? "Invalid GameTypes vtable" : "OpenProcess failed");
    }

    // 6. soundsystem.dll + Remote GetFloat/SetFloat/Restore
    for (const auto& g : snap.soundsystem.globals) {
        char buf[128]{};
        std::snprintf(buf, sizeof(buf), "0x%X | %s", g.rva, g.preview.c_str());
        add_case(rep, "soundsystem.dll", g.name, g.found ? TestStatus::Pass : TestStatus::Fail,
                 g.found ? buf : "Missing");
    }

    if (snap.sound_telemetry.sound_system_vt_valid && remote_ok) {
        const cs2::core::VTableDump* ss_vt = nullptr;
        for (const auto& vt : snap.vtables) {
            if (vt.instance_ptr == snap.sound_telemetry.sound_system_ptr) {
                ss_vt = &vt;
                break;
            }
        }
        if (ss_vt) {
            auto pair = cs2::core::find_float_getter_setter_pair(*ss_vt);
            if (pair) {
                auto orig = exec.call_vtable(snap.sound_telemetry.sound_system_ptr, pair->first);
                constexpr float kTestVal = 0.42f;
                auto w = exec.call_vtable(snap.sound_telemetry.sound_system_ptr, pair->second, 0, 0, 0, kTestVal);
                auto v = exec.call_vtable(snap.sound_telemetry.sound_system_ptr, pair->first);
                auto rst = exec.call_vtable(snap.sound_telemetry.sound_system_ptr, pair->second, 0, 0, 0, orig.xmm0);
                bool ok = orig.ok && w.ok && v.ok && rst.ok && std::fabs(v.xmm0 - kTestVal) < 0.001f;
                char buf[128]{};
                std::snprintf(buf, sizeof(buf), "auto vt[%zu/%zu]: %.2f -> %.2f -> %.2f",
                              pair->first, pair->second, orig.xmm0, v.xmm0, orig.xmm0);
                add_case(rep, "soundsystem.dll", "Remote SoundSystem001 Write/Verify",
                         ok ? TestStatus::Pass : TestStatus::Fail, buf);
            } else {
                add_case(rep, "soundsystem.dll", "Remote SoundSystem001 Write/Verify",
                         TestStatus::Fail, "No GetFloat/SetFloat pair found");
            }
        } else {
            add_case(rep, "soundsystem.dll", "Remote SoundSystem001 Write/Verify",
                     TestStatus::Fail, "VTableDump missing");
        }
    } else {
        add_case(rep, "soundsystem.dll", "Remote SoundSystem001 Write/Verify",
                 TestStatus::Fail, remote_ok ? "Invalid SoundSystem vtable" : "OpenProcess failed");
    }

    QueryPerformanceCounter(&t1);
    rep.elapsed_ms = static_cast<double>(t1.QuadPart - t0.QuadPart) * 1000.0 / static_cast<double>(freq.QuadPart);
    return rep;
}

} // namespace cs2::app

