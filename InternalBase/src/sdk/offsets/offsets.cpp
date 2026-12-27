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
                if (disp >= 0x400 && disp <= 0x600) {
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
                    if (disp >= 0x400 && disp <= 0x600) {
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

uintptr_t resolve_global_spec(const detail::GlobalOffsetSpec& spec) {
    switch (spec.method) {
    case detail::GlobalResolveMethod::RttiSingletonSlot:
        return rtti::find_singleton_slot(spec.module, rtti::find_vtables(spec.module, spec.target));
    case detail::GlobalResolveMethod::RttiSingletonPtr:
        return rtti::find_singleton_ptr(spec.module, rtti::find_vtables(spec.module, spec.target));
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
    for (const auto& spec : detail::kModuleGlobals) {
        if (spec.out_addr) *spec.out_addr = resolve_global_spec(spec);
    }
    buttons::detail::bind_all(&button);
    resolve_view_setup_offsets();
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
    if (!buttons::attack || !buttons::jump) {
        Input::init();
        buttons::detail::bind_all(&button);
    }
    if (!client::C_BaseEntity::m_iHealth && SchemaManager::class_count() > 0) {
        resolve_all_schemas();
    }

    if (auto* ctrl = CGameEntitySystem::GetLocalPlayerController()) {
        client_dll::dwLocalPlayerController = reinterpret_cast<uintptr_t>(ctrl);
    }
    if (local_pawn) {
        client_dll::dwLocalPlayerPawn = reinterpret_cast<uintptr_t>(local_pawn);
    }

    if (!local_pawn || !local_pawn->IsAlive()) return;
    if (client_dll::dwViewMatrix && client_dll::dwViewAngles) return;

    math::Vec3 eye = local_pawn->GetEyeAngles();
    if (std::fabs(eye.x) < 0.001f && std::fabs(eye.y) < 0.001f) return;

    if (!client_dll::dwViewAngles && client_dll::dwCSGOInput &&
        !IsBadReadPtr(reinterpret_cast<const void*>(client_dll::dwCSGOInput), 0x8000)) {
        for (size_t off = 0; off + 12 <= 0x8000; off += 4) {
            float p = *reinterpret_cast<const float*>(client_dll::dwCSGOInput + off);
            float y = *reinterpret_cast<const float*>(client_dll::dwCSGOInput + off + 4);
            float r = *reinterpret_cast<const float*>(client_dll::dwCSGOInput + off + 8);
            if (std::fabs(p - eye.x) < 0.05f &&
                std::fabs(y - eye.y) < 0.05f &&
                std::fabs(r) < 0.05f) {
                client_dll::dwViewAngles = client_dll::dwCSGOInput + off;
                break;
            }
        }
    }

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
                    if (std::fabs(m[12] - fx) < 0.015f &&
                        std::fabs(m[13] - fy) < 0.015f &&
                        std::fabs(m[14] - fz) < 0.015f &&
                        std::fabs(m[2]) < 0.02f &&
                        std::isfinite(m[6]) && m[6] > 0.4f && m[6] < 5.0f &&
                        std::isfinite(m[15])) {
                        client_dll::dwViewMatrix = start + off;
                        break;
                    }
                }
            }
        }
    }
}

} // namespace cs2::internal::sdk::Offsets
