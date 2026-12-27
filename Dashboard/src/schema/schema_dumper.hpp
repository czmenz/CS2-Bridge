#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "schema/schema_types.hpp"

#include <cstdint>
#include <optional>
#include <string>
#include <unordered_map>
#include <vector>

namespace cs2::schema {

class SchemaDumper {
public:
    bool initialize_for_scope(
        const cs2::core::ProcessReader& reader,
        const cs2::core::ModuleInfo& schema_mod,
        cs2::core::ModuleSectionCache& schema_cache,
        const std::string& scope_name,
        std::string* out_error = nullptr,
        const SchemaLayout* known_layout = nullptr);

    static std::vector<std::string> enumerate_type_scopes(
        const cs2::core::ProcessReader& reader,
        const cs2::core::ModuleInfo& schema_mod,
        cs2::core::ModuleSectionCache& schema_cache);

    void reset();
    bool is_initialized() const { return initialized_; }

    uintptr_t type_scope() const { return type_scope_; }
    const SchemaLayout& layout() const { return layout_; }
    size_t class_count() const { return classes_.size(); }

    const std::vector<std::string>& class_names_sorted() const { return sorted_names_; }
    const SchemaClassDump* get_class(const cs2::core::ProcessReader& reader, const std::string& name);
    std::optional<int32_t> find_field_offset(
        const cs2::core::ProcessReader& reader,
        const std::string& class_name,
        const std::string& field_name);

private:
    bool find_type_scope(
        const cs2::core::ProcessReader& reader,
        const std::vector<uintptr_t>& schema_sys_addrs,
        const std::vector<uintptr_t>& scope_vtables,
        const std::string& scope_name);

    void collect_all_classes(const cs2::core::ProcessReader& reader);
    void load_class_fields(const cs2::core::ProcessReader& reader, SchemaClassDump& cls);

    bool initialized_ = false;
    uintptr_t type_scope_ = 0;
    SchemaLayout layout_{};
    std::unordered_map<std::string, SchemaClassDump> classes_;
    std::vector<std::string> sorted_names_;
};

} // namespace cs2::schema

