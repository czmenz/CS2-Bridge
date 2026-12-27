#pragma once

#include "sdk/entities/c_base_entity.hpp"

#include <string>

namespace cs2::internal::sdk {

/**
 * CCSPlayerController (inherits C_BaseEntity):
 *  - GetPlayerPawnHandle()     -> uint32_t    : Base controller pawn handle
 *  - GetCSPlayerPawnHandle()   -> uint32_t    : CS player pawn handle
 *  - IsLocalPlayerController() -> bool        : True for the local client controller
 *  - GetSteamId()              -> uint64_t    : Player 64-bit SteamID
 *  - GetDesiredFov()           -> uint32_t    : Controller desired FOV
 *  - SetDesiredFov(fov)        -> void        : Write controller desired FOV
 *  - GetPlayerName()           -> std::string : Sanitized/raw player name
 */
class CCSPlayerController : public C_BaseEntity {
public:
    SCHEMA_FIELD(uint32_t, GetPlayerPawnHandle, "CBasePlayerController", "m_hPawn");
    SCHEMA_FIELD(uint32_t, GetCSPlayerPawnHandle, "CCSPlayerController", "m_hPlayerPawn");
    SCHEMA_FIELD(bool, IsLocalPlayerController, "CBasePlayerController", "m_bIsLocalPlayerController");
    SCHEMA_FIELD(uint64_t, GetSteamId, "CBasePlayerController", "m_steamID");
    SCHEMA_FIELD(uint32_t, GetDesiredFov, "CBasePlayerController", "m_iDesiredFOV");

    void SetDesiredFov(uint32_t fov) {
        static uint32_t off = SchemaManager::get_offset_or("CBasePlayerController", "m_iDesiredFOV", 0);
        if (off) {
            core::write_mem<uint32_t>(reinterpret_cast<uintptr_t>(this) + off, fov);
        }
    }

    std::string GetPlayerName() const {
        static uint32_t san_off = SchemaManager::get_offset_or("CCSPlayerController", "m_sSanitizedPlayerName", 0);
        if (san_off) {
            uintptr_t ptr = core::read_mem<uintptr_t>(reinterpret_cast<uintptr_t>(this) + san_off);
            if (ptr > 0x10000 && !IsBadReadPtr(reinterpret_cast<const void*>(ptr), 2)) {
                const char* s = reinterpret_cast<const char*>(ptr);
                if (s[0] != '\0') return std::string(s, strnlen(s, 128));
            }
        }
        static uint32_t off = SchemaManager::get_offset_or("CBasePlayerController", "m_iszPlayerName", 0);
        if (!off) return {};
        const char* s = reinterpret_cast<const char*>(reinterpret_cast<uintptr_t>(this) + off);
        if (!s || IsBadReadPtr(s, 4)) return {};
        return std::string(s, strnlen(s, 128));
    }
};

} // namespace cs2::internal::sdk
