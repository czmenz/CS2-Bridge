#include "schema/schema_layout.hpp"

#include <cctype>
#include <cstring>

namespace cs2::schema {

namespace {

bool detect_fields_on_info(
    const cs2::core::ProcessReader& reader,
    uintptr_t info_ptr,
    std::optional<uint32_t> info_ptr_off,
    SchemaLayout& out_layout) {
    const auto& mem = reader.memory_map();
    auto info = reader.read_buffer(info_ptr, kClassHeaderProbeBytes);
    if (info.size() < 0x40) return false;

    const size_t max_ptr_off = info.size() >= 8 ? info.size() - 8 : 0;

    for (uint32_t ptr_off = 0x08; ptr_off <= max_ptr_off; ptr_off += 8) {
        uintptr_t fields_ptr = 0;
        std::memcpy(&fields_ptr, info.data() + ptr_off, sizeof(fields_ptr));
        if (!mem.is_readable(fields_ptr, 0x200)) continue;

        for (uint32_t stride = kMinFieldStride; stride <= kMaxFieldStride; stride += 8) {
            auto sample = reader.read_buffer(fields_ptr, static_cast<size_t>(stride) * 12);
            if (sample.size() < static_cast<size_t>(stride) * 10) continue;

            std::optional<uint32_t> name_slot;
            for (uint32_t n_slot = 0; n_slot + 8 <= stride; n_slot += 8) {
                bool ok = true;
                for (uint32_t i = 0; i < 10; ++i) {
                    uintptr_t p = 0;
                    std::memcpy(&p, sample.data() + static_cast<size_t>(i) * stride + n_slot, sizeof(p));
                    auto s = reader.read_cstr(p, 96);
                    if (!s || !is_valid_c_ident(*s)) {
                        ok = false;
                        break;
                    }
                }
                if (ok) {
                    name_slot = n_slot;
                    break;
                }
            }
            if (!name_slot) continue;

            std::optional<uint32_t> best_count_off;
            uint16_t best_count = 0;
            const size_t max_c_off = info.size() >= 2 ? info.size() - 2 : 0;
            for (uint32_t c_off = 0x08; c_off <= max_c_off; c_off += 2) {
                uint16_t cnt = 0;
                std::memcpy(&cnt, info.data() + c_off, sizeof(cnt));
                if (cnt < 15 || cnt > 500) continue;

                auto last_p = reader.read<uintptr_t>(fields_ptr + static_cast<size_t>(cnt - 1) * stride + *name_slot);
                if (!last_p) continue;
                auto last_s = reader.read_cstr(*last_p, 96);
                if (!last_s || !is_valid_c_ident(*last_s)) continue;

                auto after_p = reader.read<uintptr_t>(fields_ptr + static_cast<size_t>(cnt) * stride + *name_slot);
                bool after_valid = false;
                if (after_p) {
                    auto after_s = reader.read_cstr(*after_p, 96);
                    after_valid = (after_s && is_valid_c_ident(*after_s));
                }
                if (!after_valid) {
                    best_count_off = c_off;
                    best_count = cnt;
                    break;
                }
                if (cnt > best_count) {
                    best_count_off = c_off;
                    best_count = cnt;
                }
            }
            if (!best_count_off) continue;

            auto all_fields = reader.read_buffer(fields_ptr, static_cast<size_t>(best_count) * stride);
            if (all_fields.size() < static_cast<size_t>(best_count) * stride) continue;

            for (uint32_t o_slot = 0; o_slot + 4 <= stride; o_slot += 4) {
                if (o_slot == *name_slot || o_slot == *name_slot + 4) continue;

                bool monotonic = true;
                int32_t first_val = 0;
                int32_t prev_val = -1;
                for (uint16_t i = 0; i < best_count; ++i) {
                    int32_t v = 0;
                    std::memcpy(&v, all_fields.data() + static_cast<size_t>(i) * stride + o_slot, sizeof(v));
                    if (v < 0 || v >= 0x10000 || (i > 0 && v < prev_val)) {
                        monotonic = false;
                        break;
                    }
                    if (i == 0) first_val = v;
                    prev_val = v;
                }

                if (monotonic && prev_val > first_val && prev_val >= 0x40) {
                    out_layout.info_ptr_off = info_ptr_off;
                    out_layout.stride = stride;
                    out_layout.name_slot = *name_slot;
                    out_layout.offset_slot = o_slot;
                    out_layout.fields_ptr_off = ptr_off;
                    out_layout.field_count_off = *best_count_off;

                    // Probe CSchemaType* slot + its type-name string offset using known "m_iHealth" -> "int32"
                    for (uint16_t i = 0; i < best_count; ++i) {
                        size_t base = static_cast<size_t>(i) * stride;
                        uintptr_t np = 0;
                        std::memcpy(&np, all_fields.data() + base + *name_slot, sizeof(np));
                        auto fn = reader.read_cstr(np, 64);
                        if (!fn || *fn != "m_iHealth") continue;
                        for (uint32_t t_slot = 0; t_slot + 8 <= stride; t_slot += 8) {
                            if (t_slot == *name_slot || t_slot == (o_slot & ~7u)) continue;
                            uintptr_t tp = 0;
                            std::memcpy(&tp, all_fields.data() + base + t_slot, sizeof(tp));
                            if (!mem.is_readable(tp, 0x28)) continue;
                            for (uint32_t tn_off = 0; tn_off <= 0x20; tn_off += 8) {
                                auto sp = reader.read<uintptr_t>(tp + tn_off);
                                if (!sp || !mem.is_readable(*sp, 6)) continue;
                                auto ts = reader.read_cstr(*sp, 32);
                                if (ts && (*ts == "int32" || *ts == "int32_t")) {
                                    out_layout.type_slot = t_slot;
                                    out_layout.type_name_off = tn_off;
                                    break;
                                }
                            }
                            if (out_layout.type_slot) break;
                        }
                        break;
                    }
                    return true;
                }
            }
        }
    }

    return false;
}

} // namespace

bool is_valid_c_ident(const std::string& s) {
    if (s.size() < 2 || s.size() > 96) return false;
    unsigned char c0 = static_cast<unsigned char>(s[0]);
    if (!std::isalpha(c0) && c0 != '_') return false;
    for (size_t i = 1; i < s.size(); ++i) {
        unsigned char c = static_cast<unsigned char>(s[i]);
        if (!std::isalnum(c) && c != '_' && c != ':') return false;
    }
    return true;
}

bool detect_schema_field_layout(
    const cs2::core::ProcessReader& reader,
    uintptr_t base_entity_ptr,
    SchemaLayout& out_layout) {
    if (detect_fields_on_info(reader, base_entity_ptr, std::nullopt, out_layout)) {
        return true;
    }

    const auto& mem = reader.memory_map();
    auto binding_buf = reader.read_buffer(base_entity_ptr, kClassHeaderProbeBytes);
    if (binding_buf.size() < 0x30) return false;

    const size_t max_off = binding_buf.size() >= 8 ? binding_buf.size() - 8 : 0;
    for (uint32_t off = 0x08; off <= max_off; off += 8) {
        uintptr_t sub_ptr = 0;
        std::memcpy(&sub_ptr, binding_buf.data() + off, sizeof(sub_ptr));
        if (!mem.is_readable(sub_ptr, 0x40)) continue;

        auto sub_buf = reader.read_buffer(sub_ptr, 0x40);
        if (sub_buf.size() < 0x30) continue;

        bool has_name = false;
        for (size_t s_off = 0; s_off + 8 <= sub_buf.size(); s_off += 8) {
            uintptr_t sp = 0;
            std::memcpy(&sp, sub_buf.data() + s_off, sizeof(sp));
            if (mem.is_readable(sp, 12)) {
                auto s = reader.read_cstr(sp, 32);
                if (s && *s == "C_BaseEntity") {
                    has_name = true;
                    break;
                }
            }
        }
        if (!has_name) continue;

        if (detect_fields_on_info(reader, sub_ptr, off, out_layout)) {
            return true;
        }
    }

    return false;
}

} // namespace cs2::schema

