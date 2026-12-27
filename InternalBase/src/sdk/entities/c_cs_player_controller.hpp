#pragma once

#include "sdk/entities/c_base_entity.hpp"

#include <cstdint>
#include <string>

namespace cs2::internal::sdk {

/**
 * CCSPlayerController_InGameMoneyServices:
 *  - GetAccount()          -> int32_t : Current cash reserve
 *  - GetStartAccount()     -> int32_t : Cash at start of round
 *  - GetCashSpentThisRound() -> int32_t
 */
class CCSPlayerController_InGameMoneyServices {
public:
    SCHEMA_FIELD(int32_t, GetAccount, "CCSPlayerController_InGameMoneyServices", "m_iAccount");
    SCHEMA_FIELD(int32_t, GetStartAccount, "CCSPlayerController_InGameMoneyServices", "m_iStartAccount");
    SCHEMA_FIELD(int32_t, GetCashSpentThisRound, "CCSPlayerController_InGameMoneyServices", "m_iCashSpentThisRound");
};

/**
 * CSPerRoundStats_t / CCSPlayerController_ActionTrackingServices:
 *  - Match damage, kills, deaths, assists, MVPs, score
 */
class CSPerRoundStats_t {
public:
    SCHEMA_FIELD(int32_t, GetKills, "CSPerRoundStats_t", "m_iKills");
    SCHEMA_FIELD(int32_t, GetDeaths, "CSPerRoundStats_t", "m_iDeaths");
    SCHEMA_FIELD(int32_t, GetAssists, "CSPerRoundStats_t", "m_iAssists");
    SCHEMA_FIELD(int32_t, GetDamage, "CSPerRoundStats_t", "m_iDamage");
};

class CCSPlayerController_ActionTrackingServices {
public:
    CSPerRoundStats_t* GetMatchStats() const {
        static uint32_t off = SchemaManager::get_offset_or("CCSPlayerController_ActionTrackingServices", "m_matchStats", 0);
        if (!off) return nullptr;
        return reinterpret_cast<CSPerRoundStats_t*>(reinterpret_cast<uintptr_t>(this) + off);
    }
};

/**
 * CCSPlayerController (inherits C_BaseEntity):
 *  - GetPlayerPawnHandle()     -> uint32_t    : Base controller pawn handle
 *  - GetCSPlayerPawnHandle()   -> uint32_t    : CS player pawn handle
 *  - IsLocalPlayerController() -> bool        : True for the local client controller
 *  - GetSteamId()              -> uint64_t    : Player 64-bit SteamID
 *  - GetPing()                 -> uint32_t    : Live latency in ms
 *  - GetTickBase()             -> uint32_t    : Predicted player tick base
 *  - GetDesiredFov()           -> uint32_t    : Controller desired FOV
 *  - SetDesiredFov(fov)        -> void        : Write controller desired FOV
 *  - IsPawnAlive()             -> bool        : Replicated scoreboard alive state
 *  - GetPawnHealth()           -> uint32_t    : Replicated scoreboard health
 *  - GetPawnArmor()            -> int32_t     : Replicated scoreboard armor
 *  - HasPawnDefuser()          -> bool        : Replicated scoreboard defuse kit
 *  - HasPawnHelmet()           -> bool        : Replicated scoreboard helmet
 *  - GetCompetitiveRanking()   -> int32_t     : Competitive rank / rating
 *  - GetCompetitiveWins()      -> int32_t     : Matchmaking win count
 *  - GetMoneyServices()        -> CCSPlayerController_InGameMoneyServices*
 *  - GetActionTracking()       -> CCSPlayerController_ActionTrackingServices*
 *  - GetPlayerName()           -> std::string : Sanitized/raw player name
 */
class CCSPlayerController : public C_BaseEntity {
public:
    SCHEMA_FIELD(uint32_t, GetPlayerPawnHandle, "CBasePlayerController", "m_hPawn");
    SCHEMA_FIELD(uint32_t, GetCSPlayerPawnHandle, "CCSPlayerController", "m_hPlayerPawn");
    SCHEMA_FIELD(bool, IsLocalPlayerController, "CBasePlayerController", "m_bIsLocalPlayerController");
    SCHEMA_FIELD(uint64_t, GetSteamId, "CBasePlayerController", "m_steamID");
    SCHEMA_FIELD(uint32_t, GetPing, "CCSPlayerController", "m_iPing");
    SCHEMA_FIELD(uint32_t, GetTickBase, "CBasePlayerController", "m_nTickBase");
    SCHEMA_FIELD(uint32_t, GetDesiredFov, "CBasePlayerController", "m_iDesiredFOV");
    SCHEMA_FIELD(bool, IsPawnAlive, "CCSPlayerController", "m_bPawnIsAlive");
    SCHEMA_FIELD(uint32_t, GetPawnHealth, "CCSPlayerController", "m_iPawnHealth");
    SCHEMA_FIELD(int32_t, GetPawnArmor, "CCSPlayerController", "m_iPawnArmor");
    SCHEMA_FIELD(bool, HasPawnDefuser, "CCSPlayerController", "m_bPawnHasDefuser");
    SCHEMA_FIELD(bool, HasPawnHelmet, "CCSPlayerController", "m_bPawnHasHelmet");
    SCHEMA_FIELD(int32_t, GetCompetitiveRanking, "CCSPlayerController", "m_iCompetitiveRanking");
    SCHEMA_FIELD(int32_t, GetCompetitiveWins, "CCSPlayerController", "m_iCompetitiveWins");
    SCHEMA_PTR(CCSPlayerController_InGameMoneyServices, GetMoneyServices, "CCSPlayerController", "m_pInGameMoneyServices");
    SCHEMA_PTR(CCSPlayerController_ActionTrackingServices, GetActionTracking, "CCSPlayerController", "m_pActionTrackingServices");

    void SetDesiredFov(uint32_t fov) {
        static uint32_t off = SchemaManager::get_offset_or("CBasePlayerController", "m_iDesiredFOV", 0);
        if (off) {
            core::write_mem<uint32_t>(reinterpret_cast<uintptr_t>(this) + off, fov);
        }
    }

    int32_t GetMoney() const {
        if (auto* ms = GetMoneyServices()) {
            return ms->GetAccount();
        }
        return 0;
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
