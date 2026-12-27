#include "sdk/offsets/offsets.hpp"
#include "sdk/offsets/db/animationsystem.hpp"
#include "sdk/offsets/db/engine2.hpp"
#include "sdk/offsets/db/host.hpp"
#include "sdk/offsets/db/materialsystem2.hpp"
#include "sdk/offsets/db/meshsystem.hpp"
#include "sdk/offsets/db/networksystem.hpp"
#include "sdk/offsets/db/particles.hpp"
#include "sdk/offsets/db/pulse_system.hpp"
#include "sdk/offsets/db/rendersystemdx11.hpp"
#include "sdk/offsets/db/resourcesystem.hpp"
#include "sdk/offsets/db/scenefilecache.hpp"
#include "sdk/offsets/db/scenesystem.hpp"
#include "sdk/offsets/db/schemasystem.hpp"
#include "sdk/offsets/db/server.hpp"
#include "sdk/offsets/db/soundsystem.hpp"
#include "sdk/offsets/db/steamaudio.hpp"
#include "sdk/offsets/db/vphysics2.hpp"
#include "sdk/offsets/db/worldrenderer.hpp"

#include "sdk/patterns/patterns.hpp"
#include "sdk/input/input.hpp"
#include "sdk/scanner/rtti.hpp"
#include "sdk/scanner/vtable_scanner.hpp"
#include "sdk/scanner/convar.hpp"
#include "sdk/scanner/schema_manager.hpp"
#include "sdk/entities/c_cs_player_pawn.hpp"
#include "sdk/entities/c_game_entity_system.hpp"
#include "core/memory.hpp"
#include "core/profiler.hpp"

#include <Windows.h>
#include <algorithm>
#include <cmath>
#include <cstring>
#include <vector>

namespace cs2::internal::sdk::Offsets {

namespace {

size_t readable_code_limit(uintptr_t fn, size_t max_bytes) {
    MEMORY_BASIC_INFORMATION mbi{};
    if (!fn || !VirtualQuery(reinterpret_cast<const void*>(fn), &mbi, sizeof(mbi)) ||
        mbi.State != MEM_COMMIT) {
        return 0;
    }
    size_t avail = (reinterpret_cast<uintptr_t>(mbi.BaseAddress) + mbi.RegionSize) - fn;
    return std::min<size_t>(max_bytes, avail);
}

void resolve_view_setup_offsets() {
    client::CViewSetup::m_flFov = 0;
    client::CViewSetup::m_flViewmodelFov = 0;
    client::CViewSetup::m_vecOrigin = 0;
    client::CViewSetup::m_angViewAngles = 0;
    client::CViewSetup::m_flAspectRatio = 0;
    client::CViewSetup::m_nAspectFlags = 0;
    client::CViewSetup::m_flNearZ = 0;
    client::CViewSetup::m_flFarZ = 0;

    const uintptr_t ov = Patterns::OverrideView;
    size_t ov_lim = readable_code_limit(ov, 0x600);
    if (ov_lim >= 16) {
        const uint8_t* b = reinterpret_cast<const uint8_t*>(ov);
        std::vector<uint32_t> movsd_disps;
        std::vector<uint32_t> movss_disps;

        for (size_t i = 0; i + 8 < ov_lim; ++i) {
            if (i > 4 && b[i] == 0xCC && b[i + 1] == 0xCC && b[i + 2] == 0xCC) break;
            if ((b[i] == 0xF2 || b[i] == 0xF3) && b[i + 1] == 0x0F && b[i + 2] == 0x11) {
                uint8_t modrm = b[i + 3];
                if ((modrm & 0xC0) == 0x80 && (modrm & 0x07) != 4 && (modrm & 0x07) != 5) {
                    uint32_t disp = 0;
                    std::memcpy(&disp, b + i + 4, sizeof(disp));
                    if (disp >= 0x100 && disp <= 0x1000) {
                        if (b[i] == 0xF2) movsd_disps.push_back(disp);
                        else movss_disps.push_back(disp);
                    }
                }
            }
        }

        std::vector<uint32_t> vec_disps;
        for (uint32_t vd : movsd_disps) {
            bool has_z = std::find(movss_disps.begin(), movss_disps.end(), vd + 8) != movss_disps.end();
            if (has_z && std::find(vec_disps.begin(), vec_disps.end(), vd) == vec_disps.end()) {
                vec_disps.push_back(vd);
            }
        }
        if (vec_disps.size() >= 1) client::CViewSetup::m_vecOrigin = static_cast<std::ptrdiff_t>(vec_disps[0]);
        if (vec_disps.size() >= 2) client::CViewSetup::m_angViewAngles = static_cast<std::ptrdiff_t>(vec_disps[1]);

        for (uint32_t sd : movss_disps) {
            bool is_vec_z = false;
            for (uint32_t vd : movsd_disps) {
                if (sd == vd + 8) { is_vec_z = true; break; }
            }
            if (!is_vec_z) {
                client::CViewSetup::m_flFov = static_cast<std::ptrdiff_t>(sd);
                break;
            }
        }
    }

    uintptr_t calc_view = Patterns::CalcView;
    if (!calc_view && ov) {
        uintptr_t cm_vt = VTableScanner::find_largest_vtable("client.dll", ".?AVClientModeCSNormal@@", 48);
        if (cm_vt) {
            size_t n = VTableScanner::count_vtable_slots(cm_vt, 48);
            for (size_t i = 1; i < n; ++i) {
                if (VTableScanner::get_slot_from_vtable(cm_vt, i) == ov) {
                    calc_view = VTableScanner::get_slot_from_vtable(cm_vt, i - 1);
                    break;
                }
            }
        }
    }

    size_t cv_lim = readable_code_limit(calc_view, 0x1000);
    if (cv_lim >= 32) {
        const uint8_t* b = reinterpret_cast<const uint8_t*>(calc_view);
        bool saw_divss = false;
        size_t one_float_pos = 0;
        std::vector<uint32_t> pre_one_movss;

        for (size_t i = 0; i + 10 < cv_lim; ++i) {
            if (i > 4 && b[i] == 0xCC && b[i + 1] == 0xCC && b[i + 2] == 0xCC) break;

            if (b[i] == 0xC7 && (b[i + 1] & 0xC0) == 0x80 && (b[i + 1] & 0x07) != 4 && (b[i + 1] & 0x07) != 5) {
                uint32_t imm = 0;
                std::memcpy(&imm, b + i + 6, sizeof(imm));
                if (imm == 0x3F800000 && !one_float_pos) {
                    one_float_pos = i;
                }
            }

            if (b[i] == 0xF6 && (b[i + 1] & 0xC0) == 0x80 && (b[i + 1] & 0x07) != 4 && (b[i + 1] & 0x07) != 5 &&
                b[i + 6] == 0x02) {
                uint32_t disp = 0;
                std::memcpy(&disp, b + i + 2, sizeof(disp));
                if (disp >= 0x200 && disp <= 0x1000) {
                    client::CViewSetup::m_nAspectFlags = static_cast<std::ptrdiff_t>(disp);
                }
            }

            if ((b[i] == 0x48 || b[i] == 0x4C) && b[i + 1] == 0x8D &&
                (b[i + 2] & 0xC0) == 0x80 && (b[i + 2] & 0x07) != 4 && (b[i + 2] & 0x07) != 5) {
                uint32_t disp = 0;
                std::memcpy(&disp, b + i + 3, sizeof(disp));
                if (client::CViewSetup::m_flFov &&
                    disp == static_cast<uint32_t>(client::CViewSetup::m_flFov) + sizeof(float)) {
                    client::CViewSetup::m_flViewmodelFov = static_cast<std::ptrdiff_t>(disp);
                }
            }

            if (b[i] == 0xF3 && b[i + 1] == 0x0F && b[i + 2] == 0x5E) {
                saw_divss = true;
            }

            if (b[i] == 0xF3 && b[i + 1] == 0x0F && b[i + 2] == 0x11) {
                uint8_t modrm = b[i + 3];
                if ((modrm & 0xC0) == 0x80 && (modrm & 0x07) != 4 && (modrm & 0x07) != 5) {
                    uint32_t disp = 0;
                    std::memcpy(&disp, b + i + 4, sizeof(disp));
                    if (disp >= 0x200 && disp <= 0x1000) {
                        if (!one_float_pos) {
                            pre_one_movss.push_back(disp);
                        }
                        if (saw_divss && !client::CViewSetup::m_flAspectRatio) {
                            client::CViewSetup::m_flAspectRatio = static_cast<std::ptrdiff_t>(disp);
                        }
                    }
                }
            }
        }

        if (pre_one_movss.size() >= 1) client::CViewSetup::m_flNearZ = static_cast<std::ptrdiff_t>(pre_one_movss[0]);
        if (pre_one_movss.size() >= 2) client::CViewSetup::m_flFarZ = static_cast<std::ptrdiff_t>(pre_one_movss[1]);
    }
}

void resolve_user_cmd_offsets() {
    CUserCmdLayout::cmd_pb = 0;
    CUserCmdLayout::input_history = 0;
    CUserCmdLayout::base_pb = 0;
    CUserCmdLayout::attack1_hist = 0;
    CUserCmdLayout::attack2_hist = 0;
    CUserCmdLayout::attack3_hist = 0;
    CUserCmdLayout::base_view_angles = 0;
    CUserCmdLayout::base_forward_move = 0;
    CUserCmdLayout::base_side_move = 0;
    CUserCmdLayout::base_up_move = 0;
    CUserCmdLayout::pb_has_bits = 0;
    CUserCmdLayout::pb_vec_data = 0;
    CUserCmdLayout::hist_view_angles = 0;
    CUserCmdLayout::cmd_array_offset = 0;
    CUserCmdLayout::cmd_stride = 0;
    CUserCmdLayout::cmd_seq_offset = 0;

    uintptr_t inp_vt = VTableScanner::find_largest_vtable("client.dll", ".?AVCCSGOInput@@", 48);
    if (!inp_vt) return;

    const size_t n_slots = VTableScanner::count_vtable_slots(inp_vt, 32);
    for (size_t s = 0; s < n_slots; ++s) {
        uintptr_t fn = VTableScanner::get_slot_from_vtable(inp_vt, s);
        size_t lim = readable_code_limit(fn, 0x1000);
        if (lim < 0x100) continue;
        const uint8_t* b = reinterpret_cast<const uint8_t*>(fn);

        // 1. Detect CUserCmd->Cmd() (+0x10) and CCSGOUserCmdPB->Base() (+0x30) + has_bits (+0x10)
        if (!CUserCmdLayout::cmd_pb) {
            for (size_t i = 0; i + 24 <= lim; ++i) {
                if (b[i] == 0x48 && b[i + 1] == 0x83 && (b[i + 2] == 0xC6 || b[i + 2] == 0xC7) &&
                    b[i + 3] >= 0x08 && b[i + 3] <= 0x20) {
                    for (size_t j = i + 4; j + 8 <= std::min<size_t>(lim, i + 24); ++j) {
                        if (b[j] == 0x83 && (b[j + 1] == 0x4E || b[j + 1] == 0x4F) &&
                            b[j + 3] == 0x01 && b[j + 4] == 0x48 && b[j + 5] == 0x8B &&
                            (b[j + 6] == 0x46 || b[j + 6] == 0x47)) {
                            CUserCmdLayout::cmd_pb = b[i + 3];
                            CUserCmdLayout::pb_has_bits = b[j + 2];
                            CUserCmdLayout::base_pb = b[j + 7];
                            CUserCmdLayout::input_history = CUserCmdLayout::base_pb - 0x18;
                            CUserCmdLayout::attack1_hist = CUserCmdLayout::base_pb + 8;
                            CUserCmdLayout::attack2_hist = CUserCmdLayout::base_pb + 12;
                            CUserCmdLayout::attack3_hist = CUserCmdLayout::base_pb + 16;
                            break;
                        }
                    }
                    if (CUserCmdLayout::cmd_pb) break;
                }
            }
        }

        // 2. Detect CBaseUserCmdPB->ViewAngles (+0x40) and CMsgQAngle->angles (+0x18)
        if (!CUserCmdLayout::base_view_angles) {
            for (size_t i = 0; i + 28 <= lim; ++i) {
                if (b[i] == 0x48 && b[i + 1] == 0x8B && b[i + 2] == 0x48 &&
                    b[i + 3] >= 0x20 && b[i + 3] <= 0x60 &&
                    b[i + 4] == 0x48 && b[i + 5] == 0x8D) {
                    size_t wend = std::min<size_t>(lim, i + 36);
                    for (size_t k = i + 11; k + 5 <= wend; ++k) {
                        if (b[k] == 0xF3 && b[k + 1] == 0x0F && b[k + 2] == 0x10 && b[k + 3] == 0x40) {
                            CUserCmdLayout::base_view_angles = b[i + 3];
                            CUserCmdLayout::pb_vec_data = b[k + 4];
                            CUserCmdLayout::hist_view_angles = b[k + 4];
                            break;
                        }
                    }
                    if (CUserCmdLayout::base_view_angles) break;
                }
            }
        }

        // 3. Detect CBaseUserCmdPB ForwardMove/SideMove/UpMove (+0x58/+0x5C/+0x60) via has_bits clear masks
        if (!CUserCmdLayout::base_forward_move) {
            for (size_t i = 4; i + 4 <= lim; ++i) {
                if (b[i] == 0x83 && b[i + 1] == 0x60 && b[i + 2] == 0x10 && b[i + 3] == 0xBF &&
                    b[i - 4] == 0x44 && b[i - 3] == 0x89 && b[i - 2] == 0x68) {
                    CUserCmdLayout::base_forward_move = b[i - 1];
                    CUserCmdLayout::base_side_move = CUserCmdLayout::base_forward_move + 4;
                    CUserCmdLayout::base_up_move = CUserCmdLayout::base_forward_move + 8;
                    break;
                }
            }
        }
    }

    // 4. Detect CUserCmd ringbuffer stride (0x98) and sequence offset (0x5910) from GetUserCmd / alloc size (0x5970)
    auto mr = core::get_module_range("client.dll");
    if (mr) {
        for (size_t s = 0; s < n_slots; ++s) {
            uintptr_t fn = VTableScanner::get_slot_from_vtable(inp_vt, s);
            size_t lim = readable_code_limit(fn, 0x160);
            if (lim < 16) continue;
            const uint8_t* b = reinterpret_cast<const uint8_t*>(fn);
            for (size_t i = 0; i + 12 <= lim; ++i) {
                if (b[i] != 0x48 || b[i + 1] != 0x8B || b[i + 2] != 0x0D || b[i + 7] != 0xE8) continue;
                int32_t rel = 0;
                std::memcpy(&rel, b + i + 8, 4);
                uintptr_t callee = (fn + i + 12) + static_cast<intptr_t>(rel);
                size_t c_lim = readable_code_limit(callee, 0x80);
                if (c_lim < 0x40) continue;
                const uint8_t* cb = reinterpret_cast<const uint8_t*>(callee);
                for (size_t k = 0; k + 5 <= c_lim; ++k) {
                    if (cb[k] == 0xB9) {
                        uint32_t imm = 0;
                        std::memcpy(&imm, cb + k + 1, 4);
                        if (imm >= 0x4000 && imm <= 0x8000 && (imm - 0x60) % 150 == 0) {
                            CUserCmdLayout::cmd_stride = (imm - 0x60) / 150;
                            CUserCmdLayout::cmd_seq_offset = imm - 0x60;
                            CUserCmdLayout::cmd_array_offset = 0x10;
                            return;
                        }
                    }
                }
            }
        }
    }
}

void resolve_entity_system_offsets() {
    CEntitySystemLayout::chunk_table = 0;
    CEntitySystemLayout::identity_stride = 0;
    if (!client_dll::dwEntityList) return;

    uintptr_t ent_sys = core::read_mem<uintptr_t>(client_dll::dwEntityList);
    if (ent_sys < 0x10000ULL || IsBadReadPtr(reinterpret_cast<const void*>(ent_sys), 0x80)) return;

    for (std::ptrdiff_t tbl_off = 0x08; tbl_off <= 0x40; tbl_off += 8) {
        uintptr_t chunk0 = core::read_mem<uintptr_t>(ent_sys + tbl_off);
        if (chunk0 < 0x10000ULL || (chunk0 & 7ULL) != 0 ||
            IsBadReadPtr(reinterpret_cast<const void*>(chunk0), 0x1000)) {
            continue;
        }
        // CEntityIdentity holds entity* at +0x00 and CEntityIdentity::m_designerName at +0x20..+0x28;
        // test candidate strides (0x70, 0x78, 0x68, 0x80) for consecutive valid entity pointers in chunk0
        for (std::ptrdiff_t stride : { std::ptrdiff_t(0x70), std::ptrdiff_t(0x78), std::ptrdiff_t(0x68), std::ptrdiff_t(0x80) }) {
            int hits = 0;
            for (int idx = 0; idx < 16; ++idx) {
                uintptr_t ent = core::read_mem<uintptr_t>(chunk0 + stride * idx);
                if (ent >= 0x10000ULL && (ent & 7ULL) == 0 && !IsBadReadPtr(reinterpret_cast<const void*>(ent), 8)) {
                    ++hits;
                }
            }
            if (hits >= 4) {
                CEntitySystemLayout::chunk_table = tbl_off;
                CEntitySystemLayout::identity_stride = stride;
                return;
            }
        }
    }
}

uintptr_t find_view_matrix_getter() {
    auto mr = core::get_module_range("client.dll");
    if (!mr) return 0;

    auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(mr->base);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) return 0;
    auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(mr->base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) return 0;
    const IMAGE_SECTION_HEADER* first_sec = IMAGE_FIRST_SECTION(nt);

    auto in_rw = [&](uintptr_t addr) {
        for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si) {
            const IMAGE_SECTION_HEADER& sec = first_sec[si];
            if ((sec.Characteristics & IMAGE_SCN_MEM_READ) == 0 ||
                (sec.Characteristics & IMAGE_SCN_MEM_WRITE) == 0) {
                continue;
            }
            uintptr_t start = mr->base + sec.VirtualAddress;
            if (addr >= start && addr + 64 <= start + sec.Misc.VirtualSize) return true;
        }
        return false;
    };

    for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si) {
        const IMAGE_SECTION_HEADER& sec = first_sec[si];
        if ((sec.Characteristics & IMAGE_SCN_MEM_EXECUTE) == 0) continue;

        uintptr_t start = mr->base + sec.VirtualAddress;
        size_t size = sec.Misc.VirtualSize;
        const uint8_t* b = reinterpret_cast<const uint8_t*>(start);

        for (size_t i = 0; i + 18 <= size; ++i) {
            // movsxd rax, r32 (48 63 C0..FF)
            // lea reg, [rip + disp32] (48 8D [mod=00, rm=101])
            // shl rax, 6 (48 C1 E0 06)
            // add rax, reg (48 03 C0..FF)
            // ret (C3)
            if (b[i] != 0x48 || b[i + 1] != 0x63 || b[i + 2] < 0xC0) continue;
            if (b[i + 3] != 0x48 || b[i + 4] != 0x8D || (b[i + 5] & 0xC7) != 0x05) continue;
            if (b[i + 10] != 0x48 || b[i + 11] != 0xC1 || b[i + 12] != 0xE0 || b[i + 13] != 0x06) continue;
            if (b[i + 14] != 0x48 || b[i + 15] != 0x03 || b[i + 16] < 0xC0 || b[i + 17] != 0xC3) continue;

            uint8_t lea_reg = (b[i + 5] >> 3) & 7;
            uint8_t add_src = b[i + 16] & 7;
            uint8_t add_dst = (b[i + 16] >> 3) & 7;
            if (add_dst != 0 || add_src != lea_reg) continue;

            int32_t disp = 0;
            std::memcpy(&disp, b + i + 6, sizeof(disp));
            uintptr_t target = (start + i + 10) + static_cast<intptr_t>(disp);
            if (in_rw(target)) return target;
        }
    }
    return 0;
}

uintptr_t find_view_angles_addr() {
    if (!client_dll::dwCSGOInput) return 0;
    auto mr = core::get_module_range("client.dll");
    if (!mr) return 0;

    auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(mr->base);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) return 0;
    auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(mr->base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) return 0;
    const IMAGE_SECTION_HEADER* first_sec = IMAGE_FIRST_SECTION(nt);

    auto in_rw = [&](uintptr_t addr) {
        for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si) {
            const IMAGE_SECTION_HEADER& sec = first_sec[si];
            if ((sec.Characteristics & IMAGE_SCN_MEM_READ) == 0 ||
                (sec.Characteristics & IMAGE_SCN_MEM_WRITE) == 0) {
                continue;
            }
            uintptr_t start = mr->base + sec.VirtualAddress;
            if (addr >= start && addr + sizeof(uintptr_t) <= start + sec.Misc.VirtualSize) return true;
        }
        return false;
    };

    for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si) {
        const IMAGE_SECTION_HEADER& sec = first_sec[si];
        if ((sec.Characteristics & IMAGE_SCN_MEM_EXECUTE) == 0) continue;

        uintptr_t start = mr->base + sec.VirtualAddress;
        size_t size = sec.Misc.VirtualSize;
        const uint8_t* b = reinterpret_cast<const uint8_t*>(start);

        for (size_t i = 0; i + 24 <= size; ++i) {
            // mov r64, qword ptr [rip + disp32] -> global pointer holding dwCSGOInput
            if ((b[i] != 0x48 && b[i] != 0x4C) || b[i + 1] != 0x8B || (b[i + 2] & 0xC7) != 0x05) continue;

            int32_t disp = 0;
            std::memcpy(&disp, b + i + 3, sizeof(disp));
            uintptr_t slot = (start + i + 7) + static_cast<intptr_t>(disp);
            if (!in_rw(slot)) continue;
            if (*reinterpret_cast<const uintptr_t*>(slot) != client_dll::dwCSGOInput) continue;

            size_t lim = std::min<size_t>(size, i + 160);
            for (size_t j = i + 7; j + 16 <= lim; ++j) {
                // lea rax, [r64 + disp32]; movsd xmm0, [rax]; movsd [r8], xmm0
                if ((b[j] == 0x48 || b[j] == 0x49) && b[j + 1] == 0x8D &&
                    (b[j + 2] & 0xC0) == 0x80 && (b[j + 2] & 0x07) != 4 &&
                    (b[j + 2] & 0x07) != 5 && ((b[j + 2] >> 3) & 7) == 0 &&
                    b[j + 7] == 0xF2 && b[j + 8] == 0x0F && b[j + 9] == 0x10 && b[j + 10] == 0x00 &&
                    b[j + 11] == 0xF2 && b[j + 12] == 0x41 && b[j + 13] == 0x0F && b[j + 14] == 0x11 && b[j + 15] == 0x00) {
                    uint32_t va_off = 0;
                    std::memcpy(&va_off, b + j + 3, sizeof(va_off));
                    if (va_off >= 0x100 && va_off < 0x8000) {
                        return client_dll::dwCSGOInput + va_off;
                    }
                }
            }
        }
    }
    return 0;
}

uintptr_t find_global_vars_slot() {
    auto mr = core::get_module_range("client.dll");
    if (!mr) return 0;

    auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(mr->base);
    auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(mr->base + dos->e_lfanew);
    const IMAGE_SECTION_HEADER* sec = IMAGE_FIRST_SECTION(nt);

    for (WORD si = 0; si < nt->FileHeader.NumberOfSections; ++si, ++sec) {
        if ((sec->Characteristics & IMAGE_SCN_MEM_READ) == 0 ||
            (sec->Characteristics & IMAGE_SCN_MEM_WRITE) == 0) {
            continue;
        }
        uintptr_t start = mr->base + sec->VirtualAddress;
        size_t size = sec->Misc.VirtualSize;
        for (size_t off = 0; off + 8 <= size; off += 8) {
            uintptr_t ptr = *reinterpret_cast<const uintptr_t*>(start + off);
            if (ptr < 0x10000 || (ptr & 7) != 0 || IsBadReadPtr(reinterpret_cast<const void*>(ptr), 0x40)) {
                continue;
            }
            uint32_t tick_bits = *reinterpret_cast<const uint32_t*>(ptr + 0x1C);
            if (tick_bits != 0x3C800000) continue;

            float realtime = *reinterpret_cast<const float*>(ptr + 0x00);
            int32_t framecount = *reinterpret_cast<const int32_t*>(ptr + 0x04);
            float frametime = *reinterpret_cast<const float*>(ptr + 0x08);
            int32_t max_clients = *reinterpret_cast<const int32_t*>(ptr + 0x10);
            float curtime = *reinterpret_cast<const float*>(ptr + 0x30);
            if (std::isfinite(realtime) && realtime > 1.0f &&
                framecount > 10 &&
                std::isfinite(frametime) && frametime > 0.0f && frametime < 0.5f &&
                max_clients >= 1 && max_clients <= 64 &&
                std::isfinite(curtime) && curtime >= 0.0f) {
                return start + off;
            }
        }
    }
    return 0;
}

uintptr_t find_cmd_manager() {
    auto mr = core::get_module_range("client.dll");
    if (!mr) return 0;

    uintptr_t inp_vt = VTableScanner::find_largest_vtable("client.dll", ".?AVCCSGOInput@@", 48);
    uintptr_t base_cmd_vt = VTableScanner::find_largest_vtable("client.dll", ".?AVCBaseUserCmdPB@@", 24);
    if (!inp_vt || !base_cmd_vt) return 0;

    size_t n_slots = VTableScanner::count_vtable_slots(inp_vt, 32);
    for (size_t s = 0; s < n_slots; ++s) {
        uintptr_t fn = VTableScanner::get_slot_from_vtable(inp_vt, s);
        size_t lim = readable_code_limit(fn, 0x160);
        if (lim < 16) continue;
        const uint8_t* b = reinterpret_cast<const uint8_t*>(fn);

        for (size_t i = 0; i + 12 <= lim; ++i) {
            if (i > 4 && b[i] == 0xCC && b[i + 1] == 0xCC && b[i + 2] == 0xCC) break;
            // mov rcx, qword ptr [rip + disp32] (48 8B 0D disp32) followed by call rel32 (E8)
            if (b[i] != 0x48 || b[i + 1] != 0x8B || b[i + 2] != 0x0D || b[i + 7] != 0xE8) continue;

            int32_t disp = 0;
            std::memcpy(&disp, b + i + 3, 4);
            uintptr_t cand = (fn + i + 7) + static_cast<intptr_t>(disp);
            if (cand < mr->base || cand + 8 > mr->base + mr->size) continue;

            int32_t rel = 0;
            std::memcpy(&rel, b + i + 8, 4);
            uintptr_t callee = (fn + i + 12) + static_cast<intptr_t>(rel);
            if (callee < mr->base || callee >= mr->base + mr->size) continue;

            // Verify callee allocates 0x5970-byte per-player CUserCmd ringbuffer (works even in Main Menu)
            size_t c_lim = readable_code_limit(callee, 0x80);
            if (c_lim >= 0x40) {
                const uint8_t* cb = reinterpret_cast<const uint8_t*>(callee);
                for (size_t k = 0; k + 5 <= c_lim; ++k) {
                    if (cb[k] == 0xB9) {
                        uint32_t imm = 0;
                        std::memcpy(&imm, cb + k + 1, 4);
                        if (imm == 0x5970) return cand;
                    }
                }
            }

            // Secondary structural verification via live CBaseUserCmdPB RTTI vtable in ringbuffer
            uintptr_t arr0 = core::read_mem<uintptr_t>(cand);
            if (arr0 >= 0x10000 && (arr0 & 7) == 0 && !IsBadReadPtr(reinterpret_cast<const void*>(arr0), 0xB0)) {
                uintptr_t cmd0 = arr0 + 0x10;
                uintptr_t pb = core::read_mem<uintptr_t>(cmd0 + 0x30);
                if (pb > 0x10000 && (pb & 7) == 0 && !IsBadReadPtr(reinterpret_cast<const void*>(pb), 8)) {
                    if (core::read_mem<uintptr_t>(pb) == base_cmd_vt) {
                        return cand;
                    }
                }
            }
        }
    }
    return 0;
}

uintptr_t resolve_global_spec(const detail::GlobalOffsetSpec& spec) {
    switch (spec.method) {
    case detail::GlobalResolveMethod::RttiSingletonSlot:
        return rtti::find_singleton_slot(spec.module, rtti::find_vtables(spec.module, spec.target));
    case detail::GlobalResolveMethod::RttiSingletonPtr:
        return rtti::find_singleton_ptr(spec.module, rtti::find_vtables(spec.module, spec.target));
    case detail::GlobalResolveMethod::CmdManagerScan:
        return find_cmd_manager();
    case detail::GlobalResolveMethod::GlobalVarsScan:
        return find_global_vars_slot();
    case detail::GlobalResolveMethod::ConVarValue:
        return ConVar::value_addr(spec.target);
    case detail::GlobalResolveMethod::InterfacePtr:
        return spec.iface_ptr ? reinterpret_cast<uintptr_t>(*spec.iface_ptr) : 0;
    }
    return 0;
}

void resolve_all_schemas() {
    auto fn = &schema_in_scope;
    client::detail::bind_all(fn);
    animationsystem::detail::bind_all(fn);
    engine2::detail::bind_all(fn);
    host::detail::bind_all(fn);
    materialsystem2::detail::bind_all(fn);
    meshsystem::detail::bind_all(fn);
    networksystem::detail::bind_all(fn);
    particles::detail::bind_all(fn);
    pulse_system::detail::bind_all(fn);
    rendersystemdx11::detail::bind_all(fn);
    resourcesystem::detail::bind_all(fn);
    scenefilecache::detail::bind_all(fn);
    scenesystem::detail::bind_all(fn);
    schemasystem::detail::bind_all(fn);
    server::detail::bind_all(fn);
    soundsystem::detail::bind_all(fn);
    steamaudio::detail::bind_all(fn);
    vphysics2::detail::bind_all(fn);
    worldrenderer::detail::bind_all(fn);
}

} // namespace

bool init() {
    // Batch resolve all client.dll RTTI singletons in one single pass over writable .data
    std::vector<size_t> batch_indices;
    std::vector<const char*> batch_targets;
    const size_t spec_count = sizeof(detail::kModuleGlobals) / sizeof(detail::kModuleGlobals[0]);
    for (size_t i = 0; i < spec_count; ++i) {
        const auto& spec = detail::kModuleGlobals[i];
        if ((spec.method == detail::GlobalResolveMethod::RttiSingletonSlot ||
             spec.method == detail::GlobalResolveMethod::RttiSingletonPtr) &&
            spec.module && _stricmp(spec.module, "client.dll") == 0) {
            batch_indices.push_back(i);
            batch_targets.push_back(spec.target);
        }
    }
    auto batch_slots = batch_targets.empty()
        ? std::vector<uintptr_t>{}
        : rtti::find_singleton_slots_batch("client.dll", batch_targets);

    for (size_t i = 0; i < spec_count; ++i) {
        const auto& spec = detail::kModuleGlobals[i];
        if (!spec.out_addr) continue;

        bool handled = false;
        for (size_t b = 0; b < batch_indices.size(); ++b) {
            if (batch_indices[b] == i && b < batch_slots.size()) {
                uintptr_t slot = batch_slots[b];
                *spec.out_addr = (spec.method == detail::GlobalResolveMethod::RttiSingletonPtr && slot)
                                     ? *reinterpret_cast<const uintptr_t*>(slot)
                                     : slot;
                handled = true;
                break;
            }
        }
        if (!handled) {
            *spec.out_addr = resolve_global_spec(spec);
        }
    }
    if (!client_dll::dwViewMatrix) {
        client_dll::dwViewMatrix = find_view_matrix_getter();
    }
    if (!client_dll::dwViewAngles && client_dll::dwCSGOInput) {
        client_dll::dwViewAngles = find_view_angles_addr();
    }
    buttons::detail::bind_all(&button);
    resolve_view_setup_offsets();
    resolve_user_cmd_offsets();
    resolve_entity_system_offsets();
    resolve_all_schemas();

    return client_dll::dwEntityList != 0;
}

uint32_t schema(const char* class_name, const char* field_name) {
    return SchemaManager::get_offset_or(class_name, field_name, 0);
}

uint32_t schema_in_scope(const char* scope_name, const char* class_name, const char* field_name) {
    return SchemaManager::get_offset_in_scope(scope_name, class_name, field_name, 0);
}

uintptr_t convar(const char* name) {
    return ConVar::value_addr(name);
}

uintptr_t button(const char* name) {
    return Input::get_addr(name);
}

void resolve_dynamic(const cs2::internal::sdk::C_CSPlayerPawn* local_pawn) {
    CS2_PROFILE_SCOPE("SDK::Offsets::resolve_dynamic");
    static ULONGLONG s_last_retry_ms = 0;
    const ULONGLONG now_ms = GetTickCount64();

    if (auto* ctrl = CGameEntitySystem::GetLocalPlayerController()) {
        client_dll::dwLocalPlayerController = reinterpret_cast<uintptr_t>(ctrl);
    }
    if (local_pawn) {
        client_dll::dwLocalPlayerPawn = reinterpret_cast<uintptr_t>(local_pawn);
    }

    const bool need_static = !buttons::attack || !buttons::jump || !client::C_BaseEntity::m_iHealth ||
                             !client_dll::dwViewMatrix || !client_dll::dwViewAngles;
    if (!need_static && !(local_pawn && local_pawn->IsAlive() && !client_dll::dwViewMatrix)) return;

    if (s_last_retry_ms != 0 && now_ms - s_last_retry_ms < 3000) {
        return;
    }
    s_last_retry_ms = now_ms;

    if (!buttons::attack || !buttons::jump) {
        Input::init();
        buttons::detail::bind_all(&button);
    }
    if (!client::C_BaseEntity::m_iHealth && SchemaManager::class_count() > 0) {
        resolve_all_schemas();
    }
    if (!client_dll::dwViewMatrix) {
        client_dll::dwViewMatrix = find_view_matrix_getter();
    }
    if (!client_dll::dwViewAngles && client_dll::dwCSGOInput) {
        client_dll::dwViewAngles = find_view_angles_addr();
    }

    if (!local_pawn || !local_pawn->IsAlive()) return;
    if (client_dll::dwViewMatrix) return;

    math::Vec3 eye = local_pawn->GetEyeAngles();
    if (std::fabs(eye.x) < 0.5f && std::fabs(eye.y) < 0.5f) return;

    if (!client_dll::dwViewMatrix) {
        if (auto mr = core::get_module_range("client.dll")) {
            constexpr float kDeg2Rad = 0.017453292519943295f;
            float cp = std::cosf(eye.x * kDeg2Rad);
            float sp = std::sinf(eye.x * kDeg2Rad);
            float cy = std::cosf(eye.y * kDeg2Rad);
            float sy = std::sinf(eye.y * kDeg2Rad);
            float fx = cp * cy;
            float fy = cp * sy;
            float fz = -sp;

            auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(mr->base);
            auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(mr->base + dos->e_lfanew);
            const IMAGE_SECTION_HEADER* sec = IMAGE_FIRST_SECTION(nt);

            for (WORD si = 0; si < nt->FileHeader.NumberOfSections && !client_dll::dwViewMatrix; ++si, ++sec) {
                if ((sec->Characteristics & IMAGE_SCN_MEM_READ) == 0 ||
                    (sec->Characteristics & IMAGE_SCN_MEM_WRITE) == 0) {
                    continue;
                }
                uintptr_t start = mr->base + sec->VirtualAddress;
                size_t size = sec->Misc.VirtualSize;
                for (size_t off = 0; off + 64 <= size; off += 4) {
                    const float* m = reinterpret_cast<const float*>(start + off);
                    if (std::fabs(m[12] - fx) >= 0.015f ||
                        std::fabs(m[13] - fy) >= 0.015f ||
                        std::fabs(m[14] - fz) >= 0.015f ||
                        std::fabs(m[2]) >= 0.02f ||
                        !std::isfinite(m[6]) || m[6] <= 0.4f || m[6] >= 5.0f ||
                        !std::isfinite(m[15])) {
                        continue;
                    }
                    float n0 = m[0] * m[0] + m[1] * m[1] + m[2] * m[2];
                    float n1 = m[4] * m[4] + m[5] * m[5] + m[6] * m[6];
                    float dot01 = m[0] * m[4] + m[1] * m[5] + m[2] * m[6];
                    float dot03 = m[0] * m[12] + m[1] * m[13] + m[2] * m[14];
                    float dot13 = m[4] * m[12] + m[5] * m[13] + m[6] * m[14];
                    if (n0 > 0.1f && n0 < 25.0f &&
                        n1 > 0.2f && n1 < 25.0f &&
                        std::fabs(dot01) < 0.05f &&
                        std::fabs(dot03) < 0.05f &&
                        std::fabs(dot13) < 0.05f) {
                        client_dll::dwViewMatrix = start + off;
                        break;
                    }
                }
            }
        }
    }
}

void resolve_entity_system_offsets() {
    CEntitySystemLayout::chunk_table = 0;
    CEntitySystemLayout::identity_stride = 0;
    if (!client_dll::dwEntityList) return;

    uintptr_t ent_sys = core::read_mem<uintptr_t>(client_dll::dwEntityList);
    if (ent_sys < 0x10000ULL || IsBadReadPtr(reinterpret_cast<const void*>(ent_sys), 0x80)) return;

    for (std::ptrdiff_t tbl_off = 0x08; tbl_off <= 0x40; tbl_off += 8) {
        uintptr_t chunk0 = core::read_mem<uintptr_t>(ent_sys + tbl_off);
        if (chunk0 < 0x10000ULL || (chunk0 & 7ULL) != 0 ||
            IsBadReadPtr(reinterpret_cast<const void*>(chunk0), 0x1000)) {
            continue;
        }
        // CEntityIdentity holds entity* at +0x00 and CEntityIdentity::m_designerName at +0x20..+0x28;
        // test candidate strides (0x70, 0x78, 0x68, 0x80) for consecutive valid entity pointers in chunk0
        for (std::ptrdiff_t stride : { std::ptrdiff_t(0x70), std::ptrdiff_t(0x78), std::ptrdiff_t(0x68), std::ptrdiff_t(0x80) }) {
            int hits = 0;
            for (int idx = 0; idx < 16; ++idx) {
                uintptr_t ent = core::read_mem<uintptr_t>(chunk0 + stride * idx);
                if (ent >= 0x10000ULL && (ent & 7ULL) == 0 && !IsBadReadPtr(reinterpret_cast<const void*>(ent), 8)) {
                    ++hits;
                }
            }
            if (hits >= 4) {
                CEntitySystemLayout::chunk_table = tbl_off;
                CEntitySystemLayout::identity_stride = stride;
                return;
            }
        }
    }
}

} // namespace cs2::internal::sdk::Offsets
