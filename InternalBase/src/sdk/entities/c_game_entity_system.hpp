#pragma once

#include "core/memory.hpp"
#include "sdk/offsets/offsets.hpp"
#include "sdk/entities/c_cs_player_controller.hpp"
#include "sdk/entities/c_cs_player_pawn.hpp"

#include <cstdint>

namespace cs2::internal::sdk {

/**
 * CGameEntitySystem:
 *  - Instance()                 -> CGameEntitySystem*   : Live global entity system
 *  - GetEntityByIndex<T>(idx)   -> T*                   : Lookup entity by index (0..32767)
 *  - GetEntityFromHandle<T>(h)  -> T*                   : Lookup entity by CHandle
 *  - GetLocalPlayerController() -> CCSPlayerController* : Local client controller
 *  - GetLocalPlayerPawn()       -> C_CSPlayerPawn*      : Local player pawn (nullptr in menu/dead)
 */
class CGameEntitySystem {
public:
    static CGameEntitySystem* Instance() {
        if (!Offsets::client_dll::dwEntityList) return nullptr;
        return core::read_mem<CGameEntitySystem*>(Offsets::client_dll::dwEntityList);
    }

    template <typename T = C_BaseEntity>
    T* GetEntityByIndex(int index) const {
        if (index < 0 || index >= 0x7FFF ||
            !Offsets::CEntitySystemLayout::chunk_table ||
            !Offsets::CEntitySystemLayout::identity_stride) {
            return nullptr;
        }
        uintptr_t base = reinterpret_cast<uintptr_t>(this);
        uintptr_t chunk = core::read_mem<uintptr_t>(base + Offsets::CEntitySystemLayout::chunk_table + 8 * (index >> 9));
        if (!chunk) return nullptr;
        uintptr_t identity = chunk + Offsets::CEntitySystemLayout::identity_stride * (index & 0x1FF);
        return core::read_mem<T*>(identity);
    }

    template <typename T = C_BaseEntity>
    T* GetEntityFromHandle(uint32_t handle) const {
        if (!handle || handle == 0xFFFFFFFF) return nullptr;
        return GetEntityByIndex<T>(static_cast<int>(handle & 0x7FFF));
    }

    static CCSPlayerController* GetLocalPlayerController() {
        if (auto* sys = Instance()) {
            static int s_cached_local_idx = 0;
            if (s_cached_local_idx >= 1 && s_cached_local_idx <= 64) {
                auto* ctrl = sys->GetEntityByIndex<CCSPlayerController>(s_cached_local_idx);
                if (ctrl && ctrl->IsLocalPlayerController()) {
                    return ctrl;
                }
            }
            for (int i = 1; i <= 64; ++i) {
                auto* ctrl = sys->GetEntityByIndex<CCSPlayerController>(i);
                if (ctrl && ctrl->IsLocalPlayerController()) {
                    s_cached_local_idx = i;
                    return ctrl;
                }
            }
        }
        return nullptr;
    }

    static C_CSPlayerPawn* GetLocalPlayerPawn() {
        auto* ctrl = GetLocalPlayerController();
        auto* sys = Instance();
        if (!ctrl || !sys) return nullptr;
        uint32_t h = ctrl->GetCSPlayerPawnHandle();
        if (!h || h == 0xFFFFFFFF) h = ctrl->GetPlayerPawnHandle();
        return sys->GetEntityFromHandle<C_CSPlayerPawn>(h);
    }
};

} // namespace cs2::internal::sdk
