#pragma once

#include <cstdint>
#include <optional>
#include <string>
#include <vector>

namespace cs2::schema {

// Dynamically discovered Source 2 schema descriptor layout.
// All fields below are probed at runtime from live memory (never hardcoded).
struct SchemaLayout {
    std::optional<uint32_t> info_ptr_off; // Optional binding -> SchemaClassInfoData* hop
    uint32_t stride = 0;                  // Byte size of one SchemaClassFieldData entry
    uint32_t name_slot = 0;               // Byte offset of const char* m_pszName inside field entry
    uint32_t offset_slot = 0;             // Byte offset of int32 field offset inside field entry
    std::optional<uint32_t> type_slot;    // Byte offset of CSchemaType* inside field entry
    std::optional<uint32_t> type_name_off;// Byte offset of const char* m_pszName inside CSchemaType
    uint32_t fields_ptr_off = 0;          // Byte offset of fields array pointer in class info
    uint32_t field_count_off = 0;         // Byte offset of uint16 field count in class info
};

struct SchemaField {
    std::string name;
    int32_t offset = 0;
    std::string type_name;
};

struct SchemaClassDump {
    std::string name;
    uintptr_t ptr = 0;
    bool fields_loaded = false;
    std::vector<SchemaField> fields;
};

} // namespace cs2::schema

