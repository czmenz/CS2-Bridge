#pragma once

#include <cstddef>
#include <cstdint>

// Module: host.dll (21 schema classes from live schemasystem.dll)
// ZERO hardcoded offsets: every field initializes to 0 and binds dynamically at runtime.
namespace cs2::internal::sdk::Offsets::host {

namespace CAnimScriptBase {
    inline std::ptrdiff_t m_bIsValid = 0; // bool
} // namespace CAnimScriptBase

namespace CSkeletonInstance {
    inline std::ptrdiff_t m_modelState = 0; // CModelState
    inline std::ptrdiff_t m_bUseParentRenderBounds = 0; // bool
    inline std::ptrdiff_t m_bDisableSolidCollisionsForHierarchy = 0; // bool
    inline std::ptrdiff_t m_bDirtyMotionType = 0; // bool
    inline std::ptrdiff_t m_bIsGeneratingLatchedParentSpaceState = 0; // bool
    inline std::ptrdiff_t m_materialGroup = 0; // CUtlStringToken
    inline std::ptrdiff_t m_nHitboxSet = 0; // uint8
} // namespace CSkeletonInstance

namespace EmptyTestScript {
    inline std::ptrdiff_t m_hTest = 0; // CAnimScriptParam< float32 >
} // namespace EmptyTestScript

namespace detail {
using SchemaResolveFn = uint32_t (*)(const char* scope, const char* class_name, const char* field_name);
inline void bind_all(SchemaResolveFn resolve) {
    // CAnimScriptBase
    CAnimScriptBase::m_bIsValid = static_cast<std::ptrdiff_t>(resolve("host.dll", "CAnimScriptBase", "m_bIsValid"));
    // CSkeletonInstance
    CSkeletonInstance::m_modelState = static_cast<std::ptrdiff_t>(resolve("host.dll", "CSkeletonInstance", "m_modelState"));
    CSkeletonInstance::m_bUseParentRenderBounds = static_cast<std::ptrdiff_t>(resolve("host.dll", "CSkeletonInstance", "m_bUseParentRenderBounds"));
    CSkeletonInstance::m_bDisableSolidCollisionsForHierarchy = static_cast<std::ptrdiff_t>(resolve("host.dll", "CSkeletonInstance", "m_bDisableSolidCollisionsForHierarchy"));
    CSkeletonInstance::m_bDirtyMotionType = static_cast<std::ptrdiff_t>(resolve("host.dll", "CSkeletonInstance", "m_bDirtyMotionType"));
    CSkeletonInstance::m_bIsGeneratingLatchedParentSpaceState = static_cast<std::ptrdiff_t>(resolve("host.dll", "CSkeletonInstance", "m_bIsGeneratingLatchedParentSpaceState"));
    CSkeletonInstance::m_materialGroup = static_cast<std::ptrdiff_t>(resolve("host.dll", "CSkeletonInstance", "m_materialGroup"));
    CSkeletonInstance::m_nHitboxSet = static_cast<std::ptrdiff_t>(resolve("host.dll", "CSkeletonInstance", "m_nHitboxSet"));
    // EmptyTestScript
    EmptyTestScript::m_hTest = static_cast<std::ptrdiff_t>(resolve("host.dll", "EmptyTestScript", "m_hTest"));
}
} // namespace detail

} // namespace cs2::internal::sdk::Offsets::host
