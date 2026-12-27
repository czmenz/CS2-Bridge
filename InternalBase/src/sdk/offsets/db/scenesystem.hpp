#pragma once

#include <cstddef>
#include <cstdint>

// Module: scenesystem.dll (102 schema classes from live schemasystem.dll)
// ZERO hardcoded offsets: every field initializes to 0 and binds dynamically at runtime.
namespace cs2::internal::sdk::Offsets::scenesystem {

namespace AggregateInstanceStreamOnDiskData_t {
    inline std::ptrdiff_t m_DecodedSize = 0; // uint32
    inline std::ptrdiff_t m_BufferData = 0; // CUtlBinaryBlock
} // namespace AggregateInstanceStreamOnDiskData_t

namespace AggregateLODSetup_t {
    inline std::ptrdiff_t m_vLODOrigin = 0; // Vector
    inline std::ptrdiff_t m_fMaxObjectScale = 0; // float32
    inline std::ptrdiff_t m_fSwitchDistances = 0; // CUtlVector< float32 >
} // namespace AggregateLODSetup_t

namespace AggregateMeshInfo_t {
    inline std::ptrdiff_t m_nVisClusterMemberOffset = 0; // uint32
    inline std::ptrdiff_t m_nVisClusterMemberCount = 0; // uint8
    inline std::ptrdiff_t m_bHasTransform = 0; // bool
    inline std::ptrdiff_t m_nLODGroupMask = 0; // uint8
    inline std::ptrdiff_t m_nDrawCallIndex = 0; // int16
    inline std::ptrdiff_t m_nLODSetupIndex = 0; // int16
    inline std::ptrdiff_t m_vTintColor = 0; // Color
    inline std::ptrdiff_t m_objectFlags = 0; // ObjectTypeFlags_t
    inline std::ptrdiff_t m_nLightProbeVolumePrecomputedHandshake = 0; // int32
    inline std::ptrdiff_t m_nInstanceStreamOffset = 0; // uint32
    inline std::ptrdiff_t m_nVertexAlbedoStreamOffset = 0; // uint32
    inline std::ptrdiff_t m_nVertexEmissiveStreamOffset = 0; // uint32
    inline std::ptrdiff_t m_instanceStreams = 0; // AggregateInstanceStream_t
    inline std::ptrdiff_t m_fEmissiveFactor = 0; // float32
} // namespace AggregateMeshInfo_t

namespace AggregateRTProxySceneObject_t {
    inline std::ptrdiff_t m_nLayer = 0; // int16
    inline std::ptrdiff_t m_BLASes = 0; // CUtlVector< RTProxyBLAS_t >
    inline std::ptrdiff_t m_Instances = 0; // CUtlVector< RTProxyInstanceInfo_t >
    inline std::ptrdiff_t m_VBData = 0; // CUtlBinaryBlock
    inline std::ptrdiff_t m_IBData = 0; // CUtlBinaryBlock
    inline std::ptrdiff_t m_InstanceAlbedoData = 0; // CUtlBinaryBlock
    inline std::ptrdiff_t m_InstanceEmissiveData = 0; // CUtlBinaryBlock
} // namespace AggregateRTProxySceneObject_t

namespace AggregateSceneObject_t {
    inline std::ptrdiff_t m_allFlags = 0; // ObjectTypeFlags_t
    inline std::ptrdiff_t m_anyFlags = 0; // ObjectTypeFlags_t
    inline std::ptrdiff_t m_nLayer = 0; // int16
    inline std::ptrdiff_t m_instanceStream = 0; // int16
    inline std::ptrdiff_t m_vertexAlbedoStream = 0; // int16
    inline std::ptrdiff_t m_vertexEmissiveStream = 0; // int16
    inline std::ptrdiff_t m_aggregateMeshes = 0; // CUtlVector< AggregateMeshInfo_t >
    inline std::ptrdiff_t m_lodSetups = 0; // CUtlVector< AggregateLODSetup_t >
    inline std::ptrdiff_t m_visClusterMembership = 0; // CUtlVector< uint16 >
    inline std::ptrdiff_t m_fragmentTransforms = 0; // CUtlVector< matrix3x4_t >
    inline std::ptrdiff_t m_renderableModel = 0; // CStrongHandle< InfoForResourceTypeCModel >
} // namespace AggregateSceneObject_t

namespace AggregateVertexAlbedoStreamOnDiskData_t {
    inline std::ptrdiff_t m_BufferData = 0; // CUtlBinaryBlock
} // namespace AggregateVertexAlbedoStreamOnDiskData_t

namespace AggregateVertexEmissiveStreamOnDiskData_t {
    inline std::ptrdiff_t m_BufferData = 0; // CUtlBinaryBlock
} // namespace AggregateVertexEmissiveStreamOnDiskData_t

namespace BakedLightingInfo_t {
    inline std::ptrdiff_t m_nLightmapVersionNumber = 0; // uint32
    inline std::ptrdiff_t m_nLightmapGameVersionNumber = 0; // uint32
    inline std::ptrdiff_t m_vLightmapUvScale = 0; // Vector2D
    inline std::ptrdiff_t m_bHasLightmaps = 0; // bool
    inline std::ptrdiff_t m_bBakedShadowsGamma20 = 0; // bool
    inline std::ptrdiff_t m_bCompressionEnabled = 0; // bool
    inline std::ptrdiff_t m_nLPVEncoding = 0; // int8
    inline std::ptrdiff_t m_nLightmapEncoding = 0; // int8
    inline std::ptrdiff_t m_nChartPackIterations = 0; // uint8
    inline std::ptrdiff_t m_nVradQuality = 0; // uint8
    inline std::ptrdiff_t m_lightMaps = 0; // CUtlVector< CStrongHandle< InfoForResourceTypeCTextureBase > >
    inline std::ptrdiff_t m_bakedShadows = 0; // CUtlVector< BakedLightingInfo_t::BakedShadowAssignment_t >
} // namespace BakedLightingInfo_t

namespace BaseSceneObjectOverride_t {
    inline std::ptrdiff_t m_nSceneObjectIndex = 0; // uint32
} // namespace BaseSceneObjectOverride_t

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

namespace CPulseCell_Base {
    inline std::ptrdiff_t m_nEditorNodeID = 0; // PulseDocNodeID_t
} // namespace CPulseCell_Base

namespace CPulseCell_BaseLerp {
    inline std::ptrdiff_t m_WakeResume = 0; // CPulse_ResumePoint
} // namespace CPulseCell_BaseLerp

namespace CPulseCell_FireCursors {
    inline std::ptrdiff_t m_Outflows = 0; // CUtlVector< CPulse_OutflowConnection >
    inline std::ptrdiff_t m_bWaitForChildOutflows = 0; // bool
    inline std::ptrdiff_t m_OnFinished = 0; // CPulse_ResumePoint
} // namespace CPulseCell_FireCursors

namespace CPulseCell_Inflow_BaseEntrypoint {
    inline std::ptrdiff_t m_EntryChunk = 0; // PulseRuntimeChunkIndex_t
    inline std::ptrdiff_t m_RegisterMap = 0; // PulseRegisterMap_t
} // namespace CPulseCell_Inflow_BaseEntrypoint

namespace CPulseCell_Inflow_EntOutputHandler {
    inline std::ptrdiff_t m_SourceEntity = 0; // PulseSymbol_t
    inline std::ptrdiff_t m_SourceOutput = 0; // PulseSymbol_t
    inline std::ptrdiff_t m_ExpectedParamType = 0; // CPulseValueFullType
} // namespace CPulseCell_Inflow_EntOutputHandler

namespace CPulseCell_Inflow_GraphHook {
    inline std::ptrdiff_t m_HookName = 0; // PulseSymbol_t
} // namespace CPulseCell_Inflow_GraphHook

namespace CPulseCell_IntervalTimer {
    inline std::ptrdiff_t m_Completed = 0; // CPulse_ResumePoint
    inline std::ptrdiff_t m_OnInterval = 0; // SignatureOutflow_Continue
} // namespace CPulseCell_IntervalTimer

namespace CPulseCell_Outflow_TestRandomYesNo {
    inline std::ptrdiff_t m_Yes = 0; // CPulse_OutflowConnection
    inline std::ptrdiff_t m_No = 0; // CPulse_OutflowConnection
} // namespace CPulseCell_Outflow_TestRandomYesNo

namespace CPulseCell_PickBestOutflowSelector {
    inline std::ptrdiff_t m_nCheckType = 0; // PulseBestOutflowRules_t
    inline std::ptrdiff_t m_OutflowList = 0; // PulseSelectorOutflowList_t
} // namespace CPulseCell_PickBestOutflowSelector

namespace CPulseCell_RaceCursors {
    inline std::ptrdiff_t m_Outflows = 0; // CUtlVector< CPulse_OutflowConnection >
    inline std::ptrdiff_t m_OnFinished = 0; // CPulse_ResumePoint
} // namespace CPulseCell_RaceCursors

namespace CPulseCell_TestWaitWithAutoTracepoints {
    inline std::ptrdiff_t m_TracePrefix = 0; // CUtlString
    inline std::ptrdiff_t m_WakeResume = 0; // CPulse_ResumePoint
} // namespace CPulseCell_TestWaitWithAutoTracepoints

namespace CPulseCell_TestWaitWithCursorState {
    inline std::ptrdiff_t m_WakeResume = 0; // CPulse_ResumePoint
    inline std::ptrdiff_t m_WakeFail = 0; // CPulse_ResumePoint
} // namespace CPulseCell_TestWaitWithCursorState

namespace CPulseCell_TestYieldWithObservables {
    inline std::ptrdiff_t m_flWatchForFloatValue = 0; // float32
    inline std::ptrdiff_t m_LiveFloatValue = 0; // CPulseObservableExpression< float32 >
    inline std::ptrdiff_t m_WatchForStringValue = 0; // CUtlString
    inline std::ptrdiff_t m_LiveStringValue = 0; // CPulseObservableExpression< CUtlString >
    inline std::ptrdiff_t m_WakeResume = 0; // CPulse_ResumePoint
} // namespace CPulseCell_TestYieldWithObservables

namespace CPulseCell_Test_MultiOutflow_WithParams {
    inline std::ptrdiff_t m_Out1 = 0; // SignatureOutflow_Continue
    inline std::ptrdiff_t m_Out2 = 0; // SignatureOutflow_Continue
} // namespace CPulseCell_Test_MultiOutflow_WithParams

namespace CPulseCell_Test_MultiOutflow_WithParams_Yielding {
    inline std::ptrdiff_t m_Out1 = 0; // SignatureOutflow_Continue
    inline std::ptrdiff_t m_AsyncChild1 = 0; // SignatureOutflow_Continue
    inline std::ptrdiff_t m_AsyncChild2 = 0; // SignatureOutflow_Continue
    inline std::ptrdiff_t m_YieldResume1 = 0; // SignatureOutflow_Resume
    inline std::ptrdiff_t m_YieldResume2 = 0; // SignatureOutflow_Resume
} // namespace CPulseCell_Test_MultiOutflow_WithParams_Yielding

namespace CPulseCell_Value_Curve {
    inline std::ptrdiff_t m_Curve = 0; // CPiecewiseCurve
} // namespace CPulseCell_Value_Curve

namespace CPulseCell_Value_Gradient {
    inline std::ptrdiff_t m_Gradient = 0; // CColorGradient
} // namespace CPulseCell_Value_Gradient

namespace CPulseCell_WaitForCursorsWithTag {
    inline std::ptrdiff_t m_bTagSelfWhenComplete = 0; // bool
    inline std::ptrdiff_t m_nDesiredKillPriority = 0; // PulseCursorCancelPriority_t
} // namespace CPulseCell_WaitForCursorsWithTag

namespace CPulseCell_WaitForCursorsWithTagBase {
    inline std::ptrdiff_t m_nCursorsAllowedToWait = 0; // int32
    inline std::ptrdiff_t m_WaitComplete = 0; // CPulse_ResumePoint
} // namespace CPulseCell_WaitForCursorsWithTagBase

namespace CPulseCell_WaitForObservable {
    inline std::ptrdiff_t m_Condition = 0; // CPulseObservableExpression< bool >
    inline std::ptrdiff_t m_OnTrue = 0; // CPulse_ResumePoint
} // namespace CPulseCell_WaitForObservable

namespace CPulseGraphDef {
    inline std::ptrdiff_t m_DomainIdentifier = 0; // PulseSymbol_t
    inline std::ptrdiff_t m_DomainSubType = 0; // CPulseValueFullType
    inline std::ptrdiff_t m_ParentMapName = 0; // PulseSymbol_t
    inline std::ptrdiff_t m_ParentXmlName = 0; // PulseSymbol_t
    inline std::ptrdiff_t m_Chunks = 0; // CUtlVector< CPulse_Chunk* >
    inline std::ptrdiff_t m_Cells = 0; // CUtlVector< CPulseCell_Base* >
    inline std::ptrdiff_t m_Vars = 0; // CUtlVector< CPulse_Variable >
    inline std::ptrdiff_t m_TempVarBanks = 0; // CUtlVector< CPulse_TempVarBankDefinition* >
    inline std::ptrdiff_t m_PublicOutputs = 0; // CUtlVector< CPulse_PublicOutput >
    inline std::ptrdiff_t m_InvokeBindings = 0; // CUtlVector< CPulse_InvokeBinding* >
    inline std::ptrdiff_t m_CallInfos = 0; // CUtlVector< CPulse_CallInfo* >
    inline std::ptrdiff_t m_Constants = 0; // CUtlVector< CPulse_Constant >
    inline std::ptrdiff_t m_DomainValues = 0; // CUtlVector< CPulse_DomainValue >
    inline std::ptrdiff_t m_BlackboardReferences = 0; // CUtlVector< CPulse_BlackboardReference >
    inline std::ptrdiff_t m_OutputConnections = 0; // CUtlVector< CPulse_OutputConnection* >
} // namespace CPulseGraphDef

namespace CPulseTurtleGraphicsCursor {
    inline std::ptrdiff_t m_Color = 0; // Color
    inline std::ptrdiff_t m_vPos = 0; // Vector2D
    inline std::ptrdiff_t m_flHeadingDeg = 0; // float32
    inline std::ptrdiff_t m_bPenUp = 0; // bool
} // namespace CPulseTurtleGraphicsCursor

namespace CPulse_InvokeBinding {
    inline std::ptrdiff_t m_RegisterMap = 0; // PulseRegisterMap_t
    inline std::ptrdiff_t m_FuncName = 0; // PulseSymbol_t
    inline std::ptrdiff_t m_nCellIndex = 0; // PulseRuntimeCellIndex_t
    inline std::ptrdiff_t m_nSrcChunk = 0; // PulseRuntimeChunkIndex_t
    inline std::ptrdiff_t m_nSrcInstruction = 0; // int32
} // namespace CPulse_InvokeBinding

namespace CPulse_OutflowConnection {
    inline std::ptrdiff_t m_SourceOutflowName = 0; // PulseSymbol_t
    inline std::ptrdiff_t m_nDestChunk = 0; // PulseRuntimeChunkIndex_t
    inline std::ptrdiff_t m_nInstruction = 0; // int32
    inline std::ptrdiff_t m_OutflowRegisterMap = 0; // PulseRegisterMap_t
} // namespace CPulse_OutflowConnection

namespace CSSDSEndFrameViewInfo {
    inline std::ptrdiff_t m_nViewId = 0; // uint64
    inline std::ptrdiff_t m_ViewName = 0; // CUtlString
} // namespace CSSDSEndFrameViewInfo

namespace CSSDSMsg_EndFrame {
    inline std::ptrdiff_t m_Views = 0; // CUtlVector< CSSDSEndFrameViewInfo >
} // namespace CSSDSMsg_EndFrame

namespace CSSDSMsg_LayerBase {
    inline std::ptrdiff_t m_viewId = 0; // SceneViewId_t
    inline std::ptrdiff_t m_ViewName = 0; // CUtlString
    inline std::ptrdiff_t m_nLayerId = 0; // uint64
    inline std::ptrdiff_t m_LayerName = 0; // CUtlString
    inline std::ptrdiff_t m_displayText = 0; // CUtlString
} // namespace CSSDSMsg_LayerBase

namespace CSSDSMsg_ViewRender {
    inline std::ptrdiff_t m_viewId = 0; // SceneViewId_t
    inline std::ptrdiff_t m_ViewName = 0; // CUtlString
} // namespace CSSDSMsg_ViewRender

namespace CSSDSMsg_ViewTarget {
    inline std::ptrdiff_t m_Name = 0; // CUtlString
    inline std::ptrdiff_t m_TextureId = 0; // uint64
    inline std::ptrdiff_t m_nWidth = 0; // int32
    inline std::ptrdiff_t m_nHeight = 0; // int32
    inline std::ptrdiff_t m_nRequestedWidth = 0; // int32
    inline std::ptrdiff_t m_nRequestedHeight = 0; // int32
    inline std::ptrdiff_t m_nNumMipLevels = 0; // int32
    inline std::ptrdiff_t m_nDepth = 0; // int32
    inline std::ptrdiff_t m_nMultisampleNumSamples = 0; // int32
    inline std::ptrdiff_t m_nFormat = 0; // int32
} // namespace CSSDSMsg_ViewTarget

namespace CSSDSMsg_ViewTargetList {
    inline std::ptrdiff_t m_viewId = 0; // SceneViewId_t
    inline std::ptrdiff_t m_ViewName = 0; // CUtlString
    inline std::ptrdiff_t m_Targets = 0; // CUtlVector< CSSDSMsg_ViewTarget >
} // namespace CSSDSMsg_ViewTargetList

namespace CScriptComponent {
    inline std::ptrdiff_t m_scriptClassName = 0; // CUtlSymbolLarge
} // namespace CScriptComponent

namespace CTestDomainDerived_Cursor {
    inline std::ptrdiff_t m_nCursorValueA = 0; // int32
    inline std::ptrdiff_t m_nCursorValueB = 0; // int32
} // namespace CTestDomainDerived_Cursor

namespace CVoxelVisibility {
    inline std::ptrdiff_t m_nBaseClusterCount = 0; // uint32
    inline std::ptrdiff_t m_nPVSBytesPerCluster = 0; // uint32
    inline std::ptrdiff_t m_vMinBounds = 0; // Vector
    inline std::ptrdiff_t m_vMaxBounds = 0; // Vector
    inline std::ptrdiff_t m_flGridSize = 0; // float32
    inline std::ptrdiff_t m_nSkyVisibilityCluster = 0; // uint32
    inline std::ptrdiff_t m_nSunVisibilityCluster = 0; // uint32
    inline std::ptrdiff_t m_NodeBlock = 0; // VoxelVisBlockOffset_t
    inline std::ptrdiff_t m_RegionBlock = 0; // VoxelVisBlockOffset_t
    inline std::ptrdiff_t m_EnclosedClusterListBlock = 0; // VoxelVisBlockOffset_t
    inline std::ptrdiff_t m_EnclosedClustersBlock = 0; // VoxelVisBlockOffset_t
    inline std::ptrdiff_t m_MasksBlock = 0; // VoxelVisBlockOffset_t
    inline std::ptrdiff_t m_nVisBlocks = 0; // VoxelVisBlockOffset_t
} // namespace CVoxelVisibility

namespace ClutterSceneObject_t {
    inline std::ptrdiff_t m_Bounds = 0; // AABB_t
    inline std::ptrdiff_t m_flags = 0; // ObjectTypeFlags_t
    inline std::ptrdiff_t m_nLayer = 0; // int16
    inline std::ptrdiff_t m_instancePositions = 0; // CUtlVector< Vector >
    inline std::ptrdiff_t m_instanceScales = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_instanceTintSrgb = 0; // CUtlVector< Color >
    inline std::ptrdiff_t m_tiles = 0; // CUtlVector< ClutterTile_t >
    inline std::ptrdiff_t m_renderableModel = 0; // CStrongHandle< InfoForResourceTypeCModel >
    inline std::ptrdiff_t m_materialGroup = 0; // CUtlStringToken
    inline std::ptrdiff_t m_flBeginCullSize = 0; // float32
    inline std::ptrdiff_t m_flEndCullSize = 0; // float32
} // namespace ClutterSceneObject_t

namespace ClutterTile_t {
    inline std::ptrdiff_t m_nFirstInstance = 0; // uint32
    inline std::ptrdiff_t m_nLastInstance = 0; // uint32
    inline std::ptrdiff_t m_BoundsWs = 0; // AABB_t
} // namespace ClutterTile_t

namespace EntityIOConnectionData_t {
    inline std::ptrdiff_t m_outputName = 0; // CUtlString
    inline std::ptrdiff_t m_targetType = 0; // uint32
    inline std::ptrdiff_t m_targetName = 0; // CUtlString
    inline std::ptrdiff_t m_inputName = 0; // CUtlString
    inline std::ptrdiff_t m_overrideParam = 0; // CUtlString
    inline std::ptrdiff_t m_flDelay = 0; // float32
    inline std::ptrdiff_t m_nTimesToFire = 0; // int32
    inline std::ptrdiff_t m_paramMap = 0; // KeyValues3
} // namespace EntityIOConnectionData_t

namespace EntityKeyValueData_t {
    inline std::ptrdiff_t m_connections = 0; // CUtlVector< EntityIOConnectionData_t >
    inline std::ptrdiff_t m_keyValuesData = 0; // CUtlBinaryBlock
} // namespace EntityKeyValueData_t

namespace ExtraVertexStreamOverride_t {
    inline std::ptrdiff_t m_nSubSceneObject = 0; // uint32
    inline std::ptrdiff_t m_nDrawCallIndex = 0; // uint32
    inline std::ptrdiff_t m_nAdditionalMeshDrawPrimitiveFlags = 0; // MeshDrawPrimitiveFlags_t
    inline std::ptrdiff_t m_extraBufferBinding = 0; // CRenderBufferBinding
} // namespace ExtraVertexStreamOverride_t

namespace MaterialOverride_t {
    inline std::ptrdiff_t m_nSubSceneObject = 0; // uint32
    inline std::ptrdiff_t m_nDrawCallIndex = 0; // uint32
    inline std::ptrdiff_t m_pMaterial = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
    inline std::ptrdiff_t m_vLinearTintColor = 0; // Vector
} // namespace MaterialOverride_t

namespace NodeData_t {
    inline std::ptrdiff_t m_vOrigin = 0; // Vector
    inline std::ptrdiff_t m_vMinBounds = 0; // Vector
    inline std::ptrdiff_t m_vMaxBounds = 0; // Vector
    inline std::ptrdiff_t m_worldNodePrefix = 0; // CUtlString
} // namespace NodeData_t

namespace OutflowWithRequirements_t {
    inline std::ptrdiff_t m_Connection = 0; // CPulse_OutflowConnection
    inline std::ptrdiff_t m_DestinationFlowNodeID = 0; // PulseDocNodeID_t
    inline std::ptrdiff_t m_RequirementNodeIDs = 0; // CUtlVector< PulseDocNodeID_t >
    inline std::ptrdiff_t m_nCursorStateBlockIndex = 0; // CUtlVector< int32 >
} // namespace OutflowWithRequirements_t

namespace PermEntityLumpData_t {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_childLumps = 0; // CUtlVector< CStrongHandleCopyable< InfoForResourceTypeCEntityLump > >
    inline std::ptrdiff_t m_entityKeyValues = 0; // CUtlLeanVector< EntityKeyValueData_t >
} // namespace PermEntityLumpData_t

namespace PulseNodeDynamicOutflows_t {
    inline std::ptrdiff_t m_Outflows = 0; // CUtlVector< PulseNodeDynamicOutflows_t::DynamicOutflow_t >
} // namespace PulseNodeDynamicOutflows_t

namespace RTProxyBLAS_t {
    inline std::ptrdiff_t m_nFirstIndex = 0; // uint32
    inline std::ptrdiff_t m_nIndexCount = 0; // uint32
    inline std::ptrdiff_t m_nVBByteOffset = 0; // uint32
    inline std::ptrdiff_t m_nBaseVertex = 0; // uint32
    inline std::ptrdiff_t m_nVertexCount = 0; // uint16
    inline std::ptrdiff_t m_albedoFormat = 0; // VertexAlbedoFormat_t
    inline std::ptrdiff_t m_boundLs = 0; // AABB_t
    inline std::ptrdiff_t m_vVertexOriginLs = 0; // Vector
    inline std::ptrdiff_t m_vVertexExtentLs = 0; // Vector
} // namespace RTProxyBLAS_t

namespace RTProxyInstanceInfo_t {
    inline std::ptrdiff_t m_nFlags = 0; // RTProxyInstanceFlags_t
    inline std::ptrdiff_t m_albedoFormat = 0; // VertexAlbedoFormat_t
    inline std::ptrdiff_t m_emissiveFormat = 0; // VertexAlbedoFormat_t
    inline std::ptrdiff_t m_nBLASCount = 0; // uint16
    inline std::ptrdiff_t m_nBLASIndex = 0; // uint32
    inline std::ptrdiff_t m_nVertexAlbedoByteOffset = 0; // uint32
    inline std::ptrdiff_t m_nVertexEmissiveByteOffset = 0; // uint32
    inline std::ptrdiff_t m_fEmissiveFactor = 0; // float32
    inline std::ptrdiff_t m_mWorldFromLocal = 0; // matrix3x4_t
    inline std::ptrdiff_t m_vTintColorSRGB = 0; // Color
} // namespace RTProxyInstanceInfo_t

namespace SceneObject_t {
    inline std::ptrdiff_t m_nObjectID = 0; // uint32
    inline std::ptrdiff_t m_vTransform = 0; // Vector4D[3]
    inline std::ptrdiff_t m_flFadeStartDistance = 0; // float32
    inline std::ptrdiff_t m_flFadeEndDistance = 0; // float32
    inline std::ptrdiff_t m_vTintColor = 0; // Vector4D
    inline std::ptrdiff_t m_skin = 0; // CUtlString
    inline std::ptrdiff_t m_nObjectTypeFlags = 0; // ObjectTypeFlags_t
    inline std::ptrdiff_t m_vLightingOrigin = 0; // Vector
    inline std::ptrdiff_t m_nOverlayRenderOrder = 0; // int16
    inline std::ptrdiff_t m_nLODOverride = 0; // int16
    inline std::ptrdiff_t m_nCubeMapPrecomputedHandshake = 0; // int32
    inline std::ptrdiff_t m_nLightProbeVolumePrecomputedHandshake = 0; // int32
    inline std::ptrdiff_t m_flEmissiveLightingBoost = 0; // float32
    inline std::ptrdiff_t m_renderableModel = 0; // CStrongHandle< InfoForResourceTypeCModel >
    inline std::ptrdiff_t m_renderable = 0; // CStrongHandle< InfoForResourceTypeCRenderMesh >
} // namespace SceneObject_t

namespace SceneViewId_t {
    inline std::ptrdiff_t m_nViewId = 0; // uint64
    inline std::ptrdiff_t m_nFrameCount = 0; // uint64
} // namespace SceneViewId_t

namespace TestComponent_t {
    inline std::ptrdiff_t m_ComponentData = 0; // CUtlString
} // namespace TestComponent_t

namespace VoxelVisBlockOffset_t {
    inline std::ptrdiff_t m_nOffset = 0; // uint32
    inline std::ptrdiff_t m_nElementCount = 0; // uint32
} // namespace VoxelVisBlockOffset_t

namespace WorldBuilderParams_t {
    inline std::ptrdiff_t m_flMinDrawVolumeSize = 0; // float32
    inline std::ptrdiff_t m_bBuildBakedLighting = 0; // bool
    inline std::ptrdiff_t m_bAggregateInstanceStreams = 0; // bool
    inline std::ptrdiff_t m_bakedLightingInfo = 0; // BakedLightingInfo_t
    inline std::ptrdiff_t m_nCompileTimestamp = 0; // uint64
    inline std::ptrdiff_t m_nCompileFingerprint = 0; // uint64
} // namespace WorldBuilderParams_t

namespace WorldNodeOnDiskBufferData_t {
    inline std::ptrdiff_t m_nElementCount = 0; // int32
    inline std::ptrdiff_t m_nElementSizeInBytes = 0; // int32
    inline std::ptrdiff_t m_inputLayoutFields = 0; // CUtlVector< RenderInputLayoutField_t >
    inline std::ptrdiff_t m_pData = 0; // CUtlVector< uint8 >
} // namespace WorldNodeOnDiskBufferData_t

namespace WorldNode_t {
    inline std::ptrdiff_t m_sceneObjects = 0; // CUtlVector< SceneObject_t >
    inline std::ptrdiff_t m_visClusterMembership = 0; // CUtlVector< uint16 >
    inline std::ptrdiff_t m_aggregateSceneObjects = 0; // CUtlVector< AggregateSceneObject_t >
    inline std::ptrdiff_t m_clutterSceneObjects = 0; // CUtlVector< ClutterSceneObject_t >
    inline std::ptrdiff_t m_rtProxies = 0; // CUtlVector< AggregateRTProxySceneObject_t >
    inline std::ptrdiff_t m_extraVertexStreamOverrides = 0; // CUtlVector< ExtraVertexStreamOverride_t >
    inline std::ptrdiff_t m_materialOverrides = 0; // CUtlVector< MaterialOverride_t >
    inline std::ptrdiff_t m_extraVertexStreams = 0; // CUtlVector< WorldNodeOnDiskBufferData_t >
    inline std::ptrdiff_t m_aggregateInstanceStreams = 0; // CUtlVector< AggregateInstanceStreamOnDiskData_t >
    inline std::ptrdiff_t m_vertexAlbedoStreams = 0; // CUtlVector< AggregateVertexAlbedoStreamOnDiskData_t >
    inline std::ptrdiff_t m_vertexEmissiveStreams = 0; // CUtlVector< AggregateVertexEmissiveStreamOnDiskData_t >
    inline std::ptrdiff_t m_layerNames = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_sceneObjectLayerIndices = 0; // CUtlVector< uint8 >
    inline std::ptrdiff_t m_grassFileName = 0; // CUtlString
    inline std::ptrdiff_t m_nodeLightingInfo = 0; // BakedLightingInfo_t
    inline std::ptrdiff_t m_bHasBakedGeometryFlag = 0; // bool
} // namespace WorldNode_t

namespace World_t {
    inline std::ptrdiff_t m_builderParams = 0; // WorldBuilderParams_t
    inline std::ptrdiff_t m_worldNodes = 0; // CUtlVector< NodeData_t >
    inline std::ptrdiff_t m_worldLightingInfo = 0; // BakedLightingInfo_t
    inline std::ptrdiff_t m_entityLumps = 0; // CUtlVector< CStrongHandleCopyable< InfoForResourceTypeCEntityLump > >
} // namespace World_t

namespace detail {
using SchemaResolveFn = uint32_t (*)(const char* scope, const char* class_name, const char* field_name);
inline void bind_all(SchemaResolveFn resolve) {
    // AggregateInstanceStreamOnDiskData_t
    AggregateInstanceStreamOnDiskData_t::m_DecodedSize = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateInstanceStreamOnDiskData_t", "m_DecodedSize"));
    AggregateInstanceStreamOnDiskData_t::m_BufferData = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateInstanceStreamOnDiskData_t", "m_BufferData"));
    // AggregateLODSetup_t
    AggregateLODSetup_t::m_vLODOrigin = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateLODSetup_t", "m_vLODOrigin"));
    AggregateLODSetup_t::m_fMaxObjectScale = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateLODSetup_t", "m_fMaxObjectScale"));
    AggregateLODSetup_t::m_fSwitchDistances = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateLODSetup_t", "m_fSwitchDistances"));
    // AggregateMeshInfo_t
    AggregateMeshInfo_t::m_nVisClusterMemberOffset = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateMeshInfo_t", "m_nVisClusterMemberOffset"));
    AggregateMeshInfo_t::m_nVisClusterMemberCount = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateMeshInfo_t", "m_nVisClusterMemberCount"));
    AggregateMeshInfo_t::m_bHasTransform = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateMeshInfo_t", "m_bHasTransform"));
    AggregateMeshInfo_t::m_nLODGroupMask = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateMeshInfo_t", "m_nLODGroupMask"));
    AggregateMeshInfo_t::m_nDrawCallIndex = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateMeshInfo_t", "m_nDrawCallIndex"));
    AggregateMeshInfo_t::m_nLODSetupIndex = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateMeshInfo_t", "m_nLODSetupIndex"));
    AggregateMeshInfo_t::m_vTintColor = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateMeshInfo_t", "m_vTintColor"));
    AggregateMeshInfo_t::m_objectFlags = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateMeshInfo_t", "m_objectFlags"));
    AggregateMeshInfo_t::m_nLightProbeVolumePrecomputedHandshake = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateMeshInfo_t", "m_nLightProbeVolumePrecomputedHandshake"));
    AggregateMeshInfo_t::m_nInstanceStreamOffset = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateMeshInfo_t", "m_nInstanceStreamOffset"));
    AggregateMeshInfo_t::m_nVertexAlbedoStreamOffset = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateMeshInfo_t", "m_nVertexAlbedoStreamOffset"));
    AggregateMeshInfo_t::m_nVertexEmissiveStreamOffset = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateMeshInfo_t", "m_nVertexEmissiveStreamOffset"));
    AggregateMeshInfo_t::m_instanceStreams = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateMeshInfo_t", "m_instanceStreams"));
    AggregateMeshInfo_t::m_fEmissiveFactor = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateMeshInfo_t", "m_fEmissiveFactor"));
    // AggregateRTProxySceneObject_t
    AggregateRTProxySceneObject_t::m_nLayer = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateRTProxySceneObject_t", "m_nLayer"));
    AggregateRTProxySceneObject_t::m_BLASes = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateRTProxySceneObject_t", "m_BLASes"));
    AggregateRTProxySceneObject_t::m_Instances = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateRTProxySceneObject_t", "m_Instances"));
    AggregateRTProxySceneObject_t::m_VBData = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateRTProxySceneObject_t", "m_VBData"));
    AggregateRTProxySceneObject_t::m_IBData = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateRTProxySceneObject_t", "m_IBData"));
    AggregateRTProxySceneObject_t::m_InstanceAlbedoData = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateRTProxySceneObject_t", "m_InstanceAlbedoData"));
    AggregateRTProxySceneObject_t::m_InstanceEmissiveData = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateRTProxySceneObject_t", "m_InstanceEmissiveData"));
    // AggregateSceneObject_t
    AggregateSceneObject_t::m_allFlags = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateSceneObject_t", "m_allFlags"));
    AggregateSceneObject_t::m_anyFlags = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateSceneObject_t", "m_anyFlags"));
    AggregateSceneObject_t::m_nLayer = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateSceneObject_t", "m_nLayer"));
    AggregateSceneObject_t::m_instanceStream = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateSceneObject_t", "m_instanceStream"));
    AggregateSceneObject_t::m_vertexAlbedoStream = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateSceneObject_t", "m_vertexAlbedoStream"));
    AggregateSceneObject_t::m_vertexEmissiveStream = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateSceneObject_t", "m_vertexEmissiveStream"));
    AggregateSceneObject_t::m_aggregateMeshes = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateSceneObject_t", "m_aggregateMeshes"));
    AggregateSceneObject_t::m_lodSetups = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateSceneObject_t", "m_lodSetups"));
    AggregateSceneObject_t::m_visClusterMembership = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateSceneObject_t", "m_visClusterMembership"));
    AggregateSceneObject_t::m_fragmentTransforms = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateSceneObject_t", "m_fragmentTransforms"));
    AggregateSceneObject_t::m_renderableModel = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateSceneObject_t", "m_renderableModel"));
    // AggregateVertexAlbedoStreamOnDiskData_t
    AggregateVertexAlbedoStreamOnDiskData_t::m_BufferData = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateVertexAlbedoStreamOnDiskData_t", "m_BufferData"));
    // AggregateVertexEmissiveStreamOnDiskData_t
    AggregateVertexEmissiveStreamOnDiskData_t::m_BufferData = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "AggregateVertexEmissiveStreamOnDiskData_t", "m_BufferData"));
    // BakedLightingInfo_t
    BakedLightingInfo_t::m_nLightmapVersionNumber = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "BakedLightingInfo_t", "m_nLightmapVersionNumber"));
    BakedLightingInfo_t::m_nLightmapGameVersionNumber = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "BakedLightingInfo_t", "m_nLightmapGameVersionNumber"));
    BakedLightingInfo_t::m_vLightmapUvScale = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "BakedLightingInfo_t", "m_vLightmapUvScale"));
    BakedLightingInfo_t::m_bHasLightmaps = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "BakedLightingInfo_t", "m_bHasLightmaps"));
    BakedLightingInfo_t::m_bBakedShadowsGamma20 = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "BakedLightingInfo_t", "m_bBakedShadowsGamma20"));
    BakedLightingInfo_t::m_bCompressionEnabled = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "BakedLightingInfo_t", "m_bCompressionEnabled"));
    BakedLightingInfo_t::m_nLPVEncoding = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "BakedLightingInfo_t", "m_nLPVEncoding"));
    BakedLightingInfo_t::m_nLightmapEncoding = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "BakedLightingInfo_t", "m_nLightmapEncoding"));
    BakedLightingInfo_t::m_nChartPackIterations = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "BakedLightingInfo_t", "m_nChartPackIterations"));
    BakedLightingInfo_t::m_nVradQuality = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "BakedLightingInfo_t", "m_nVradQuality"));
    BakedLightingInfo_t::m_lightMaps = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "BakedLightingInfo_t", "m_lightMaps"));
    BakedLightingInfo_t::m_bakedShadows = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "BakedLightingInfo_t", "m_bakedShadows"));
    // BaseSceneObjectOverride_t
    BaseSceneObjectOverride_t::m_nSceneObjectIndex = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "BaseSceneObjectOverride_t", "m_nSceneObjectIndex"));
    // CEntityIdentity
    CEntityIdentity::m_nameStringTableIndex = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CEntityIdentity", "m_nameStringTableIndex"));
    CEntityIdentity::m_name = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CEntityIdentity", "m_name"));
    CEntityIdentity::m_designerName = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CEntityIdentity", "m_designerName"));
    CEntityIdentity::m_flags = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CEntityIdentity", "m_flags"));
    CEntityIdentity::m_worldGroupId = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CEntityIdentity", "m_worldGroupId"));
    CEntityIdentity::m_fDataObjectTypes = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CEntityIdentity", "m_fDataObjectTypes"));
    CEntityIdentity::m_PathIndex = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CEntityIdentity", "m_PathIndex"));
    CEntityIdentity::m_pAttributes = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CEntityIdentity", "m_pAttributes"));
    CEntityIdentity::m_pPrev = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CEntityIdentity", "m_pPrev"));
    CEntityIdentity::m_pNext = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CEntityIdentity", "m_pNext"));
    CEntityIdentity::m_pPrevByClass = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CEntityIdentity", "m_pPrevByClass"));
    CEntityIdentity::m_pNextByClass = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CEntityIdentity", "m_pNextByClass"));
    // CEntityInstance
    CEntityInstance::m_iszPrivateVScripts = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CEntityInstance", "m_iszPrivateVScripts"));
    CEntityInstance::m_pEntity = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CEntityInstance", "m_pEntity"));
    CEntityInstance::m_CScriptComponent = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CEntityInstance", "m_CScriptComponent"));
    // CPulseCell_Base
    CPulseCell_Base::m_nEditorNodeID = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_Base", "m_nEditorNodeID"));
    // CPulseCell_BaseLerp
    CPulseCell_BaseLerp::m_WakeResume = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_BaseLerp", "m_WakeResume"));
    // CPulseCell_FireCursors
    CPulseCell_FireCursors::m_Outflows = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_FireCursors", "m_Outflows"));
    CPulseCell_FireCursors::m_bWaitForChildOutflows = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_FireCursors", "m_bWaitForChildOutflows"));
    CPulseCell_FireCursors::m_OnFinished = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_FireCursors", "m_OnFinished"));
    // CPulseCell_Inflow_BaseEntrypoint
    CPulseCell_Inflow_BaseEntrypoint::m_EntryChunk = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_Inflow_BaseEntrypoint", "m_EntryChunk"));
    CPulseCell_Inflow_BaseEntrypoint::m_RegisterMap = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_Inflow_BaseEntrypoint", "m_RegisterMap"));
    // CPulseCell_Inflow_EntOutputHandler
    CPulseCell_Inflow_EntOutputHandler::m_SourceEntity = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_Inflow_EntOutputHandler", "m_SourceEntity"));
    CPulseCell_Inflow_EntOutputHandler::m_SourceOutput = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_Inflow_EntOutputHandler", "m_SourceOutput"));
    CPulseCell_Inflow_EntOutputHandler::m_ExpectedParamType = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_Inflow_EntOutputHandler", "m_ExpectedParamType"));
    // CPulseCell_Inflow_GraphHook
    CPulseCell_Inflow_GraphHook::m_HookName = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_Inflow_GraphHook", "m_HookName"));
    // CPulseCell_IntervalTimer
    CPulseCell_IntervalTimer::m_Completed = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_IntervalTimer", "m_Completed"));
    CPulseCell_IntervalTimer::m_OnInterval = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_IntervalTimer", "m_OnInterval"));
    // CPulseCell_Outflow_TestRandomYesNo
    CPulseCell_Outflow_TestRandomYesNo::m_Yes = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_Outflow_TestRandomYesNo", "m_Yes"));
    CPulseCell_Outflow_TestRandomYesNo::m_No = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_Outflow_TestRandomYesNo", "m_No"));
    // CPulseCell_PickBestOutflowSelector
    CPulseCell_PickBestOutflowSelector::m_nCheckType = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_PickBestOutflowSelector", "m_nCheckType"));
    CPulseCell_PickBestOutflowSelector::m_OutflowList = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_PickBestOutflowSelector", "m_OutflowList"));
    // CPulseCell_RaceCursors
    CPulseCell_RaceCursors::m_Outflows = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_RaceCursors", "m_Outflows"));
    CPulseCell_RaceCursors::m_OnFinished = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_RaceCursors", "m_OnFinished"));
    // CPulseCell_TestWaitWithAutoTracepoints
    CPulseCell_TestWaitWithAutoTracepoints::m_TracePrefix = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_TestWaitWithAutoTracepoints", "m_TracePrefix"));
    CPulseCell_TestWaitWithAutoTracepoints::m_WakeResume = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_TestWaitWithAutoTracepoints", "m_WakeResume"));
    // CPulseCell_TestWaitWithCursorState
    CPulseCell_TestWaitWithCursorState::m_WakeResume = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_TestWaitWithCursorState", "m_WakeResume"));
    CPulseCell_TestWaitWithCursorState::m_WakeFail = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_TestWaitWithCursorState", "m_WakeFail"));
    // CPulseCell_TestYieldWithObservables
    CPulseCell_TestYieldWithObservables::m_flWatchForFloatValue = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_TestYieldWithObservables", "m_flWatchForFloatValue"));
    CPulseCell_TestYieldWithObservables::m_LiveFloatValue = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_TestYieldWithObservables", "m_LiveFloatValue"));
    CPulseCell_TestYieldWithObservables::m_WatchForStringValue = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_TestYieldWithObservables", "m_WatchForStringValue"));
    CPulseCell_TestYieldWithObservables::m_LiveStringValue = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_TestYieldWithObservables", "m_LiveStringValue"));
    CPulseCell_TestYieldWithObservables::m_WakeResume = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_TestYieldWithObservables", "m_WakeResume"));
    // CPulseCell_Test_MultiOutflow_WithParams
    CPulseCell_Test_MultiOutflow_WithParams::m_Out1 = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_Test_MultiOutflow_WithParams", "m_Out1"));
    CPulseCell_Test_MultiOutflow_WithParams::m_Out2 = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_Test_MultiOutflow_WithParams", "m_Out2"));
    // CPulseCell_Test_MultiOutflow_WithParams_Yielding
    CPulseCell_Test_MultiOutflow_WithParams_Yielding::m_Out1 = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_Test_MultiOutflow_WithParams_Yielding", "m_Out1"));
    CPulseCell_Test_MultiOutflow_WithParams_Yielding::m_AsyncChild1 = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_Test_MultiOutflow_WithParams_Yielding", "m_AsyncChild1"));
    CPulseCell_Test_MultiOutflow_WithParams_Yielding::m_AsyncChild2 = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_Test_MultiOutflow_WithParams_Yielding", "m_AsyncChild2"));
    CPulseCell_Test_MultiOutflow_WithParams_Yielding::m_YieldResume1 = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_Test_MultiOutflow_WithParams_Yielding", "m_YieldResume1"));
    CPulseCell_Test_MultiOutflow_WithParams_Yielding::m_YieldResume2 = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_Test_MultiOutflow_WithParams_Yielding", "m_YieldResume2"));
    // CPulseCell_Value_Curve
    CPulseCell_Value_Curve::m_Curve = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_Value_Curve", "m_Curve"));
    // CPulseCell_Value_Gradient
    CPulseCell_Value_Gradient::m_Gradient = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_Value_Gradient", "m_Gradient"));
    // CPulseCell_WaitForCursorsWithTag
    CPulseCell_WaitForCursorsWithTag::m_bTagSelfWhenComplete = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_WaitForCursorsWithTag", "m_bTagSelfWhenComplete"));
    CPulseCell_WaitForCursorsWithTag::m_nDesiredKillPriority = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_WaitForCursorsWithTag", "m_nDesiredKillPriority"));
    // CPulseCell_WaitForCursorsWithTagBase
    CPulseCell_WaitForCursorsWithTagBase::m_nCursorsAllowedToWait = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_WaitForCursorsWithTagBase", "m_nCursorsAllowedToWait"));
    CPulseCell_WaitForCursorsWithTagBase::m_WaitComplete = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_WaitForCursorsWithTagBase", "m_WaitComplete"));
    // CPulseCell_WaitForObservable
    CPulseCell_WaitForObservable::m_Condition = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_WaitForObservable", "m_Condition"));
    CPulseCell_WaitForObservable::m_OnTrue = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseCell_WaitForObservable", "m_OnTrue"));
    // CPulseGraphDef
    CPulseGraphDef::m_DomainIdentifier = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseGraphDef", "m_DomainIdentifier"));
    CPulseGraphDef::m_DomainSubType = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseGraphDef", "m_DomainSubType"));
    CPulseGraphDef::m_ParentMapName = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseGraphDef", "m_ParentMapName"));
    CPulseGraphDef::m_ParentXmlName = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseGraphDef", "m_ParentXmlName"));
    CPulseGraphDef::m_Chunks = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseGraphDef", "m_Chunks"));
    CPulseGraphDef::m_Cells = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseGraphDef", "m_Cells"));
    CPulseGraphDef::m_Vars = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseGraphDef", "m_Vars"));
    CPulseGraphDef::m_TempVarBanks = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseGraphDef", "m_TempVarBanks"));
    CPulseGraphDef::m_PublicOutputs = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseGraphDef", "m_PublicOutputs"));
    CPulseGraphDef::m_InvokeBindings = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseGraphDef", "m_InvokeBindings"));
    CPulseGraphDef::m_CallInfos = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseGraphDef", "m_CallInfos"));
    CPulseGraphDef::m_Constants = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseGraphDef", "m_Constants"));
    CPulseGraphDef::m_DomainValues = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseGraphDef", "m_DomainValues"));
    CPulseGraphDef::m_BlackboardReferences = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseGraphDef", "m_BlackboardReferences"));
    CPulseGraphDef::m_OutputConnections = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseGraphDef", "m_OutputConnections"));
    // CPulseTurtleGraphicsCursor
    CPulseTurtleGraphicsCursor::m_Color = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseTurtleGraphicsCursor", "m_Color"));
    CPulseTurtleGraphicsCursor::m_vPos = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseTurtleGraphicsCursor", "m_vPos"));
    CPulseTurtleGraphicsCursor::m_flHeadingDeg = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseTurtleGraphicsCursor", "m_flHeadingDeg"));
    CPulseTurtleGraphicsCursor::m_bPenUp = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulseTurtleGraphicsCursor", "m_bPenUp"));
    // CPulse_InvokeBinding
    CPulse_InvokeBinding::m_RegisterMap = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulse_InvokeBinding", "m_RegisterMap"));
    CPulse_InvokeBinding::m_FuncName = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulse_InvokeBinding", "m_FuncName"));
    CPulse_InvokeBinding::m_nCellIndex = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulse_InvokeBinding", "m_nCellIndex"));
    CPulse_InvokeBinding::m_nSrcChunk = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulse_InvokeBinding", "m_nSrcChunk"));
    CPulse_InvokeBinding::m_nSrcInstruction = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulse_InvokeBinding", "m_nSrcInstruction"));
    // CPulse_OutflowConnection
    CPulse_OutflowConnection::m_SourceOutflowName = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulse_OutflowConnection", "m_SourceOutflowName"));
    CPulse_OutflowConnection::m_nDestChunk = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulse_OutflowConnection", "m_nDestChunk"));
    CPulse_OutflowConnection::m_nInstruction = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulse_OutflowConnection", "m_nInstruction"));
    CPulse_OutflowConnection::m_OutflowRegisterMap = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CPulse_OutflowConnection", "m_OutflowRegisterMap"));
    // CSSDSEndFrameViewInfo
    CSSDSEndFrameViewInfo::m_nViewId = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSEndFrameViewInfo", "m_nViewId"));
    CSSDSEndFrameViewInfo::m_ViewName = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSEndFrameViewInfo", "m_ViewName"));
    // CSSDSMsg_EndFrame
    CSSDSMsg_EndFrame::m_Views = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_EndFrame", "m_Views"));
    // CSSDSMsg_LayerBase
    CSSDSMsg_LayerBase::m_viewId = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_LayerBase", "m_viewId"));
    CSSDSMsg_LayerBase::m_ViewName = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_LayerBase", "m_ViewName"));
    CSSDSMsg_LayerBase::m_nLayerId = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_LayerBase", "m_nLayerId"));
    CSSDSMsg_LayerBase::m_LayerName = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_LayerBase", "m_LayerName"));
    CSSDSMsg_LayerBase::m_displayText = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_LayerBase", "m_displayText"));
    // CSSDSMsg_ViewRender
    CSSDSMsg_ViewRender::m_viewId = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_ViewRender", "m_viewId"));
    CSSDSMsg_ViewRender::m_ViewName = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_ViewRender", "m_ViewName"));
    // CSSDSMsg_ViewTarget
    CSSDSMsg_ViewTarget::m_Name = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_ViewTarget", "m_Name"));
    CSSDSMsg_ViewTarget::m_TextureId = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_ViewTarget", "m_TextureId"));
    CSSDSMsg_ViewTarget::m_nWidth = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_ViewTarget", "m_nWidth"));
    CSSDSMsg_ViewTarget::m_nHeight = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_ViewTarget", "m_nHeight"));
    CSSDSMsg_ViewTarget::m_nRequestedWidth = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_ViewTarget", "m_nRequestedWidth"));
    CSSDSMsg_ViewTarget::m_nRequestedHeight = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_ViewTarget", "m_nRequestedHeight"));
    CSSDSMsg_ViewTarget::m_nNumMipLevels = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_ViewTarget", "m_nNumMipLevels"));
    CSSDSMsg_ViewTarget::m_nDepth = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_ViewTarget", "m_nDepth"));
    CSSDSMsg_ViewTarget::m_nMultisampleNumSamples = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_ViewTarget", "m_nMultisampleNumSamples"));
    CSSDSMsg_ViewTarget::m_nFormat = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_ViewTarget", "m_nFormat"));
    // CSSDSMsg_ViewTargetList
    CSSDSMsg_ViewTargetList::m_viewId = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_ViewTargetList", "m_viewId"));
    CSSDSMsg_ViewTargetList::m_ViewName = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_ViewTargetList", "m_ViewName"));
    CSSDSMsg_ViewTargetList::m_Targets = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CSSDSMsg_ViewTargetList", "m_Targets"));
    // CScriptComponent
    CScriptComponent::m_scriptClassName = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CScriptComponent", "m_scriptClassName"));
    // CTestDomainDerived_Cursor
    CTestDomainDerived_Cursor::m_nCursorValueA = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CTestDomainDerived_Cursor", "m_nCursorValueA"));
    CTestDomainDerived_Cursor::m_nCursorValueB = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CTestDomainDerived_Cursor", "m_nCursorValueB"));
    // CVoxelVisibility
    CVoxelVisibility::m_nBaseClusterCount = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CVoxelVisibility", "m_nBaseClusterCount"));
    CVoxelVisibility::m_nPVSBytesPerCluster = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CVoxelVisibility", "m_nPVSBytesPerCluster"));
    CVoxelVisibility::m_vMinBounds = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CVoxelVisibility", "m_vMinBounds"));
    CVoxelVisibility::m_vMaxBounds = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CVoxelVisibility", "m_vMaxBounds"));
    CVoxelVisibility::m_flGridSize = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CVoxelVisibility", "m_flGridSize"));
    CVoxelVisibility::m_nSkyVisibilityCluster = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CVoxelVisibility", "m_nSkyVisibilityCluster"));
    CVoxelVisibility::m_nSunVisibilityCluster = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CVoxelVisibility", "m_nSunVisibilityCluster"));
    CVoxelVisibility::m_NodeBlock = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CVoxelVisibility", "m_NodeBlock"));
    CVoxelVisibility::m_RegionBlock = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CVoxelVisibility", "m_RegionBlock"));
    CVoxelVisibility::m_EnclosedClusterListBlock = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CVoxelVisibility", "m_EnclosedClusterListBlock"));
    CVoxelVisibility::m_EnclosedClustersBlock = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CVoxelVisibility", "m_EnclosedClustersBlock"));
    CVoxelVisibility::m_MasksBlock = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CVoxelVisibility", "m_MasksBlock"));
    CVoxelVisibility::m_nVisBlocks = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "CVoxelVisibility", "m_nVisBlocks"));
    // ClutterSceneObject_t
    ClutterSceneObject_t::m_Bounds = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "ClutterSceneObject_t", "m_Bounds"));
    ClutterSceneObject_t::m_flags = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "ClutterSceneObject_t", "m_flags"));
    ClutterSceneObject_t::m_nLayer = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "ClutterSceneObject_t", "m_nLayer"));
    ClutterSceneObject_t::m_instancePositions = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "ClutterSceneObject_t", "m_instancePositions"));
    ClutterSceneObject_t::m_instanceScales = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "ClutterSceneObject_t", "m_instanceScales"));
    ClutterSceneObject_t::m_instanceTintSrgb = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "ClutterSceneObject_t", "m_instanceTintSrgb"));
    ClutterSceneObject_t::m_tiles = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "ClutterSceneObject_t", "m_tiles"));
    ClutterSceneObject_t::m_renderableModel = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "ClutterSceneObject_t", "m_renderableModel"));
    ClutterSceneObject_t::m_materialGroup = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "ClutterSceneObject_t", "m_materialGroup"));
    ClutterSceneObject_t::m_flBeginCullSize = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "ClutterSceneObject_t", "m_flBeginCullSize"));
    ClutterSceneObject_t::m_flEndCullSize = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "ClutterSceneObject_t", "m_flEndCullSize"));
    // ClutterTile_t
    ClutterTile_t::m_nFirstInstance = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "ClutterTile_t", "m_nFirstInstance"));
    ClutterTile_t::m_nLastInstance = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "ClutterTile_t", "m_nLastInstance"));
    ClutterTile_t::m_BoundsWs = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "ClutterTile_t", "m_BoundsWs"));
    // EntityIOConnectionData_t
    EntityIOConnectionData_t::m_outputName = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "EntityIOConnectionData_t", "m_outputName"));
    EntityIOConnectionData_t::m_targetType = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "EntityIOConnectionData_t", "m_targetType"));
    EntityIOConnectionData_t::m_targetName = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "EntityIOConnectionData_t", "m_targetName"));
    EntityIOConnectionData_t::m_inputName = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "EntityIOConnectionData_t", "m_inputName"));
    EntityIOConnectionData_t::m_overrideParam = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "EntityIOConnectionData_t", "m_overrideParam"));
    EntityIOConnectionData_t::m_flDelay = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "EntityIOConnectionData_t", "m_flDelay"));
    EntityIOConnectionData_t::m_nTimesToFire = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "EntityIOConnectionData_t", "m_nTimesToFire"));
    EntityIOConnectionData_t::m_paramMap = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "EntityIOConnectionData_t", "m_paramMap"));
    // EntityKeyValueData_t
    EntityKeyValueData_t::m_connections = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "EntityKeyValueData_t", "m_connections"));
    EntityKeyValueData_t::m_keyValuesData = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "EntityKeyValueData_t", "m_keyValuesData"));
    // ExtraVertexStreamOverride_t
    ExtraVertexStreamOverride_t::m_nSubSceneObject = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "ExtraVertexStreamOverride_t", "m_nSubSceneObject"));
    ExtraVertexStreamOverride_t::m_nDrawCallIndex = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "ExtraVertexStreamOverride_t", "m_nDrawCallIndex"));
    ExtraVertexStreamOverride_t::m_nAdditionalMeshDrawPrimitiveFlags = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "ExtraVertexStreamOverride_t", "m_nAdditionalMeshDrawPrimitiveFlags"));
    ExtraVertexStreamOverride_t::m_extraBufferBinding = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "ExtraVertexStreamOverride_t", "m_extraBufferBinding"));
    // MaterialOverride_t
    MaterialOverride_t::m_nSubSceneObject = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "MaterialOverride_t", "m_nSubSceneObject"));
    MaterialOverride_t::m_nDrawCallIndex = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "MaterialOverride_t", "m_nDrawCallIndex"));
    MaterialOverride_t::m_pMaterial = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "MaterialOverride_t", "m_pMaterial"));
    MaterialOverride_t::m_vLinearTintColor = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "MaterialOverride_t", "m_vLinearTintColor"));
    // NodeData_t
    NodeData_t::m_vOrigin = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "NodeData_t", "m_vOrigin"));
    NodeData_t::m_vMinBounds = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "NodeData_t", "m_vMinBounds"));
    NodeData_t::m_vMaxBounds = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "NodeData_t", "m_vMaxBounds"));
    NodeData_t::m_worldNodePrefix = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "NodeData_t", "m_worldNodePrefix"));
    // OutflowWithRequirements_t
    OutflowWithRequirements_t::m_Connection = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "OutflowWithRequirements_t", "m_Connection"));
    OutflowWithRequirements_t::m_DestinationFlowNodeID = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "OutflowWithRequirements_t", "m_DestinationFlowNodeID"));
    OutflowWithRequirements_t::m_RequirementNodeIDs = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "OutflowWithRequirements_t", "m_RequirementNodeIDs"));
    OutflowWithRequirements_t::m_nCursorStateBlockIndex = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "OutflowWithRequirements_t", "m_nCursorStateBlockIndex"));
    // PermEntityLumpData_t
    PermEntityLumpData_t::m_name = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "PermEntityLumpData_t", "m_name"));
    PermEntityLumpData_t::m_childLumps = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "PermEntityLumpData_t", "m_childLumps"));
    PermEntityLumpData_t::m_entityKeyValues = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "PermEntityLumpData_t", "m_entityKeyValues"));
    // PulseNodeDynamicOutflows_t
    PulseNodeDynamicOutflows_t::m_Outflows = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "PulseNodeDynamicOutflows_t", "m_Outflows"));
    // RTProxyBLAS_t
    RTProxyBLAS_t::m_nFirstIndex = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "RTProxyBLAS_t", "m_nFirstIndex"));
    RTProxyBLAS_t::m_nIndexCount = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "RTProxyBLAS_t", "m_nIndexCount"));
    RTProxyBLAS_t::m_nVBByteOffset = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "RTProxyBLAS_t", "m_nVBByteOffset"));
    RTProxyBLAS_t::m_nBaseVertex = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "RTProxyBLAS_t", "m_nBaseVertex"));
    RTProxyBLAS_t::m_nVertexCount = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "RTProxyBLAS_t", "m_nVertexCount"));
    RTProxyBLAS_t::m_albedoFormat = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "RTProxyBLAS_t", "m_albedoFormat"));
    RTProxyBLAS_t::m_boundLs = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "RTProxyBLAS_t", "m_boundLs"));
    RTProxyBLAS_t::m_vVertexOriginLs = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "RTProxyBLAS_t", "m_vVertexOriginLs"));
    RTProxyBLAS_t::m_vVertexExtentLs = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "RTProxyBLAS_t", "m_vVertexExtentLs"));
    // RTProxyInstanceInfo_t
    RTProxyInstanceInfo_t::m_nFlags = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "RTProxyInstanceInfo_t", "m_nFlags"));
    RTProxyInstanceInfo_t::m_albedoFormat = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "RTProxyInstanceInfo_t", "m_albedoFormat"));
    RTProxyInstanceInfo_t::m_emissiveFormat = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "RTProxyInstanceInfo_t", "m_emissiveFormat"));
    RTProxyInstanceInfo_t::m_nBLASCount = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "RTProxyInstanceInfo_t", "m_nBLASCount"));
    RTProxyInstanceInfo_t::m_nBLASIndex = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "RTProxyInstanceInfo_t", "m_nBLASIndex"));
    RTProxyInstanceInfo_t::m_nVertexAlbedoByteOffset = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "RTProxyInstanceInfo_t", "m_nVertexAlbedoByteOffset"));
    RTProxyInstanceInfo_t::m_nVertexEmissiveByteOffset = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "RTProxyInstanceInfo_t", "m_nVertexEmissiveByteOffset"));
    RTProxyInstanceInfo_t::m_fEmissiveFactor = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "RTProxyInstanceInfo_t", "m_fEmissiveFactor"));
    RTProxyInstanceInfo_t::m_mWorldFromLocal = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "RTProxyInstanceInfo_t", "m_mWorldFromLocal"));
    RTProxyInstanceInfo_t::m_vTintColorSRGB = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "RTProxyInstanceInfo_t", "m_vTintColorSRGB"));
    // SceneObject_t
    SceneObject_t::m_nObjectID = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "SceneObject_t", "m_nObjectID"));
    SceneObject_t::m_vTransform = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "SceneObject_t", "m_vTransform"));
    SceneObject_t::m_flFadeStartDistance = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "SceneObject_t", "m_flFadeStartDistance"));
    SceneObject_t::m_flFadeEndDistance = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "SceneObject_t", "m_flFadeEndDistance"));
    SceneObject_t::m_vTintColor = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "SceneObject_t", "m_vTintColor"));
    SceneObject_t::m_skin = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "SceneObject_t", "m_skin"));
    SceneObject_t::m_nObjectTypeFlags = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "SceneObject_t", "m_nObjectTypeFlags"));
    SceneObject_t::m_vLightingOrigin = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "SceneObject_t", "m_vLightingOrigin"));
    SceneObject_t::m_nOverlayRenderOrder = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "SceneObject_t", "m_nOverlayRenderOrder"));
    SceneObject_t::m_nLODOverride = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "SceneObject_t", "m_nLODOverride"));
    SceneObject_t::m_nCubeMapPrecomputedHandshake = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "SceneObject_t", "m_nCubeMapPrecomputedHandshake"));
    SceneObject_t::m_nLightProbeVolumePrecomputedHandshake = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "SceneObject_t", "m_nLightProbeVolumePrecomputedHandshake"));
    SceneObject_t::m_flEmissiveLightingBoost = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "SceneObject_t", "m_flEmissiveLightingBoost"));
    SceneObject_t::m_renderableModel = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "SceneObject_t", "m_renderableModel"));
    SceneObject_t::m_renderable = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "SceneObject_t", "m_renderable"));
    // SceneViewId_t
    SceneViewId_t::m_nViewId = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "SceneViewId_t", "m_nViewId"));
    SceneViewId_t::m_nFrameCount = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "SceneViewId_t", "m_nFrameCount"));
    // TestComponent_t
    TestComponent_t::m_ComponentData = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "TestComponent_t", "m_ComponentData"));
    // VoxelVisBlockOffset_t
    VoxelVisBlockOffset_t::m_nOffset = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "VoxelVisBlockOffset_t", "m_nOffset"));
    VoxelVisBlockOffset_t::m_nElementCount = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "VoxelVisBlockOffset_t", "m_nElementCount"));
    // WorldBuilderParams_t
    WorldBuilderParams_t::m_flMinDrawVolumeSize = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldBuilderParams_t", "m_flMinDrawVolumeSize"));
    WorldBuilderParams_t::m_bBuildBakedLighting = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldBuilderParams_t", "m_bBuildBakedLighting"));
    WorldBuilderParams_t::m_bAggregateInstanceStreams = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldBuilderParams_t", "m_bAggregateInstanceStreams"));
    WorldBuilderParams_t::m_bakedLightingInfo = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldBuilderParams_t", "m_bakedLightingInfo"));
    WorldBuilderParams_t::m_nCompileTimestamp = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldBuilderParams_t", "m_nCompileTimestamp"));
    WorldBuilderParams_t::m_nCompileFingerprint = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldBuilderParams_t", "m_nCompileFingerprint"));
    // WorldNodeOnDiskBufferData_t
    WorldNodeOnDiskBufferData_t::m_nElementCount = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldNodeOnDiskBufferData_t", "m_nElementCount"));
    WorldNodeOnDiskBufferData_t::m_nElementSizeInBytes = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldNodeOnDiskBufferData_t", "m_nElementSizeInBytes"));
    WorldNodeOnDiskBufferData_t::m_inputLayoutFields = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldNodeOnDiskBufferData_t", "m_inputLayoutFields"));
    WorldNodeOnDiskBufferData_t::m_pData = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldNodeOnDiskBufferData_t", "m_pData"));
    // WorldNode_t
    WorldNode_t::m_sceneObjects = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldNode_t", "m_sceneObjects"));
    WorldNode_t::m_visClusterMembership = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldNode_t", "m_visClusterMembership"));
    WorldNode_t::m_aggregateSceneObjects = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldNode_t", "m_aggregateSceneObjects"));
    WorldNode_t::m_clutterSceneObjects = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldNode_t", "m_clutterSceneObjects"));
    WorldNode_t::m_rtProxies = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldNode_t", "m_rtProxies"));
    WorldNode_t::m_extraVertexStreamOverrides = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldNode_t", "m_extraVertexStreamOverrides"));
    WorldNode_t::m_materialOverrides = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldNode_t", "m_materialOverrides"));
    WorldNode_t::m_extraVertexStreams = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldNode_t", "m_extraVertexStreams"));
    WorldNode_t::m_aggregateInstanceStreams = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldNode_t", "m_aggregateInstanceStreams"));
    WorldNode_t::m_vertexAlbedoStreams = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldNode_t", "m_vertexAlbedoStreams"));
    WorldNode_t::m_vertexEmissiveStreams = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldNode_t", "m_vertexEmissiveStreams"));
    WorldNode_t::m_layerNames = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldNode_t", "m_layerNames"));
    WorldNode_t::m_sceneObjectLayerIndices = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldNode_t", "m_sceneObjectLayerIndices"));
    WorldNode_t::m_grassFileName = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldNode_t", "m_grassFileName"));
    WorldNode_t::m_nodeLightingInfo = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldNode_t", "m_nodeLightingInfo"));
    WorldNode_t::m_bHasBakedGeometryFlag = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "WorldNode_t", "m_bHasBakedGeometryFlag"));
    // World_t
    World_t::m_builderParams = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "World_t", "m_builderParams"));
    World_t::m_worldNodes = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "World_t", "m_worldNodes"));
    World_t::m_worldLightingInfo = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "World_t", "m_worldLightingInfo"));
    World_t::m_entityLumps = static_cast<std::ptrdiff_t>(resolve("scenesystem.dll", "World_t", "m_entityLumps"));
}
} // namespace detail

} // namespace cs2::internal::sdk::Offsets::scenesystem
