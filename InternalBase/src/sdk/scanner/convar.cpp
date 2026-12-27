#include "sdk/scanner/convar.hpp"
#include "sdk/interfaces/interfaces.hpp"
#include "core/memory.hpp"

#include <Windows.h>
#include <cctype>
#include <cmath>
#include <cstring>

namespace cs2::internal::sdk {

namespace {

bool is_valid_cvar_name(const char* s) {
    if (!s || reinterpret_cast<uintptr_t>(s) < 0x10000 || IsBadReadPtr(s, 2)) return false;
    size_t len = 0;
    while (len < 96) {
        char c = s[len];
        if (c == '\0') break;
        if (!(std::isalnum(static_cast<unsigned char>(c)) || c == '_' || c == '-' || c == '.')) {
            return false;
        }
        ++len;
    }
    return len >= 2 && len < 96;
}

} // namespace

std::unordered_map<std::string, ConVarEntry>& ConVar::map() {
    static std::unordered_map<std::string, ConVarEntry> m;
    return m;
}

bool ConVar::init() {
    map().clear();
    uintptr_t cvar_iface = reinterpret_cast<uintptr_t>(Interfaces::cvar);
    if (!cvar_iface || IsBadReadPtr(reinterpret_cast<const void*>(cvar_iface), 0xA0)) return false;

    uintptr_t list_mem = 0;
    uint32_t list_count = 0;

    for (size_t off = 0x20; off + 24 <= 0xA0; off += 8) {
        uintptr_t ptr = *reinterpret_cast<const uintptr_t*>(cvar_iface + off);
        if (ptr < 0x10000 || IsBadReadPtr(reinterpret_cast<const void*>(ptr), 32)) continue;

        uintptr_t first_cv = *reinterpret_cast<const uintptr_t*>(ptr);
        if (first_cv < 0x10000 || IsBadReadPtr(reinterpret_cast<const void*>(first_cv), 0x68)) continue;

        const char* name_ptr = *reinterpret_cast<const char* const*>(first_cv);
        if (!is_valid_cvar_name(name_ptr)) continue;

        uint32_t prev_dword = *reinterpret_cast<const uint32_t*>(cvar_iface + off - 8);
        uint32_t cand_cnt = prev_dword & 0xFFFF;
        if (cand_cnt >= 500 && cand_cnt <= 20000) {
            list_mem = ptr;
            list_count = cand_cnt;
            break;
        }
    }

    if (!list_mem || !list_count) return false;
    if (IsBadReadPtr(reinterpret_cast<const void*>(list_mem), static_cast<size_t>(list_count) * 16)) {
        return false;
    }

    // Dynamically probe value_off from known float ConVars ("sensitivity" + "viewmodel_fov")
    uintptr_t sens_ptr = 0;
    uintptr_t vm_fov_ptr = 0;
    for (uint32_t i = 0; i < list_count && (!sens_ptr || !vm_fov_ptr); ++i) {
        uintptr_t cv_ptr = *reinterpret_cast<const uintptr_t*>(list_mem + static_cast<size_t>(i) * 16);
        if (cv_ptr < 0x10000 || IsBadReadPtr(reinterpret_cast<const void*>(cv_ptr), 0x80)) continue;
        const char* name_ptr = *reinterpret_cast<const char* const*>(cv_ptr);
        if (!is_valid_cvar_name(name_ptr)) continue;
        if (std::strcmp(name_ptr, "sensitivity") == 0) sens_ptr = cv_ptr;
        else if (std::strcmp(name_ptr, "viewmodel_fov") == 0) vm_fov_ptr = cv_ptr;
    }

    size_t detected_value_off = 0;
    if (sens_ptr) {
        for (size_t off = 0x40; off <= 0x70; off += 4) {
            float sv = *reinterpret_cast<const float*>(sens_ptr + off);
            if (!std::isfinite(sv) || sv <= 0.05f || sv >= 50.0f) continue;
            if (vm_fov_ptr) {
                float vv = *reinterpret_cast<const float*>(vm_fov_ptr + off);
                if (!std::isfinite(vv) || vv < 45.0f || vv > 140.0f) continue;
            }
            detected_value_off = off;
            break;
        }
    }
    if (!detected_value_off) return false;

    for (uint32_t i = 0; i < list_count; ++i) {
        uintptr_t cv_ptr = *reinterpret_cast<const uintptr_t*>(list_mem + static_cast<size_t>(i) * 16);
        if (cv_ptr < 0x10000 || IsBadReadPtr(reinterpret_cast<const void*>(cv_ptr), 0x78)) continue;

        const char* name_ptr = *reinterpret_cast<const char* const*>(cv_ptr + 0x00);
        if (!is_valid_cvar_name(name_ptr)) continue;

        ConVarEntry entry;
        entry.name = name_ptr;
        entry.type_id = *reinterpret_cast<const uint32_t*>(cv_ptr + 0x28);
        entry.flags = *reinterpret_cast<const uint64_t*>(cv_ptr + 0x30);
        entry.ptr = cv_ptr;
        entry.value_ptr = cv_ptr + detected_value_off;

        const char* desc_ptr = *reinterpret_cast<const char* const*>(cv_ptr + 0x20);
        if (desc_ptr && reinterpret_cast<uintptr_t>(desc_ptr) > 0x10000 && !IsBadReadPtr(desc_ptr, 2)) {
            entry.description = std::string(desc_ptr, strnlen(desc_ptr, 128));
        }

        map().emplace(entry.name, std::move(entry));
    }

    return !map().empty();
}

size_t ConVar::count() {
    return map().size();
}

const ConVarEntry* ConVar::find(const char* name) {
    if (!name) return nullptr;
    auto it = map().find(name);
    if (it == map().end()) return nullptr;
    return &it->second;
}

uintptr_t ConVar::value_addr(const char* name) {
    const auto* cv = find(name);
    return cv ? cv->value_ptr : 0;
}

std::optional<bool> ConVar::get_bool(const char* name) {
    uintptr_t addr = value_addr(name);
    if (!addr) return std::nullopt;
    return core::read_mem<uint8_t>(addr) != 0;
}

std::optional<int32_t> ConVar::get_int(const char* name) {
    uintptr_t addr = value_addr(name);
    if (!addr) return std::nullopt;
    return core::read_mem<int32_t>(addr);
}

std::optional<float> ConVar::get_float(const char* name) {
    uintptr_t addr = value_addr(name);
    if (!addr) return std::nullopt;
    return core::read_mem<float>(addr);
}

std::optional<std::string> ConVar::get_string(const char* name) {
    uintptr_t addr = value_addr(name);
    if (!addr) return std::nullopt;
    const char* s = core::read_mem<const char*>(addr);
    if (!s || reinterpret_cast<uintptr_t>(s) < 0x10000 || IsBadReadPtr(s, 1)) return std::nullopt;
    return std::string(s, strnlen(s, 256));
}

bool ConVar::set_bool(const char* name, bool value) {
    uintptr_t addr = value_addr(name);
    if (!addr) return false;
    core::write_mem<uint8_t>(addr, value ? 1 : 0);
    return true;
}

bool ConVar::set_int(const char* name, int32_t value) {
    uintptr_t addr = value_addr(name);
    if (!addr) return false;
    core::write_mem<int32_t>(addr, value);
    return true;
}

bool ConVar::set_float(const char* name, float value) {
    uintptr_t addr = value_addr(name);
    if (!addr) return false;
    core::write_mem<float>(addr, value);
    return true;
}

} // namespace cs2::internal::sdk

