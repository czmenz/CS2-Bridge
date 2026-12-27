#pragma once

#include "core/interfaces.hpp"

#include <cstdint>
#include <optional>
#include <string>
#include <vector>

namespace cs2::modules::inputsystem {

struct InputGlobalEntry {
    std::string name;
    uint32_t rva = 0;
    uintptr_t live_ptr = 0;
    bool found = false;
    std::string method;
    std::string preview;
};

struct InputDiscoveryResult {
    std::vector<InputGlobalEntry> globals;
    std::vector<cs2::core::ExportedInterface> interfaces;

    std::optional<uint32_t> input_system_rva;
    std::optional<uint32_t> input_stack_system_rva;
    std::optional<uint32_t> cinput_vtable_rva;
    std::optional<uint32_t> hwnd_holder_offset;
    uintptr_t expected_hwnd = 0;
};

struct InputTelemetry {
    bool input_system_found = false;
    bool input_stack_found = false;
    bool vtable_valid = false;
    uint32_t vtable_rva = 0;
    uintptr_t input_system_ptr = 0;
    uintptr_t input_stack_ptr = 0;
    uintptr_t attached_hwnd = 0;
    bool hwnd_matched = false;
    std::string window_title;
};

} // namespace cs2::modules::inputsystem

