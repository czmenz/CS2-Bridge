#pragma once

#include "core/memory.hpp"

#include <cstdint>
#include <optional>
#include <string>
#include <unordered_map>
#include <vector>

namespace cs2::internal::sdk {

struct SchemaFieldInfo {
    std::string name;
    uint32_t offset = 0;
};

/**
 * In-process Auto Offset Handler:
 * Connects to schemasystem.dll (SchemaSystem_001), dynamically probes the live
 * TypeScope hash layout on startup, and caches all ~610 classes & ~3231+ fields.
 */
class SchemaManager {
public:
    using ProgressFn = void (*)(float frac, const char* status);
    static bool init(ProgressFn on_progress = nullptr);
    static std::optional<uint32_t> get_offset(const char* class_name, const char* field_name);
    static uint32_t get_offset_or(const char* class_name, const char* field_name, uint32_t fallback = 0);
    static uint32_t get_offset_in_scope(const char* scope_name, const char* class_name, const char* field_name, uint32_t fallback = 0);
    static size_t scope_count();
    static size_t class_count();
    static size_t field_count();
    static const std::string& last_error();

    static const std::vector<std::string>& classes();
    static const std::vector<SchemaFieldInfo>& fields_of(const std::string& class_name);
    static const std::unordered_map<std::string, uint32_t>& all_offsets();

private:
    static std::unordered_map<std::string, uint32_t>& offsets();
    static std::unordered_map<std::string, std::vector<SchemaFieldInfo>>& class_fields();
    static std::vector<std::string>& sorted_classes();
    static size_t& total_classes();
};

} // namespace cs2::internal::sdk

#define SCHEMA_FIELD(type, method_name, class_name, field_name)                                \
    type method_name() const {                                                                 \
        static uint32_t off = 0;                                                               \
        if (!off) off = ::cs2::internal::sdk::SchemaManager::get_offset_or(class_name, field_name, 0); \
        if (!off) return type{};                                                               \
        return ::cs2::internal::core::read_mem<type>(reinterpret_cast<uintptr_t>(this) + off); \
    }

#define SCHEMA_PTR(type, method_name, class_name, field_name)                                  \
    type* method_name() const {                                                                \
        static uint32_t off = 0;                                                               \
        if (!off) off = ::cs2::internal::sdk::SchemaManager::get_offset_or(class_name, field_name, 0); \
        if (!off) return nullptr;                                                              \
        return ::cs2::internal::core::read_mem<type*>(reinterpret_cast<uintptr_t>(this) + off);\
    }

