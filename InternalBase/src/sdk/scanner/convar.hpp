#pragma once

#include <cstdint>
#include <optional>
#include <string>
#include <unordered_map>

namespace cs2::internal::sdk {

struct ConVarEntry {
    std::string name;
    std::string description;
    uint32_t type_id = 0;
    uint64_t flags = 0;
    uintptr_t ptr = 0;
    uintptr_t value_ptr = 0;
};

/**
 * Dynamic ConVar Interface (tier0.dll!VEngineCvar007):
 * Enumerates all live ConVars from CUtlLinkedList<ConVarData*> and provides
 * typed read/write helpers:
 *  - ConVar::init()
 *  - ConVar::count()
 *  - ConVar::find(name)
 *  - ConVar::value_addr(name)
 *  - ConVar::get_bool / get_int / get_float / get_string
 *  - ConVar::set_bool / set_int / set_float
 */
class ConVar {
public:
    static bool init();
    static size_t count();
    static const ConVarEntry* find(const char* name);
    static uintptr_t value_addr(const char* name);

    static std::optional<bool> get_bool(const char* name);
    static std::optional<int32_t> get_int(const char* name);
    static std::optional<float> get_float(const char* name);
    static std::optional<std::string> get_string(const char* name);

    static bool set_bool(const char* name, bool value);
    static bool set_int(const char* name, int32_t value);
    static bool set_float(const char* name, float value);

private:
    static std::unordered_map<std::string, ConVarEntry>& map();
};

} // namespace cs2::internal::sdk

