#pragma once

#include <cstddef>
#include <cstdint>

// Module: resourcesystem.dll (140 schema classes from live schemasystem.dll)
// ZERO hardcoded offsets: every field initializes to 0 and binds dynamically at runtime.
namespace cs2::internal::sdk::Offsets::resourcesystem {

namespace AABBWS_t {
    inline std::ptrdiff_t m_vMinBounds = 0; // VectorWS
    inline std::ptrdiff_t m_vMaxBounds = 0; // VectorWS
} // namespace AABBWS_t

namespace AABB_t {
    inline std::ptrdiff_t m_vMinBounds = 0; // Vector
    inline std::ptrdiff_t m_vMaxBounds = 0; // Vector
} // namespace AABB_t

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

namespace CEntityInstance {
    inline std::ptrdiff_t m_iszPrivateVScripts = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_pEntity = 0; // CEntityIdentity*
    inline std::ptrdiff_t m_CScriptComponent = 0; // CScriptComponent*
} // namespace CEntityInstance

namespace CFuseProgram {
    inline std::ptrdiff_t m_programBuffer = 0; // CUtlVector< uint8 >
    inline std::ptrdiff_t m_variablesRead = 0; // CUtlVector< FuseVariableIndex_t >
    inline std::ptrdiff_t m_variablesWritten = 0; // CUtlVector< FuseVariableIndex_t >
    inline std::ptrdiff_t m_nMaxTempVarsUsed = 0; // int32
} // namespace CFuseProgram

namespace CFuseSymbolTable {
    inline std::ptrdiff_t m_constants = 0; // CUtlVector< ConstantInfo_t >
    inline std::ptrdiff_t m_variables = 0; // CUtlVector< VariableInfo_t >
    inline std::ptrdiff_t m_functions = 0; // CUtlVector< FunctionInfo_t >
    inline std::ptrdiff_t m_constantMap = 0; // CUtlHashtable< CUtlStringToken, int32 >
    inline std::ptrdiff_t m_variableMap = 0; // CUtlHashtable< CUtlStringToken, int32 >
    inline std::ptrdiff_t m_functionMap = 0; // CUtlHashtable< CUtlStringToken, int32 >
} // namespace CFuseSymbolTable

namespace CNetworkVarChainer {
    inline std::ptrdiff_t m_PathIndex = 0; // ChangeAccessorFieldPathIndex_t
} // namespace CNetworkVarChainer

namespace CScriptComponent {
    inline std::ptrdiff_t m_scriptClassName = 0; // CUtlSymbolLarge
} // namespace CScriptComponent

namespace ConstantInfo_t {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_nameToken = 0; // CUtlStringToken
    inline std::ptrdiff_t m_flValue = 0; // float32
} // namespace ConstantInfo_t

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

namespace FourQuaternions {
    inline std::ptrdiff_t x = 0; // fltx4
    inline std::ptrdiff_t y = 0; // fltx4
    inline std::ptrdiff_t z = 0; // fltx4
    inline std::ptrdiff_t w = 0; // fltx4
} // namespace FourQuaternions

namespace FunctionInfo_t {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_nameToken = 0; // CUtlStringToken
    inline std::ptrdiff_t m_nParamCount = 0; // int32
    inline std::ptrdiff_t m_nIndex = 0; // FuseFunctionIndex_t
    inline std::ptrdiff_t m_bIsPure = 0; // bool
} // namespace FunctionInfo_t

namespace FuseFunctionIndex_t {
    inline std::ptrdiff_t m_Value = 0; // uint16
} // namespace FuseFunctionIndex_t

namespace FuseVariableIndex_t {
    inline std::ptrdiff_t m_Value = 0; // uint16
} // namespace FuseVariableIndex_t

namespace GameTick_t {
    inline std::ptrdiff_t m_Value = 0; // int32
} // namespace GameTick_t

namespace GameTime_t {
    inline std::ptrdiff_t m_Value = 0; // float32
} // namespace GameTime_t

namespace ManifestTestResource_t {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_child = 0; // CStrongHandle< InfoForResourceTypeManifestTestResource_t >
} // namespace ManifestTestResource_t

namespace NoiseOscillatorDef_t {
    inline std::ptrdiff_t m_flPhase = 0; // float32
    inline std::ptrdiff_t m_flFrequency = 0; // float32
    inline std::ptrdiff_t m_flAmplitude = 0; // float32
} // namespace NoiseOscillatorDef_t

namespace NoiseStreamDef_t {
    inline std::ptrdiff_t m_nType = 0; // NoiseStreamType_t
    inline std::ptrdiff_t m_nModifier = 0; // NoiseStreamModifier_t
    inline std::ptrdiff_t m_nTurbulence = 0; // NoiseStreamTurbulence_t
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_flScale = 0; // float32
    inline std::ptrdiff_t m_vOffsetRate = 0; // Vector
    inline std::ptrdiff_t m_flOffset = 0; // float32
    inline std::ptrdiff_t m_nOctaves = 0; // int32
    inline std::ptrdiff_t m_flTurbulenceScale = 0; // float32
    inline std::ptrdiff_t m_flTurbulenceMix = 0; // float32
    inline std::ptrdiff_t m_Oscillators = 0; // CUtlVector< NoiseOscillatorDef_t >
} // namespace NoiseStreamDef_t

namespace PackedAABB_t {
    inline std::ptrdiff_t m_nPackedMin = 0; // uint32
    inline std::ptrdiff_t m_nPackedMax = 0; // uint32
} // namespace PackedAABB_t

namespace RenderInputLayoutField_t {
    inline std::ptrdiff_t m_pSemanticName = 0; // char[32]
    inline std::ptrdiff_t m_nSemanticIndex = 0; // int8
    inline std::ptrdiff_t m_nOffset = 0; // int16
    inline std::ptrdiff_t m_nSlot = 0; // int8
    inline std::ptrdiff_t m_nSlotType = 0; // RenderSlotType_t
    inline std::ptrdiff_t m_szShaderSemantic = 0; // char[32]
} // namespace RenderInputLayoutField_t

namespace RsBlendStateDesc_t {
    inline std::ptrdiff_t m_srcBlendBits = 0; // uint32
    inline std::ptrdiff_t m_destBlendBits = 0; // uint32
    inline std::ptrdiff_t m_srcBlendAlphaBits = 0; // uint32
    inline std::ptrdiff_t m_destBlendAlphaBits = 0; // uint32
    inline std::ptrdiff_t m_renderTargetWriteMaskBits = 0; // uint32
    inline std::ptrdiff_t m_blendOpBits = 0; // bitfield:30
    inline std::ptrdiff_t m_bAlphaToCoverageEnable = 0; // bitfield:1
    inline std::ptrdiff_t m_bIndependentBlendEnable = 0; // bitfield:1
    inline std::ptrdiff_t m_blendOpAlphaBits = 0; // uint32
    inline std::ptrdiff_t m_blendEnableBits = 0; // uint8
    inline std::ptrdiff_t m_srgbWriteEnableBits = 0; // uint8
} // namespace RsBlendStateDesc_t

namespace RsDepthStencilStateDesc_t {
    inline std::ptrdiff_t m_bDepthTestEnable = 0; // bitfield:1
    inline std::ptrdiff_t m_bDepthWriteEnable = 0; // bitfield:1
    inline std::ptrdiff_t m_depthFunc = 0; // bitfield:4
    inline std::ptrdiff_t m_stencilState = 0; // RsStencilStateDesc_t
} // namespace RsDepthStencilStateDesc_t

namespace RsRasterizerStateDesc_t {
    inline std::ptrdiff_t m_nFillMode = 0; // RsFillMode_t
    inline std::ptrdiff_t m_nCullMode = 0; // RsCullMode_t
    inline std::ptrdiff_t m_bDepthClipEnable = 0; // bool
    inline std::ptrdiff_t m_bMultisampleEnable = 0; // bool
    inline std::ptrdiff_t m_nDepthBias = 0; // int32
    inline std::ptrdiff_t m_flDepthBiasClamp = 0; // float32
    inline std::ptrdiff_t m_flSlopeScaledDepthBias = 0; // float32
} // namespace RsRasterizerStateDesc_t

namespace RsStencilStateDesc_t {
    inline std::ptrdiff_t m_frontStencilFunc = 0; // bitfield:4
    inline std::ptrdiff_t m_backStencilFunc = 0; // bitfield:4
    inline std::ptrdiff_t m_bStencilEnable = 0; // bitfield:1
    inline std::ptrdiff_t m_frontStencilFailOp = 0; // bitfield:3
    inline std::ptrdiff_t m_frontStencilDepthFailOp = 0; // bitfield:3
    inline std::ptrdiff_t m_frontStencilPassOp = 0; // bitfield:3
    inline std::ptrdiff_t m_backStencilFailOp = 0; // bitfield:3
    inline std::ptrdiff_t m_backStencilDepthFailOp = 0; // bitfield:3
    inline std::ptrdiff_t m_backStencilPassOp = 0; // bitfield:3
    inline std::ptrdiff_t m_nStencilReadMask = 0; // uint8
    inline std::ptrdiff_t m_nStencilWriteMask = 0; // uint8
} // namespace RsStencilStateDesc_t

namespace SheetSequenceIntegerId_t {
    inline std::ptrdiff_t m_Value = 0; // uint32
} // namespace SheetSequenceIntegerId_t

namespace VariableInfo_t {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_nameToken = 0; // CUtlStringToken
    inline std::ptrdiff_t m_nIndex = 0; // FuseVariableIndex_t
    inline std::ptrdiff_t m_nNumComponents = 0; // uint8
    inline std::ptrdiff_t m_eVarType = 0; // FuseVariableType_t
    inline std::ptrdiff_t m_eAccess = 0; // FuseVariableAccess_t
} // namespace VariableInfo_t

namespace VsInputSignatureElement_t {
    inline std::ptrdiff_t m_pName = 0; // char[64]
    inline std::ptrdiff_t m_pSemantic = 0; // char[64]
    inline std::ptrdiff_t m_pD3DSemanticName = 0; // char[64]
    inline std::ptrdiff_t m_nD3DSemanticIndex = 0; // int32
} // namespace VsInputSignatureElement_t

namespace VsInputSignature_t {
    inline std::ptrdiff_t m_elems = 0; // CUtlVector< VsInputSignatureElement_t >
    inline std::ptrdiff_t m_depth_elems = 0; // CUtlVector< VsInputSignatureElement_t >
} // namespace VsInputSignature_t

namespace detail {
using SchemaResolveFn = uint32_t (*)(const char* scope, const char* class_name, const char* field_name);
inline void bind_all(SchemaResolveFn resolve) {
    // AABBWS_t
    AABBWS_t::m_vMinBounds = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "AABBWS_t", "m_vMinBounds"));
    AABBWS_t::m_vMaxBounds = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "AABBWS_t", "m_vMaxBounds"));
    // AABB_t
    AABB_t::m_vMinBounds = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "AABB_t", "m_vMinBounds"));
    AABB_t::m_vMaxBounds = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "AABB_t", "m_vMaxBounds"));
    // CEntityAttributeTable
    CEntityAttributeTable::m_Attributes = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CEntityAttributeTable", "m_Attributes"));
    CEntityAttributeTable::m_Names = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CEntityAttributeTable", "m_Names"));
    // CEntityComponentHelper
    CEntityComponentHelper::m_flags = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CEntityComponentHelper", "m_flags"));
    CEntityComponentHelper::m_pInfo = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CEntityComponentHelper", "m_pInfo"));
    CEntityComponentHelper::m_nPriority = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CEntityComponentHelper", "m_nPriority"));
    CEntityComponentHelper::m_pNext = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CEntityComponentHelper", "m_pNext"));
    // CEntityInstance
    CEntityInstance::m_iszPrivateVScripts = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CEntityInstance", "m_iszPrivateVScripts"));
    CEntityInstance::m_pEntity = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CEntityInstance", "m_pEntity"));
    CEntityInstance::m_CScriptComponent = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CEntityInstance", "m_CScriptComponent"));
    // CFuseProgram
    CFuseProgram::m_programBuffer = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CFuseProgram", "m_programBuffer"));
    CFuseProgram::m_variablesRead = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CFuseProgram", "m_variablesRead"));
    CFuseProgram::m_variablesWritten = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CFuseProgram", "m_variablesWritten"));
    CFuseProgram::m_nMaxTempVarsUsed = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CFuseProgram", "m_nMaxTempVarsUsed"));
    // CFuseSymbolTable
    CFuseSymbolTable::m_constants = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CFuseSymbolTable", "m_constants"));
    CFuseSymbolTable::m_variables = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CFuseSymbolTable", "m_variables"));
    CFuseSymbolTable::m_functions = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CFuseSymbolTable", "m_functions"));
    CFuseSymbolTable::m_constantMap = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CFuseSymbolTable", "m_constantMap"));
    CFuseSymbolTable::m_variableMap = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CFuseSymbolTable", "m_variableMap"));
    CFuseSymbolTable::m_functionMap = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CFuseSymbolTable", "m_functionMap"));
    // CNetworkVarChainer
    CNetworkVarChainer::m_PathIndex = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CNetworkVarChainer", "m_PathIndex"));
    // CScriptComponent
    CScriptComponent::m_scriptClassName = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "CScriptComponent", "m_scriptClassName"));
    // ConstantInfo_t
    ConstantInfo_t::m_name = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "ConstantInfo_t", "m_name"));
    ConstantInfo_t::m_nameToken = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "ConstantInfo_t", "m_nameToken"));
    ConstantInfo_t::m_flValue = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "ConstantInfo_t", "m_flValue"));
    // EngineLoopState_t
    EngineLoopState_t::m_nPlatWindowWidth = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EngineLoopState_t", "m_nPlatWindowWidth"));
    EngineLoopState_t::m_nPlatWindowHeight = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EngineLoopState_t", "m_nPlatWindowHeight"));
    EngineLoopState_t::m_nRenderWidth = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EngineLoopState_t", "m_nRenderWidth"));
    EngineLoopState_t::m_nRenderHeight = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EngineLoopState_t", "m_nRenderHeight"));
    // EntComponentInfo_t
    EntComponentInfo_t::m_pName = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EntComponentInfo_t", "m_pName"));
    EntComponentInfo_t::m_pCPPClassname = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EntComponentInfo_t", "m_pCPPClassname"));
    EntComponentInfo_t::m_pNetworkDataReferencedDescription = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EntComponentInfo_t", "m_pNetworkDataReferencedDescription"));
    EntComponentInfo_t::m_pNetworkDataReferencedPtrPropDescription = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EntComponentInfo_t", "m_pNetworkDataReferencedPtrPropDescription"));
    EntComponentInfo_t::m_nRuntimeIndex = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EntComponentInfo_t", "m_nRuntimeIndex"));
    EntComponentInfo_t::m_nFlags = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EntComponentInfo_t", "m_nFlags"));
    EntComponentInfo_t::m_pBaseClassComponentHelper = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EntComponentInfo_t", "m_pBaseClassComponentHelper"));
    // EntityIOQueuePrioritizedEvent_t
    EntityIOQueuePrioritizedEvent_t::m_flFireTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EntityIOQueuePrioritizedEvent_t", "m_flFireTime"));
    EntityIOQueuePrioritizedEvent_t::m_targetType = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EntityIOQueuePrioritizedEvent_t", "m_targetType"));
    EntityIOQueuePrioritizedEvent_t::m_pTarget = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EntityIOQueuePrioritizedEvent_t", "m_pTarget"));
    EntityIOQueuePrioritizedEvent_t::m_pTargetInput = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EntityIOQueuePrioritizedEvent_t", "m_pTargetInput"));
    EntityIOQueuePrioritizedEvent_t::m_hActivator = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EntityIOQueuePrioritizedEvent_t", "m_hActivator"));
    EntityIOQueuePrioritizedEvent_t::m_hCaller = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EntityIOQueuePrioritizedEvent_t", "m_hCaller"));
    EntityIOQueuePrioritizedEvent_t::m_hEntTarget = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EntityIOQueuePrioritizedEvent_t", "m_hEntTarget"));
    EntityIOQueuePrioritizedEvent_t::m_variantValue = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EntityIOQueuePrioritizedEvent_t", "m_variantValue"));
    EntityIOQueuePrioritizedEvent_t::m_PulseArguments = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EntityIOQueuePrioritizedEvent_t", "m_PulseArguments"));
    EntityIOQueuePrioritizedEvent_t::m_paramMap = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EntityIOQueuePrioritizedEvent_t", "m_paramMap"));
    // EventAdvanceTick_t
    EventAdvanceTick_t::m_nCurrentTick = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventAdvanceTick_t", "m_nCurrentTick"));
    EventAdvanceTick_t::m_nCurrentTickThisFrame = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventAdvanceTick_t", "m_nCurrentTickThisFrame"));
    EventAdvanceTick_t::m_nTotalTicksThisFrame = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventAdvanceTick_t", "m_nTotalTicksThisFrame"));
    EventAdvanceTick_t::m_nTotalTicks = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventAdvanceTick_t", "m_nTotalTicks"));
    // EventAppShutdown_t
    EventAppShutdown_t::m_nDummy0 = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventAppShutdown_t", "m_nDummy0"));
    // EventBugBugComplete_t
    EventBugBugComplete_t::m_pPayload = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventBugBugComplete_t", "m_pPayload"));
    // EventClientFrameSimulate_t
    EventClientFrameSimulate_t::m_LoopState = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientFrameSimulate_t", "m_LoopState"));
    EventClientFrameSimulate_t::m_flRealTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientFrameSimulate_t", "m_flRealTime"));
    EventClientFrameSimulate_t::m_flFrameTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientFrameSimulate_t", "m_flFrameTime"));
    EventClientFrameSimulate_t::m_bScheduleSendTickPacket = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientFrameSimulate_t", "m_bScheduleSendTickPacket"));
    // EventClientOutput_t
    EventClientOutput_t::m_LoopState = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientOutput_t", "m_LoopState"));
    EventClientOutput_t::m_flRenderTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientOutput_t", "m_flRenderTime"));
    EventClientOutput_t::m_flRealTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientOutput_t", "m_flRealTime"));
    EventClientOutput_t::m_flRenderFrameTimeUnbounded = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientOutput_t", "m_flRenderFrameTimeUnbounded"));
    EventClientOutput_t::m_bRenderOnly = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientOutput_t", "m_bRenderOnly"));
    // EventClientPollInput_t
    EventClientPollInput_t::m_LoopState = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientPollInput_t", "m_LoopState"));
    EventClientPollInput_t::m_flRealTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientPollInput_t", "m_flRealTime"));
    // EventClientPollNetworking_t
    EventClientPollNetworking_t::m_nTickCount = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientPollNetworking_t", "m_nTickCount"));
    EventClientPollNetworking_t::m_nTotalTicks = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientPollNetworking_t", "m_nTotalTicks"));
    // EventClientPostOutput_t
    EventClientPostOutput_t::m_LoopState = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientPostOutput_t", "m_LoopState"));
    EventClientPostOutput_t::m_flRenderTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientPostOutput_t", "m_flRenderTime"));
    EventClientPostOutput_t::m_flRenderFrameTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientPostOutput_t", "m_flRenderFrameTime"));
    EventClientPostOutput_t::m_flRenderFrameTimeUnbounded = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientPostOutput_t", "m_flRenderFrameTimeUnbounded"));
    EventClientPostOutput_t::m_bRenderOnly = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientPostOutput_t", "m_bRenderOnly"));
    // EventClientPreOutput_t
    EventClientPreOutput_t::m_LoopState = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientPreOutput_t", "m_LoopState"));
    EventClientPreOutput_t::m_flRenderTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientPreOutput_t", "m_flRenderTime"));
    EventClientPreOutput_t::m_flRenderFrameTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientPreOutput_t", "m_flRenderFrameTime"));
    EventClientPreOutput_t::m_flRenderFrameTimeUnbounded = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientPreOutput_t", "m_flRenderFrameTimeUnbounded"));
    EventClientPreOutput_t::m_flRealTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientPreOutput_t", "m_flRealTime"));
    EventClientPreOutput_t::m_bRenderOnly = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientPreOutput_t", "m_bRenderOnly"));
    // EventClientProcessGameInput_t
    EventClientProcessGameInput_t::m_LoopState = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientProcessGameInput_t", "m_LoopState"));
    EventClientProcessGameInput_t::m_flRealTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientProcessGameInput_t", "m_flRealTime"));
    EventClientProcessGameInput_t::m_flFrameTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientProcessGameInput_t", "m_flFrameTime"));
    // EventClientProcessInput_t
    EventClientProcessInput_t::m_LoopState = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientProcessInput_t", "m_LoopState"));
    EventClientProcessInput_t::m_flRealTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientProcessInput_t", "m_flRealTime"));
    EventClientProcessInput_t::m_flTickInterval = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientProcessInput_t", "m_flTickInterval"));
    EventClientProcessInput_t::m_flTickStartTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientProcessInput_t", "m_flTickStartTime"));
    // EventClientProcessNetworking_t
    EventClientProcessNetworking_t::m_nTickCount = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientProcessNetworking_t", "m_nTickCount"));
    // EventClientSceneSystemThreadStateChange_t
    EventClientSceneSystemThreadStateChange_t::m_bThreadsActive = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventClientSceneSystemThreadStateChange_t", "m_bThreadsActive"));
    // EventFrameBoundary_t
    EventFrameBoundary_t::m_flFrameTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventFrameBoundary_t", "m_flFrameTime"));
    // EventPostAdvanceTick_t
    EventPostAdvanceTick_t::m_nCurrentTick = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventPostAdvanceTick_t", "m_nCurrentTick"));
    EventPostAdvanceTick_t::m_nCurrentTickThisFrame = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventPostAdvanceTick_t", "m_nCurrentTickThisFrame"));
    EventPostAdvanceTick_t::m_nTotalTicksThisFrame = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventPostAdvanceTick_t", "m_nTotalTicksThisFrame"));
    EventPostAdvanceTick_t::m_nTotalTicks = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventPostAdvanceTick_t", "m_nTotalTicks"));
    // EventPostDataUpdate_t
    EventPostDataUpdate_t::m_nCount = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventPostDataUpdate_t", "m_nCount"));
    // EventPreDataUpdate_t
    EventPreDataUpdate_t::m_nCount = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventPreDataUpdate_t", "m_nCount"));
    // EventProfileStorageAvailable_t
    EventProfileStorageAvailable_t::m_nSplitScreenSlot = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventProfileStorageAvailable_t", "m_nSplitScreenSlot"));
    // EventServerBeginAsyncPostTickWork_t
    EventServerBeginAsyncPostTickWork_t::m_bIsOncePerFrameAsyncWorkPhase = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventServerBeginAsyncPostTickWork_t", "m_bIsOncePerFrameAsyncWorkPhase"));
    // EventServerEndSimulate_t
    EventServerEndSimulate_t::m_bLastTick = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventServerEndSimulate_t", "m_bLastTick"));
    // EventServerPostAdvanceTick_t
    EventServerPostAdvanceTick_t::m_bLastTickBeforeClientUpdate = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventServerPostAdvanceTick_t", "m_bLastTickBeforeClientUpdate"));
    // EventServerPostSimulate_t
    EventServerPostSimulate_t::m_bLastTickBeforeClientUpdate = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventServerPostSimulate_t", "m_bLastTickBeforeClientUpdate"));
    // EventSetTime_t
    EventSetTime_t::m_LoopState = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventSetTime_t", "m_LoopState"));
    EventSetTime_t::m_nClientOutputFrames = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventSetTime_t", "m_nClientOutputFrames"));
    EventSetTime_t::m_flRealTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventSetTime_t", "m_flRealTime"));
    EventSetTime_t::m_flRenderTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventSetTime_t", "m_flRenderTime"));
    EventSetTime_t::m_flRenderFrameTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventSetTime_t", "m_flRenderFrameTime"));
    EventSetTime_t::m_flRenderFrameTimeUnbounded = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventSetTime_t", "m_flRenderFrameTimeUnbounded"));
    EventSetTime_t::m_flRenderFrameTimeUnscaled = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventSetTime_t", "m_flRenderFrameTimeUnscaled"));
    EventSetTime_t::m_flTickRemainder = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventSetTime_t", "m_flTickRemainder"));
    // EventSimpleLoopFrameUpdate_t
    EventSimpleLoopFrameUpdate_t::m_LoopState = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventSimpleLoopFrameUpdate_t", "m_LoopState"));
    EventSimpleLoopFrameUpdate_t::m_flRealTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventSimpleLoopFrameUpdate_t", "m_flRealTime"));
    EventSimpleLoopFrameUpdate_t::m_flFrameTime = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventSimpleLoopFrameUpdate_t", "m_flFrameTime"));
    // EventSimulate_t
    EventSimulate_t::m_LoopState = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventSimulate_t", "m_LoopState"));
    EventSimulate_t::m_bFirstTick = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventSimulate_t", "m_bFirstTick"));
    EventSimulate_t::m_bLastTick = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "EventSimulate_t", "m_bLastTick"));
    // FourQuaternions
    FourQuaternions::x = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "FourQuaternions", "x"));
    FourQuaternions::y = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "FourQuaternions", "y"));
    FourQuaternions::z = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "FourQuaternions", "z"));
    FourQuaternions::w = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "FourQuaternions", "w"));
    // FunctionInfo_t
    FunctionInfo_t::m_name = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "FunctionInfo_t", "m_name"));
    FunctionInfo_t::m_nameToken = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "FunctionInfo_t", "m_nameToken"));
    FunctionInfo_t::m_nParamCount = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "FunctionInfo_t", "m_nParamCount"));
    FunctionInfo_t::m_nIndex = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "FunctionInfo_t", "m_nIndex"));
    FunctionInfo_t::m_bIsPure = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "FunctionInfo_t", "m_bIsPure"));
    // FuseFunctionIndex_t
    FuseFunctionIndex_t::m_Value = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "FuseFunctionIndex_t", "m_Value"));
    // FuseVariableIndex_t
    FuseVariableIndex_t::m_Value = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "FuseVariableIndex_t", "m_Value"));
    // GameTick_t
    GameTick_t::m_Value = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "GameTick_t", "m_Value"));
    // GameTime_t
    GameTime_t::m_Value = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "GameTime_t", "m_Value"));
    // ManifestTestResource_t
    ManifestTestResource_t::m_name = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "ManifestTestResource_t", "m_name"));
    ManifestTestResource_t::m_child = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "ManifestTestResource_t", "m_child"));
    // NoiseOscillatorDef_t
    NoiseOscillatorDef_t::m_flPhase = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "NoiseOscillatorDef_t", "m_flPhase"));
    NoiseOscillatorDef_t::m_flFrequency = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "NoiseOscillatorDef_t", "m_flFrequency"));
    NoiseOscillatorDef_t::m_flAmplitude = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "NoiseOscillatorDef_t", "m_flAmplitude"));
    // NoiseStreamDef_t
    NoiseStreamDef_t::m_nType = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "NoiseStreamDef_t", "m_nType"));
    NoiseStreamDef_t::m_nModifier = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "NoiseStreamDef_t", "m_nModifier"));
    NoiseStreamDef_t::m_nTurbulence = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "NoiseStreamDef_t", "m_nTurbulence"));
    NoiseStreamDef_t::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "NoiseStreamDef_t", "m_flOutputMin"));
    NoiseStreamDef_t::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "NoiseStreamDef_t", "m_flOutputMax"));
    NoiseStreamDef_t::m_flScale = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "NoiseStreamDef_t", "m_flScale"));
    NoiseStreamDef_t::m_vOffsetRate = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "NoiseStreamDef_t", "m_vOffsetRate"));
    NoiseStreamDef_t::m_flOffset = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "NoiseStreamDef_t", "m_flOffset"));
    NoiseStreamDef_t::m_nOctaves = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "NoiseStreamDef_t", "m_nOctaves"));
    NoiseStreamDef_t::m_flTurbulenceScale = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "NoiseStreamDef_t", "m_flTurbulenceScale"));
    NoiseStreamDef_t::m_flTurbulenceMix = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "NoiseStreamDef_t", "m_flTurbulenceMix"));
    NoiseStreamDef_t::m_Oscillators = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "NoiseStreamDef_t", "m_Oscillators"));
    // PackedAABB_t
    PackedAABB_t::m_nPackedMin = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "PackedAABB_t", "m_nPackedMin"));
    PackedAABB_t::m_nPackedMax = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "PackedAABB_t", "m_nPackedMax"));
    // RenderInputLayoutField_t
    RenderInputLayoutField_t::m_pSemanticName = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RenderInputLayoutField_t", "m_pSemanticName"));
    RenderInputLayoutField_t::m_nSemanticIndex = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RenderInputLayoutField_t", "m_nSemanticIndex"));
    RenderInputLayoutField_t::m_nOffset = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RenderInputLayoutField_t", "m_nOffset"));
    RenderInputLayoutField_t::m_nSlot = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RenderInputLayoutField_t", "m_nSlot"));
    RenderInputLayoutField_t::m_nSlotType = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RenderInputLayoutField_t", "m_nSlotType"));
    RenderInputLayoutField_t::m_szShaderSemantic = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RenderInputLayoutField_t", "m_szShaderSemantic"));
    // RsBlendStateDesc_t
    RsBlendStateDesc_t::m_srcBlendBits = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsBlendStateDesc_t", "m_srcBlendBits"));
    RsBlendStateDesc_t::m_destBlendBits = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsBlendStateDesc_t", "m_destBlendBits"));
    RsBlendStateDesc_t::m_srcBlendAlphaBits = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsBlendStateDesc_t", "m_srcBlendAlphaBits"));
    RsBlendStateDesc_t::m_destBlendAlphaBits = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsBlendStateDesc_t", "m_destBlendAlphaBits"));
    RsBlendStateDesc_t::m_renderTargetWriteMaskBits = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsBlendStateDesc_t", "m_renderTargetWriteMaskBits"));
    RsBlendStateDesc_t::m_blendOpBits = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsBlendStateDesc_t", "m_blendOpBits"));
    RsBlendStateDesc_t::m_bAlphaToCoverageEnable = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsBlendStateDesc_t", "m_bAlphaToCoverageEnable"));
    RsBlendStateDesc_t::m_bIndependentBlendEnable = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsBlendStateDesc_t", "m_bIndependentBlendEnable"));
    RsBlendStateDesc_t::m_blendOpAlphaBits = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsBlendStateDesc_t", "m_blendOpAlphaBits"));
    RsBlendStateDesc_t::m_blendEnableBits = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsBlendStateDesc_t", "m_blendEnableBits"));
    RsBlendStateDesc_t::m_srgbWriteEnableBits = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsBlendStateDesc_t", "m_srgbWriteEnableBits"));
    // RsDepthStencilStateDesc_t
    RsDepthStencilStateDesc_t::m_bDepthTestEnable = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsDepthStencilStateDesc_t", "m_bDepthTestEnable"));
    RsDepthStencilStateDesc_t::m_bDepthWriteEnable = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsDepthStencilStateDesc_t", "m_bDepthWriteEnable"));
    RsDepthStencilStateDesc_t::m_depthFunc = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsDepthStencilStateDesc_t", "m_depthFunc"));
    RsDepthStencilStateDesc_t::m_stencilState = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsDepthStencilStateDesc_t", "m_stencilState"));
    // RsRasterizerStateDesc_t
    RsRasterizerStateDesc_t::m_nFillMode = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsRasterizerStateDesc_t", "m_nFillMode"));
    RsRasterizerStateDesc_t::m_nCullMode = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsRasterizerStateDesc_t", "m_nCullMode"));
    RsRasterizerStateDesc_t::m_bDepthClipEnable = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsRasterizerStateDesc_t", "m_bDepthClipEnable"));
    RsRasterizerStateDesc_t::m_bMultisampleEnable = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsRasterizerStateDesc_t", "m_bMultisampleEnable"));
    RsRasterizerStateDesc_t::m_nDepthBias = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsRasterizerStateDesc_t", "m_nDepthBias"));
    RsRasterizerStateDesc_t::m_flDepthBiasClamp = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsRasterizerStateDesc_t", "m_flDepthBiasClamp"));
    RsRasterizerStateDesc_t::m_flSlopeScaledDepthBias = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsRasterizerStateDesc_t", "m_flSlopeScaledDepthBias"));
    // RsStencilStateDesc_t
    RsStencilStateDesc_t::m_frontStencilFunc = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsStencilStateDesc_t", "m_frontStencilFunc"));
    RsStencilStateDesc_t::m_backStencilFunc = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsStencilStateDesc_t", "m_backStencilFunc"));
    RsStencilStateDesc_t::m_bStencilEnable = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsStencilStateDesc_t", "m_bStencilEnable"));
    RsStencilStateDesc_t::m_frontStencilFailOp = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsStencilStateDesc_t", "m_frontStencilFailOp"));
    RsStencilStateDesc_t::m_frontStencilDepthFailOp = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsStencilStateDesc_t", "m_frontStencilDepthFailOp"));
    RsStencilStateDesc_t::m_frontStencilPassOp = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsStencilStateDesc_t", "m_frontStencilPassOp"));
    RsStencilStateDesc_t::m_backStencilFailOp = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsStencilStateDesc_t", "m_backStencilFailOp"));
    RsStencilStateDesc_t::m_backStencilDepthFailOp = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsStencilStateDesc_t", "m_backStencilDepthFailOp"));
    RsStencilStateDesc_t::m_backStencilPassOp = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsStencilStateDesc_t", "m_backStencilPassOp"));
    RsStencilStateDesc_t::m_nStencilReadMask = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsStencilStateDesc_t", "m_nStencilReadMask"));
    RsStencilStateDesc_t::m_nStencilWriteMask = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "RsStencilStateDesc_t", "m_nStencilWriteMask"));
    // SheetSequenceIntegerId_t
    SheetSequenceIntegerId_t::m_Value = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "SheetSequenceIntegerId_t", "m_Value"));
    // VariableInfo_t
    VariableInfo_t::m_name = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "VariableInfo_t", "m_name"));
    VariableInfo_t::m_nameToken = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "VariableInfo_t", "m_nameToken"));
    VariableInfo_t::m_nIndex = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "VariableInfo_t", "m_nIndex"));
    VariableInfo_t::m_nNumComponents = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "VariableInfo_t", "m_nNumComponents"));
    VariableInfo_t::m_eVarType = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "VariableInfo_t", "m_eVarType"));
    VariableInfo_t::m_eAccess = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "VariableInfo_t", "m_eAccess"));
    // VsInputSignatureElement_t
    VsInputSignatureElement_t::m_pName = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "VsInputSignatureElement_t", "m_pName"));
    VsInputSignatureElement_t::m_pSemantic = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "VsInputSignatureElement_t", "m_pSemantic"));
    VsInputSignatureElement_t::m_pD3DSemanticName = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "VsInputSignatureElement_t", "m_pD3DSemanticName"));
    VsInputSignatureElement_t::m_nD3DSemanticIndex = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "VsInputSignatureElement_t", "m_nD3DSemanticIndex"));
    // VsInputSignature_t
    VsInputSignature_t::m_elems = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "VsInputSignature_t", "m_elems"));
    VsInputSignature_t::m_depth_elems = static_cast<std::ptrdiff_t>(resolve("resourcesystem.dll", "VsInputSignature_t", "m_depth_elems"));
}
} // namespace detail

} // namespace cs2::internal::sdk::Offsets::resourcesystem
