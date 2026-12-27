#pragma once

#include "core/memory.hpp"
#include "schema/schema_types.hpp"

#include <cstdint>
#include <optional>
#include <string>

namespace cs2::schema {

// Generic search window bounds used while probing unknown struct layouts in live memory.
// These are buffer sizes for scanning, NOT fixed game offsets.
inline constexpr size_t kClassHeaderProbeBytes = 0x100;
inline constexpr uint32_t kMinFieldStride = 0x10;
inline constexpr uint32_t kMaxFieldStride = 0x48;

bool is_valid_c_ident(const std::string& s);

bool detect_schema_field_layout(
    const cs2::core::ProcessReader& reader,
    uintptr_t base_entity_ptr,
    SchemaLayout& out_layout);

} // namespace cs2::schema

