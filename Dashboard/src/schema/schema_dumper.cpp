#include "schema/schema_dumper.hpp"
#include "schema/schema_layout.hpp"

#include <algorithm>
#include <cstring>
#include <unordered_set>

namespace cs2::schema {

namespace {

// Search window sizes and scan start bounds (NOT fixed game offsets).
constexpr size_t kSchemaSysProbeBytes = 0x800;
constexpr size_t kTypeScopeHeaderProbeBytes = 0x200;
constexpr size_t kTypeScopeHashScanBytes = 0x8000;
constexpr size_t kTypeScopeHashScanStartOff = 0x10;
constexpr size_t kHashNodeProbeBytes = 48;
constexpr size_t kClassNameProbeBytes = 0x30;

std::optional<std::string> looks_like_class_info(const cs2::core::ProcessReader& reader, uintptr_t addr) {
    const auto& mem = reader.memory_map();
    if (!mem.is_readable(addr, kClassNameProbeBytes)) return std::nullopt;
    auto buf = reader.read_buffer(addr, kClassNameProbeBytes);
    if (buf.size() < kClassNameProbeBytes) return std::nullopt;

    for (size_t off = 0; off + 8 <= kClassNameProbeBytes - 8; off += 8) {
        uintptr_t p = 0;
        std::memcpy(&p, buf.data() + off, sizeof(p));
        if (mem.is_readable(p, 4)) {
            auto s = reader.read_cstr(p, 96);
            if (s && s->size() >= 3 && is_valid_c_ident(*s)) {
                return s;
            }
        }
    }
    return std::nullopt;
}

std::optional<std::string> extract_scope_name(
    const cs2::core::ProcessReader& reader,
    uintptr_t scope_ptr) {
    const auto& mem = reader.memory_map();
    auto blob = reader.read_buffer(scope_ptr, kTypeScopeHeaderProbeBytes);
    if (blob.empty()) return std::nullopt;

    auto looks_like_dll = [](const std::string& s) {
        if (s.size() < 5 || s.size() > 64) return false;
        size_t pos = s.rfind(".dll");
        if (pos == std::string::npos || pos + 4 != s.size()) return false;
        for (char c : s) {
            unsigned char uc = static_cast<unsigned char>(c);
            if (!(std::isalnum(uc) || uc == '_' || uc == '.')) return false;
        }
        return true;
    };

    for (size_t off = 8; off + 4 < std::min<size_t>(blob.size(), 0x100); ++off) {
        if (std::isalnum(static_cast<unsigned char>(blob[off]))) {
            const char* cs = reinterpret_cast<const char*>(blob.data() + off);
            size_t maxlen = std::min<size_t>(64, blob.size() - off);
            size_t len = strnlen(cs, maxlen);
            if (len < maxlen) {
                std::string cand(cs, len);
                if (looks_like_dll(cand)) return cand;
            }
        }
    }
    for (size_t off = 8; off + 8 <= std::min<size_t>(blob.size(), 0x100); off += 8) {
        uintptr_t p = 0;
        std::memcpy(&p, blob.data() + off, sizeof(p));
        if (mem.is_readable(p, 8)) {
            if (auto s = reader.read_cstr(p, 64)) {
                if (looks_like_dll(*s)) return *s;
            }
        }
    }
    return std::nullopt;
}

} // namespace

void SchemaDumper::reset() {
    initialized_ = false;
    type_scope_ = 0;
    layout_ = {};
    classes_.clear();
    sorted_names_.clear();
}

bool SchemaDumper::initialize_for_scope(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& schema_mod,
    cs2::core::ModuleSectionCache& schema_cache,
    const std::string& scope_name,
    std::string* out_error,
    const SchemaLayout* known_layout) {
    reset();

    auto schema_vtables = cs2::core::find_rtti_primary_vtables(reader, schema_mod, ".?AVCSchemaSystem@@", schema_cache);
    auto scope_vtables = cs2::core::find_rtti_primary_vtables(reader, schema_mod, ".?AVCSchemaSystemTypeScope@@", schema_cache);
    if (schema_vtables.empty() || scope_vtables.empty()) {
        if (out_error) *out_error = "RTTI failed to find CSchemaSystem / CSchemaSystemTypeScope vtables.";
        return false;
    }

    auto schema_instances = cs2::core::find_singleton_instances(reader, schema_mod, schema_vtables, schema_cache);
    if (schema_instances.empty()) {
        if (out_error) *out_error = "Failed to locate CSchemaSystem singleton instance.";
        return false;
    }

    if (!find_type_scope(reader, schema_instances, scope_vtables, scope_name)) {
        if (out_error) *out_error = "Failed to locate TypeScope for " + scope_name;
        return false;
    }

    collect_all_classes(reader);
    if (known_layout && known_layout->stride > 0) {
        layout_ = *known_layout;
    } else {
        auto it = classes_.find("C_BaseEntity");
        if (it == classes_.end()) {
            if (out_error) *out_error = "C_BaseEntity class not found in " + scope_name + " TypeScope.";
            return false;
        }

        if (!detect_schema_field_layout(reader, it->second.ptr, layout_)) {
            if (out_error) *out_error = "Failed to auto-detect SchemaClassFieldData_t layout from C_BaseEntity.";
            return false;
        }
    }

    initialized_ = true;
    return true;
}

std::vector<std::string> SchemaDumper::enumerate_type_scopes(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& schema_mod,
    cs2::core::ModuleSectionCache& schema_cache) {
    std::vector<std::string> names;
    auto schema_vtables = cs2::core::find_rtti_primary_vtables(reader, schema_mod, ".?AVCSchemaSystem@@", schema_cache);
    auto scope_vtables = cs2::core::find_rtti_primary_vtables(reader, schema_mod, ".?AVCSchemaSystemTypeScope@@", schema_cache);
    if (schema_vtables.empty() || scope_vtables.empty()) return names;

    auto schema_instances = cs2::core::find_singleton_instances(reader, schema_mod, schema_vtables, schema_cache);
    if (schema_instances.empty()) return names;

    std::unordered_set<uintptr_t> vt_set(scope_vtables.begin(), scope_vtables.end());
    std::unordered_set<uintptr_t> seen;
    std::unordered_set<std::string> seen_names;
    const auto& mem = reader.memory_map();

    auto try_scope = [&](uintptr_t ptr) {
        if (!ptr || !seen.insert(ptr).second || !mem.is_readable(ptr, 8)) return;
        auto vt = reader.read<uintptr_t>(ptr);
        if (!vt || vt_set.find(*vt) == vt_set.end()) return;
        if (auto sn = extract_scope_name(reader, ptr)) {
            if (seen_names.insert(*sn).second) {
                names.push_back(*sn);
            }
        }
    };

    for (uintptr_t sys_addr : schema_instances) {
        auto data = reader.read_buffer(sys_addr, kSchemaSysProbeBytes);
        if (data.empty()) continue;
        for (size_t off = 0; off + 8 <= data.size(); off += 8) {
            uintptr_t ptr = 0;
            std::memcpy(&ptr, data.data() + off, sizeof(ptr));
            if (!mem.is_readable(ptr, 8)) continue;
            auto first_q = reader.read<uintptr_t>(ptr);
            if (first_q && vt_set.find(*first_q) != vt_set.end()) {
                try_scope(ptr);
                continue;
            }
            auto arr = reader.read_buffer(ptr, 64 * 8);
            if (arr.empty()) continue;
            for (size_t i = 0; i + 8 <= arr.size(); i += 8) {
                uintptr_t elem = 0;
                std::memcpy(&elem, arr.data() + i, sizeof(elem));
                try_scope(elem);
            }
        }
    }
    return names;
}

bool SchemaDumper::find_type_scope(
    const cs2::core::ProcessReader& reader,
    const std::vector<uintptr_t>& schema_sys_addrs,
    const std::vector<uintptr_t>& scope_vtables,
    const std::string& scope_name) {
    std::unordered_set<uintptr_t> vt_set(scope_vtables.begin(), scope_vtables.end());
    std::unordered_set<uintptr_t> seen;
    const auto& mem = reader.memory_map();

    auto matches_scope_name = [&](uintptr_t scope_ptr) -> bool {
        auto blob = reader.read_buffer(scope_ptr, kTypeScopeHeaderProbeBytes);
        if (blob.empty()) return false;
        auto it = std::search(blob.begin(), blob.end(), scope_name.begin(), scope_name.end());
        if (it != blob.end()) {
            size_t idx = static_cast<size_t>(std::distance(blob.begin(), it));
            if (idx + scope_name.size() < blob.size() && blob[idx + scope_name.size()] == '\0') {
                return true;
            }
        }
        for (size_t off = 8; off + 8 <= std::min<size_t>(blob.size(), 0x100); off += 8) {
            uintptr_t p = 0;
            std::memcpy(&p, blob.data() + off, sizeof(p));
            if (mem.is_readable(p, scope_name.size() + 1)) {
                auto s = reader.read_cstr(p, 64);
                if (s && _stricmp(s->c_str(), scope_name.c_str()) == 0) return true;
            }
        }
        return false;
    };

    for (uintptr_t sys_addr : schema_sys_addrs) {
        auto data = reader.read_buffer(sys_addr, kSchemaSysProbeBytes);
        if (data.empty()) continue;

        for (size_t off = 0; off + 8 <= data.size(); off += 8) {
            uintptr_t ptr = 0;
            std::memcpy(&ptr, data.data() + off, sizeof(ptr));
            if (!mem.is_readable(ptr, 8)) continue;

            auto first_q = reader.read<uintptr_t>(ptr);
            if (first_q && vt_set.find(*first_q) != vt_set.end()) {
                if (seen.insert(ptr).second && matches_scope_name(ptr)) {
                    type_scope_ = ptr;
                    return true;
                }
                continue;
            }

            auto arr = reader.read_buffer(ptr, 64 * 8);
            if (arr.empty()) continue;
            for (size_t i = 0; i + 8 <= arr.size(); i += 8) {
                uintptr_t elem = 0;
                std::memcpy(&elem, arr.data() + i, sizeof(elem));
                if (!elem || !seen.insert(elem).second) continue;
                if (mem.is_readable(elem, 8)) {
                    auto vt = reader.read<uintptr_t>(elem);
                    if (vt && vt_set.find(*vt) != vt_set.end() && matches_scope_name(elem)) {
                        type_scope_ = elem;
                        return true;
                    }
                }
            }
        }
    }
    return false;
}

void SchemaDumper::collect_all_classes(const cs2::core::ProcessReader& reader) {
    auto scope_buf = reader.read_buffer(type_scope_, kTypeScopeHashScanBytes);
    if (scope_buf.empty()) return;

    const auto& mem = reader.memory_map();
    std::unordered_set<uintptr_t> visited_nodes;

    for (size_t off = kTypeScopeHashScanStartOff; off + 8 <= scope_buf.size(); off += 8) {
        uintptr_t head = 0;
        std::memcpy(&head, scope_buf.data() + off, sizeof(head));
        if (!head || visited_nodes.find(head) != visited_nodes.end() ||
            !mem.is_readable(head, kHashNodeProbeBytes)) {
            continue;
        }

        auto node_bytes = reader.read_buffer(head, kHashNodeProbeBytes);
        if (node_bytes.size() < kHashNodeProbeBytes) continue;

        int detected_data_slot = -1;
        std::string detected_name;
        for (int slot = 0; slot < 6; ++slot) {
            uintptr_t cand = 0;
            std::memcpy(&cand, node_bytes.data() + slot * 8, sizeof(cand));
            auto cls_name = looks_like_class_info(reader, cand);
            if (cls_name) {
                detected_data_slot = slot;
                detected_name = *cls_name;
                break;
            }
        }
        if (detected_data_slot < 0) continue;

        std::vector<int> next_slots;
        for (int slot = 0; slot < 6; ++slot) {
            if (slot == detected_data_slot) continue;
            uintptr_t nxt = 0;
            std::memcpy(&nxt, node_bytes.data() + slot * 8, sizeof(nxt));
            if (mem.is_readable(nxt, kHashNodeProbeBytes)) {
                auto nxt_bytes = reader.read_buffer(nxt, kHashNodeProbeBytes);
                if (nxt_bytes.size() == kHashNodeProbeBytes) {
                    uintptr_t nxt_cand = 0;
                    std::memcpy(&nxt_cand, nxt_bytes.data() + detected_data_slot * 8, sizeof(nxt_cand));
                    if (looks_like_class_info(reader, nxt_cand)) {
                        next_slots.push_back(slot);
                    }
                }
            }
        }

        visited_nodes.insert(head);
        uintptr_t head_cand = 0;
        std::memcpy(&head_cand, node_bytes.data() + detected_data_slot * 8, sizeof(head_cand));
        if (classes_.find(detected_name) == classes_.end()) {
            classes_[detected_name] = SchemaClassDump{detected_name, head_cand, false, {}};
        }

        std::vector<uintptr_t> stack;
        for (int s : next_slots) {
            uintptr_t nxt = 0;
            std::memcpy(&nxt, node_bytes.data() + s * 8, sizeof(nxt));
            if (nxt) stack.push_back(nxt);
        }

        int steps = 0;
        while (!stack.empty() && steps < 512) {
            uintptr_t cur = stack.back();
            stack.pop_back();
            if (!cur || !visited_nodes.insert(cur).second || !mem.is_readable(cur, kHashNodeProbeBytes)) {
                continue;
            }
            ++steps;
            auto cur_bytes = reader.read_buffer(cur, kHashNodeProbeBytes);
            if (cur_bytes.size() < kHashNodeProbeBytes) continue;

            uintptr_t cand = 0;
            std::memcpy(&cand, cur_bytes.data() + detected_data_slot * 8, sizeof(cand));
            auto cls_name = looks_like_class_info(reader, cand);
            if (cls_name && classes_.find(*cls_name) == classes_.end()) {
                classes_[*cls_name] = SchemaClassDump{*cls_name, cand, false, {}};
            }
            for (int s : next_slots) {
                uintptr_t nxt = 0;
                std::memcpy(&nxt, cur_bytes.data() + s * 8, sizeof(nxt));
                if (nxt && visited_nodes.find(nxt) == visited_nodes.end()) {
                    stack.push_back(nxt);
                }
            }
        }
    }

    sorted_names_.reserve(classes_.size());
    for (const auto& [name, _] : classes_) {
        sorted_names_.push_back(name);
    }
    std::sort(sorted_names_.begin(), sorted_names_.end());
}

void SchemaDumper::load_class_fields(const cs2::core::ProcessReader& reader, SchemaClassDump& cls) {
    if (cls.fields_loaded || !initialized_) return;
    cls.fields_loaded = true;

    uintptr_t target_ptr = cls.ptr;
    if (layout_.info_ptr_off) {
        auto self_ptr = reader.read<uintptr_t>(target_ptr);
        if (!self_ptr || *self_ptr != target_ptr) {
            auto deref = reader.read<uintptr_t>(target_ptr + *layout_.info_ptr_off);
            if (deref && *deref) target_ptr = *deref;
        }
    }

    auto info = reader.read_buffer(target_ptr, kClassHeaderProbeBytes);
    if (info.size() <= layout_.fields_ptr_off + 8 || info.size() <= layout_.field_count_off + 2) {
        return;
    }

    uintptr_t fields_ptr = 0;
    uint16_t field_count = 0;
    std::memcpy(&fields_ptr, info.data() + layout_.fields_ptr_off, sizeof(fields_ptr));
    std::memcpy(&field_count, info.data() + layout_.field_count_off, sizeof(field_count));
    if (!fields_ptr || field_count == 0 || field_count > 1000) return;

    auto buf = reader.read_buffer(fields_ptr, static_cast<size_t>(field_count) * layout_.stride);
    if (buf.empty()) return;

    size_t count = buf.size() / layout_.stride;
    cls.fields.reserve(count);
    for (size_t i = 0; i < count; ++i) {
        size_t base = i * layout_.stride;
        uintptr_t name_ptr = 0;
        int32_t field_off = 0;
        std::memcpy(&name_ptr, buf.data() + base + layout_.name_slot, sizeof(name_ptr));
        std::memcpy(&field_off, buf.data() + base + layout_.offset_slot, sizeof(field_off));
        if (field_off < 0 || field_off >= 0x20000) continue;

        auto name = reader.read_cstr(name_ptr, 96);
        if (name && !name->empty()) {
            std::string type_str;
            if (layout_.type_slot && layout_.type_name_off) {
                uintptr_t type_ptr = 0;
                std::memcpy(&type_ptr, buf.data() + base + *layout_.type_slot, sizeof(type_ptr));
                if (type_ptr > 0x10000) {
                    if (auto tname_ptr = reader.read<uintptr_t>(type_ptr + *layout_.type_name_off)) {
                        if (auto ts = reader.read_cstr(*tname_ptr, 128)) {
                            type_str = *ts;
                        }
                    }
                }
            }
            cls.fields.push_back({*name, field_off, std::move(type_str)});
        }
    }
}

const SchemaClassDump* SchemaDumper::get_class(const cs2::core::ProcessReader& reader, const std::string& name) {
    auto it = classes_.find(name);
    if (it == classes_.end()) return nullptr;
    if (!it->second.fields_loaded) {
        load_class_fields(reader, it->second);
    }
    return &it->second;
}

std::optional<int32_t> SchemaDumper::find_field_offset(
    const cs2::core::ProcessReader& reader,
    const std::string& class_name,
    const std::string& field_name) {
    const auto* cls = get_class(reader, class_name);
    if (!cls) return std::nullopt;
    for (const auto& f : cls->fields) {
        if (f.name == field_name) return f.offset;
    }
    return std::nullopt;
}

std::optional<std::string> extract_scope_name(
    const cs2::core::ProcessReader& reader,
    uintptr_t scope_ptr) {
    const auto& mem = reader.memory_map();
    auto blob = reader.read_buffer(scope_ptr, kTypeScopeHeaderProbeBytes);
    if (blob.empty()) return std::nullopt;

    auto looks_like_dll = [](const std::string& s) {
        if (s.size() < 5 || s.size() > 64) return false;
        size_t pos = s.rfind(".dll");
        if (pos == std::string::npos || pos + 4 != s.size()) return false;
        for (char c : s) {
            unsigned char uc = static_cast<unsigned char>(c);
            if (!(std::isalnum(uc) || uc == '_' || uc == '.')) return false;
        }
        return true;
    };

    for (size_t off = 8; off + 4 < std::min<size_t>(blob.size(), 0x100); ++off) {
        if (std::isalnum(static_cast<unsigned char>(blob[off]))) {
            const char* cs = reinterpret_cast<const char*>(blob.data() + off);
            size_t maxlen = std::min<size_t>(64, blob.size() - off);
            size_t len = strnlen(cs, maxlen);
            if (len < maxlen) {
                std::string cand(cs, len);
                if (looks_like_dll(cand)) return cand;
            }
        }
    }
    for (size_t off = 8; off + 8 <= std::min<size_t>(blob.size(), 0x100); off += 8) {
        uintptr_t p = 0;
        std::memcpy(&p, blob.data() + off, sizeof(p));
        if (mem.is_readable(p, 8)) {
            if (auto s = reader.read_cstr(p, 64)) {
                if (looks_like_dll(*s)) return *s;
            }
        }
    }
    return std::nullopt;
}

} // namespace cs2::schema

