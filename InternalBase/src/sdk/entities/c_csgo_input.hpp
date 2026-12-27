#pragma once

#include "core/memory.hpp"
#include "math/vec3.hpp"
#include "sdk/entities/c_cs_player_controller.hpp"
#include "sdk/entities/c_cs_player_pawn.hpp"
#include "sdk/offsets/offsets.hpp"

#include <Windows.h>
#include <cmath>
#include <cstdint>
#include <optional>

namespace cs2::internal::sdk {

/**
 * RepeatedPtrFieldPB:
 *  Live Source 2 protobuf repeated pointer container.
 */
template <typename T>
struct RepeatedPtrFieldPB {
    void* pArena = nullptr;
    int32_t nCurrentSize = 0;
    int32_t nTotalSize = 0;
    struct Rep {
        int32_t nAllocatedSize = 0;
        uint32_t pad = 0;
        T* pElements[1]{};
    }* pRep = nullptr;

    T* at(int32_t idx) const {
        if (!pRep || idx < 0 || idx >= nCurrentSize) return nullptr;
        if (IsBadReadPtr(pRep, sizeof(uintptr_t) + sizeof(T*) * static_cast<size_t>(idx + 1))) return nullptr;
        return pRep->pElements[idx];
    }
};

/**
 * CMsgQAngle / CMsgVector:
 *  Live Source 2 protobuf QAngle/Vector messages using dynamically resolved offsets.
 */
class CMsgVector {
public:
    math::Vec3 vec() const {
        if (!Offsets::CUserCmdLayout::pb_vec_data) return {};
        return core::read_mem<math::Vec3>(reinterpret_cast<uintptr_t>(this) + Offsets::CUserCmdLayout::pb_vec_data);
    }
    void set(const math::Vec3& v) {
        if (!Offsets::CUserCmdLayout::pb_has_bits || !Offsets::CUserCmdLayout::pb_vec_data) return;
        uintptr_t base = reinterpret_cast<uintptr_t>(this);
        if (base < 0x10000ULL || (base & 7ULL) != 0) return;
        uint32_t bits = core::read_mem<uint32_t>(base + Offsets::CUserCmdLayout::pb_has_bits);
        core::write_mem<uint32_t>(base + Offsets::CUserCmdLayout::pb_has_bits, bits | 0x7u);
        core::write_mem<math::Vec3>(base + Offsets::CUserCmdLayout::pb_vec_data, v);
    }
};

class CMsgQAngle {
public:
    math::Vec3 angles() const {
        if (!Offsets::CUserCmdLayout::pb_vec_data) return {};
        return core::read_mem<math::Vec3>(reinterpret_cast<uintptr_t>(this) + Offsets::CUserCmdLayout::pb_vec_data);
    }
    void set(const math::Vec3& ang) {
        if (!Offsets::CUserCmdLayout::pb_has_bits || !Offsets::CUserCmdLayout::pb_vec_data) return;
        uintptr_t base = reinterpret_cast<uintptr_t>(this);
        if (base < 0x10000ULL || (base & 7ULL) != 0) return;
        uint32_t bits = core::read_mem<uint32_t>(base + Offsets::CUserCmdLayout::pb_has_bits);
        core::write_mem<uint32_t>(base + Offsets::CUserCmdLayout::pb_has_bits, bits | 0x7u);
        core::write_mem<math::Vec3>(base + Offsets::CUserCmdLayout::pb_vec_data, ang);
    }
};

/**
 * CCSGOInputHistoryEntryPB:
 *  Subtick input history entry (.?AVCCSGOInputHistoryEntryPB@@).
 */
class CCSGOInputHistoryEntryPB {
public:
    CMsgQAngle* ViewAngles() const {
        if (!Offsets::CUserCmdLayout::hist_view_angles) return nullptr;
        return core::read_mem<CMsgQAngle*>(reinterpret_cast<uintptr_t>(this) + Offsets::CUserCmdLayout::hist_view_angles);
    }
};

/**
 * CBaseUserCmdPB:
 *  Core movement and viewangles protobuf (.?AVCBaseUserCmdPB@@).
 */
class CBaseUserCmdPB {
public:
    CMsgQAngle* ViewAngles() const {
        if (!Offsets::CUserCmdLayout::base_view_angles) return nullptr;
        return core::read_mem<CMsgQAngle*>(reinterpret_cast<uintptr_t>(this) + Offsets::CUserCmdLayout::base_view_angles);
    }

    float GetForwardMove() const {
        if (!Offsets::CUserCmdLayout::base_forward_move) return 0.0f;
        return core::read_mem<float>(reinterpret_cast<uintptr_t>(this) + Offsets::CUserCmdLayout::base_forward_move);
    }
    float GetSideMove() const {
        if (!Offsets::CUserCmdLayout::base_side_move) return 0.0f;
        return core::read_mem<float>(reinterpret_cast<uintptr_t>(this) + Offsets::CUserCmdLayout::base_side_move);
    }
    float GetUpMove() const {
        if (!Offsets::CUserCmdLayout::base_up_move) return 0.0f;
        return core::read_mem<float>(reinterpret_cast<uintptr_t>(this) + Offsets::CUserCmdLayout::base_up_move);
    }

    void SetForwardMove(float v) {
        if (Offsets::CUserCmdLayout::base_forward_move) {
            core::write_mem<float>(reinterpret_cast<uintptr_t>(this) + Offsets::CUserCmdLayout::base_forward_move, v);
        }
    }
    void SetSideMove(float v) {
        if (Offsets::CUserCmdLayout::base_side_move) {
            core::write_mem<float>(reinterpret_cast<uintptr_t>(this) + Offsets::CUserCmdLayout::base_side_move, v);
        }
    }
    void SetUpMove(float v) {
        if (Offsets::CUserCmdLayout::base_up_move) {
            core::write_mem<float>(reinterpret_cast<uintptr_t>(this) + Offsets::CUserCmdLayout::base_up_move, v);
        }
    }
};

/**
 * CCSGOUserCmdPB:
 *  CS2 top-level command protobuf holding BaseUserCmdPB and InputHistory entries.
 */
class CCSGOUserCmdPB {
public:
    RepeatedPtrFieldPB<CCSGOInputHistoryEntryPB> InputHistory() const {
        if (!Offsets::CUserCmdLayout::input_history) return {};
        return core::read_mem<RepeatedPtrFieldPB<CCSGOInputHistoryEntryPB>>(
            reinterpret_cast<uintptr_t>(this) + Offsets::CUserCmdLayout::input_history);
    }

    CBaseUserCmdPB* Base() const {
        if (!Offsets::CUserCmdLayout::base_pb) return nullptr;
        return core::read_mem<CBaseUserCmdPB*>(reinterpret_cast<uintptr_t>(this) + Offsets::CUserCmdLayout::base_pb);
    }

    int32_t GetAttack1StartHistoryIndex() const {
        if (!Offsets::CUserCmdLayout::attack1_hist) return -1;
        return core::read_mem<int32_t>(reinterpret_cast<uintptr_t>(this) + Offsets::CUserCmdLayout::attack1_hist);
    }
    int32_t GetAttack2StartHistoryIndex() const {
        if (!Offsets::CUserCmdLayout::attack2_hist) return -1;
        return core::read_mem<int32_t>(reinterpret_cast<uintptr_t>(this) + Offsets::CUserCmdLayout::attack2_hist);
    }
    int32_t GetAttack3StartHistoryIndex() const {
        if (!Offsets::CUserCmdLayout::attack3_hist) return -1;
        return core::read_mem<int32_t>(reinterpret_cast<uintptr_t>(this) + Offsets::CUserCmdLayout::attack3_hist);
    }

    void SetAttackHistoryIndices(int32_t i1, int32_t i2, int32_t i3) {
        if (!Offsets::CUserCmdLayout::attack1_hist) return;
        uintptr_t base = reinterpret_cast<uintptr_t>(this);
        core::write_mem<int32_t>(base + Offsets::CUserCmdLayout::attack1_hist, i1);
        core::write_mem<int32_t>(base + Offsets::CUserCmdLayout::attack2_hist, i2);
        core::write_mem<int32_t>(base + Offsets::CUserCmdLayout::attack3_hist, i3);
    }
};

/**
 * CUserCmd (ringbuffer element with dynamically resolved stride & PB layout):
 *  - Cmd()             -> CCSGOUserCmdPB* : Embedded protobuf command payload
 *  - Base()            -> CBaseUserCmdPB* : Direct shortcut to CBaseUserCmdPB
 *  - SetSubtickViewAngles(ang) -> void    : Updates Base + all InputHistory view angles
 */
class CUserCmd {
public:
    CCSGOUserCmdPB* Cmd() {
        if (!Offsets::CUserCmdLayout::cmd_pb) return nullptr;
        return reinterpret_cast<CCSGOUserCmdPB*>(reinterpret_cast<uintptr_t>(this) + Offsets::CUserCmdLayout::cmd_pb);
    }

    const CCSGOUserCmdPB* Cmd() const {
        if (!Offsets::CUserCmdLayout::cmd_pb) return nullptr;
        return reinterpret_cast<const CCSGOUserCmdPB*>(reinterpret_cast<uintptr_t>(this) + Offsets::CUserCmdLayout::cmd_pb);
    }

    CBaseUserCmdPB* Base() const {
        const auto* c = Cmd();
        return c ? c->Base() : nullptr;
    }

    void SetSubtickViewAngles(const math::Vec3& ang, bool include_base = true) {
        if (include_base) {
            if (auto* base = Base()) {
                if (auto* va = base->ViewAngles()) {
                    va->set(ang);
                }
            }
        }
        if (const auto* cmd = Cmd()) {
            auto hist = cmd->InputHistory();
            for (int32_t i = 0; i < hist.nCurrentSize; ++i) {
                if (auto* entry = hist.at(i)) {
                    if (auto* hva = entry->ViewAngles()) {
                        hva->set(ang);
                    }
                }
            }
        }
    }
};

/**
 * CCSGOInput:
 *  - Get()                         -> CCSGOInput*        : Live global CCSGOInput singleton
 *  - GetSequenceNumber(slot = 0)   -> uint32_t           : Current tick sequence from CCommandContext
 *  - GetUserCmd(slot = 0, off = 0) -> CUserCmd*          : Current / previous (-1) CUserCmd in ringbuffer
 *  - GetViewAngles(local_pawn)     -> optional<Vec3>     : Dynamic live camera/input view angles
 *  - SetViewAngles(local_pawn, a)  -> bool               : Write view angles dynamically
 */
class CCSGOInput {
public:
    static CCSGOInput* Get() {
        if (!Offsets::client_dll::dwCSGOInput) return nullptr;
        return reinterpret_cast<CCSGOInput*>(Offsets::client_dll::dwCSGOInput);
    }

    static uintptr_t GetCommandArray(int slot = 0) {
        if (!Offsets::client_dll::dwCmdManager) return 0;
        uintptr_t mgr = Offsets::client_dll::dwCmdManager;
        if (IsBadReadPtr(reinterpret_cast<const void*>(mgr), sizeof(uintptr_t) * static_cast<size_t>(slot + 1))) {
            return 0;
        }
        uintptr_t arr = core::read_mem<uintptr_t>(mgr + sizeof(uintptr_t) * static_cast<size_t>(slot));
        if (!arr || IsBadReadPtr(reinterpret_cast<const void*>(arr),
                                 static_cast<size_t>(Offsets::CUserCmdLayout::cmd_seq_offset + 16))) {
            return 0;
        }
        return arr;
    }

    static uint32_t GetSequenceNumber(int slot = 0) {
        if (!Offsets::CUserCmdLayout::cmd_seq_offset) return 0;
        uintptr_t arr = GetCommandArray(slot);
        return arr ? core::read_mem<uint32_t>(arr + Offsets::CUserCmdLayout::cmd_seq_offset) : 0;
    }

    static CUserCmd* GetUserCmd(int seq_offset = -1, int slot = 0) {
        if (!Offsets::CUserCmdLayout::cmd_seq_offset ||
            !Offsets::CUserCmdLayout::cmd_stride ||
            !Offsets::CUserCmdLayout::cmd_array_offset) {
            return nullptr;
        }
        uintptr_t arr = GetCommandArray(slot);
        if (!arr) return nullptr;
        uint32_t seq = core::read_mem<uint32_t>(arr + Offsets::CUserCmdLayout::cmd_seq_offset);
        int64_t target = static_cast<int64_t>(seq) + seq_offset;
        if (target < 0) target = 0;
        size_t idx = static_cast<size_t>(target % 150);
        return reinterpret_cast<CUserCmd*>(
            arr + Offsets::CUserCmdLayout::cmd_array_offset +
            idx * static_cast<size_t>(Offsets::CUserCmdLayout::cmd_stride));
    }

    std::optional<math::Vec3> GetViewAngles(const C_CSPlayerPawn* local_pawn) const {
        if (Offsets::client_dll::dwViewAngles) {
            math::Vec3 a = core::read_mem<math::Vec3>(Offsets::client_dll::dwViewAngles);
            if (std::isfinite(a.x) && std::isfinite(a.y) && std::isfinite(a.z)) {
                return a;
            }
        }
        if (local_pawn) {
            math::Vec3 a = local_pawn->GetEyeAngles();
            if (std::isfinite(a.x) && std::isfinite(a.y) && std::isfinite(a.z)) {
                return a;
            }
        }
        return std::nullopt;
    }

    bool SetViewAngles(const C_CSPlayerPawn* local_pawn, const math::Vec3& ang) {
        if (!Offsets::client_dll::dwViewAngles && local_pawn) {
            Offsets::resolve_dynamic(local_pawn);
        }
        if (!Offsets::client_dll::dwViewAngles) return false;
        core::write_mem<math::Vec3>(Offsets::client_dll::dwViewAngles, ang);
        return true;
    }
};

} // namespace cs2::internal::sdk
