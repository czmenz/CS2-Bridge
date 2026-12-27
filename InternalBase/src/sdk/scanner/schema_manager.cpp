#include "sdk/scanner/schema_manager.hpp"
#include "sdk/scanner/rtti.hpp"
#include "core/memory.hpp"

#include <Windows.h>
#include <algorithm>
#include <cctype>
#include <cstdio>
#include <cstring>
#include <optional>
#include <unordered_set>
#include <vector>

namespace cs2::internal::sdk {

namespace {

// Exact 1:1 port of Dashboard's ProcessReader + SchemaDumper + detect_schema_field_layout
constexpr size_t kSchemaSysProbeBytes = 0x800;
constexpr size_t kTypeScopeHeaderProbeBytes = 0x200;
constexpr size_t kTypeScopeHashScanStartOff = 0x10;
constexpr size_t kTypeScopeHashScanBytes = 0x8000;
constexpr size_t kHashNodeProbeBytes = 48;
constexpr size_t kClassNameProbeBytes = 0x30;
constexpr size_t kClassHeaderProbeBytes = 0x100;
constexpr uint32_t kMinFieldStride = 0x10;
constexpr uint32_t kMaxFieldStride = 0x48;

bool is_readable_range(uintptr_t addr, size_t size) {
    if (addr < 0x10000 || addr >= 0x7FFFFFFFFFFFULL || size == 0) return false;
    struct PageSlot { uintptr_t base = 0; uintptr_t end = 0; };
    thread_local PageSlot tl_ring[16]{};
    thread_local size_t tl_next = 0;

    for (size_t i = 0; i < 16; ++i) {
        if (addr >= tl_ring[i].base && addr + size <= tl_ring[i].end) {
            return true;
        }
    }

    uintptr_t cur = addr;
    uintptr_t end = addr + size;
    while (cur < end) {
        MEMORY_BASIC_INFORMATION mbi{};
        if (!VirtualQuery(reinterpret_cast<const void*>(cur), &mbi, sizeof(mbi))) return false;
        if (mbi.State != MEM_COMMIT) return false;
        const DWORD read_mask = PAGE_READONLY | PAGE_READWRITE | PAGE_WRITECOPY |
                                PAGE_EXECUTE_READ | PAGE_EXECUTE_READWRITE | PAGE_EXECUTE_WRITECOPY;
        if ((mbi.Protect & read_mask) == 0 || (mbi.Protect & (PAGE_GUARD | PAGE_NOACCESS)) != 0) {
            return false;
        }
        uintptr_t region_base = reinterpret_cast<uintptr_t>(mbi.BaseAddress);
        uintptr_t region_end = region_base + mbi.RegionSize;
        if (region_end <= cur) return false;
        tl_ring[tl_next & 15] = {region_base, region_end};
        ++tl_next;
        if (addr >= region_base && end <= region_end) {
            return true;
        }
        cur = region_end;
    }
    return true;
}

inline const uint8_t* fast_view(uintptr_t addr, size_t size) {
    return is_readable_range(addr, size) ? reinterpret_cast<const uint8_t*>(addr) : nullptr;
}

template <typename T>
std::optional<T> safe_read(uintptr_t addr) {
    if (!is_readable_range(addr, sizeof(T))) return std::nullopt;
    T val{};
    std::memcpy(&val, reinterpret_cast<const void*>(addr), sizeof(T));
    return val;
}

std::vector<uint8_t> safe_read_buffer(uintptr_t addr, size_t size) {
    std::vector<uint8_t> out;
    if (addr < 0x10000 || size == 0) return out;
    if (const uint8_t* ptr = fast_view(addr, size)) {
        out.assign(ptr, ptr + size);
        return out;
    }
    out.reserve(size);

    uintptr_t cur = addr;
    uintptr_t end = addr + size;
    while (cur < end) {
        MEMORY_BASIC_INFORMATION mbi{};
        if (!VirtualQuery(reinterpret_cast<const void*>(cur), &mbi, sizeof(mbi))) break;
        if (mbi.State != MEM_COMMIT) break;
        const DWORD read_mask = PAGE_READONLY | PAGE_READWRITE | PAGE_WRITECOPY |
                                PAGE_EXECUTE_READ | PAGE_EXECUTE_READWRITE | PAGE_EXECUTE_WRITECOPY;
        if ((mbi.Protect & read_mask) == 0 || (mbi.Protect & (PAGE_GUARD | PAGE_NOACCESS)) != 0) {
            break;
        }
        uintptr_t region_end = reinterpret_cast<uintptr_t>(mbi.BaseAddress) + mbi.RegionSize;
        size_t chunk = std::min<size_t>(end - cur, region_end - cur);
        const auto* ptr = reinterpret_cast<const uint8_t*>(cur);
        out.insert(out.end(), ptr, ptr + chunk);
        cur += chunk;
    }
    return out;
}

std::optional<std::string> safe_read_cstr(uintptr_t addr, size_t max_len = 96) {
    if (addr < 0x10000 || addr >= 0x7FFFFFFFFFFFULL || !is_readable_range(addr, 1)) return std::nullopt;
    const char* p = reinterpret_cast<const char*>(addr);
    for (size_t i = 0; i < max_len; ++i) {
        if (!is_readable_range(addr + i, 1)) return std::nullopt;
        if (p[i] == '\0') {
            return std::string(p, i);
        }
    }
    return std::nullopt;
}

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

std::optional<std::string> looks_like_class_info(uintptr_t addr) {
    const uint8_t* buf = fast_view(addr, kClassNameProbeBytes);
    if (!buf) return std::nullopt;

    for (size_t off = 0; off + 8 <= kClassNameProbeBytes - 8; off += 8) {
        uintptr_t p = 0;
        std::memcpy(&p, buf + off, sizeof(p));
        if (p >= 0x10000 && p < 0x7FFFFFFFFFFFULL && is_readable_range(p, 4)) {
            if (auto s = safe_read_cstr(p, 96)) {
                if (s->size() >= 3 && is_valid_c_ident(*s)) {
                    return s;
                }
            }
        }
    }
    return std::nullopt;
}

struct SchemaLayout {
    std::optional<uint32_t> info_ptr_off;
    uint32_t stride = 0;
    uint32_t name_slot = 0;
    uint32_t offset_slot = 0;
    uint32_t fields_ptr_off = 0;
    uint32_t field_count_off = 0;
};

bool detect_fields_on_info(
    uintptr_t info_ptr,
    std::optional<uint32_t> info_ptr_off,
    SchemaLayout& out_layout) {
    auto info = safe_read_buffer(info_ptr, kClassHeaderProbeBytes);
    if (info.size() < 0x40) return false;

    const size_t max_ptr_off = info.size() >= 8 ? info.size() - 8 : 0;

    for (uint32_t ptr_off = 0x08; ptr_off <= max_ptr_off; ptr_off += 8) {
        uintptr_t fields_ptr = 0;
        std::memcpy(&fields_ptr, info.data() + ptr_off, sizeof(fields_ptr));
        if (!is_readable_range(fields_ptr, 0x200)) continue;

        for (uint32_t stride = kMinFieldStride; stride <= kMaxFieldStride; stride += 8) {
            auto sample = safe_read_buffer(fields_ptr, static_cast<size_t>(stride) * 12);
            if (sample.size() < static_cast<size_t>(stride) * 10) continue;

            std::optional<uint32_t> name_slot;
            for (uint32_t n_slot = 0; n_slot + 8 <= stride; n_slot += 8) {
                bool ok = true;
                for (uint32_t i = 0; i < 10; ++i) {
                    uintptr_t p = 0;
                    std::memcpy(&p, sample.data() + static_cast<size_t>(i) * stride + n_slot, sizeof(p));
                    auto s = safe_read_cstr(p, 96);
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

                auto last_p = safe_read<uintptr_t>(fields_ptr + static_cast<size_t>(cnt - 1) * stride + *name_slot);
                if (!last_p) continue;
                auto last_s = safe_read_cstr(*last_p, 96);
                if (!last_s || !is_valid_c_ident(*last_s)) continue;

                auto after_p = safe_read<uintptr_t>(fields_ptr + static_cast<size_t>(cnt) * stride + *name_slot);
                bool after_valid = false;
                if (after_p) {
                    auto after_s = safe_read_cstr(*after_p, 96);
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

            auto all_fields = safe_read_buffer(fields_ptr, static_cast<size_t>(best_count) * stride);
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
                    return true;
                }
            }
        }
    }

    return false;
}

bool detect_schema_field_layout(uintptr_t base_entity_ptr, SchemaLayout& out_layout) {
    if (detect_fields_on_info(base_entity_ptr, std::nullopt, out_layout)) {
        return true;
    }

    auto binding_buf = safe_read_buffer(base_entity_ptr, kClassHeaderProbeBytes);
    if (binding_buf.size() < 0x30) return false;

    const size_t max_off = binding_buf.size() >= 8 ? binding_buf.size() - 8 : 0;
    for (uint32_t off = 0x08; off <= max_off; off += 8) {
        uintptr_t sub_ptr = 0;
        std::memcpy(&sub_ptr, binding_buf.data() + off, sizeof(sub_ptr));
        if (!is_readable_range(sub_ptr, 0x40)) continue;

        auto sub_buf = safe_read_buffer(sub_ptr, 0x40);
        if (sub_buf.size() < 0x30) continue;

        bool has_name = false;
        for (size_t s_off = 0; s_off + 8 <= sub_buf.size(); s_off += 8) {
            uintptr_t sp = 0;
            std::memcpy(&sp, sub_buf.data() + s_off, sizeof(sp));
            if (is_readable_range(sp, 12)) {
                auto s = safe_read_cstr(sp, 32);
                if (s && *s == "C_BaseEntity") {
                    has_name = true;
                    break;
                }
            }
        }
        if (!has_name) continue;

        if (detect_fields_on_info(sub_ptr, off, out_layout)) {
            return true;
        }
    }

    return false;
}

std::optional<std::string> extract_scope_name(uintptr_t scope_ptr) {
    auto blob = safe_read_buffer(scope_ptr, kTypeScopeHeaderProbeBytes);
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
        if (is_readable_range(p, 8)) {
            if (auto s = safe_read_cstr(p, 64)) {
                if (looks_like_dll(*s)) return s;
            }
        }
    }
    return std::nullopt;
}

std::vector<std::pair<std::string, uintptr_t>> find_all_type_scopes() {
    std::vector<std::pair<std::string, uintptr_t>> result;
    auto schema_vtables = rtti::find_vtables("schemasystem.dll", ".?AVCSchemaSystem@@");
    auto scope_vtables = rtti::find_vtables("schemasystem.dll", ".?AVCSchemaSystemTypeScope@@");
    if (scope_vtables.empty()) return result;

    std::vector<uintptr_t> schema_instances;
    if (uintptr_t slot = rtti::find_singleton_slot("schemasystem.dll", schema_vtables)) {
        if (auto p = safe_read<uintptr_t>(slot)) schema_instances.push_back(*p);
    }
    if (uintptr_t iface = reinterpret_cast<uintptr_t>(
            core::get_interface_from_module("schemasystem.dll", "SchemaSystem_001"))) {
        if (std::find(schema_instances.begin(), schema_instances.end(), iface) == schema_instances.end()) {
            schema_instances.push_back(iface);
        }
    }
    if (schema_instances.empty()) return result;

    std::unordered_set<uintptr_t> vt_set(scope_vtables.begin(), scope_vtables.end());
    std::unordered_set<uintptr_t> seen;
    std::unordered_set<std::string> seen_names;

    auto try_scope = [&](uintptr_t ptr) {
        if (!ptr || !seen.insert(ptr).second || !is_readable_range(ptr, 8)) return;
        auto first_q = safe_read<uintptr_t>(ptr);
        if (!first_q || vt_set.find(*first_q) == vt_set.end()) return;
        if (auto sn = extract_scope_name(ptr)) {
            if (seen_names.insert(*sn).second) {
                result.emplace_back(*sn, ptr);
            }
        }
    };

    for (uintptr_t sys_addr : schema_instances) {
        auto data = safe_read_buffer(sys_addr, kSchemaSysProbeBytes);
        if (data.empty()) continue;

        for (size_t off = 0; off + 8 <= data.size(); off += 8) {
            uintptr_t ptr = 0;
            std::memcpy(&ptr, data.data() + off, sizeof(ptr));
            if (!is_readable_range(ptr, 8)) continue;

            auto first_q = safe_read<uintptr_t>(ptr);
            if (first_q && vt_set.find(*first_q) != vt_set.end()) {
                try_scope(ptr);
                continue;
            }

            auto arr = safe_read_buffer(ptr, 64 * 8);
            if (arr.empty()) continue;
            for (size_t i = 0; i + 8 <= arr.size(); i += 8) {
                uintptr_t elem = 0;
                std::memcpy(&elem, arr.data() + i, sizeof(elem));
                try_scope(elem);
            }
        }
    }
    return result;
}

void collect_scope_classes(
    uintptr_t type_scope,
    std::unordered_map<std::string, uintptr_t>& classes) {
    const uint8_t* scope_buf = fast_view(type_scope, kTypeScopeHashScanBytes);
    if (!scope_buf) return;

    classes.reserve(512);
    std::unordered_set<uintptr_t> visited_nodes;
    visited_nodes.reserve(1024);

    for (size_t off = kTypeScopeHashScanStartOff; off + 8 <= kTypeScopeHashScanBytes; off += 8) {
        uintptr_t head = 0;
        std::memcpy(&head, scope_buf + off, sizeof(head));
        if (!head || visited_nodes.find(head) != visited_nodes.end()) {
            continue;
        }
        const uint8_t* node_bytes = fast_view(head, kHashNodeProbeBytes);
        if (!node_bytes) continue;

        int detected_data_slot = -1;
        std::string detected_name;
        for (int slot = 0; slot < 6; ++slot) {
            uintptr_t cand = 0;
            std::memcpy(&cand, node_bytes + slot * 8, sizeof(cand));
            if (auto cls_name = looks_like_class_info(cand)) {
                detected_data_slot = slot;
                detected_name = std::move(*cls_name);
                break;
            }
        }
        if (detected_data_slot < 0) continue;

        int next_slots[6]{};
        int next_count = 0;
        for (int slot = 0; slot < 6; ++slot) {
            if (slot == detected_data_slot) continue;
            uintptr_t nxt = 0;
            std::memcpy(&nxt, node_bytes + slot * 8, sizeof(nxt));
            if (const uint8_t* nxt_bytes = fast_view(nxt, kHashNodeProbeBytes)) {
                uintptr_t nxt_cand = 0;
                std::memcpy(&nxt_cand, nxt_bytes + detected_data_slot * 8, sizeof(nxt_cand));
                if (looks_like_class_info(nxt_cand)) {
                    next_slots[next_count++] = slot;
                }
            }
        }

        visited_nodes.insert(head);
        uintptr_t head_cand = 0;
        std::memcpy(&head_cand, node_bytes + detected_data_slot * 8, sizeof(head_cand));
        if (classes.find(detected_name) == classes.end()) {
            classes.emplace(std::move(detected_name), head_cand);
        }

        std::vector<uintptr_t> stack;
        for (int i = 0; i < next_count; ++i) {
            uintptr_t nxt = 0;
            std::memcpy(&nxt, node_bytes + next_slots[i] * 8, sizeof(nxt));
            if (nxt) stack.push_back(nxt);
        }

        int steps = 0;
        while (!stack.empty() && steps < 512) {
            uintptr_t cur = stack.back();
            stack.pop_back();
            if (!cur || !visited_nodes.insert(cur).second) continue;
            const uint8_t* cur_bytes = fast_view(cur, kHashNodeProbeBytes);
            if (!cur_bytes) continue;
            ++steps;

            uintptr_t cand = 0;
            std::memcpy(&cand, cur_bytes + detected_data_slot * 8, sizeof(cand));
            if (auto cls_name = looks_like_class_info(cand)) {
                if (classes.find(*cls_name) == classes.end()) {
                    classes.emplace(std::move(*cls_name), cand);
                }
            }
            for (int i = 0; i < next_count; ++i) {
                uintptr_t nxt = 0;
                std::memcpy(&nxt, cur_bytes + next_slots[i] * 8, sizeof(nxt));
                if (nxt && visited_nodes.find(nxt) == visited_nodes.end()) {
                    stack.push_back(nxt);
                }
            }
        }
    }
}

std::string& err_str() {
    static std::string s;
    return s;
}

size_t& total_scopes_ref() {
    static size_t cnt = 0;
    return cnt;
}

std::unordered_map<std::string, uint32_t>& scoped_offsets() {
    static std::unordered_map<std::string, uint32_t> m;
    return m;
}

} // namespace

std::unordered_map<std::string, uint32_t>& SchemaManager::offsets() {
    static std::unordered_map<std::string, uint32_t> map;
    return map;
}

size_t& SchemaManager::total_classes() {
    static size_t cnt = 0;
    return cnt;
}

std::unordered_map<std::string, std::vector<SchemaFieldInfo>>& SchemaManager::class_fields() {
    static std::unordered_map<std::string, std::vector<SchemaFieldInfo>> cf;
    return cf;
}

std::vector<std::string>& SchemaManager::sorted_classes() {
    static std::vector<std::string> sc;
    return sc;
}

const std::string& SchemaManager::last_error() {
    return err_str();
}

bool SchemaManager::init(ProgressFn on_progress) {
    offsets().clear();
    scoped_offsets().clear();
    class_fields().clear();
    sorted_classes().clear();
    total_classes() = 0;
    total_scopes_ref() = 0;
    err_str().clear();

    auto scopes = find_all_type_scopes();
    if (scopes.empty()) {
        err_str() = "Failed to locate any TypeScope in CSchemaSystem";
        return false;
    }

    uintptr_t client_scope = 0;
    for (const auto& [sname, sptr] : scopes) {
        if (_stricmp(sname.c_str(), "client.dll") == 0) {
            client_scope = sptr;
            break;
        }
    }
    if (!client_scope) {
        err_str() = "Failed to locate TypeScope for client.dll";
        return false;
    }

    std::unordered_map<std::string, uintptr_t> client_classes;
    collect_scope_classes(client_scope, client_classes);
    auto it = client_classes.find("C_BaseEntity");
    if (it == client_classes.end()) {
        err_str() = "C_BaseEntity class not found in client.dll TypeScope";
        return false;
    }

    SchemaLayout lay{};
    if (!detect_schema_field_layout(it->second, lay)) {
        err_str() = "Failed to auto-detect SchemaClassFieldData_t layout from C_BaseEntity";
        return false;
    }

    // Put client.dll first so default unscoped offsets() always preserves client.dll priority
    std::stable_partition(scopes.begin(), scopes.end(), [](const auto& p) {
        return _stricmp(p.first.c_str(), "client.dll") == 0;
    });

    total_scopes_ref() = scopes.size();
    scoped_offsets().reserve(36000);
    offsets().reserve(12000);
    std::unordered_set<std::string> seen_sorted;

    for (size_t si = 0; si < scopes.size(); ++si) {
        const auto& [scope_name, scope_ptr] = scopes[si];
        if (on_progress) {
            float frac = static_cast<float>(si + 1) / static_cast<float>(scopes.size());
            on_progress(frac, scope_name.c_str());
        }
        const bool is_client = (_stricmp(scope_name.c_str(), "client.dll") == 0);
        std::unordered_map<std::string, uintptr_t> classes_map;
        if (is_client) {
            classes_map = std::move(client_classes);
        } else {
            collect_scope_classes(scope_ptr, classes_map);
        }

        std::string scoped_key;
        std::string unscoped_key;
        scoped_key.reserve(160);
        unscoped_key.reserve(128);

        total_classes() += classes_map.size();
        for (const auto& [cls_name, cls_ptr] : classes_map) {
            if (is_client && seen_sorted.insert(cls_name).second) {
                sorted_classes().push_back(cls_name);
            }

            uintptr_t target_ptr = cls_ptr;
            if (lay.info_ptr_off) {
                auto self_ptr = safe_read<uintptr_t>(target_ptr);
                if (!self_ptr || *self_ptr != target_ptr) {
                    auto deref = safe_read<uintptr_t>(target_ptr + *lay.info_ptr_off);
                    if (deref && *deref) target_ptr = *deref;
                }
            }

            const size_t min_hdr = std::max<size_t>(lay.fields_ptr_off + 8, lay.field_count_off + 2);
            const uint8_t* info = fast_view(target_ptr, std::max<size_t>(min_hdr, kClassHeaderProbeBytes));
            if (!info) continue;

            uintptr_t fields_ptr = 0;
            uint16_t field_count = 0;
            std::memcpy(&fields_ptr, info + lay.fields_ptr_off, sizeof(fields_ptr));
            std::memcpy(&field_count, info + lay.field_count_off, sizeof(field_count));
            if (!fields_ptr || field_count == 0 || field_count > 1000) continue;

            const size_t fbytes_sz = static_cast<size_t>(field_count) * lay.stride;
            const uint8_t* fbuf = fast_view(fields_ptr, fbytes_sz);
            if (!fbuf) continue;

            std::vector<SchemaFieldInfo>* vec_ptr = is_client ? &class_fields()[cls_name] : nullptr;
            if (vec_ptr) vec_ptr->reserve(field_count);

            for (size_t i = 0; i < field_count; ++i) {
                size_t base = i * lay.stride;
                uintptr_t name_ptr = 0;
                int32_t field_off = 0;
                std::memcpy(&name_ptr, fbuf + base + lay.name_slot, sizeof(name_ptr));
                std::memcpy(&field_off, fbuf + base + lay.offset_slot, sizeof(field_off));
                if (field_off < 0 || field_off >= 0x20000) continue;

                if (auto fname = safe_read_cstr(name_ptr, 96)) {
                    if (!fname->empty()) {
                        scoped_key.clear();
                        scoped_key += scope_name;
                        scoped_key += '.';
                        scoped_key += cls_name;
                        scoped_key += '.';
                        scoped_key += *fname;
                        scoped_offsets().emplace(scoped_key, static_cast<uint32_t>(field_off));
                        if (is_client) {
                            unscoped_key.clear();
                            unscoped_key += cls_name;
                            unscoped_key += '.';
                            unscoped_key += *fname;
                            offsets().emplace(unscoped_key, static_cast<uint32_t>(field_off));
                            vec_ptr->push_back({std::move(*fname), static_cast<uint32_t>(field_off)});
                        }
                    }
                }
            }
        }
    }

    std::sort(sorted_classes().begin(), sorted_classes().end());
    return !offsets().empty();
}

std::optional<uint32_t> SchemaManager::get_offset(const char* class_name, const char* field_name) {
    std::string key = std::string(class_name) + "." + field_name;
    auto it = offsets().find(key);
    if (it == offsets().end()) return std::nullopt;
    return it->second;
}

uint32_t SchemaManager::get_offset_or(const char* class_name, const char* field_name, uint32_t fallback) {
    return get_offset(class_name, field_name).value_or(fallback);
}

uint32_t SchemaManager::get_offset_in_scope(
    const char* scope_name, const char* class_name, const char* field_name, uint32_t fallback) {
    if (!scope_name || !class_name || !field_name) return fallback;
    std::string key = std::string(scope_name) + "." + class_name + "." + field_name;
    auto it = scoped_offsets().find(key);
    if (it != scoped_offsets().end()) return it->second;
    if (_stricmp(scope_name, "client.dll") == 0) {
        return get_offset_or(class_name, field_name, fallback);
    }
    return fallback;
}

size_t SchemaManager::scope_count() {
    return total_scopes_ref();
}

size_t SchemaManager::class_count() {
    return total_classes();
}

size_t SchemaManager::field_count() {
    return scoped_offsets().empty() ? offsets().size() : scoped_offsets().size();
}

const std::vector<std::string>& SchemaManager::classes() {
    return sorted_classes();
}

const std::vector<SchemaFieldInfo>& SchemaManager::fields_of(const std::string& class_name) {
    static const std::vector<SchemaFieldInfo> kEmpty;
    auto it = class_fields().find(class_name);
    return (it != class_fields().end()) ? it->second : kEmpty;
}

const std::unordered_map<std::string, uint32_t>& SchemaManager::all_offsets() {
    return offsets();
}

} // namespace cs2::internal::sdk
