#include "sdk/structs/hitbox_db.hpp"
#include "sdk/entities/c_cs_player_pawn.hpp"
#include "sdk/entities/c_game_entity_system.hpp"
#include "sdk/offsets/offsets.hpp"
#include "sdk/offsets/db/animationsystem.hpp"
#include "sdk/scanner/convar.hpp"
#include "sdk/scanner/schema_manager.hpp"
#include "core/crash_handler.hpp"
#include "core/memory.hpp"
#include "core/profiler.hpp"

#include <Windows.h>
#include <algorithm>
#include <cctype>
#include <cmath>
#include <cstring>
#include <mutex>
#include <optional>
#include <unordered_map>
#include <unordered_set>

namespace cs2::internal::sdk {

namespace {

struct alignas(16) BoneTransformData {
    math::Vec3 pos;
    float scale;
    float rot[4];
};

std::mutex& hb_mutex() {
    static std::mutex m;
    return m;
}

std::vector<HitGroupInfo>& hitgroup_store() {
    static std::vector<HitGroupInfo> v;
    return v;
}

std::vector<HitboxInfo>& hitbox_store() {
    static std::vector<HitboxInfo> v;
    return v;
}

std::unordered_map<std::string, int>& bone_name_map() {
    static std::unordered_map<std::string, int> m;
    return m;
}

size_t& bone_count_store() {
    static size_t n = 0;
    return n;
}

std::string& model_name_store() {
    static std::string s;
    return s;
}

uintptr_t& last_model_ptr() {
    static uintptr_t p = 0;
    return p;
}

uint32_t& learned_bone_array_off() {
    static uint32_t off = 0;
    return off;
}

std::string to_lower_copy(const std::string& s) {
    std::string out = s;
    for (char& ch : out) {
        ch = static_cast<char>(std::tolower(static_cast<unsigned char>(ch)));
    }
    return out;
}

math::Vec3 rotate_by_quat(const float q[4], const math::Vec3& v) {
    const float qx = q[0], qy = q[1], qz = q[2], qw = q[3];
    const float tx = 2.0f * (qy * v.z - qz * v.y);
    const float ty = 2.0f * (qz * v.x - qx * v.z);
    const float tz = 2.0f * (qx * v.y - qy * v.x);
    return {
        v.x + qw * tx + (qy * tz - qz * ty),
        v.y + qw * ty + (qz * tx - qx * tz),
        v.z + qw * tz + (qx * ty - qy * tx)
    };
}

inline bool is_user_ptr(uintptr_t addr) {
    return addr >= 0x10000ULL && addr < 0x7FFFFFFFFFFFULL;
}

inline bool is_aligned_ptr(uintptr_t addr) {
    return is_user_ptr(addr) && (addr & 0x7ULL) == 0;
}

// Fast 16-slot thread-local VirtualQuery cache for safe pointer probing
bool is_readable_mem(uintptr_t addr, size_t size) {
    if (!is_user_ptr(addr) || size == 0) return false;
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
        uintptr_t rbase = reinterpret_cast<uintptr_t>(mbi.BaseAddress);
        uintptr_t rend = rbase + mbi.RegionSize;
        if (rend <= cur) return false;
        tl_ring[tl_next & 15] = { rbase, rend };
        ++tl_next;
        if (addr >= rbase && end <= rend) return true;
        cur = rend;
    }
    return true;
}

bool copy_ascii_seh(uintptr_t ptr, char* out, size_t out_cap) {
    __try {
        if (!is_user_ptr(ptr) || out_cap < 2) return false;
        const char* p = reinterpret_cast<const char*>(ptr);
        for (size_t i = 0; i + 1 < out_cap; ++i) {
            char ch = p[i];
            if (ch == '\0') {
                out[i] = '\0';
                return i > 0;
            }
            if (static_cast<unsigned char>(ch) < 32 || static_cast<unsigned char>(ch) > 126) {
                return false;
            }
            out[i] = ch;
        }
        return false;
    } __except (EXCEPTION_EXECUTE_HANDLER) {
        return false;
    }
}

std::string read_ascii_str_unsafe(uintptr_t ptr, size_t max_len = 64) {
    if (!is_user_ptr(ptr)) return {};
    const char* p = reinterpret_cast<const char*>(ptr);
    std::string out;
    out.reserve(32);
    for (size_t i = 0; i < max_len; ++i) {
        char ch = p[i];
        if (ch == '\0') return out;
        if (static_cast<unsigned char>(ch) < 32 || static_cast<unsigned char>(ch) > 126) return {};
        out.push_back(ch);
    }
    return {};
}

std::string read_ascii_str(uintptr_t ptr, size_t max_len = 64) {
    char buf[128]{};
    size_t cap = std::min<size_t>(max_len + 1, sizeof(buf));
    if (!copy_ascii_seh(ptr, buf, cap)) return {};
    return std::string(buf);
}

bool looks_like_hitgroup_name(const std::string& s) {
    return s.size() > 9 && s.rfind("HITGROUP_", 0) == 0;
}

struct TraceAttackScales {
    bool found = false;
    float chest_mult = 1.0f;
    float stomach_mult = 1.25f;
    float leg_mult = 0.75f;
    bool case_uses_hs[8]{};
    float case_mult[8]{};
};

TraceAttackScales discover_trace_attack_scales(uintptr_t base, const IMAGE_NT_HEADERS64* nt) {
    TraceAttackScales res;
    const IMAGE_SECTION_HEADER* first = IMAGE_FIRST_SECTION(nt);

    uintptr_t ro_end = base;
    uintptr_t mod_end = base + nt->OptionalHeader.SizeOfImage;
    std::vector<std::pair<uintptr_t, size_t>> exec_secs;
    for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si) {
        const auto& s = first[si];
        if ((s.Characteristics & IMAGE_SCN_MEM_EXECUTE) != 0) {
            exec_secs.emplace_back(base + s.VirtualAddress, s.Misc.VirtualSize);
        } else if ((s.Characteristics & IMAGE_SCN_MEM_READ) != 0) {
            ro_end = std::max(ro_end, base + s.VirtualAddress + s.Misc.VirtualSize);
        }
    }

    auto read_mulsd_const = [&](uintptr_t case_addr) -> std::optional<double> {
        if (case_addr < base || case_addr + 32 >= mod_end || !is_readable_mem(case_addr, 32)) {
            return std::nullopt;
        }
        const uint8_t* cb = reinterpret_cast<const uint8_t*>(case_addr);
        for (size_t j = 0; j + 8 <= 28; ++j) {
            // mulsd xmm0, qword ptr [rip + disp32] -> F2 0F 59 [05|0D|15|...]
            if (cb[j] == 0xF2 && cb[j + 1] == 0x0F && cb[j + 2] == 0x59 && (cb[j + 3] & 0xC7) == 0x05) {
                int32_t disp = 0;
                std::memcpy(&disp, cb + j + 4, 4);
                uintptr_t val_addr = (case_addr + j + 8) + static_cast<intptr_t>(disp);
                if (val_addr >= base && val_addr + 8 <= mod_end && is_readable_mem(val_addr, 8)) {
                    double dv = 0.0;
                    std::memcpy(&dv, reinterpret_cast<const void*>(val_addr), sizeof(dv));
                    if (std::isfinite(dv) && dv > 0.05 && dv < 20.0) return dv;
                }
            }
        }
        return std::nullopt;
    };

    for (const auto& [es, es_sz] : exec_secs) {
        const uint8_t* b = reinterpret_cast<const uint8_t*>(es);
        for (size_t pos = 0; pos + 44 <= es_sz; ++pos) {
            // cmp eax, 7; ja rel32 -> 83 F8 07 0F 87 disp32
            if (b[pos] != 0x83 || b[pos + 1] != 0xF8 || b[pos + 2] != 0x07 ||
                b[pos + 3] != 0x0F || b[pos + 4] != 0x87) {
                continue;
            }
            for (size_t k = 9; k + 12 <= 36; ++k) {
                // mov r32, dword ptr [r_base + r_idx*4 + jtab_rva] -> 8B [84|8C|...] [idx] disp32
                if (b[pos + k] != 0x8B || (b[pos + k + 1] & 0xC0) != 0x80) continue;
                uint8_t sib = b[pos + k + 2];
                if ((sib & 0xC0) != 0x80) continue; // scale = 4 (10b)
                if (b[pos + k + 7] != 0x48 || b[pos + k + 8] != 0x03 || b[pos + k + 10] != 0xFF) continue;

                uint32_t jtab_rva = 0;
                std::memcpy(&jtab_rva, b + pos + k + 3, 4);
                uintptr_t jtab_addr = base + jtab_rva;
                if (jtab_addr < es || !is_readable_mem(jtab_addr, 32)) continue;

                int32_t cases[8]{};
                std::memcpy(cases, reinterpret_cast<const void*>(jtab_addr), sizeof(cases));
                uintptr_t targets[8]{};
                bool valid_targets = true;
                for (int ci = 0; ci < 8; ++ci) {
                    targets[ci] = base + static_cast<uint32_t>(cases[ci]);
                    if (targets[ci] < base || targets[ci] >= mod_end) {
                        valid_targets = false;
                        break;
                    }
                }
                if (!valid_targets) continue;

                auto vs = read_mulsd_const(targets[2]); // hitgroup 3 (STOMACH)
                auto vl = read_mulsd_const(targets[5]); // hitgroup 6 (LEFTLEG)
                auto vr = read_mulsd_const(targets[6]); // hitgroup 7 (RIGHTLEG)
                if (!vs || !vl || !vr) continue;
                if (*vs <= 1.0 || *vl >= 1.0 || std::fabs(*vl - *vr) > 0.001) continue;

                res.found = true;
                res.stomach_mult = static_cast<float>(*vs);
                res.leg_mult = static_cast<float>(*vl);
                res.chest_mult = 1.0f;
                for (int ci = 0; ci < 8; ++ci) {
                    if (targets[ci] == targets[0]) {
                        res.case_uses_hs[ci] = true;
                        res.case_mult[ci] = 1.0f;
                    } else if (auto dv = read_mulsd_const(targets[ci])) {
                        res.case_mult[ci] = static_cast<float>(*dv);
                    } else {
                        res.case_mult[ci] = 1.0f;
                    }
                }
                return res;
            }
        }
    }
    return res;
}

bool extract_hitboxes_from_cmodel_inner(
    uintptr_t cmodel,
    std::string& out_model_name,
    std::vector<HitboxInfo>& out_list,
    std::unordered_map<std::string, int>& out_bone_map,
    size_t& out_bone_count,
    const std::vector<HitGroupInfo>& hitgroups) {
    if (!is_aligned_ptr(cmodel)) return false;

    const auto& hs_vec_off = Offsets::animationsystem::CHitBoxSet::m_HitBoxes;
    const auto& hb_name_off = Offsets::animationsystem::CHitBox::m_name;
    const auto& hb_surf_off = Offsets::animationsystem::CHitBox::m_sSurfaceProperty;
    const auto& hb_bone_off = Offsets::animationsystem::CHitBox::m_sBoneName;
    const auto& hb_min_off = Offsets::animationsystem::CHitBox::m_vMinBounds;
    const auto& hb_max_off = Offsets::animationsystem::CHitBox::m_vMaxBounds;
    const auto& hb_rad_off = Offsets::animationsystem::CHitBox::m_flShapeRadius;
    const auto& hb_grp_off = Offsets::animationsystem::CHitBox::m_nGroupId;
    const auto& hb_shape_off = Offsets::animationsystem::CHitBox::m_nShapeType;
    const auto& hb_idx_off = Offsets::animationsystem::CHitBox::m_nHitBoxIndex;

    uint32_t off_vec = hs_vec_off ? static_cast<uint32_t>(hs_vec_off)
                                  : SchemaManager::get_offset_in_scope("animationsystem.dll", "CHitBoxSet", "m_HitBoxes", 0);
    uint32_t off_name = hb_name_off ? static_cast<uint32_t>(hb_name_off)
                                    : SchemaManager::get_offset_in_scope("animationsystem.dll", "CHitBox", "m_name", 0);
    uint32_t off_surf = hb_surf_off ? static_cast<uint32_t>(hb_surf_off)
                                    : SchemaManager::get_offset_in_scope("animationsystem.dll", "CHitBox", "m_sSurfaceProperty", 0);
    uint32_t off_bone = hb_bone_off ? static_cast<uint32_t>(hb_bone_off)
                                    : SchemaManager::get_offset_in_scope("animationsystem.dll", "CHitBox", "m_sBoneName", 0);
    uint32_t off_min = hb_min_off ? static_cast<uint32_t>(hb_min_off)
                                  : SchemaManager::get_offset_in_scope("animationsystem.dll", "CHitBox", "m_vMinBounds", 0);
    uint32_t off_max = hb_max_off ? static_cast<uint32_t>(hb_max_off)
                                  : SchemaManager::get_offset_in_scope("animationsystem.dll", "CHitBox", "m_vMaxBounds", 0);
    uint32_t off_rad = hb_rad_off ? static_cast<uint32_t>(hb_rad_off)
                                  : SchemaManager::get_offset_in_scope("animationsystem.dll", "CHitBox", "m_flShapeRadius", 0);
    uint32_t off_grp = hb_grp_off ? static_cast<uint32_t>(hb_grp_off)
                                  : SchemaManager::get_offset_in_scope("animationsystem.dll", "CHitBox", "m_nGroupId", 0);
    uint32_t off_shape = hb_shape_off ? static_cast<uint32_t>(hb_shape_off)
                                      : SchemaManager::get_offset_in_scope("animationsystem.dll", "CHitBox", "m_nShapeType", 0);
    uint32_t off_idx = hb_idx_off ? static_cast<uint32_t>(hb_idx_off)
                                  : SchemaManager::get_offset_in_scope("animationsystem.dll", "CHitBox", "m_nHitBoxIndex", 0);

    if (!off_vec || !off_rad || !off_grp || !off_idx) return false;
    const size_t min_stride = (static_cast<size_t>(off_idx) + sizeof(uint16_t) + 7) & ~size_t(7);

    // Dynamically extract bone name table from CModel (char*[] + int32 count)
    out_bone_map.clear();
    out_bone_count = 0;
    for (size_t off = 0x80; off + 16 <= 0x220; off += 8) {
        if (!is_readable_mem(cmodel + off, 16)) break;
        uintptr_t arr = *reinterpret_cast<const uintptr_t*>(cmodel + off);
        int32_t cnt = *reinterpret_cast<const int32_t*>(cmodel + off + 8);
        if (cnt < 8 || cnt > 400 || !is_aligned_ptr(arr) || !is_readable_mem(arr, static_cast<size_t>(cnt) * 8)) continue;

        std::string b0 = read_ascii_str(*reinterpret_cast<const uintptr_t*>(arr), 48);
        std::string b1 = read_ascii_str(*reinterpret_cast<const uintptr_t*>(arr + 8), 48);
        if (b0 != "root_motion" && b0 != "pelvis" && b1 != "pelvis") continue;

        out_bone_count = static_cast<size_t>(cnt);
        for (int bi = 0; bi < cnt; ++bi) {
            std::string bname = read_ascii_str(*reinterpret_cast<const uintptr_t*>(arr + static_cast<size_t>(bi) * 8), 48);
            if (!bname.empty()) {
                out_bone_map[to_lower_copy(bname)] = bi;
            }
        }
        break;
    }

    auto find_hg = [&](int32_t id) -> const HitGroupInfo* {
        for (const auto& h : hitgroups) {
            if (h.id == id) return &h;
        }
        return nullptr;
    };

    auto try_hitbox_set = [&](uintptr_t container_ptr) -> bool {
        if (!is_aligned_ptr(container_ptr) || !is_readable_mem(container_ptr, 0x28 + off_vec + 16)) return false;
        // CRenderMesh may point directly to CHitBoxSet (wrapper = 0) or to a small ref/name header (+0x18)
        for (size_t wrapper = 0; wrapper <= 0x28; wrapper += 8) {
            uintptr_t hb_set = container_ptr + wrapper;
            int32_t count = *reinterpret_cast<const int32_t*>(hb_set + off_vec);
            uintptr_t data_ptr = *reinterpret_cast<const uintptr_t*>(hb_set + off_vec + 8);
            if (count < 5 || count > 64 || !is_aligned_ptr(data_ptr)) continue;
            if (!is_readable_mem(data_ptr, static_cast<size_t>(count) * min_stride)) continue;

            size_t matched_stride = 0;
            for (size_t cand_stride = min_stride; cand_stride <= 0xC0; cand_stride += 8) {
                if (!is_readable_mem(data_ptr, static_cast<size_t>(count) * cand_stride)) break;
                bool probe_ok = true;
                std::string first_name;
                for (int probe = 0; probe < 2; ++probe) {
                    uintptr_t elem = data_ptr + static_cast<size_t>(probe) * cand_stride;
                    std::string nm = read_ascii_str(*reinterpret_cast<const uintptr_t*>(elem + off_name));
                    std::string bn = read_ascii_str(*reinterpret_cast<const uintptr_t*>(elem + off_bone));
                    float rad = *reinterpret_cast<const float*>(elem + off_rad);
                    int32_t grp = *reinterpret_cast<const int32_t*>(elem + off_grp);
                    if (nm.empty() || bn.empty() ||
                        !std::isfinite(rad) || rad <= 0.05f || rad > 60.0f ||
                        grp < -1 || grp > 20) {
                        probe_ok = false;
                        break;
                    }
                    if (probe == 0) {
                        first_name = nm;
                    } else if (nm == first_name) {
                        probe_ok = false;
                        break;
                    }
                }
                if (probe_ok) {
                    matched_stride = cand_stride;
                    break;
                }
            }
            if (!matched_stride) continue;

            out_list.clear();
            out_list.reserve(static_cast<size_t>(count));
            for (int i = 0; i < count; ++i) {
                uintptr_t elem = data_ptr + static_cast<size_t>(i) * matched_stride;
                HitboxInfo hb;
                hb.index = i;
                hb.name = read_ascii_str(*reinterpret_cast<const uintptr_t*>(elem + off_name));
                hb.surface = read_ascii_str(*reinterpret_cast<const uintptr_t*>(elem + off_surf));
                hb.bone_name = read_ascii_str(*reinterpret_cast<const uintptr_t*>(elem + off_bone));
                if (auto it = out_bone_map.find(to_lower_copy(hb.bone_name)); it != out_bone_map.end()) {
                    hb.bone_index = it->second;
                }
                hb.min_bounds = *reinterpret_cast<const math::Vec3*>(elem + off_min);
                hb.max_bounds = *reinterpret_cast<const math::Vec3*>(elem + off_max);
                hb.radius = *reinterpret_cast<const float*>(elem + off_rad);
                hb.hitgroup = *reinterpret_cast<const int32_t*>(elem + off_grp);
                hb.shape_type = *reinterpret_cast<const uint8_t*>(elem + off_shape);
                if (const auto* hg = find_hg(hb.hitgroup)) {
                    hb.hitgroup_name = hg->name;
                    hb.multiplier = hg->base_multiplier;
                    hb.uses_headshot_multiplier = hg->uses_headshot_multiplier;
                    hb.vest_armored = hg->vest_armored;
                    hb.helmet_armored = hg->helmet_armored;
                } else {
                    hb.hitgroup_name = "HITGROUP_" + std::to_string(hb.hitgroup);
                }
                out_list.push_back(std::move(hb));
            }
            return !out_list.empty();
        }
        return false;
    };

    for (size_t off = 0; off <= 0x20; off += 8) {
        if (!is_readable_mem(cmodel + off, sizeof(uintptr_t))) break;
        std::string s = read_ascii_str(*reinterpret_cast<const uintptr_t*>(cmodel + off), 128);
        if (s.find(".vmdl") != std::string::npos) {
            out_model_name = std::move(s);
            break;
        }
    }

    for (size_t off = 0x20; off + 16 <= 0x200; off += 8) {
        if (!is_readable_mem(cmodel + off, 16)) break;
        uintptr_t mesh_arr = *reinterpret_cast<const uintptr_t*>(cmodel + off);
        int32_t mesh_cnt = *reinterpret_cast<const int32_t*>(cmodel + off + 8);
        if (mesh_cnt < 1 || mesh_cnt > 16 || !is_aligned_ptr(mesh_arr) || !is_readable_mem(mesh_arr, sizeof(uintptr_t))) continue;

        uintptr_t mesh0 = *reinterpret_cast<const uintptr_t*>(mesh_arr);
        if (!is_aligned_ptr(mesh0) || !is_readable_mem(mesh0, 0x200)) continue;

        for (size_t moff = 0x40; moff + 8 <= 0x200; moff += 8) {
            uintptr_t cand_set = *reinterpret_cast<const uintptr_t*>(mesh0 + moff);
            if (try_hitbox_set(cand_set)) {
                return true;
            }
        }
    }
    return false;
}

bool extract_hitboxes_from_cmodel(
    uintptr_t cmodel,
    std::string& out_model_name,
    std::vector<HitboxInfo>& out_list,
    std::unordered_map<std::string, int>& out_bone_map,
    size_t& out_bone_count,
    const std::vector<HitGroupInfo>& hitgroups) {
    core::CrashHandler::enter_safe_probe();
    __try {
        bool ok = extract_hitboxes_from_cmodel_inner(
            cmodel, out_model_name, out_list, out_bone_map, out_bone_count, hitgroups);
        core::CrashHandler::leave_safe_probe();
        return ok;
    } __except (EXCEPTION_EXECUTE_HANDLER) {
        core::CrashHandler::leave_safe_probe();
        return false;
    }
}

const BoneTransformData* resolve_bone_array_unsafe(
    uintptr_t gsn_addr, size_t min_bones, const math::Vec3& origin, int pelvis_idx, int head_idx) {
    if (!is_aligned_ptr(gsn_addr) || min_bones < 8) return nullptr;
    if (origin.x * origin.x + origin.y * origin.y + origin.z * origin.z < 1.0f) return nullptr;

    uint32_t off_model_state = static_cast<uint32_t>(Offsets::client::CSkeletonInstance::m_modelState);
    if (!off_model_state) {
        off_model_state = SchemaManager::get_offset_in_scope("client.dll", "CSkeletonInstance", "m_modelState", 0);
    }
    uint32_t off_hmodel = static_cast<uint32_t>(Offsets::client::CModelState::m_hModel);
    if (!off_hmodel) {
        off_hmodel = SchemaManager::get_offset_in_scope("client.dll", "CModelState", "m_hModel", 0);
    }

    const size_t p_idx = (pelvis_idx >= 0 && static_cast<size_t>(pelvis_idx) < min_bones) ? static_cast<size_t>(pelvis_idx) : 0;
    const size_t h_idx = (head_idx >= 0 && static_cast<size_t>(head_idx) < min_bones) ? static_cast<size_t>(head_idx) : 6;

    auto is_valid_bone_array = [&](uintptr_t ptr) -> bool {
        if (!is_user_ptr(ptr) || (ptr & 0xF) != 0) {
            return false;
        }
        const size_t req_idx = std::max<size_t>({ min_bones, p_idx + 1, h_idx + 1, 10 });
        if (!is_readable_mem(ptr, req_idx * sizeof(BoneTransformData))) {
            return false;
        }
        const auto* bones = reinterpret_cast<const BoneTransformData*>(ptr);
        int valid = 0;
        const size_t check_cnt = std::min<size_t>(min_bones, 10);
        for (size_t i = 0; i < check_cnt; ++i) {
            const auto& b = bones[i];
            float qlen = b.rot[0] * b.rot[0] + b.rot[1] * b.rot[1] +
                         b.rot[2] * b.rot[2] + b.rot[3] * b.rot[3];
            if (!std::isfinite(b.pos.x) || !std::isfinite(b.pos.y) || !std::isfinite(b.pos.z) ||
                !std::isfinite(b.scale) || !std::isfinite(qlen)) {
                return false;
            }
            if (std::fabs(b.scale - 1.0f) < 0.05f && std::fabs(qlen - 1.0f) < 0.05f &&
                std::fabs(b.pos.x - origin.x) < 160.0f &&
                std::fabs(b.pos.y - origin.y) < 160.0f &&
                std::fabs(b.pos.z - origin.z) < 160.0f) {
                ++valid;
            }
        }
        if (valid < 6) return false;

        // World-space bone arrays always place the head well above the pelvis (local parent-relative poses have head.z ~ 0 < pelvis.z)
        const auto& pel = bones[p_idx];
        const auto& head = bones[h_idx];
        if (!std::isfinite(pel.pos.z) || !std::isfinite(head.pos.z)) return false;
        if (head.pos.z <= pel.pos.z + 12.0f) return false;
        if (std::fabs(pel.pos.x - origin.x) > 70.0f ||
            std::fabs(pel.pos.y - origin.y) > 70.0f ||
            std::fabs(pel.pos.z - origin.z) > 100.0f) {
            return false;
        }
        return true;
    };

    if (learned_bone_array_off()) {
        uintptr_t cached = *reinterpret_cast<const uintptr_t*>(gsn_addr + learned_bone_array_off());
        if (is_valid_bone_array(cached)) {
            return reinterpret_cast<const BoneTransformData*>(cached);
        }
        if (!is_user_ptr(cached) || (cached & 0xF) != 0) {
            return nullptr;
        }
        // Reset learned offset if it turns out to be a local-space pose buffer (e.g. gsn+0x158/0x188)
        learned_bone_array_off() = 0;
    }

    size_t start_off = 0x1A0;
    for (size_t pass = 0; pass < 2; ++pass) {
        size_t s = (pass == 0) ? start_off : 0x100;
        size_t e = (pass == 0) ? 0x240 : 0x2A0;
        for (size_t off = s; off + sizeof(uintptr_t) <= e; off += 8) {
            uintptr_t ptr = *reinterpret_cast<const uintptr_t*>(gsn_addr + off);
            if (is_valid_bone_array(ptr)) {
                learned_bone_array_off() = static_cast<uint32_t>(off);
                return reinterpret_cast<const BoneTransformData*>(ptr);
            }
        }
    }
    return nullptr;
}

const BoneTransformData* resolve_bone_array(
    uintptr_t gsn_addr, size_t min_bones, const math::Vec3& origin, int pelvis_idx, int head_idx) {
    core::CrashHandler::enter_safe_probe();
    __try {
        const BoneTransformData* res = resolve_bone_array_unsafe(gsn_addr, min_bones, origin, pelvis_idx, head_idx);
        core::CrashHandler::leave_safe_probe();
        return res;
    } __except (EXCEPTION_EXECUTE_HANDLER) {
        core::CrashHandler::leave_safe_probe();
        return nullptr;
    }
}

} // namespace

bool HitboxDB::init() {
    auto mr = core::get_module_range("client.dll");
    if (!mr) return false;

    auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(mr->base);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) return false;
    auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(mr->base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) return false;

    // 1. Locate HITGROUP_HEAD string in read-only data to resolve the HitGroup_t reflection table
    uintptr_t head_str_addr = 0;
    const IMAGE_SECTION_HEADER* first = IMAGE_FIRST_SECTION(nt);
    for (WORD si = 0; si < nt->FileHeader.NumberOfSections && !head_str_addr; ++si) {
        const auto& s = first[si];
        if ((s.Characteristics & IMAGE_SCN_MEM_READ) == 0 ||
            (s.Characteristics & IMAGE_SCN_MEM_WRITE) != 0 ||
            (s.Characteristics & IMAGE_SCN_MEM_EXECUTE) != 0) {
            continue;
        }
        const uint8_t* p = reinterpret_cast<const uint8_t*>(mr->base + s.VirtualAddress);
        constexpr char kHead[] = "HITGROUP_HEAD";
        for (size_t i = 1; i + sizeof(kHead) <= s.Misc.VirtualSize; ++i) {
            if (p[i - 1] == 0 && std::memcmp(p + i, kHead, sizeof(kHead)) == 0) {
                head_str_addr = mr->base + s.VirtualAddress + i;
                break;
            }
        }
    }

    std::vector<HitGroupInfo> groups;
    if (head_str_addr) {
        for (WORD si = 0; si < nt->FileHeader.NumberOfSections && groups.empty(); ++si) {
            const auto& s = first[si];
            if ((s.Characteristics & IMAGE_SCN_MEM_READ) == 0 ||
                (s.Characteristics & IMAGE_SCN_MEM_EXECUTE) != 0) {
                continue;
            }
            uintptr_t s_start = mr->base + s.VirtualAddress;
            size_t s_size = s.Misc.VirtualSize;
            for (size_t off = 64; off + 32 <= s_size; off += 8) {
                uintptr_t ptr = *reinterpret_cast<const uintptr_t*>(s_start + off);
                if (ptr != head_str_addr) continue;

                // Walk backward to start of HitGroup_t enum entry table (stride = 32 bytes)
                uintptr_t table_start = s_start + off;
                while (table_start >= s_start + 32) {
                    uintptr_t prev_name = *reinterpret_cast<const uintptr_t*>(table_start - 32);
                    if (!looks_like_hitgroup_name(read_ascii_str(prev_name, 32))) break;
                    table_start -= 32;
                }

                for (uintptr_t cur = table_start; cur + 32 <= s_start + s_size; cur += 32) {
                    std::string nm = read_ascii_str(*reinterpret_cast<const uintptr_t*>(cur), 32);
                    if (!looks_like_hitgroup_name(nm)) break;
                    int32_t id = *reinterpret_cast<const int32_t*>(cur + 8);
                    if (id < -1 || id > 32) break;
                    HitGroupInfo info;
                    info.id = id;
                    info.name = std::move(nm);
                    groups.push_back(std::move(info));
                }
                break;
            }
        }
    }

    // 2. Dynamically extract HitGroup multipliers from client.dll TraceAttack switch table
    const TraceAttackScales scales = discover_trace_attack_scales(mr->base, nt);
    auto id_of = [&](const char* nm) -> int32_t {
        for (const auto& g : groups) {
            if (g.name == nm) return g.id;
        }
        return -99;
    };
    const int32_t id_invalid = id_of("HITGROUP_INVALID");
    const int32_t id_head = id_of("HITGROUP_HEAD");
    const int32_t id_leftleg = id_of("HITGROUP_LEFTLEG");
    const int32_t id_rightleg = id_of("HITGROUP_RIGHTLEG");
    const int32_t id_gear = id_of("HITGROUP_GEAR");
    const int32_t id_unused = id_of("HITGROUP_UNUSED");
    const int32_t id_special = id_of("HITGROUP_SPECIAL");
    const int32_t id_count = id_of("HITGROUP_COUNT");

    for (auto& g : groups) {
        if (g.id >= 1 && g.id <= 8 && scales.found) {
            g.uses_headshot_multiplier = scales.case_uses_hs[g.id - 1];
            g.base_multiplier = scales.case_mult[g.id - 1];
        } else if (g.id == id_head) {
            g.uses_headshot_multiplier = true;
            g.base_multiplier = 1.0f;
        } else {
            g.base_multiplier = 1.0f;
        }

        const bool non_combat = (g.id == id_invalid || g.id == id_unused || g.id == id_special ||
                                 g.id == id_count || g.id == id_gear);
        if (g.id == id_head) {
            g.helmet_armored = true;
            g.vest_armored = false;
        } else if (!non_combat && g.id != id_leftleg && g.id != id_rightleg && g.id != 0) {
            g.vest_armored = true;
        }
    }

    {
        std::lock_guard<std::mutex> lock(hb_mutex());
        hitgroup_store() = std::move(groups);
    }

    if (auto* pawn = CGameEntitySystem::GetLocalPlayerPawn()) {
        refresh_from_pawn(pawn);
    }
    return !hitgroup_store().empty();
}

bool HitboxDB::refresh_from_pawn(const C_CSPlayerPawn* pawn) {
    if (!pawn) return false;
    CS2_PROFILE_SCOPE("SDK::HitboxDB::refresh");

    const auto gsn_addr = reinterpret_cast<uintptr_t>(pawn->GetGameSceneNode());
    if (!is_aligned_ptr(gsn_addr)) return false;

    uint32_t off_model_state = static_cast<uint32_t>(Offsets::client::CSkeletonInstance::m_modelState);
    if (!off_model_state) {
        off_model_state = SchemaManager::get_offset_in_scope("client.dll", "CSkeletonInstance", "m_modelState", 0);
    }
    uint32_t off_hmodel = static_cast<uint32_t>(Offsets::client::CModelState::m_hModel);
    if (!off_hmodel) {
        off_hmodel = SchemaManager::get_offset_in_scope("client.dll", "CModelState", "m_hModel", 0);
    }
    if (!off_model_state || !off_hmodel) return false;

    if (!is_readable_mem(gsn_addr + off_model_state + off_hmodel, sizeof(uintptr_t))) return false;
    uintptr_t strong_handle = *reinterpret_cast<const uintptr_t*>(gsn_addr + off_model_state + off_hmodel);
    if (!is_aligned_ptr(strong_handle) || !is_readable_mem(strong_handle, sizeof(uintptr_t))) return false;
    uintptr_t cmodel = *reinterpret_cast<const uintptr_t*>(strong_handle);
    if (!is_aligned_ptr(cmodel) || !is_readable_mem(cmodel, 0x200)) return false;

    std::vector<HitGroupInfo> groups_copy;
    {
        std::lock_guard<std::mutex> lock(hb_mutex());
        if (!hitbox_store().empty()) return true;
        static std::unordered_map<uintptr_t, ULONGLONG> s_last_attempt_ms;
        const ULONGLONG now_ms = GetTickCount64();
        auto it = s_last_attempt_ms.find(cmodel);
        if (it != s_last_attempt_ms.end() && now_ms - it->second < 1500ULL) {
            return false;
        }
        s_last_attempt_ms[cmodel] = now_ms;
        groups_copy = hitgroup_store();
    }

    std::string mname;
    std::vector<HitboxInfo> extracted;
    std::unordered_map<std::string, int> bmap;
    size_t bcnt = 0;
    if (!extract_hitboxes_from_cmodel(cmodel, mname, extracted, bmap, bcnt, groups_copy)) {
        return false;
    }

    std::lock_guard<std::mutex> lock(hb_mutex());
    last_model_ptr() = cmodel;
    model_name_store() = std::move(mname);
    hitbox_store() = std::move(extracted);
    bone_name_map() = std::move(bmap);
    bone_count_store() = bcnt;
    return true;
}

namespace Hitbox {

const char* label(Id id) {
    switch (id) {
    case Head:          return "Head";
    case Neck:          return "Neck";
    case UpperChest:    return "Upper Chest";
    case Chest:         return "Chest";
    case Stomach:       return "Stomach";
    case Pelvis:        return "Pelvis";
    case LeftUpperArm:  return "Left Upper Arm";
    case LeftForearm:   return "Left Forearm";
    case LeftHand:      return "Left Hand";
    case RightUpperArm: return "Right Upper Arm";
    case RightForearm:  return "Right Forearm";
    case RightHand:     return "Right Hand";
    case LeftThigh:     return "Left Thigh";
    case LeftCalf:      return "Left Calf";
    case LeftFoot:      return "Left Foot";
    case RightThigh:    return "Right Thigh";
    case RightCalf:     return "Right Calf";
    case RightFoot:     return "Right Foot";
    default:            return "Unknown";
    }
}

const char* engine_name(Id id) {
    switch (id) {
    case Head:          return "head_0";
    case Neck:          return "neck_0";
    case UpperChest:    return "spine_3";
    case Chest:         return "spine_2";
    case Stomach:       return "spine_0";
    case Pelvis:        return "pelvis";
    case LeftUpperArm:  return "arm_upper_l";
    case LeftForearm:   return "arm_lower_l";
    case LeftHand:      return "hand_l";
    case RightUpperArm: return "arm_upper_r";
    case RightForearm:  return "arm_lower_r";
    case RightHand:     return "hand_r";
    case LeftThigh:     return "leg_upper_l";
    case LeftCalf:      return "leg_lower_l";
    case LeftFoot:      return "ankle_l";
    case RightThigh:    return "leg_upper_r";
    case RightCalf:     return "leg_lower_r";
    case RightFoot:     return "ankle_r";
    default:            return "head_0";
    }
}

int32_t hitgroup(Id id) {
    if (const auto* hb = HitboxDB::find_hitbox(id)) {
        return hb->hitgroup;
    }
    switch (id) {
    case Head:
        return std::max(0, HitboxDB::find_hitgroup_id("HITGROUP_HEAD"));
    case Neck: {
        int32_t n = HitboxDB::find_hitgroup_id("HITGROUP_NECK");
        return n >= 0 ? n : std::max(0, HitboxDB::find_hitgroup_id("HITGROUP_HEAD"));
    }
    case UpperChest:
    case Chest:
        return std::max(0, HitboxDB::find_hitgroup_id("HITGROUP_CHEST"));
    case Stomach:
    case Pelvis:
        return std::max(0, HitboxDB::find_hitgroup_id("HITGROUP_STOMACH"));
    case LeftUpperArm:
    case LeftForearm:
    case LeftHand:
        return std::max(0, HitboxDB::find_hitgroup_id("HITGROUP_LEFTARM"));
    case RightUpperArm:
    case RightForearm:
    case RightHand:
        return std::max(0, HitboxDB::find_hitgroup_id("HITGROUP_RIGHTARM"));
    case LeftThigh:
    case LeftCalf:
    case LeftFoot:
        return std::max(0, HitboxDB::find_hitgroup_id("HITGROUP_LEFTLEG"));
    case RightThigh:
    case RightCalf:
    case RightFoot:
        return std::max(0, HitboxDB::find_hitgroup_id("HITGROUP_RIGHTLEG"));
    default:
        return 0;
    }
}

std::optional<math::Vec3> pos(const C_CSPlayerPawn* pawn, Id id) {
    return HitboxDB::get_hitbox_position(pawn, id);
}

std::optional<math::Vec3> bone_pos(const C_CSPlayerPawn* pawn, const char* bone_name) {
    return HitboxDB::get_bone_position(pawn, bone_name);
}

} // namespace Hitbox

const std::vector<HitGroupInfo>& HitboxDB::hitgroups() {
    return hitgroup_store();
}

const std::vector<HitboxInfo>& HitboxDB::hitboxes() {
    return hitbox_store();
}

size_t HitboxDB::hitgroup_count() {
    std::lock_guard<std::mutex> lock(hb_mutex());
    return hitgroup_store().size();
}

size_t HitboxDB::hitbox_count() {
    std::lock_guard<std::mutex> lock(hb_mutex());
    return hitbox_store().size();
}

size_t HitboxDB::bone_count() {
    std::lock_guard<std::mutex> lock(hb_mutex());
    return bone_count_store();
}

std::string HitboxDB::model_name() {
    std::lock_guard<std::mutex> lock(hb_mutex());
    return model_name_store();
}

int32_t HitboxDB::find_hitgroup_id(const char* name) {
    if (!name) return -1;
    std::lock_guard<std::mutex> lock(hb_mutex());
    for (const auto& g : hitgroup_store()) {
        if (g.name == name) return g.id;
    }
    return -1;
}

const HitGroupInfo* HitboxDB::find_hitgroup(int32_t id) {
    for (const auto& g : hitgroup_store()) {
        if (g.id == id) return &g;
    }
    return nullptr;
}

const HitboxInfo* HitboxDB::find_hitbox(const char* name) {
    if (!name) return nullptr;
    for (const auto& hb : hitbox_store()) {
        if (hb.name == name) return &hb;
    }
    return nullptr;
}

const HitboxInfo* HitboxDB::find_hitbox(Hitbox::Id id) {
    return find_hitbox(Hitbox::engine_name(id));
}

int HitboxDB::find_bone_index(const char* bone_name) {
    if (!bone_name) return -1;
    auto it = bone_name_map().find(to_lower_copy(bone_name));
    return (it != bone_name_map().end()) ? it->second : -1;
}

std::optional<math::Vec3> HitboxDB::get_hitbox_position(const C_CSPlayerPawn* pawn, Hitbox::Id id) {
    if (!pawn) return std::nullopt;
    auto* gsn = pawn->GetGameSceneNode();
    if (!gsn) return std::nullopt;

    if (hitbox_count() == 0) {
        refresh_from_pawn(pawn);
    }

    const HitboxInfo* hb = find_hitbox(id);
    int bone_idx = hb ? hb->bone_index : find_bone_index(Hitbox::engine_name(id));
    if (bone_idx < 0) return std::nullopt;

    static int s_pelvis_idx = -1;
    static int s_head_idx = -1;
    if (s_pelvis_idx < 0) s_pelvis_idx = find_bone_index("pelvis");
    if (s_head_idx < 0) s_head_idx = find_bone_index("head_0");

    size_t bcnt = std::max(bone_count(), static_cast<size_t>(bone_idx + 1));
    const BoneTransformData* bones = resolve_bone_array(
        reinterpret_cast<uintptr_t>(gsn), bcnt, pawn->GetOrigin(), s_pelvis_idx, s_head_idx);
    if (!bones) return std::nullopt;

    const auto& bt = bones[bone_idx];
    if (hb) {
        math::Vec3 local_center = (hb->min_bounds + hb->max_bounds) * 0.5f;
        return bt.pos + rotate_by_quat(bt.rot, local_center);
    }
    return bt.pos;
}

bool HitboxDB::get_core_hitboxes(
    const C_CSPlayerPawn* pawn,
    math::Vec3& out_head,
    math::Vec3& out_neck,
    math::Vec3& out_chest,
    math::Vec3& out_stomach,
    math::Vec3& out_pelvis) {
    if (!pawn) return false;
    auto* gsn = pawn->GetGameSceneNode();
    if (!gsn) return false;

    if (hitbox_count() == 0) {
        refresh_from_pawn(pawn);
    }

    static int s_pelvis_idx = -1;
    static int s_head_idx = -1;
    if (s_pelvis_idx < 0) s_pelvis_idx = find_bone_index("pelvis");
    if (s_head_idx < 0) s_head_idx = find_bone_index("head_0");

    const HitboxInfo* hb_head = find_hitbox(Hitbox::Head);
    const HitboxInfo* hb_neck = find_hitbox(Hitbox::Neck);
    const HitboxInfo* hb_chest = find_hitbox(Hitbox::Chest);
    const HitboxInfo* hb_stom = find_hitbox(Hitbox::Stomach);
    const HitboxInfo* hb_pel = find_hitbox(Hitbox::Pelvis);

    int i_head = hb_head ? hb_head->bone_index : s_head_idx;
    if (i_head < 0) return false;

    int i_neck = hb_neck ? hb_neck->bone_index : find_bone_index(Hitbox::engine_name(Hitbox::Neck));
    int i_chest = hb_chest ? hb_chest->bone_index : find_bone_index(Hitbox::engine_name(Hitbox::Chest));
    int i_stom = hb_stom ? hb_stom->bone_index : find_bone_index(Hitbox::engine_name(Hitbox::Stomach));
    int i_pel = hb_pel ? hb_pel->bone_index : s_pelvis_idx;

    int max_i = std::max({ i_head, i_neck, i_chest, i_stom, i_pel, 0 });
    size_t bcnt = std::max(bone_count(), static_cast<size_t>(max_i + 1));
    const math::Vec3 origin = pawn->GetOrigin();
    const BoneTransformData* bones = resolve_bone_array(
        reinterpret_cast<uintptr_t>(gsn), bcnt, origin, s_pelvis_idx, s_head_idx);
    if (!bones) return false;

    auto eval_hb = [&](const HitboxInfo* hb, int bidx, const math::Vec3& fallback) {
        if (bidx < 0) return fallback;
        const auto& bt = bones[bidx];
        if (hb) {
            math::Vec3 local_center = (hb->min_bounds + hb->max_bounds) * 0.5f;
            return bt.pos + rotate_by_quat(bt.rot, local_center);
        }
        return bt.pos;
    };

    out_head = eval_hb(hb_head, i_head, origin + math::Vec3{ 0.0f, 0.0f, 64.0f });
    out_neck = eval_hb(hb_neck, i_neck, out_head);
    out_chest = eval_hb(hb_chest, i_chest, origin + math::Vec3{ 0.0f, 0.0f, 48.0f });
    out_stomach = eval_hb(hb_stom, i_stom, origin + math::Vec3{ 0.0f, 0.0f, 38.0f });
    out_pelvis = eval_hb(hb_pel, i_pel, origin + math::Vec3{ 0.0f, 0.0f, 34.0f });
    return true;
}

std::optional<math::Vec3> HitboxDB::get_bone_position(const C_CSPlayerPawn* pawn, const char* bone_name) {
    if (!pawn || !bone_name) return std::nullopt;
    auto* gsn = pawn->GetGameSceneNode();
    if (!gsn) return std::nullopt;

    if (bone_count() == 0) {
        refresh_from_pawn(pawn);
    }

    int bone_idx = find_bone_index(bone_name);
    if (bone_idx < 0) return std::nullopt;

    size_t bcnt = std::max(bone_count(), static_cast<size_t>(bone_idx + 1));
    int pelvis_idx = find_bone_index("pelvis");
    int head_idx = find_bone_index("head_0");
    const BoneTransformData* bones = resolve_bone_array(
        reinterpret_cast<uintptr_t>(gsn), bcnt, pawn->GetOrigin(), pelvis_idx, head_idx);
    if (!bones) return std::nullopt;

    return bones[bone_idx].pos;
}

float HitboxDB::stomach_multiplier() {
    if (const auto* g = find_hitgroup(3)) return g->base_multiplier;
    return 1.0f;
}

float HitboxDB::leg_multiplier() {
    if (const auto* g = find_hitgroup(6)) return g->base_multiplier;
    return 1.0f;
}

float HitboxDB::get_multiplier(int32_t hitgroup, float weapon_headshot_mult, uint8_t target_team) {
    float mult = 1.0f;
    bool is_head = false;
    if (const auto* g = find_hitgroup(hitgroup)) {
        is_head = g->uses_headshot_multiplier;
        mult = is_head ? weapon_headshot_mult : g->base_multiplier;
    }

    if (target_team == 3) {
        if (is_head) {
            mult *= ConVar::get_float("mp_damage_scale_ct_head").value_or(1.0f);
        } else {
            mult *= ConVar::get_float("mp_damage_scale_ct_body").value_or(1.0f);
        }
    } else if (target_team == 2) {
        if (is_head) {
            mult *= ConVar::get_float("mp_damage_scale_t_head").value_or(1.0f);
        } else {
            mult *= ConVar::get_float("mp_damage_scale_t_body").value_or(1.0f);
        }
    }
    return mult;
}

bool HitboxDB::is_armored(int32_t hitgroup, bool has_armor, bool has_helmet) {
    if (!has_armor) return false;
    if (const auto* g = find_hitgroup(hitgroup)) {
        if (g->helmet_armored) return has_helmet;
        return g->vest_armored;
    }
    return false;
}

} // namespace cs2::internal::sdk

