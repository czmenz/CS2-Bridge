#include "sdk/structs/weapon_db.hpp"
#include "sdk/structs/hitbox_db.hpp"
#include "sdk/entities/c_cs_weapon_base.hpp"
#include "sdk/offsets/db/client.hpp"
#include "sdk/scanner/schema_manager.hpp"
#include "core/crash_handler.hpp"
#include "core/memory.hpp"

#include <Windows.h>
#include <algorithm>
#include <cmath>
#include <cstring>
#include <mutex>
#include <unordered_map>

namespace cs2::internal::sdk {

namespace {

std::mutex& wdb_mutex() {
    static std::mutex m;
    return m;
}

std::vector<WeaponInfo>& weapon_store() {
    static std::vector<WeaponInfo> v;
    return v;
}

struct EconItemSchemaLocator {
    uintptr_t module_base = 0;
    uintptr_t g_econ_item_system_ptr = 0; // holds CEconItemSystem*
    uint32_t off_item_schema = 0;
    uint32_t off_map_count = 0;
    uint32_t off_map_elements = 0;
    uint32_t off_def_name = 0;
    uintptr_t vdata_vec_ptr = 0;          // VData hash table entry buffer global (CUtlMemory-backed)
};

EconItemSchemaLocator& locator_state() {
    static EconItemSchemaLocator l;
    return l;
}

inline bool is_user_ptr_w(uintptr_t addr) {
    return addr >= 0x10000ULL && addr < 0x7FFFFFFFFFFFULL;
}

inline bool is_aligned_ptr_w(uintptr_t addr) {
    return is_user_ptr_w(addr) && (addr & 0x7ULL) == 0;
}

bool is_readable_w(uintptr_t addr, size_t size) {
    if (!is_user_ptr_w(addr) || size == 0) return false;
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

bool copy_ascii_w_seh(uintptr_t ptr, char* out, size_t out_cap) {
    core::CrashHandler::enter_safe_probe();
    __try {
        if (!is_user_ptr_w(ptr) || out_cap < 2) {
            core::CrashHandler::leave_safe_probe();
            return false;
        }
        const char* p = reinterpret_cast<const char*>(ptr);
        for (size_t i = 0; i + 1 < out_cap; ++i) {
            char ch = p[i];
            if (ch == '\0') {
                out[i] = '\0';
                core::CrashHandler::leave_safe_probe();
                return i > 0;
            }
            if (static_cast<unsigned char>(ch) < 32 || static_cast<unsigned char>(ch) > 126) {
                core::CrashHandler::leave_safe_probe();
                return false;
            }
            out[i] = ch;
        }
        core::CrashHandler::leave_safe_probe();
        return false;
    } __except (EXCEPTION_EXECUTE_HANDLER) {
        core::CrashHandler::leave_safe_probe();
        return false;
    }
}

std::string read_ascii_w(uintptr_t ptr, size_t max_len = 64) {
    char buf[128]{};
    size_t cap = std::min<size_t>(max_len + 1, sizeof(buf));
    if (!copy_ascii_w_seh(ptr, buf, cap)) return {};
    return std::string(buf);
}

uint32_t client_field_off(std::ptrdiff_t cached, const char* cls, const char* fld) {
    if (cached > 0) return static_cast<uint32_t>(cached);
    return SchemaManager::get_offset_in_scope("client.dll", cls, fld, 0);
}

template <typename T>
T read_vdata_field(uintptr_t vd, uint32_t off, T fallback = T{}) {
    if (!vd || !off || !is_readable_w(vd + off, sizeof(T))) return fallback;
    T val{};
    std::memcpy(&val, reinterpret_cast<const void*>(vd + off), sizeof(T));
    return val;
}

void read_firing_mode_float(uintptr_t vd, uint32_t off, float& out0, float& out1) {
    out0 = 0.0f;
    out1 = 0.0f;
    if (!vd || !off || !is_readable_w(vd + off, sizeof(float) * 2)) return;
    std::memcpy(&out0, reinterpret_cast<const void*>(vd + off), sizeof(float));
    std::memcpy(&out1, reinterpret_cast<const void*>(vd + off + sizeof(float)), sizeof(float));
    if (!std::isfinite(out0)) out0 = 0.0f;
    if (!std::isfinite(out1)) out1 = 0.0f;
}

bool discover_locators(EconItemSchemaLocator& loc) {
    auto mr = core::get_module_range("client.dll");
    if (!mr) return false;

    auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(mr->base);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) return false;
    auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(mr->base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) return false;

    const IMAGE_SECTION_HEADER* first = IMAGE_FIRST_SECTION(nt);
    uintptr_t ro_str_addr = 0;
    std::vector<std::pair<uintptr_t, size_t>> exec_secs;

    for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si) {
        const auto& s = first[si];
        if ((s.Characteristics & IMAGE_SCN_MEM_EXECUTE) != 0) {
            exec_secs.emplace_back(mr->base + s.VirtualAddress, s.Misc.VirtualSize);
        } else if ((s.Characteristics & IMAGE_SCN_MEM_READ) != 0 &&
                   (s.Characteristics & IMAGE_SCN_MEM_WRITE) == 0 &&
                   !ro_str_addr) {
            const uint8_t* sb = reinterpret_cast<const uint8_t*>(mr->base + s.VirtualAddress);
            constexpr char kTag[] = "FX_FireBullets: GetCSWeaponDataFromItem failed for weapon %s\n";
            for (size_t i = 0; i + sizeof(kTag) <= s.Misc.VirtualSize; ++i) {
                if (std::memcmp(sb + i, kTag, sizeof(kTag) - 1) == 0) {
                    ro_str_addr = mr->base + s.VirtualAddress + i;
                    break;
                }
            }
        }
    }
    if (!ro_str_addr) return false;

    auto in_exec = [&](uintptr_t addr) {
        for (const auto& [s, sz] : exec_secs) {
            if (addr >= s && addr < s + sz) return true;
        }
        return false;
    };

    uintptr_t fn_get_wdata = 0;
    for (const auto& [es, es_sz] : exec_secs) {
        const uint8_t* b = reinterpret_cast<const uint8_t*>(es);
        for (size_t pos = 36; pos + 7 <= es_sz && !fn_get_wdata; ++pos) {
            if ((b[pos] != 0x48 && b[pos] != 0x4C) || b[pos + 1] != 0x8D || (b[pos + 2] & 0xC7) != 0x05) {
                continue;
            }
            int32_t disp = 0;
            std::memcpy(&disp, b + pos + 3, 4);
            if ((es + pos + 7) + static_cast<intptr_t>(disp) != ro_str_addr) continue;

            for (size_t back = 6; back <= 36; ++back) {
                if (b[pos - back] != 0xE8) continue;
                int32_t rel = 0;
                std::memcpy(&rel, b + pos - back + 1, 4);
                uintptr_t cand = (es + pos - back + 5) + static_cast<intptr_t>(rel);
                if (in_exec(cand) && is_readable_w(cand, 0x40)) {
                    const uint8_t* fb = reinterpret_cast<const uint8_t*>(cand);
                    if (fb[0x19] == 0x48 && fb[0x1A] == 0x8B && fb[0x1B] == 0x90) {
                        fn_get_wdata = cand;
                        break;
                    }
                    // General scan in 64B of candidate for `mov rdx, [rax + disp32]` + `jmp rel32`
                    for (size_t j = 10; j + 16 <= 0x38; ++j) {
                        if (fb[j] == 0x48 && fb[j + 1] == 0x8B && fb[j + 2] == 0x90) {
                            fn_get_wdata = cand;
                            break;
                        }
                    }
                }
            }
        }
    }
    if (!fn_get_wdata || !is_readable_w(fn_get_wdata, 0x40)) return false;

    const uint8_t* gw = reinterpret_cast<const uint8_t*>(fn_get_wdata);
    uintptr_t fn_get_eis = 0;
    uintptr_t fn_vdata_lookup = 0;
    for (size_t i = 0; i + 5 <= 0x38; ++i) {
        if (!fn_get_eis && gw[i] == 0xE8) {
            int32_t rel = 0;
            std::memcpy(&rel, gw + i + 1, 4);
            uintptr_t t = (fn_get_wdata + i + 5) + static_cast<intptr_t>(rel);
            if (in_exec(t)) fn_get_eis = t;
        }
        if (gw[i] == 0x48 && gw[i + 1] == 0x8B && gw[i + 2] == 0x90 && i + 7 <= 0x38) {
            std::memcpy(&loc.off_def_name, gw + i + 3, 4);
        }
        if (gw[i] == 0xE9) {
            int32_t rel = 0;
            std::memcpy(&rel, gw + i + 1, 4);
            uintptr_t t = (fn_get_wdata + i + 5) + static_cast<intptr_t>(rel);
            if (in_exec(t)) fn_vdata_lookup = t;
        }
    }
    if (!fn_get_eis || !fn_vdata_lookup || !loc.off_def_name) return false;

    // Inspect GetEconItemSystem: g_pEconItemSystem, off_item_schema, jmp GetItemDefinition
    uintptr_t fn_get_item_def = 0;
    if (is_readable_w(fn_get_eis, 0xB0)) {
        const uint8_t* eb = reinterpret_cast<const uint8_t*>(fn_get_eis);
        for (size_t i = 0; i + 7 <= 0xA8; ++i) {
            // mov rbx, [rip + disp32] -> 48 8B 1D disp32
            if (!loc.g_econ_item_system_ptr && eb[i] == 0x48 && eb[i + 1] == 0x8B && eb[i + 2] == 0x1D) {
                int32_t disp = 0;
                std::memcpy(&disp, eb + i + 3, 4);
                loc.g_econ_item_system_ptr = (fn_get_eis + i + 7) + static_cast<intptr_t>(disp);
            }
            // mov rcx, [rbx + imm8] -> 48 8B 4B imm8
            if (loc.g_econ_item_system_ptr && !loc.off_item_schema &&
                eb[i] == 0x48 && eb[i + 1] == 0x8B && eb[i + 2] == 0x4B) {
                loc.off_item_schema = eb[i + 3];
            }
            if (eb[i] == 0xE9) {
                int32_t rel = 0;
                std::memcpy(&rel, eb + i + 1, 4);
                uintptr_t t = (fn_get_eis + i + 5) + static_cast<intptr_t>(rel);
                if (in_exec(t)) fn_get_item_def = t;
            }
        }
    }

    if (fn_get_item_def && is_readable_w(fn_get_item_def, 0x80)) {
        const uint8_t* db = reinterpret_cast<const uint8_t*>(fn_get_item_def);
        for (size_t i = 0; i + 7 <= 0x70; ++i) {
            // cmp eax, [rbx + disp32] -> 3B 83 disp32
            if (!loc.off_map_count && db[i] == 0x3B && db[i + 1] == 0x83) {
                std::memcpy(&loc.off_map_count, db + i + 2, 4);
            }
            // mov r8, [rbx + disp32] / mov rdx, [rbx + disp32] -> 4C 8B 83 / 48 8B 93 disp32
            if (!loc.off_map_elements &&
                ((db[i] == 0x4C && db[i + 1] == 0x8B && db[i + 2] == 0x83) ||
                 (db[i] == 0x48 && db[i + 1] == 0x8B && db[i + 2] == 0x93))) {
                std::memcpy(&loc.off_map_elements, db + i + 3, 4);
            }
        }
    }

    // Inspect VDataLookup: `mov r9, [rip + disp32]` -> 4C 8B 0D disp32
    if (is_readable_w(fn_vdata_lookup, 0x120)) {
        const uint8_t* vb = reinterpret_cast<const uint8_t*>(fn_vdata_lookup);
        for (size_t i = 0; i + 14 <= 0x110; ++i) {
            if (vb[i] == 0x4C && vb[i + 1] == 0x8B && vb[i + 2] == 0x0D &&
                vb[i + 7] == 0x4C && vb[i + 8] == 0x8B && vb[i + 9] == 0x15) {
                int32_t disp = 0;
                std::memcpy(&disp, vb + i + 3, 4);
                loc.vdata_vec_ptr = (fn_vdata_lookup + i + 7) + static_cast<intptr_t>(disp);
                break;
            }
        }
    }

    loc.module_base = mr->base;
    return loc.vdata_vec_ptr != 0;
}

std::unordered_map<std::string, uint16_t> collect_weapon_ids(const EconItemSchemaLocator& loc) {
    std::unordered_map<std::string, uint16_t> ids;
    if (!loc.g_econ_item_system_ptr || !loc.off_item_schema ||
        !loc.off_map_count || !loc.off_map_elements || !loc.off_def_name) {
        return ids;
    }
    if (!is_readable_w(loc.g_econ_item_system_ptr, sizeof(uintptr_t))) return ids;
    uintptr_t eis = *reinterpret_cast<const uintptr_t*>(loc.g_econ_item_system_ptr);
    if (!is_readable_w(eis, loc.off_item_schema + sizeof(uintptr_t))) return ids;

    uintptr_t item_schema = *reinterpret_cast<const uintptr_t*>(eis + loc.off_item_schema);
    if (!is_readable_w(item_schema, loc.off_map_elements + sizeof(uintptr_t))) return ids;

    int32_t max_cnt = *reinterpret_cast<const int32_t*>(item_schema + loc.off_map_count);
    uintptr_t arr_ptr = *reinterpret_cast<const uintptr_t*>(item_schema + loc.off_map_elements);
    if (max_cnt <= 0 || max_cnt > 10000 || !is_readable_w(arr_ptr, static_cast<size_t>(max_cnt) * 24)) {
        return ids;
    }

    for (int32_t i = 0; i < max_cnt; ++i) {
        uintptr_t node = arr_ptr + static_cast<size_t>(i) * 24;
        uint32_t key = *reinterpret_cast<const uint32_t*>(node);
        uintptr_t item_def = *reinterpret_cast<const uintptr_t*>(node + 8);
        if (key == 0 || key >= 4096 || !is_aligned_ptr_w(item_def) ||
            !is_readable_w(item_def, loc.off_def_name + 8)) continue;

        uintptr_t name_ptr = *reinterpret_cast<const uintptr_t*>(item_def + loc.off_def_name);
        std::string nm = read_ascii_w(name_ptr, 64);
        if (nm.rfind("weapon_", 0) == 0 && ids.find(nm) == ids.end()) {
            ids[nm] = static_cast<uint16_t>(key);
        }
    }
    return ids;
}

WeaponInfo build_weapon_info(uintptr_t vd, std::string name, uint16_t id) {
    namespace WD = Offsets::client::CCSWeaponBaseVData;
    namespace BD = Offsets::client::CBasePlayerWeaponVData;

    WeaponInfo w;
    w.id = id;
    w.name = std::move(name);
    w.vdata_ptr = vd;

    w.weapon_type = read_vdata_field<int32_t>(vd, client_field_off(WD::m_WeaponType, "CCSWeaponBaseVData", "m_WeaponType"));
    w.weapon_category = read_vdata_field<int32_t>(vd, client_field_off(WD::m_WeaponCategory, "CCSWeaponBaseVData", "m_WeaponCategory"));
    w.gear_slot = read_vdata_field<int32_t>(vd, client_field_off(WD::m_GearSlot, "CCSWeaponBaseVData", "m_GearSlot"));
    w.price = read_vdata_field<int32_t>(vd, client_field_off(WD::m_nPrice, "CCSWeaponBaseVData", "m_nPrice"));
    w.kill_award = read_vdata_field<int32_t>(vd, client_field_off(WD::m_nKillAward, "CCSWeaponBaseVData", "m_nKillAward"));
    w.max_clip1 = read_vdata_field<int32_t>(vd, client_field_off(BD::m_iMaxClip1, "CBasePlayerWeaponVData", "m_iMaxClip1"));
    w.primary_reserve_max = read_vdata_field<int32_t>(vd, client_field_off(WD::m_nPrimaryReserveAmmoMax, "CCSWeaponBaseVData", "m_nPrimaryReserveAmmoMax"));
    w.is_melee = read_vdata_field<uint8_t>(vd, client_field_off(WD::m_bMeleeWeapon, "CCSWeaponBaseVData", "m_bMeleeWeapon")) != 0;
    w.is_revolver = read_vdata_field<uint8_t>(vd, client_field_off(WD::m_bIsRevolver, "CCSWeaponBaseVData", "m_bIsRevolver")) != 0;
    w.is_full_auto = read_vdata_field<uint8_t>(vd, client_field_off(WD::m_bIsFullAuto, "CCSWeaponBaseVData", "m_bIsFullAuto")) != 0;
    w.has_burst_mode = read_vdata_field<uint8_t>(vd, client_field_off(WD::m_bHasBurstMode, "CCSWeaponBaseVData", "m_bHasBurstMode")) != 0;
    w.num_bullets = std::max(1, read_vdata_field<int32_t>(vd, client_field_off(WD::m_nNumBullets, "CCSWeaponBaseVData", "m_nNumBullets"), 1));
    w.zoom_levels = read_vdata_field<int32_t>(vd, client_field_off(WD::m_nZoomLevels, "CCSWeaponBaseVData", "m_nZoomLevels"));

    w.damage = read_vdata_field<int32_t>(vd, client_field_off(WD::m_nDamage, "CCSWeaponBaseVData", "m_nDamage"));
    w.headshot_multiplier = read_vdata_field<float>(vd, client_field_off(WD::m_flHeadshotMultiplier, "CCSWeaponBaseVData", "m_flHeadshotMultiplier"), 4.0f);
    w.armor_ratio = read_vdata_field<float>(vd, client_field_off(WD::m_flArmorRatio, "CCSWeaponBaseVData", "m_flArmorRatio"), 1.0f);
    w.armor_penetration_pct = w.armor_ratio * 50.0f;
    w.wall_penetration = read_vdata_field<float>(vd, client_field_off(WD::m_flPenetration, "CCSWeaponBaseVData", "m_flPenetration"), 0.0f);
    w.range = read_vdata_field<float>(vd, client_field_off(WD::m_flRange, "CCSWeaponBaseVData", "m_flRange"), 4096.0f);
    w.range_modifier = read_vdata_field<float>(vd, client_field_off(WD::m_flRangeModifier, "CCSWeaponBaseVData", "m_flRangeModifier"), 1.0f);

    read_firing_mode_float(vd, client_field_off(WD::m_flCycleTime, "CCSWeaponBaseVData", "m_flCycleTime"), w.cycle_time, w.cycle_time_alt);
    read_firing_mode_float(vd, client_field_off(WD::m_flMaxSpeed, "CCSWeaponBaseVData", "m_flMaxSpeed"), w.max_speed, w.max_speed_alt);
    read_firing_mode_float(vd, client_field_off(WD::m_flSpread, "CCSWeaponBaseVData", "m_flSpread"), w.spread, w.spread_alt);

    float dummy_alt = 0.0f;
    read_firing_mode_float(vd, client_field_off(WD::m_flInaccuracyCrouch, "CCSWeaponBaseVData", "m_flInaccuracyCrouch"), w.inaccuracy_crouch, dummy_alt);
    read_firing_mode_float(vd, client_field_off(WD::m_flInaccuracyStand, "CCSWeaponBaseVData", "m_flInaccuracyStand"), w.inaccuracy_stand, dummy_alt);
    read_firing_mode_float(vd, client_field_off(WD::m_flInaccuracyJump, "CCSWeaponBaseVData", "m_flInaccuracyJump"), w.inaccuracy_jump, dummy_alt);
    read_firing_mode_float(vd, client_field_off(WD::m_flInaccuracyLand, "CCSWeaponBaseVData", "m_flInaccuracyLand"), w.inaccuracy_land, dummy_alt);
    read_firing_mode_float(vd, client_field_off(WD::m_flInaccuracyLadder, "CCSWeaponBaseVData", "m_flInaccuracyLadder"), w.inaccuracy_ladder, dummy_alt);
    read_firing_mode_float(vd, client_field_off(WD::m_flInaccuracyFire, "CCSWeaponBaseVData", "m_flInaccuracyFire"), w.inaccuracy_fire, dummy_alt);
    read_firing_mode_float(vd, client_field_off(WD::m_flInaccuracyMove, "CCSWeaponBaseVData", "m_flInaccuracyMove"), w.inaccuracy_move, dummy_alt);

    return w;
}

} // namespace

float WeaponInfo::calc_damage(
    int32_t hitgroup,
    float distance,
    bool has_armor,
    bool has_helmet,
    uint8_t target_team) const {
    if (damage <= 0) return 0.0f;

    float cur = static_cast<float>(damage);
    if (distance > 0.0f && range_modifier > 0.0f && range_modifier < 1.0f) {
        cur *= std::powf(range_modifier, distance / 500.0f);
    }

    cur *= HitboxDB::get_multiplier(hitgroup, headshot_multiplier, target_team);

    if (HitboxDB::is_armored(hitgroup, has_armor, has_helmet)) {
        float ratio = std::clamp(armor_ratio * 0.5f, 0.0f, 1.0f);
        cur *= ratio;
    }
    return cur;
}

float WeaponInfo::head_damage(bool has_helmet, float distance, uint8_t team) const {
    int32_t hg = HitboxDB::find_hitgroup_id("HITGROUP_HEAD");
    if (hg < 0) hg = 1;
    return calc_damage(hg, distance, has_helmet, has_helmet, team);
}

float WeaponInfo::chest_damage(bool has_vest, float distance, uint8_t team) const {
    int32_t hg = HitboxDB::find_hitgroup_id("HITGROUP_CHEST");
    if (hg < 0) hg = 2;
    return calc_damage(hg, distance, has_vest, false, team);
}

float WeaponInfo::stomach_damage(bool has_vest, float distance, uint8_t team) const {
    int32_t hg = HitboxDB::find_hitgroup_id("HITGROUP_STOMACH");
    if (hg < 0) hg = 3;
    return calc_damage(hg, distance, has_vest, false, team);
}

float WeaponInfo::arm_damage(bool has_vest, float distance, uint8_t team) const {
    int32_t hg = HitboxDB::find_hitgroup_id("HITGROUP_LEFTARM");
    if (hg < 0) hg = 4;
    return calc_damage(hg, distance, has_vest, false, team);
}

float WeaponInfo::leg_damage(float distance, uint8_t team) const {
    int32_t hg = HitboxDB::find_hitgroup_id("HITGROUP_LEFTLEG");
    if (hg < 0) hg = 6;
    return calc_damage(hg, distance, false, false, team);
}

bool WeaponDB::init() {
    EconItemSchemaLocator loc;
    if (!discover_locators(loc)) {
        return false;
    }

    if (!is_readable_w(loc.vdata_vec_ptr - 8, 16)) return false;
    int32_t raw_cnt = *reinterpret_cast<const int32_t*>(loc.vdata_vec_ptr - 8);
    uint32_t raw_cap = *reinterpret_cast<const uint32_t*>(loc.vdata_vec_ptr - 4) & 0x7FFFFFFFu;
    int32_t cap = (raw_cnt > 0 && raw_cnt <= 4096) ? raw_cnt : static_cast<int32_t>(raw_cap);
    uintptr_t arr = *reinterpret_cast<const uintptr_t*>(loc.vdata_vec_ptr);
    if (cap <= 0 || cap > 4096 || !is_aligned_ptr_w(arr) || !is_readable_w(arr, static_cast<size_t>(cap) * 24)) {
        return false;
    }

    const auto ids = collect_weapon_ids(loc);
    std::vector<WeaponInfo> built;
    built.reserve(64);
    std::unordered_map<std::string, size_t> seen;

    for (int32_t i = 0; i < cap; ++i) {
        uintptr_t vd = *reinterpret_cast<const uintptr_t*>(arr + static_cast<size_t>(i) * 24 + 0x10);
        if (!is_aligned_ptr_w(vd) || !is_readable_w(vd, 0x20)) continue;
        int32_t vtype = *reinterpret_cast<const int32_t*>(vd + 0x08);
        uintptr_t nm_ptr = *reinterpret_cast<const uintptr_t*>(vd + 0x18);
        if (vtype != 1) continue;

        std::string nm = read_ascii_w(nm_ptr, 64);
        if (nm.rfind("weapon_", 0) != 0) continue;

        uint16_t wid = 0;
        if (auto it = ids.find(nm); it != ids.end()) wid = it->second;

        WeaponInfo info = build_weapon_info(vd, nm, wid);
        if (auto sit = seen.find(nm); sit != seen.end()) {
            // Prefer instance containing valid damage stats
            if (built[sit->second].damage == 0 && info.damage > 0) {
                built[sit->second] = std::move(info);
            }
        } else {
            seen[nm] = built.size();
            built.push_back(std::move(info));
        }
    }

    std::sort(built.begin(), built.end(), [](const WeaponInfo& a, const WeaponInfo& b) {
        if (a.id != 0 && b.id != 0 && a.id != b.id) return a.id < b.id;
        return a.name < b.name;
    });

    std::lock_guard<std::mutex> lock(wdb_mutex());
    locator_state() = loc;
    weapon_store() = std::move(built);
    return !weapon_store().empty();
}

bool WeaponDB::refresh_ids() {
    EconItemSchemaLocator loc;
    {
        std::lock_guard<std::mutex> lock(wdb_mutex());
        loc = locator_state();
    }
    const auto ids = collect_weapon_ids(loc);
    if (ids.empty()) return false;

    std::lock_guard<std::mutex> lock(wdb_mutex());
    for (auto& w : weapon_store()) {
        if (w.id == 0) {
            if (auto it = ids.find(w.name); it != ids.end()) {
                w.id = it->second;
            }
        }
    }
    return true;
}

const std::vector<WeaponInfo>& WeaponDB::weapons() {
    return weapon_store();
}

size_t WeaponDB::weapon_count() {
    std::lock_guard<std::mutex> lock(wdb_mutex());
    return weapon_store().size();
}

const WeaponInfo* WeaponDB::find_by_id(uint16_t item_def_index) {
    if (!item_def_index) return nullptr;
    for (const auto& w : weapon_store()) {
        if (w.id == item_def_index) return &w;
    }
    return nullptr;
}

const WeaponInfo* WeaponDB::find_by_name(const char* name) {
    if (!name) return nullptr;
    for (const auto& w : weapon_store()) {
        if (w.name == name) return &w;
    }
    return nullptr;
}

const WeaponInfo* WeaponDB::find_for_weapon(const C_CSWeaponBase* weapon) {
    if (!weapon) return nullptr;

    uint16_t wid = weapon->GetWeaponId();
    if (wid) {
        if (const auto* w = find_by_id(wid)) return w;
    }

    const uint32_t sub_off = SchemaManager::get_offset_or("C_BaseEntity", "m_nSubclassID", 0);
    const auto base_addr = reinterpret_cast<uintptr_t>(weapon);
    if (sub_off && is_aligned_ptr_w(base_addr)) {
        for (size_t delta = 0x04; delta + sizeof(uintptr_t) <= 0x20; delta += 4) {
            uintptr_t cand = *reinterpret_cast<const uintptr_t*>(base_addr + sub_off + delta);
            if (!is_aligned_ptr_w(cand)) continue;
            for (const auto& w : weapon_store()) {
                if (w.vdata_ptr == cand) return &w;
            }
        }
    }
    return nullptr;
}

} // namespace cs2::internal::sdk
