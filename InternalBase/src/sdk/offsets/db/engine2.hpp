#pragma once

#include <cstddef>
#include <cstdint>

// Module: engine2.dll (80 schema classes from live schemasystem.dll)
// ZERO hardcoded offsets: every field initializes to 0 and binds dynamically at runtime.
namespace cs2::internal::sdk::Offsets::engine2 {

namespace CEntityAttributeTable {
    inline std::ptrdiff_t m_Attributes = 0; // CUtlOrderedMap< CUtlStringTokenNoRegistration, Attribute_t >
    inline std::ptrdiff_t m_Names = 0; // CUtlOrderedMap< CUtlStringTokenNoRegistration, CUtlString >
} // namespace CEntityAttributeTable

namespace CEntityComponentHelper {
    inline std::ptrdiff_t m_flags = 0; // uint32
    inline std::ptrdiff_t m_pInfo = 0; // EntComponentInfo_t*
    inline std::ptrdiff_t m_nPriority = 0; // int32
    inline std::ptrdiff_t m_pNext = 0; // CEntityComponentHelper*
} // namespace CEntityComponentHelper

namespace CEntityIdentity {
    inline std::ptrdiff_t m_nameStringTableIndex = 0; // int32
    inline std::ptrdiff_t m_name = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_designerName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_flags = 0; // uint32
    inline std::ptrdiff_t m_worldGroupId = 0; // WorldGroupId_t
    inline std::ptrdiff_t m_fDataObjectTypes = 0; // uint32
    inline std::ptrdiff_t m_PathIndex = 0; // ChangeAccessorFieldPathIndex_t
    inline std::ptrdiff_t m_pAttributes = 0; // CEntityAttributeTable*
    inline std::ptrdiff_t m_pPrev = 0; // CEntityIdentity*
    inline std::ptrdiff_t m_pNext = 0; // CEntityIdentity*
    inline std::ptrdiff_t m_pPrevByClass = 0; // CEntityIdentity*
    inline std::ptrdiff_t m_pNextByClass = 0; // CEntityIdentity*
} // namespace CEntityIdentity

namespace CEntityInstance {
    inline std::ptrdiff_t m_iszPrivateVScripts = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_pEntity = 0; // CEntityIdentity*
    inline std::ptrdiff_t m_CScriptComponent = 0; // CScriptComponent*
} // namespace CEntityInstance

namespace CNetworkVarChainer {
    inline std::ptrdiff_t m_PathIndex = 0; // ChangeAccessorFieldPathIndex_t
} // namespace CNetworkVarChainer

namespace CScriptComponent {
    inline std::ptrdiff_t m_scriptClassName = 0; // CUtlSymbolLarge
} // namespace CScriptComponent

namespace EngineLoopState_t {
    inline std::ptrdiff_t m_nPlatWindowWidth = 0; // int32
    inline std::ptrdiff_t m_nPlatWindowHeight = 0; // int32
    inline std::ptrdiff_t m_nRenderWidth = 0; // int32
    inline std::ptrdiff_t m_nRenderHeight = 0; // int32
} // namespace EngineLoopState_t

namespace EntComponentInfo_t {
    inline std::ptrdiff_t m_pName = 0; // char*
    inline std::ptrdiff_t m_pCPPClassname = 0; // char*
    inline std::ptrdiff_t m_pNetworkDataReferencedDescription = 0; // char*
    inline std::ptrdiff_t m_pNetworkDataReferencedPtrPropDescription = 0; // char*
    inline std::ptrdiff_t m_nRuntimeIndex = 0; // int32
    inline std::ptrdiff_t m_nFlags = 0; // uint32
    inline std::ptrdiff_t m_pBaseClassComponentHelper = 0; // CEntityComponentHelper*
} // namespace EntComponentInfo_t

namespace EntityIOQueuePrioritizedEvent_t {
    inline std::ptrdiff_t m_flFireTime = 0; // GameTime_t
    inline std::ptrdiff_t m_targetType = 0; // EntityIOTargetType_t
    inline std::ptrdiff_t m_pTarget = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_pTargetInput = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_hActivator = 0; // CEntityHandle
    inline std::ptrdiff_t m_hCaller = 0; // CEntityHandle
    inline std::ptrdiff_t m_hEntTarget = 0; // CEntityHandle
    inline std::ptrdiff_t m_variantValue = 0; // CVariantBase< CVariantDefaultAllocator >
    inline std::ptrdiff_t m_PulseArguments = 0; // CPulseArgumentPack
    inline std::ptrdiff_t m_paramMap = 0; // CPulseInputParamMap
} // namespace EntityIOQueuePrioritizedEvent_t

namespace EventAdvanceTick_t {
    inline std::ptrdiff_t m_nCurrentTick = 0; // int32
    inline std::ptrdiff_t m_nCurrentTickThisFrame = 0; // int32
    inline std::ptrdiff_t m_nTotalTicksThisFrame = 0; // int32
    inline std::ptrdiff_t m_nTotalTicks = 0; // int32
} // namespace EventAdvanceTick_t

namespace EventAppShutdown_t {
    inline std::ptrdiff_t m_nDummy0 = 0; // int32
} // namespace EventAppShutdown_t

namespace EventBugBugComplete_t {
    inline std::ptrdiff_t m_pPayload = 0; // EventBugBug_t*
} // namespace EventBugBugComplete_t

namespace EventClientFrameSimulate_t {
    inline std::ptrdiff_t m_LoopState = 0; // EngineLoopState_t
    inline std::ptrdiff_t m_flRealTime = 0; // float32
    inline std::ptrdiff_t m_flFrameTime = 0; // float32
    inline std::ptrdiff_t m_bScheduleSendTickPacket = 0; // bool
} // namespace EventClientFrameSimulate_t

namespace EventClientOutput_t {
    inline std::ptrdiff_t m_LoopState = 0; // EngineLoopState_t
    inline std::ptrdiff_t m_flRenderTime = 0; // float32
    inline std::ptrdiff_t m_flRealTime = 0; // float32
    inline std::ptrdiff_t m_flRenderFrameTimeUnbounded = 0; // float32
    inline std::ptrdiff_t m_bRenderOnly = 0; // bool
} // namespace EventClientOutput_t

namespace EventClientPollInput_t {
    inline std::ptrdiff_t m_LoopState = 0; // EngineLoopState_t
    inline std::ptrdiff_t m_flRealTime = 0; // float32
} // namespace EventClientPollInput_t

namespace EventClientPollNetworking_t {
    inline std::ptrdiff_t m_nTickCount = 0; // int32
    inline std::ptrdiff_t m_nTotalTicks = 0; // int32
} // namespace EventClientPollNetworking_t

namespace EventClientPostOutput_t {
    inline std::ptrdiff_t m_LoopState = 0; // EngineLoopState_t
    inline std::ptrdiff_t m_flRenderTime = 0; // float64
    inline std::ptrdiff_t m_flRenderFrameTime = 0; // float32
    inline std::ptrdiff_t m_flRenderFrameTimeUnbounded = 0; // float32
    inline std::ptrdiff_t m_bRenderOnly = 0; // bool
} // namespace EventClientPostOutput_t

namespace EventClientPreOutput_t {
    inline std::ptrdiff_t m_LoopState = 0; // EngineLoopState_t
    inline std::ptrdiff_t m_flRenderTime = 0; // float64
    inline std::ptrdiff_t m_flRenderFrameTime = 0; // float64
    inline std::ptrdiff_t m_flRenderFrameTimeUnbounded = 0; // float64
    inline std::ptrdiff_t m_flRealTime = 0; // float32
    inline std::ptrdiff_t m_bRenderOnly = 0; // bool
} // namespace EventClientPreOutput_t

namespace EventClientProcessGameInput_t {
    inline std::ptrdiff_t m_LoopState = 0; // EngineLoopState_t
    inline std::ptrdiff_t m_flRealTime = 0; // float32
    inline std::ptrdiff_t m_flFrameTime = 0; // float32
} // namespace EventClientProcessGameInput_t

namespace EventClientProcessInput_t {
    inline std::ptrdiff_t m_LoopState = 0; // EngineLoopState_t
    inline std::ptrdiff_t m_flRealTime = 0; // float32
    inline std::ptrdiff_t m_flTickInterval = 0; // float32
    inline std::ptrdiff_t m_flTickStartTime = 0; // float64
} // namespace EventClientProcessInput_t

namespace EventClientProcessNetworking_t {
    inline std::ptrdiff_t m_nTickCount = 0; // int32
} // namespace EventClientProcessNetworking_t

namespace EventClientSceneSystemThreadStateChange_t {
    inline std::ptrdiff_t m_bThreadsActive = 0; // bool
} // namespace EventClientSceneSystemThreadStateChange_t

namespace EventFrameBoundary_t {
    inline std::ptrdiff_t m_flFrameTime = 0; // float32
} // namespace EventFrameBoundary_t

namespace EventPostAdvanceTick_t {
    inline std::ptrdiff_t m_nCurrentTick = 0; // int32
    inline std::ptrdiff_t m_nCurrentTickThisFrame = 0; // int32
    inline std::ptrdiff_t m_nTotalTicksThisFrame = 0; // int32
    inline std::ptrdiff_t m_nTotalTicks = 0; // int32
} // namespace EventPostAdvanceTick_t

namespace EventPostDataUpdate_t {
    inline std::ptrdiff_t m_nCount = 0; // int32
} // namespace EventPostDataUpdate_t

namespace EventPreDataUpdate_t {
    inline std::ptrdiff_t m_nCount = 0; // int32
} // namespace EventPreDataUpdate_t

namespace EventProfileStorageAvailable_t {
    inline std::ptrdiff_t m_nSplitScreenSlot = 0; // CSplitScreenSlot
} // namespace EventProfileStorageAvailable_t

namespace EventServerBeginAsyncPostTickWork_t {
    inline std::ptrdiff_t m_bIsOncePerFrameAsyncWorkPhase = 0; // bool
} // namespace EventServerBeginAsyncPostTickWork_t

namespace EventServerEndSimulate_t {
    inline std::ptrdiff_t m_bLastTick = 0; // bool
} // namespace EventServerEndSimulate_t

namespace EventServerPostAdvanceTick_t {
    inline std::ptrdiff_t m_bLastTickBeforeClientUpdate = 0; // bool
} // namespace EventServerPostAdvanceTick_t

namespace EventServerPostSimulate_t {
    inline std::ptrdiff_t m_bLastTickBeforeClientUpdate = 0; // bool
} // namespace EventServerPostSimulate_t

namespace EventSetTime_t {
    inline std::ptrdiff_t m_LoopState = 0; // EngineLoopState_t
    inline std::ptrdiff_t m_nClientOutputFrames = 0; // int32
    inline std::ptrdiff_t m_flRealTime = 0; // float64
    inline std::ptrdiff_t m_flRenderTime = 0; // float64
    inline std::ptrdiff_t m_flRenderFrameTime = 0; // float64
    inline std::ptrdiff_t m_flRenderFrameTimeUnbounded = 0; // float64
    inline std::ptrdiff_t m_flRenderFrameTimeUnscaled = 0; // float64
    inline std::ptrdiff_t m_flTickRemainder = 0; // float64
} // namespace EventSetTime_t

namespace EventSimpleLoopFrameUpdate_t {
    inline std::ptrdiff_t m_LoopState = 0; // EngineLoopState_t
    inline std::ptrdiff_t m_flRealTime = 0; // float32
    inline std::ptrdiff_t m_flFrameTime = 0; // float32
} // namespace EventSimpleLoopFrameUpdate_t

namespace EventSimulate_t {
    inline std::ptrdiff_t m_LoopState = 0; // EngineLoopState_t
    inline std::ptrdiff_t m_bFirstTick = 0; // bool
    inline std::ptrdiff_t m_bLastTick = 0; // bool
} // namespace EventSimulate_t

namespace GameTick_t {
    inline std::ptrdiff_t m_Value = 0; // int32
} // namespace GameTick_t

namespace GameTime_t {
    inline std::ptrdiff_t m_Value = 0; // float32
} // namespace GameTime_t

namespace MaterialParamBuffer_t {
    inline std::ptrdiff_t m_value = 0; // CUtlBinaryBlock
} // namespace MaterialParamBuffer_t

namespace MaterialParamFloat_t {
    inline std::ptrdiff_t m_flValue = 0; // float32
} // namespace MaterialParamFloat_t

namespace MaterialParamInt_t {
    inline std::ptrdiff_t m_nValue = 0; // int32
} // namespace MaterialParamInt_t

namespace MaterialParamString_t {
    inline std::ptrdiff_t m_value = 0; // CUtlString
} // namespace MaterialParamString_t

namespace MaterialParamTexture_t {
    inline std::ptrdiff_t m_pValue = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
} // namespace MaterialParamTexture_t

namespace MaterialParamVector_t {
    inline std::ptrdiff_t m_value = 0; // Vector4D
} // namespace MaterialParamVector_t

namespace MaterialParam_t {
    inline std::ptrdiff_t m_name = 0; // CUtlString
} // namespace MaterialParam_t

namespace MaterialResourceData_t {
    inline std::ptrdiff_t m_materialName = 0; // CUtlString
    inline std::ptrdiff_t m_shaderName = 0; // CUtlString
    inline std::ptrdiff_t m_intParams = 0; // CUtlVector< MaterialParamInt_t >
    inline std::ptrdiff_t m_floatParams = 0; // CUtlVector< MaterialParamFloat_t >
    inline std::ptrdiff_t m_vectorParams = 0; // CUtlVector< MaterialParamVector_t >
    inline std::ptrdiff_t m_textureParams = 0; // CUtlVector< MaterialParamTexture_t >
    inline std::ptrdiff_t m_dynamicParams = 0; // CUtlVector< MaterialParamBuffer_t >
    inline std::ptrdiff_t m_dynamicTextureParams = 0; // CUtlVector< MaterialParamBuffer_t >
    inline std::ptrdiff_t m_intAttributes = 0; // CUtlVector< MaterialParamInt_t >
    inline std::ptrdiff_t m_floatAttributes = 0; // CUtlVector< MaterialParamFloat_t >
    inline std::ptrdiff_t m_vectorAttributes = 0; // CUtlVector< MaterialParamVector_t >
    inline std::ptrdiff_t m_textureAttributes = 0; // CUtlVector< MaterialParamTexture_t >
    inline std::ptrdiff_t m_stringAttributes = 0; // CUtlVector< MaterialParamString_t >
    inline std::ptrdiff_t m_renderAttributesUsed = 0; // CUtlVector< CUtlString >
} // namespace MaterialResourceData_t

namespace PostProcessingBloomParameters_t {
    inline std::ptrdiff_t m_blendMode = 0; // BloomBlendMode_t
    inline std::ptrdiff_t m_flBloomStrength = 0; // float32
    inline std::ptrdiff_t m_flScreenBloomStrength = 0; // float32
    inline std::ptrdiff_t m_flBlurBloomStrength = 0; // float32
    inline std::ptrdiff_t m_flBloomThreshold = 0; // float32
    inline std::ptrdiff_t m_flBloomThresholdWidth = 0; // float32
    inline std::ptrdiff_t m_flSkyboxBloomStrength = 0; // float32
    inline std::ptrdiff_t m_flBloomStartValue = 0; // float32
    inline std::ptrdiff_t m_flComputeBloomStrength = 0; // float32
    inline std::ptrdiff_t m_flComputeBloomThreshold = 0; // float32
    inline std::ptrdiff_t m_flComputeBloomRadius = 0; // float32
    inline std::ptrdiff_t m_flComputeBloomEffectsScale = 0; // float32
    inline std::ptrdiff_t m_flComputeBloomLensDirtStrength = 0; // float32
    inline std::ptrdiff_t m_flComputeBloomLensDirtBlackLevel = 0; // float32
    inline std::ptrdiff_t m_flBlurWeight = 0; // float32[5]
    inline std::ptrdiff_t m_vBlurTint = 0; // Vector[5]
} // namespace PostProcessingBloomParameters_t

namespace PostProcessingFogScatteringParameters_t {
    inline std::ptrdiff_t m_fRadius = 0; // float32
    inline std::ptrdiff_t m_fScale = 0; // float32
    inline std::ptrdiff_t m_fCubemapScale = 0; // float32
    inline std::ptrdiff_t m_fVolumetricScale = 0; // float32
    inline std::ptrdiff_t m_fGradientScale = 0; // float32
    inline std::ptrdiff_t m_fWaterScale = 0; // float32
    inline std::ptrdiff_t m_fWaterDensity = 0; // float32
    inline std::ptrdiff_t m_fWaterDepthBlurRadius = 0; // float32
} // namespace PostProcessingFogScatteringParameters_t

namespace PostProcessingLocalContrastParameters_t {
    inline std::ptrdiff_t m_flLocalContrastStrength = 0; // float32
    inline std::ptrdiff_t m_flLocalContrastEdgeStrength = 0; // float32
    inline std::ptrdiff_t m_flLocalContrastVignetteStart = 0; // float32
    inline std::ptrdiff_t m_flLocalContrastVignetteEnd = 0; // float32
    inline std::ptrdiff_t m_flLocalContrastVignetteBlur = 0; // float32
} // namespace PostProcessingLocalContrastParameters_t

namespace PostProcessingLocalExposureParameters_t {
    inline std::ptrdiff_t m_fShadowOffsetEV = 0; // float32
    inline std::ptrdiff_t m_fHighlightOffsetEV = 0; // float32
    inline std::ptrdiff_t m_fSigma = 0; // float32
    inline std::ptrdiff_t m_fBoostLocalContrast = 0; // float32
} // namespace PostProcessingLocalExposureParameters_t

namespace PostProcessingResource_t {
    inline std::ptrdiff_t m_bHasTonemapParams = 0; // bool
    inline std::ptrdiff_t m_toneMapParams = 0; // PostProcessingTonemapParameters_t
    inline std::ptrdiff_t m_bHasBloomParams = 0; // bool
    inline std::ptrdiff_t m_bloomParams = 0; // PostProcessingBloomParameters_t
    inline std::ptrdiff_t m_bHasVignetteParams = 0; // bool
    inline std::ptrdiff_t m_vignetteParams = 0; // PostProcessingVignetteParameters_t
    inline std::ptrdiff_t m_bHasLocalContrastParams = 0; // bool
    inline std::ptrdiff_t m_localConstrastParams = 0; // PostProcessingLocalContrastParameters_t
    inline std::ptrdiff_t m_nColorCorrectionVolumeDim = 0; // int32
    inline std::ptrdiff_t m_colorCorrectionVolumeData = 0; // CUtlBinaryBlock
    inline std::ptrdiff_t m_bHasColorCorrection = 0; // bool
    inline std::ptrdiff_t m_bHasFogScatteringParams = 0; // bool
    inline std::ptrdiff_t m_fogScatteringParams = 0; // PostProcessingFogScatteringParameters_t
    inline std::ptrdiff_t m_bHasLocalExposureParams = 0; // bool
    inline std::ptrdiff_t m_localExposureParams = 0; // PostProcessingLocalExposureParameters_t
} // namespace PostProcessingResource_t

namespace PostProcessingTonemapParameters_t {
    inline std::ptrdiff_t m_flExposureBias = 0; // float32
    inline std::ptrdiff_t m_flShoulderStrength = 0; // float32
    inline std::ptrdiff_t m_flLinearStrength = 0; // float32
    inline std::ptrdiff_t m_flLinearAngle = 0; // float32
    inline std::ptrdiff_t m_flToeStrength = 0; // float32
    inline std::ptrdiff_t m_flToeNum = 0; // float32
    inline std::ptrdiff_t m_flToeDenom = 0; // float32
    inline std::ptrdiff_t m_flWhitePoint = 0; // float32
    inline std::ptrdiff_t m_flLuminanceSource = 0; // float32
    inline std::ptrdiff_t m_flExposureBiasShadows = 0; // float32
    inline std::ptrdiff_t m_flExposureBiasHighlights = 0; // float32
    inline std::ptrdiff_t m_flMinShadowLum = 0; // float32
    inline std::ptrdiff_t m_flMaxShadowLum = 0; // float32
    inline std::ptrdiff_t m_flMinHighlightLum = 0; // float32
    inline std::ptrdiff_t m_flMaxHighlightLum = 0; // float32
} // namespace PostProcessingTonemapParameters_t

namespace PostProcessingVignetteParameters_t {
    inline std::ptrdiff_t m_flVignetteStrength = 0; // float32
    inline std::ptrdiff_t m_vCenter = 0; // Vector2D
    inline std::ptrdiff_t m_flRadius = 0; // float32
    inline std::ptrdiff_t m_flRoundness = 0; // float32
    inline std::ptrdiff_t m_flFeather = 0; // float32
    inline std::ptrdiff_t m_vColorTint = 0; // Vector
} // namespace PostProcessingVignetteParameters_t

namespace detail {
using SchemaResolveFn = uint32_t (*)(const char* scope, const char* class_name, const char* field_name);
inline void bind_all(SchemaResolveFn resolve) {
    // CEntityAttributeTable
    CEntityAttributeTable::m_Attributes = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityAttributeTable", "m_Attributes"));
    CEntityAttributeTable::m_Names = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityAttributeTable", "m_Names"));
    // CEntityComponentHelper
    CEntityComponentHelper::m_flags = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityComponentHelper", "m_flags"));
    CEntityComponentHelper::m_pInfo = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityComponentHelper", "m_pInfo"));
    CEntityComponentHelper::m_nPriority = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityComponentHelper", "m_nPriority"));
    CEntityComponentHelper::m_pNext = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityComponentHelper", "m_pNext"));
    // CEntityIdentity
    CEntityIdentity::m_nameStringTableIndex = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityIdentity", "m_nameStringTableIndex"));
    CEntityIdentity::m_name = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityIdentity", "m_name"));
    CEntityIdentity::m_designerName = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityIdentity", "m_designerName"));
    CEntityIdentity::m_flags = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityIdentity", "m_flags"));
    CEntityIdentity::m_worldGroupId = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityIdentity", "m_worldGroupId"));
    CEntityIdentity::m_fDataObjectTypes = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityIdentity", "m_fDataObjectTypes"));
    CEntityIdentity::m_PathIndex = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityIdentity", "m_PathIndex"));
    CEntityIdentity::m_pAttributes = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityIdentity", "m_pAttributes"));
    CEntityIdentity::m_pPrev = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityIdentity", "m_pPrev"));
    CEntityIdentity::m_pNext = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityIdentity", "m_pNext"));
    CEntityIdentity::m_pPrevByClass = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityIdentity", "m_pPrevByClass"));
    CEntityIdentity::m_pNextByClass = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityIdentity", "m_pNextByClass"));
    // CEntityInstance
    CEntityInstance::m_iszPrivateVScripts = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityInstance", "m_iszPrivateVScripts"));
    CEntityInstance::m_pEntity = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityInstance", "m_pEntity"));
    CEntityInstance::m_CScriptComponent = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CEntityInstance", "m_CScriptComponent"));
    // CNetworkVarChainer
    CNetworkVarChainer::m_PathIndex = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CNetworkVarChainer", "m_PathIndex"));
    // CScriptComponent
    CScriptComponent::m_scriptClassName = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "CScriptComponent", "m_scriptClassName"));
    // EngineLoopState_t
    EngineLoopState_t::m_nPlatWindowWidth = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EngineLoopState_t", "m_nPlatWindowWidth"));
    EngineLoopState_t::m_nPlatWindowHeight = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EngineLoopState_t", "m_nPlatWindowHeight"));
    EngineLoopState_t::m_nRenderWidth = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EngineLoopState_t", "m_nRenderWidth"));
    EngineLoopState_t::m_nRenderHeight = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EngineLoopState_t", "m_nRenderHeight"));
    // EntComponentInfo_t
    EntComponentInfo_t::m_pName = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EntComponentInfo_t", "m_pName"));
    EntComponentInfo_t::m_pCPPClassname = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EntComponentInfo_t", "m_pCPPClassname"));
    EntComponentInfo_t::m_pNetworkDataReferencedDescription = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EntComponentInfo_t", "m_pNetworkDataReferencedDescription"));
    EntComponentInfo_t::m_pNetworkDataReferencedPtrPropDescription = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EntComponentInfo_t", "m_pNetworkDataReferencedPtrPropDescription"));
    EntComponentInfo_t::m_nRuntimeIndex = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EntComponentInfo_t", "m_nRuntimeIndex"));
    EntComponentInfo_t::m_nFlags = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EntComponentInfo_t", "m_nFlags"));
    EntComponentInfo_t::m_pBaseClassComponentHelper = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EntComponentInfo_t", "m_pBaseClassComponentHelper"));
    // EntityIOQueuePrioritizedEvent_t
    EntityIOQueuePrioritizedEvent_t::m_flFireTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EntityIOQueuePrioritizedEvent_t", "m_flFireTime"));
    EntityIOQueuePrioritizedEvent_t::m_targetType = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EntityIOQueuePrioritizedEvent_t", "m_targetType"));
    EntityIOQueuePrioritizedEvent_t::m_pTarget = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EntityIOQueuePrioritizedEvent_t", "m_pTarget"));
    EntityIOQueuePrioritizedEvent_t::m_pTargetInput = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EntityIOQueuePrioritizedEvent_t", "m_pTargetInput"));
    EntityIOQueuePrioritizedEvent_t::m_hActivator = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EntityIOQueuePrioritizedEvent_t", "m_hActivator"));
    EntityIOQueuePrioritizedEvent_t::m_hCaller = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EntityIOQueuePrioritizedEvent_t", "m_hCaller"));
    EntityIOQueuePrioritizedEvent_t::m_hEntTarget = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EntityIOQueuePrioritizedEvent_t", "m_hEntTarget"));
    EntityIOQueuePrioritizedEvent_t::m_variantValue = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EntityIOQueuePrioritizedEvent_t", "m_variantValue"));
    EntityIOQueuePrioritizedEvent_t::m_PulseArguments = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EntityIOQueuePrioritizedEvent_t", "m_PulseArguments"));
    EntityIOQueuePrioritizedEvent_t::m_paramMap = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EntityIOQueuePrioritizedEvent_t", "m_paramMap"));
    // EventAdvanceTick_t
    EventAdvanceTick_t::m_nCurrentTick = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventAdvanceTick_t", "m_nCurrentTick"));
    EventAdvanceTick_t::m_nCurrentTickThisFrame = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventAdvanceTick_t", "m_nCurrentTickThisFrame"));
    EventAdvanceTick_t::m_nTotalTicksThisFrame = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventAdvanceTick_t", "m_nTotalTicksThisFrame"));
    EventAdvanceTick_t::m_nTotalTicks = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventAdvanceTick_t", "m_nTotalTicks"));
    // EventAppShutdown_t
    EventAppShutdown_t::m_nDummy0 = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventAppShutdown_t", "m_nDummy0"));
    // EventBugBugComplete_t
    EventBugBugComplete_t::m_pPayload = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventBugBugComplete_t", "m_pPayload"));
    // EventClientFrameSimulate_t
    EventClientFrameSimulate_t::m_LoopState = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientFrameSimulate_t", "m_LoopState"));
    EventClientFrameSimulate_t::m_flRealTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientFrameSimulate_t", "m_flRealTime"));
    EventClientFrameSimulate_t::m_flFrameTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientFrameSimulate_t", "m_flFrameTime"));
    EventClientFrameSimulate_t::m_bScheduleSendTickPacket = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientFrameSimulate_t", "m_bScheduleSendTickPacket"));
    // EventClientOutput_t
    EventClientOutput_t::m_LoopState = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientOutput_t", "m_LoopState"));
    EventClientOutput_t::m_flRenderTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientOutput_t", "m_flRenderTime"));
    EventClientOutput_t::m_flRealTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientOutput_t", "m_flRealTime"));
    EventClientOutput_t::m_flRenderFrameTimeUnbounded = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientOutput_t", "m_flRenderFrameTimeUnbounded"));
    EventClientOutput_t::m_bRenderOnly = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientOutput_t", "m_bRenderOnly"));
    // EventClientPollInput_t
    EventClientPollInput_t::m_LoopState = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientPollInput_t", "m_LoopState"));
    EventClientPollInput_t::m_flRealTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientPollInput_t", "m_flRealTime"));
    // EventClientPollNetworking_t
    EventClientPollNetworking_t::m_nTickCount = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientPollNetworking_t", "m_nTickCount"));
    EventClientPollNetworking_t::m_nTotalTicks = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientPollNetworking_t", "m_nTotalTicks"));
    // EventClientPostOutput_t
    EventClientPostOutput_t::m_LoopState = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientPostOutput_t", "m_LoopState"));
    EventClientPostOutput_t::m_flRenderTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientPostOutput_t", "m_flRenderTime"));
    EventClientPostOutput_t::m_flRenderFrameTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientPostOutput_t", "m_flRenderFrameTime"));
    EventClientPostOutput_t::m_flRenderFrameTimeUnbounded = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientPostOutput_t", "m_flRenderFrameTimeUnbounded"));
    EventClientPostOutput_t::m_bRenderOnly = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientPostOutput_t", "m_bRenderOnly"));
    // EventClientPreOutput_t
    EventClientPreOutput_t::m_LoopState = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientPreOutput_t", "m_LoopState"));
    EventClientPreOutput_t::m_flRenderTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientPreOutput_t", "m_flRenderTime"));
    EventClientPreOutput_t::m_flRenderFrameTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientPreOutput_t", "m_flRenderFrameTime"));
    EventClientPreOutput_t::m_flRenderFrameTimeUnbounded = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientPreOutput_t", "m_flRenderFrameTimeUnbounded"));
    EventClientPreOutput_t::m_flRealTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientPreOutput_t", "m_flRealTime"));
    EventClientPreOutput_t::m_bRenderOnly = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientPreOutput_t", "m_bRenderOnly"));
    // EventClientProcessGameInput_t
    EventClientProcessGameInput_t::m_LoopState = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientProcessGameInput_t", "m_LoopState"));
    EventClientProcessGameInput_t::m_flRealTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientProcessGameInput_t", "m_flRealTime"));
    EventClientProcessGameInput_t::m_flFrameTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientProcessGameInput_t", "m_flFrameTime"));
    // EventClientProcessInput_t
    EventClientProcessInput_t::m_LoopState = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientProcessInput_t", "m_LoopState"));
    EventClientProcessInput_t::m_flRealTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientProcessInput_t", "m_flRealTime"));
    EventClientProcessInput_t::m_flTickInterval = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientProcessInput_t", "m_flTickInterval"));
    EventClientProcessInput_t::m_flTickStartTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientProcessInput_t", "m_flTickStartTime"));
    // EventClientProcessNetworking_t
    EventClientProcessNetworking_t::m_nTickCount = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientProcessNetworking_t", "m_nTickCount"));
    // EventClientSceneSystemThreadStateChange_t
    EventClientSceneSystemThreadStateChange_t::m_bThreadsActive = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventClientSceneSystemThreadStateChange_t", "m_bThreadsActive"));
    // EventFrameBoundary_t
    EventFrameBoundary_t::m_flFrameTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventFrameBoundary_t", "m_flFrameTime"));
    // EventPostAdvanceTick_t
    EventPostAdvanceTick_t::m_nCurrentTick = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventPostAdvanceTick_t", "m_nCurrentTick"));
    EventPostAdvanceTick_t::m_nCurrentTickThisFrame = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventPostAdvanceTick_t", "m_nCurrentTickThisFrame"));
    EventPostAdvanceTick_t::m_nTotalTicksThisFrame = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventPostAdvanceTick_t", "m_nTotalTicksThisFrame"));
    EventPostAdvanceTick_t::m_nTotalTicks = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventPostAdvanceTick_t", "m_nTotalTicks"));
    // EventPostDataUpdate_t
    EventPostDataUpdate_t::m_nCount = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventPostDataUpdate_t", "m_nCount"));
    // EventPreDataUpdate_t
    EventPreDataUpdate_t::m_nCount = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventPreDataUpdate_t", "m_nCount"));
    // EventProfileStorageAvailable_t
    EventProfileStorageAvailable_t::m_nSplitScreenSlot = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventProfileStorageAvailable_t", "m_nSplitScreenSlot"));
    // EventServerBeginAsyncPostTickWork_t
    EventServerBeginAsyncPostTickWork_t::m_bIsOncePerFrameAsyncWorkPhase = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventServerBeginAsyncPostTickWork_t", "m_bIsOncePerFrameAsyncWorkPhase"));
    // EventServerEndSimulate_t
    EventServerEndSimulate_t::m_bLastTick = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventServerEndSimulate_t", "m_bLastTick"));
    // EventServerPostAdvanceTick_t
    EventServerPostAdvanceTick_t::m_bLastTickBeforeClientUpdate = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventServerPostAdvanceTick_t", "m_bLastTickBeforeClientUpdate"));
    // EventServerPostSimulate_t
    EventServerPostSimulate_t::m_bLastTickBeforeClientUpdate = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventServerPostSimulate_t", "m_bLastTickBeforeClientUpdate"));
    // EventSetTime_t
    EventSetTime_t::m_LoopState = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventSetTime_t", "m_LoopState"));
    EventSetTime_t::m_nClientOutputFrames = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventSetTime_t", "m_nClientOutputFrames"));
    EventSetTime_t::m_flRealTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventSetTime_t", "m_flRealTime"));
    EventSetTime_t::m_flRenderTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventSetTime_t", "m_flRenderTime"));
    EventSetTime_t::m_flRenderFrameTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventSetTime_t", "m_flRenderFrameTime"));
    EventSetTime_t::m_flRenderFrameTimeUnbounded = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventSetTime_t", "m_flRenderFrameTimeUnbounded"));
    EventSetTime_t::m_flRenderFrameTimeUnscaled = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventSetTime_t", "m_flRenderFrameTimeUnscaled"));
    EventSetTime_t::m_flTickRemainder = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventSetTime_t", "m_flTickRemainder"));
    // EventSimpleLoopFrameUpdate_t
    EventSimpleLoopFrameUpdate_t::m_LoopState = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventSimpleLoopFrameUpdate_t", "m_LoopState"));
    EventSimpleLoopFrameUpdate_t::m_flRealTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventSimpleLoopFrameUpdate_t", "m_flRealTime"));
    EventSimpleLoopFrameUpdate_t::m_flFrameTime = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventSimpleLoopFrameUpdate_t", "m_flFrameTime"));
    // EventSimulate_t
    EventSimulate_t::m_LoopState = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventSimulate_t", "m_LoopState"));
    EventSimulate_t::m_bFirstTick = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventSimulate_t", "m_bFirstTick"));
    EventSimulate_t::m_bLastTick = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "EventSimulate_t", "m_bLastTick"));
    // GameTick_t
    GameTick_t::m_Value = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "GameTick_t", "m_Value"));
    // GameTime_t
    GameTime_t::m_Value = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "GameTime_t", "m_Value"));
    // MaterialParamBuffer_t
    MaterialParamBuffer_t::m_value = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialParamBuffer_t", "m_value"));
    // MaterialParamFloat_t
    MaterialParamFloat_t::m_flValue = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialParamFloat_t", "m_flValue"));
    // MaterialParamInt_t
    MaterialParamInt_t::m_nValue = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialParamInt_t", "m_nValue"));
    // MaterialParamString_t
    MaterialParamString_t::m_value = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialParamString_t", "m_value"));
    // MaterialParamTexture_t
    MaterialParamTexture_t::m_pValue = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialParamTexture_t", "m_pValue"));
    // MaterialParamVector_t
    MaterialParamVector_t::m_value = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialParamVector_t", "m_value"));
    // MaterialParam_t
    MaterialParam_t::m_name = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialParam_t", "m_name"));
    // MaterialResourceData_t
    MaterialResourceData_t::m_materialName = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialResourceData_t", "m_materialName"));
    MaterialResourceData_t::m_shaderName = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialResourceData_t", "m_shaderName"));
    MaterialResourceData_t::m_intParams = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialResourceData_t", "m_intParams"));
    MaterialResourceData_t::m_floatParams = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialResourceData_t", "m_floatParams"));
    MaterialResourceData_t::m_vectorParams = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialResourceData_t", "m_vectorParams"));
    MaterialResourceData_t::m_textureParams = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialResourceData_t", "m_textureParams"));
    MaterialResourceData_t::m_dynamicParams = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialResourceData_t", "m_dynamicParams"));
    MaterialResourceData_t::m_dynamicTextureParams = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialResourceData_t", "m_dynamicTextureParams"));
    MaterialResourceData_t::m_intAttributes = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialResourceData_t", "m_intAttributes"));
    MaterialResourceData_t::m_floatAttributes = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialResourceData_t", "m_floatAttributes"));
    MaterialResourceData_t::m_vectorAttributes = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialResourceData_t", "m_vectorAttributes"));
    MaterialResourceData_t::m_textureAttributes = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialResourceData_t", "m_textureAttributes"));
    MaterialResourceData_t::m_stringAttributes = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialResourceData_t", "m_stringAttributes"));
    MaterialResourceData_t::m_renderAttributesUsed = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "MaterialResourceData_t", "m_renderAttributesUsed"));
    // PostProcessingBloomParameters_t
    PostProcessingBloomParameters_t::m_blendMode = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingBloomParameters_t", "m_blendMode"));
    PostProcessingBloomParameters_t::m_flBloomStrength = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingBloomParameters_t", "m_flBloomStrength"));
    PostProcessingBloomParameters_t::m_flScreenBloomStrength = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingBloomParameters_t", "m_flScreenBloomStrength"));
    PostProcessingBloomParameters_t::m_flBlurBloomStrength = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingBloomParameters_t", "m_flBlurBloomStrength"));
    PostProcessingBloomParameters_t::m_flBloomThreshold = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingBloomParameters_t", "m_flBloomThreshold"));
    PostProcessingBloomParameters_t::m_flBloomThresholdWidth = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingBloomParameters_t", "m_flBloomThresholdWidth"));
    PostProcessingBloomParameters_t::m_flSkyboxBloomStrength = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingBloomParameters_t", "m_flSkyboxBloomStrength"));
    PostProcessingBloomParameters_t::m_flBloomStartValue = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingBloomParameters_t", "m_flBloomStartValue"));
    PostProcessingBloomParameters_t::m_flComputeBloomStrength = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingBloomParameters_t", "m_flComputeBloomStrength"));
    PostProcessingBloomParameters_t::m_flComputeBloomThreshold = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingBloomParameters_t", "m_flComputeBloomThreshold"));
    PostProcessingBloomParameters_t::m_flComputeBloomRadius = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingBloomParameters_t", "m_flComputeBloomRadius"));
    PostProcessingBloomParameters_t::m_flComputeBloomEffectsScale = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingBloomParameters_t", "m_flComputeBloomEffectsScale"));
    PostProcessingBloomParameters_t::m_flComputeBloomLensDirtStrength = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingBloomParameters_t", "m_flComputeBloomLensDirtStrength"));
    PostProcessingBloomParameters_t::m_flComputeBloomLensDirtBlackLevel = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingBloomParameters_t", "m_flComputeBloomLensDirtBlackLevel"));
    PostProcessingBloomParameters_t::m_flBlurWeight = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingBloomParameters_t", "m_flBlurWeight"));
    PostProcessingBloomParameters_t::m_vBlurTint = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingBloomParameters_t", "m_vBlurTint"));
    // PostProcessingFogScatteringParameters_t
    PostProcessingFogScatteringParameters_t::m_fRadius = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingFogScatteringParameters_t", "m_fRadius"));
    PostProcessingFogScatteringParameters_t::m_fScale = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingFogScatteringParameters_t", "m_fScale"));
    PostProcessingFogScatteringParameters_t::m_fCubemapScale = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingFogScatteringParameters_t", "m_fCubemapScale"));
    PostProcessingFogScatteringParameters_t::m_fVolumetricScale = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingFogScatteringParameters_t", "m_fVolumetricScale"));
    PostProcessingFogScatteringParameters_t::m_fGradientScale = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingFogScatteringParameters_t", "m_fGradientScale"));
    PostProcessingFogScatteringParameters_t::m_fWaterScale = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingFogScatteringParameters_t", "m_fWaterScale"));
    PostProcessingFogScatteringParameters_t::m_fWaterDensity = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingFogScatteringParameters_t", "m_fWaterDensity"));
    PostProcessingFogScatteringParameters_t::m_fWaterDepthBlurRadius = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingFogScatteringParameters_t", "m_fWaterDepthBlurRadius"));
    // PostProcessingLocalContrastParameters_t
    PostProcessingLocalContrastParameters_t::m_flLocalContrastStrength = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingLocalContrastParameters_t", "m_flLocalContrastStrength"));
    PostProcessingLocalContrastParameters_t::m_flLocalContrastEdgeStrength = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingLocalContrastParameters_t", "m_flLocalContrastEdgeStrength"));
    PostProcessingLocalContrastParameters_t::m_flLocalContrastVignetteStart = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingLocalContrastParameters_t", "m_flLocalContrastVignetteStart"));
    PostProcessingLocalContrastParameters_t::m_flLocalContrastVignetteEnd = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingLocalContrastParameters_t", "m_flLocalContrastVignetteEnd"));
    PostProcessingLocalContrastParameters_t::m_flLocalContrastVignetteBlur = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingLocalContrastParameters_t", "m_flLocalContrastVignetteBlur"));
    // PostProcessingLocalExposureParameters_t
    PostProcessingLocalExposureParameters_t::m_fShadowOffsetEV = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingLocalExposureParameters_t", "m_fShadowOffsetEV"));
    PostProcessingLocalExposureParameters_t::m_fHighlightOffsetEV = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingLocalExposureParameters_t", "m_fHighlightOffsetEV"));
    PostProcessingLocalExposureParameters_t::m_fSigma = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingLocalExposureParameters_t", "m_fSigma"));
    PostProcessingLocalExposureParameters_t::m_fBoostLocalContrast = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingLocalExposureParameters_t", "m_fBoostLocalContrast"));
    // PostProcessingResource_t
    PostProcessingResource_t::m_bHasTonemapParams = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingResource_t", "m_bHasTonemapParams"));
    PostProcessingResource_t::m_toneMapParams = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingResource_t", "m_toneMapParams"));
    PostProcessingResource_t::m_bHasBloomParams = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingResource_t", "m_bHasBloomParams"));
    PostProcessingResource_t::m_bloomParams = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingResource_t", "m_bloomParams"));
    PostProcessingResource_t::m_bHasVignetteParams = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingResource_t", "m_bHasVignetteParams"));
    PostProcessingResource_t::m_vignetteParams = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingResource_t", "m_vignetteParams"));
    PostProcessingResource_t::m_bHasLocalContrastParams = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingResource_t", "m_bHasLocalContrastParams"));
    PostProcessingResource_t::m_localConstrastParams = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingResource_t", "m_localConstrastParams"));
    PostProcessingResource_t::m_nColorCorrectionVolumeDim = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingResource_t", "m_nColorCorrectionVolumeDim"));
    PostProcessingResource_t::m_colorCorrectionVolumeData = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingResource_t", "m_colorCorrectionVolumeData"));
    PostProcessingResource_t::m_bHasColorCorrection = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingResource_t", "m_bHasColorCorrection"));
    PostProcessingResource_t::m_bHasFogScatteringParams = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingResource_t", "m_bHasFogScatteringParams"));
    PostProcessingResource_t::m_fogScatteringParams = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingResource_t", "m_fogScatteringParams"));
    PostProcessingResource_t::m_bHasLocalExposureParams = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingResource_t", "m_bHasLocalExposureParams"));
    PostProcessingResource_t::m_localExposureParams = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingResource_t", "m_localExposureParams"));
    // PostProcessingTonemapParameters_t
    PostProcessingTonemapParameters_t::m_flExposureBias = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingTonemapParameters_t", "m_flExposureBias"));
    PostProcessingTonemapParameters_t::m_flShoulderStrength = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingTonemapParameters_t", "m_flShoulderStrength"));
    PostProcessingTonemapParameters_t::m_flLinearStrength = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingTonemapParameters_t", "m_flLinearStrength"));
    PostProcessingTonemapParameters_t::m_flLinearAngle = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingTonemapParameters_t", "m_flLinearAngle"));
    PostProcessingTonemapParameters_t::m_flToeStrength = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingTonemapParameters_t", "m_flToeStrength"));
    PostProcessingTonemapParameters_t::m_flToeNum = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingTonemapParameters_t", "m_flToeNum"));
    PostProcessingTonemapParameters_t::m_flToeDenom = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingTonemapParameters_t", "m_flToeDenom"));
    PostProcessingTonemapParameters_t::m_flWhitePoint = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingTonemapParameters_t", "m_flWhitePoint"));
    PostProcessingTonemapParameters_t::m_flLuminanceSource = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingTonemapParameters_t", "m_flLuminanceSource"));
    PostProcessingTonemapParameters_t::m_flExposureBiasShadows = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingTonemapParameters_t", "m_flExposureBiasShadows"));
    PostProcessingTonemapParameters_t::m_flExposureBiasHighlights = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingTonemapParameters_t", "m_flExposureBiasHighlights"));
    PostProcessingTonemapParameters_t::m_flMinShadowLum = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingTonemapParameters_t", "m_flMinShadowLum"));
    PostProcessingTonemapParameters_t::m_flMaxShadowLum = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingTonemapParameters_t", "m_flMaxShadowLum"));
    PostProcessingTonemapParameters_t::m_flMinHighlightLum = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingTonemapParameters_t", "m_flMinHighlightLum"));
    PostProcessingTonemapParameters_t::m_flMaxHighlightLum = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingTonemapParameters_t", "m_flMaxHighlightLum"));
    // PostProcessingVignetteParameters_t
    PostProcessingVignetteParameters_t::m_flVignetteStrength = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingVignetteParameters_t", "m_flVignetteStrength"));
    PostProcessingVignetteParameters_t::m_vCenter = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingVignetteParameters_t", "m_vCenter"));
    PostProcessingVignetteParameters_t::m_flRadius = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingVignetteParameters_t", "m_flRadius"));
    PostProcessingVignetteParameters_t::m_flRoundness = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingVignetteParameters_t", "m_flRoundness"));
    PostProcessingVignetteParameters_t::m_flFeather = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingVignetteParameters_t", "m_flFeather"));
    PostProcessingVignetteParameters_t::m_vColorTint = static_cast<std::ptrdiff_t>(resolve("engine2.dll", "PostProcessingVignetteParameters_t", "m_vColorTint"));
}
} // namespace detail

} // namespace cs2::internal::sdk::Offsets::engine2
