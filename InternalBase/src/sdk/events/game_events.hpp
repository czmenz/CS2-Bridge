#pragma once

#include "core/crash_handler.hpp"
#include "core/memory.hpp"
#include "sdk/entities/c_cs_player_controller.hpp"
#include "sdk/entities/c_cs_player_pawn.hpp"
#include "sdk/entities/c_game_entity_system.hpp"
#include "sdk/offsets/offsets.hpp"

#include <Windows.h>
#include <cstdint>
#include <cstring>

namespace cs2::internal::sdk {

/**
 * Source 2 lowercased MurmurHash2 key token (verified against client.dll @ 0x1659e0).
 * Layout: [0x00] uint32_t hash (seed 0x31415926), [0x04] int32_t sym (-1), [0x08] const char* name.
 */
struct GameEventKeySymbol_t {
    uint32_t hash = 0;
    int32_t sym = -1;
    const char* name = nullptr;

    static constexpr uint32_t kSeed = 0x31415926u;

    static uint32_t compute_hash(const char* key) {
        if (!key) return 0;
        const size_t len = std::strlen(key);
        constexpr uint32_t m = 0x5bd1e995u;
        uint32_t h = kSeed ^ static_cast<uint32_t>(len);
        const auto* data = reinterpret_cast<const uint8_t*>(key);
        size_t rem = len;

        auto lower_ch = [](uint8_t c) -> uint32_t {
            return (c >= 'A' && c <= 'Z') ? static_cast<uint32_t>(c + 0x20) : static_cast<uint32_t>(c);
        };

        while (rem >= 4) {
            uint32_t k = lower_ch(data[0]) |
                         (lower_ch(data[1]) << 8) |
                         (lower_ch(data[2]) << 16) |
                         (lower_ch(data[3]) << 24);
            k *= m;
            k ^= k >> 24;
            k *= m;
            h *= m;
            h ^= k;
            data += 4;
            rem -= 4;
        }
        switch (rem) {
        case 3: h ^= lower_ch(data[2]) << 16; [[fallthrough]];
        case 2: h ^= lower_ch(data[1]) << 8; [[fallthrough]];
        case 1: h ^= lower_ch(data[0]); h *= m; break;
        default: break;
        }
        h ^= h >> 13;
        h *= m;
        h ^= h >> 15;
        return h;
    }

    explicit GameEventKeySymbol_t(const char* key)
        : hash(compute_hash(key)), sym(-1), name(key) {}
};

/**
 * CGameEvent (IGameEvent):
 *  Verified live vtable layout (.?AVCGameEvent@@):
 *   slot[1]  : const char* GetName()
 *   slot[2]  : int GetID()
 *   slot[3]  : bool IsReliable()
 *   slot[4]  : bool IsLocal()
 *   slot[5]  : bool IsEmpty(const GameEventKeySymbol_t&)
 *   slot[6]  : bool GetBool(const GameEventKeySymbol_t&, bool def)
 *   slot[7]  : int GetInt(const GameEventKeySymbol_t&, int def)
 *   slot[8]  : uint64_t GetUint64(const GameEventKeySymbol_t&, uint64_t def)
 *   slot[9]  : float GetFloat(const GameEventKeySymbol_t&, float def)
 *   slot[10] : const char* GetString(const GameEventKeySymbol_t&, const char* def)
 *   slot[11] : const void* GetPtr(const GameEventKeySymbol_t&)
 *   slot[17] : CCSPlayerController* GetPlayerController(const GameEventKeySymbol_t&)
 *   slot[18] : C_CSPlayerPawn* GetPlayerPawn(const GameEventKeySymbol_t&)
 */
class CGameEvent {
public:
    const char* GetName() const {
        return call_slot<1, const char* (__fastcall*)(const void*)>();
    }

    int GetID() const {
        return call_slot<2, int(__fastcall*)(const void*)>();
    }

    bool IsReliable() const {
        return call_slot<3, bool(__fastcall*)(const void*)>();
    }

    bool IsLocal() const {
        return call_slot<4, bool(__fastcall*)(const void*)>();
    }

    bool IsEmpty(const char* key) const {
        GameEventKeySymbol_t sym(key);
        return call_slot<5, bool(__fastcall*)(const void*, const GameEventKeySymbol_t*)>(&sym);
    }

    bool GetBool(const char* key, bool def_val = false) const {
        GameEventKeySymbol_t sym(key);
        return call_slot<6, bool(__fastcall*)(const void*, const GameEventKeySymbol_t*, bool)>(&sym, def_val);
    }

    int32_t GetInt(const char* key, int32_t def_val = 0) const {
        GameEventKeySymbol_t sym(key);
        return call_slot<7, int32_t(__fastcall*)(const void*, const GameEventKeySymbol_t*, int32_t)>(&sym, def_val);
    }

    uint64_t GetUint64(const char* key, uint64_t def_val = 0) const {
        GameEventKeySymbol_t sym(key);
        return call_slot<8, uint64_t(__fastcall*)(const void*, const GameEventKeySymbol_t*, uint64_t)>(&sym, def_val);
    }

    float GetFloat(const char* key, float def_val = 0.0f) const {
        GameEventKeySymbol_t sym(key);
        return call_slot<9, float(__fastcall*)(const void*, const GameEventKeySymbol_t*, float)>(&sym, def_val);
    }

    const char* GetString(const char* key, const char* def_val = "") const {
        GameEventKeySymbol_t sym(key);
        const char* res = call_slot<10, const char* (__fastcall*)(const void*, const GameEventKeySymbol_t*, const char*)>(&sym, def_val);
        return res ? res : def_val;
    }

    const void* GetPtr(const char* key) const {
        GameEventKeySymbol_t sym(key);
        return call_slot<11, const void* (__fastcall*)(const void*, const GameEventKeySymbol_t*)>(&sym);
    }

    CCSPlayerController* GetPlayerController(const char* key = "userid") const {
        GameEventKeySymbol_t sym(key);
        auto* ctrl = call_slot<17, CCSPlayerController* (__fastcall*)(const void*, const GameEventKeySymbol_t*)>(&sym);
        if (ctrl && !IsBadReadPtr(ctrl, 8)) return ctrl;
        int32_t slot = GetInt(key, -1);
        if (slot >= 0 && slot < 64) {
            if (auto* sys = CGameEntitySystem::Instance()) {
                return sys->GetEntityByIndex<CCSPlayerController>(slot + 1);
            }
        }
        return nullptr;
    }

    C_CSPlayerPawn* GetPlayerPawn(const char* key = "userid") const {
        if (auto* ctrl = GetPlayerController(key)) {
            if (auto* sys = CGameEntitySystem::Instance()) {
                uint32_t h = ctrl->GetCSPlayerPawnHandle();
                if (!h || h == 0xFFFFFFFF) h = ctrl->GetPlayerPawnHandle();
                return sys->GetEntityFromHandle<C_CSPlayerPawn>(h);
            }
        }
        return nullptr;
    }

private:
    template <size_t Slot, typename Fn, typename... Args>
    auto call_slot(Args... args) const {
        using Ret = decltype(std::declval<Fn>()(nullptr, args...));
        uintptr_t self = reinterpret_cast<uintptr_t>(this);
        if (!self || IsBadReadPtr(reinterpret_cast<const void*>(self), sizeof(uintptr_t))) {
            return Ret{};
        }
        uintptr_t vt = *reinterpret_cast<const uintptr_t*>(self);
        if (!vt || IsBadReadPtr(reinterpret_cast<const void*>(vt + Slot * 8), 8)) {
            return Ret{};
        }
        Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<const uintptr_t*>(vt + Slot * 8));
        if (!fn) return Ret{};
        core::CrashHandler::enter_safe_probe();
        __try {
            Ret r = fn(this, args...);
            core::CrashHandler::leave_safe_probe();
            return r;
        } __except (EXCEPTION_EXECUTE_HANDLER) {
            core::CrashHandler::leave_safe_probe();
            return Ret{};
        }
    }
};

class IGameEventListener2 {
public:
    virtual ~IGameEventListener2() = default;
    virtual void FireGameEvent(CGameEvent* event) = 0;
};

/**
 * CGameEventManager (IGameEventManager2):
 *  Verified live vtable layout (.?AVCGameEventManager@@):
 *   slot[3] : bool AddListener(IGameEventListener2*, const char* name, bool bServerSide)
 *   slot[5] : void RemoveListener(IGameEventListener2*)
 *   slot[7] : bool FireEvent(CGameEvent*, bool bDontBroadcast)
 *   slot[8] : bool FireEventClientSide(CGameEvent*)
 */
class CGameEventManager {
public:
    static CGameEventManager* Instance() {
        if (!Offsets::client_dll::dwGameEventManager) return nullptr;
        return core::read_mem<CGameEventManager*>(Offsets::client_dll::dwGameEventManager);
    }

    bool AddListener(IGameEventListener2* listener, const char* name, bool server_side = false) {
        using Fn = bool(__fastcall*)(void*, IGameEventListener2*, const char*, bool);
        return call_slot<3, Fn>(listener, name, server_side);
    }

    void RemoveListener(IGameEventListener2* listener) {
        using Fn = void(__fastcall*)(void*, IGameEventListener2*);
        call_slot_void<5, Fn>(listener);
    }

    bool FireEvent(CGameEvent* event, bool dont_broadcast = false) {
        using Fn = bool(__fastcall*)(void*, CGameEvent*, bool);
        return call_slot<7, Fn>(event, dont_broadcast);
    }

    bool FireEventClientSide(CGameEvent* event) {
        using Fn = bool(__fastcall*)(void*, CGameEvent*);
        return call_slot<8, Fn>(event);
    }

private:
    template <size_t Slot, typename Fn, typename... Args>
    bool call_slot(Args... args) {
        uintptr_t self = reinterpret_cast<uintptr_t>(this);
        if (!self || IsBadReadPtr(reinterpret_cast<const void*>(self), 8)) return false;
        uintptr_t vt = *reinterpret_cast<const uintptr_t*>(self);
        if (!vt || IsBadReadPtr(reinterpret_cast<const void*>(vt + Slot * 8), 8)) return false;
        Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<const uintptr_t*>(vt + Slot * 8));
        return fn ? fn(this, args...) : false;
    }

    template <size_t Slot, typename Fn, typename... Args>
    void call_slot_void(Args... args) {
        uintptr_t self = reinterpret_cast<uintptr_t>(this);
        if (!self || IsBadReadPtr(reinterpret_cast<const void*>(self), 8)) return;
        uintptr_t vt = *reinterpret_cast<const uintptr_t*>(self);
        if (!vt || IsBadReadPtr(reinterpret_cast<const void*>(vt + Slot * 8), 8)) return;
        Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<const uintptr_t*>(vt + Slot * 8));
        if (fn) fn(this, args...);
    }
};

} // namespace cs2::internal::sdk

