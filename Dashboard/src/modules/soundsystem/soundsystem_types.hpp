#pragma once

#include "core/interfaces.hpp"

#include <cstdint>
#include <optional>
#include <string>
#include <vector>

namespace cs2::modules::soundsystem {

struct SoundSystemGlobalEntry {
    std::string name;
    uint32_t rva = 0;
    uintptr_t live_ptr = 0;
    bool found = false;
    std::string method;
    std::string preview;
};

struct SoundSystemDiscoveryResult {
    std::vector<SoundSystemGlobalEntry> globals;
    std::vector<cs2::core::ExportedInterface> interfaces;

    std::optional<uint32_t> sound_system_rva;
    std::optional<uint32_t> sound_op_system_rva;
    std::optional<uint32_t> sound_op_system_edit_rva;
    std::optional<uint32_t> sound_bug_bug_rva;

    std::optional<uint32_t> sound_system_vt_rva;
    std::optional<uint32_t> sound_op_system_vt_rva;
    std::optional<uint32_t> sound_op_system_edit_vt_rva;
    std::optional<uint32_t> sound_bug_bug_vt_rva;
};

struct SoundSystemTelemetry {
    bool sound_system_found = false;
    bool sound_op_system_found = false;
    bool sound_op_system_edit_found = false;
    bool sound_bug_bug_found = false;

    bool sound_system_vt_valid = false;
    bool sound_op_system_vt_valid = false;
    bool sound_op_system_edit_vt_valid = false;
    bool sound_bug_bug_vt_valid = false;

    uintptr_t sound_system_ptr = 0;
    uintptr_t sound_op_system_ptr = 0;
    uintptr_t sound_op_system_edit_ptr = 0;
    uintptr_t sound_bug_bug_ptr = 0;

    uint32_t sound_system_vt_rva = 0;
    uint32_t sound_op_system_vt_rva = 0;
    uint32_t sound_op_system_edit_vt_rva = 0;
    uint32_t sound_bug_bug_vt_rva = 0;
};

} // namespace cs2::modules::soundsystem

