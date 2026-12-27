#pragma once

#include <cstddef>
#include <cstdint>

// Module: steamaudio.dll (65 schema classes from live schemasystem.dll)
// ZERO hardcoded offsets: every field initializes to 0 and binds dynamically at runtime.
namespace cs2::internal::sdk::Offsets::steamaudio {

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

namespace CEntityInstance {
    inline std::ptrdiff_t m_iszPrivateVScripts = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_pEntity = 0; // CEntityIdentity*
    inline std::ptrdiff_t m_CScriptComponent = 0; // CScriptComponent*
} // namespace CEntityInstance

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

namespace CSteamAudioAmbisonicsField {
    inline std::ptrdiff_t m_field = 0; // CUtlVector< float32 >
} // namespace CSteamAudioAmbisonicsField

namespace CSteamAudioBakedDimensionsData {
    inline std::ptrdiff_t m_settings = 0; // SteamAudioCustomDataDimensionsSettings_t
    inline std::ptrdiff_t m_probes = 0; // CSteamAudioProbeData
    inline std::ptrdiff_t m_vecInOut = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_vecSize = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_vecOutsideField = 0; // CUtlVector< CSteamAudioAmbisonicsField >
    inline std::ptrdiff_t m_vecInsideSmallSizeField = 0; // CUtlVector< CSteamAudioAmbisonicsField >
    inline std::ptrdiff_t m_movables = 0; // CSteamAudioMovableBakedData< CSteamAudioBakedDimensionsData >
} // namespace CSteamAudioBakedDimensionsData

namespace CSteamAudioBakedMaterialsData {
    inline std::ptrdiff_t m_probes = 0; // CSteamAudioProbeData
    inline std::ptrdiff_t m_vecMaterialTokens = 0; // CUtlVector< uint32 >
    inline std::ptrdiff_t m_vecMaterialWeights = 0; // CUtlVector< float32 >
} // namespace CSteamAudioBakedMaterialsData

namespace CSteamAudioBakedOcclusionData {
    inline std::ptrdiff_t m_settings = 0; // SteamAudioCustomDataOcclusionSettings_t
    inline std::ptrdiff_t m_probes = 0; // CSteamAudioProbeData
    inline std::ptrdiff_t m_vecPathingRatio = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_vecPathingDeviation = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_vecReflectionEnergy = 0; // CUtlVector< float32 >
} // namespace CSteamAudioBakedOcclusionData

namespace CSteamAudioBakedPathingData {
    inline std::ptrdiff_t m_nBands = 0; // int32
    inline std::ptrdiff_t m_probes = 0; // CSteamAudioProbeData
    inline std::ptrdiff_t m_movables = 0; // CSteamAudioMovableBakedData< CSteamAudioBakedPathingData >
} // namespace CSteamAudioBakedPathingData

namespace CSteamAudioBakedReverbData {
    inline std::ptrdiff_t m_nBands = 0; // int32
    inline std::ptrdiff_t m_scene = 0; // CSteamAudioSceneData
    inline std::ptrdiff_t m_probes = 0; // CSteamAudioProbeData
    inline std::ptrdiff_t m_grid = 0; // CSteamAudioProbeGrid
    inline std::ptrdiff_t m_reverbSettings = 0; // SteamAudioReverbSettings_t
    inline std::ptrdiff_t m_reverbClusteringSettings = 0; // SteamAudioReverbClusteringSettings_t
    inline std::ptrdiff_t m_reverbCompressionSettings = 0; // SteamAudioReverbCompressionSettings_t
    inline std::ptrdiff_t m_clusteredProbes = 0; // CSteamAudioProbeData
    inline std::ptrdiff_t m_vecClusterForProbe = 0; // CUtlVector< int16 >
    inline std::ptrdiff_t m_compressedData = 0; // CSteamAudioCompressedReverb
    inline std::ptrdiff_t m_compressedClusteredData = 0; // CSteamAudioCompressedReverb
    inline std::ptrdiff_t m_movables = 0; // CSteamAudioMovableBakedData< CSteamAudioBakedReverbData >
} // namespace CSteamAudioBakedReverbData

namespace CSteamAudioCompressedReverb {
    inline std::ptrdiff_t m_nChannels = 0; // int32
    inline std::ptrdiff_t m_nBands = 0; // int32
    inline std::ptrdiff_t m_nBins = 0; // int32
    inline std::ptrdiff_t m_nProbes = 0; // int32
    inline std::ptrdiff_t m_vecNumSingularValues = 0; // CUtlVector< int32 >
    inline std::ptrdiff_t m_vecDictionary = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_vecCompressedData = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_pCompressedData = 0; // IPLCompressedEnergyFields
} // namespace CSteamAudioCompressedReverb

namespace CSteamAudioProbeData {
    inline std::ptrdiff_t m_pProbeBatch = 0; // IPLProbeBatch
} // namespace CSteamAudioProbeData

namespace CSteamAudioProbeGrid {
    inline std::ptrdiff_t m_aabb = 0; // AABB_t
    inline std::ptrdiff_t m_flSpacing = 0; // float32
    inline std::ptrdiff_t m_nx = 0; // int32
    inline std::ptrdiff_t m_ny = 0; // int32
    inline std::ptrdiff_t m_nz = 0; // int32
    inline std::ptrdiff_t m_vecLineSegments = 0; // CUtlVector< CSteamAudioProbeLineSegment >
    inline std::ptrdiff_t m_vecProbes = 0; // CUtlVector< Vector >
} // namespace CSteamAudioProbeGrid

namespace CSteamAudioProbeLineSegment {
    inline std::ptrdiff_t m_vStart = 0; // Vector
    inline std::ptrdiff_t m_vEnd = 0; // Vector
    inline std::ptrdiff_t m_vecIntervals = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_vecProbeIndices = 0; // CUtlVector< int32 >
} // namespace CSteamAudioProbeLineSegment

namespace CSteamAudioSceneData {
    inline std::ptrdiff_t m_pScene = 0; // IPLScene
    inline std::ptrdiff_t m_pStaticMesh = 0; // IPLStaticMesh
} // namespace CSteamAudioSceneData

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

namespace PermEntityLumpData_t {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_childLumps = 0; // CUtlVector< CStrongHandleCopyable< InfoForResourceTypeCEntityLump > >
    inline std::ptrdiff_t m_entityKeyValues = 0; // CUtlLeanVector< EntityKeyValueData_t >
} // namespace PermEntityLumpData_t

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

namespace SteamAudioCustomDataDimensionsSettings_t {
    inline std::ptrdiff_t m_nAmbisonicsOrderOutsideField = 0; // int32
    inline std::ptrdiff_t m_nAmbisonicsOrderInsideSizeField = 0; // int32
    inline std::ptrdiff_t m_flOutsideThreshold = 0; // float32
    inline std::ptrdiff_t m_flSizeThreshold = 0; // float32
    inline std::ptrdiff_t m_flInsideThreshold = 0; // float32
} // namespace SteamAudioCustomDataDimensionsSettings_t

namespace SteamAudioCustomDataOcclusionSettings_t {
    inline std::ptrdiff_t m_bEnablePathing = 0; // bool
    inline std::ptrdiff_t m_bEnableReflections = 0; // bool
    inline std::ptrdiff_t m_nReflectionRays = 0; // int32
    inline std::ptrdiff_t m_nReflectionBounces = 0; // int32
} // namespace SteamAudioCustomDataOcclusionSettings_t

namespace SteamAudioPathSettings_t {
    inline std::ptrdiff_t m_nNumVisSamples = 0; // int32
    inline std::ptrdiff_t m_flProbeVisRadius = 0; // float32
    inline std::ptrdiff_t m_flProbeVisThreshold = 0; // float32
    inline std::ptrdiff_t m_flProbePathRange = 0; // float32
} // namespace SteamAudioPathSettings_t

namespace SteamAudioReverbClusteringSettings_t {
    inline std::ptrdiff_t m_bEnableClustering = 0; // bool
    inline std::ptrdiff_t m_nCubeMapResolution = 0; // int32
    inline std::ptrdiff_t m_flDepthThreshold = 0; // float32
} // namespace SteamAudioReverbClusteringSettings_t

namespace SteamAudioReverbCompressionSettings_t {
    inline std::ptrdiff_t m_bEnableCompression = 0; // bool
    inline std::ptrdiff_t m_flQuality = 0; // float32
} // namespace SteamAudioReverbCompressionSettings_t

namespace SteamAudioReverbSettings_t {
    inline std::ptrdiff_t m_nNumRays = 0; // int32
    inline std::ptrdiff_t m_nNumBounces = 0; // int32
    inline std::ptrdiff_t m_flIRDuration = 0; // float32
    inline std::ptrdiff_t m_nAmbisonicsOrder = 0; // int32
    inline std::ptrdiff_t m_bExportScene = 0; // bool
} // namespace SteamAudioReverbSettings_t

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
    AggregateInstanceStreamOnDiskData_t::m_DecodedSize = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateInstanceStreamOnDiskData_t", "m_DecodedSize"));
    AggregateInstanceStreamOnDiskData_t::m_BufferData = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateInstanceStreamOnDiskData_t", "m_BufferData"));
    // AggregateLODSetup_t
    AggregateLODSetup_t::m_vLODOrigin = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateLODSetup_t", "m_vLODOrigin"));
    AggregateLODSetup_t::m_fMaxObjectScale = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateLODSetup_t", "m_fMaxObjectScale"));
    AggregateLODSetup_t::m_fSwitchDistances = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateLODSetup_t", "m_fSwitchDistances"));
    // AggregateMeshInfo_t
    AggregateMeshInfo_t::m_nVisClusterMemberOffset = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateMeshInfo_t", "m_nVisClusterMemberOffset"));
    AggregateMeshInfo_t::m_nVisClusterMemberCount = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateMeshInfo_t", "m_nVisClusterMemberCount"));
    AggregateMeshInfo_t::m_bHasTransform = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateMeshInfo_t", "m_bHasTransform"));
    AggregateMeshInfo_t::m_nLODGroupMask = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateMeshInfo_t", "m_nLODGroupMask"));
    AggregateMeshInfo_t::m_nDrawCallIndex = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateMeshInfo_t", "m_nDrawCallIndex"));
    AggregateMeshInfo_t::m_nLODSetupIndex = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateMeshInfo_t", "m_nLODSetupIndex"));
    AggregateMeshInfo_t::m_vTintColor = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateMeshInfo_t", "m_vTintColor"));
    AggregateMeshInfo_t::m_objectFlags = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateMeshInfo_t", "m_objectFlags"));
    AggregateMeshInfo_t::m_nLightProbeVolumePrecomputedHandshake = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateMeshInfo_t", "m_nLightProbeVolumePrecomputedHandshake"));
    AggregateMeshInfo_t::m_nInstanceStreamOffset = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateMeshInfo_t", "m_nInstanceStreamOffset"));
    AggregateMeshInfo_t::m_nVertexAlbedoStreamOffset = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateMeshInfo_t", "m_nVertexAlbedoStreamOffset"));
    AggregateMeshInfo_t::m_nVertexEmissiveStreamOffset = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateMeshInfo_t", "m_nVertexEmissiveStreamOffset"));
    AggregateMeshInfo_t::m_instanceStreams = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateMeshInfo_t", "m_instanceStreams"));
    AggregateMeshInfo_t::m_fEmissiveFactor = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateMeshInfo_t", "m_fEmissiveFactor"));
    // AggregateRTProxySceneObject_t
    AggregateRTProxySceneObject_t::m_nLayer = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateRTProxySceneObject_t", "m_nLayer"));
    AggregateRTProxySceneObject_t::m_BLASes = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateRTProxySceneObject_t", "m_BLASes"));
    AggregateRTProxySceneObject_t::m_Instances = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateRTProxySceneObject_t", "m_Instances"));
    AggregateRTProxySceneObject_t::m_VBData = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateRTProxySceneObject_t", "m_VBData"));
    AggregateRTProxySceneObject_t::m_IBData = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateRTProxySceneObject_t", "m_IBData"));
    AggregateRTProxySceneObject_t::m_InstanceAlbedoData = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateRTProxySceneObject_t", "m_InstanceAlbedoData"));
    AggregateRTProxySceneObject_t::m_InstanceEmissiveData = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateRTProxySceneObject_t", "m_InstanceEmissiveData"));
    // AggregateSceneObject_t
    AggregateSceneObject_t::m_allFlags = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateSceneObject_t", "m_allFlags"));
    AggregateSceneObject_t::m_anyFlags = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateSceneObject_t", "m_anyFlags"));
    AggregateSceneObject_t::m_nLayer = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateSceneObject_t", "m_nLayer"));
    AggregateSceneObject_t::m_instanceStream = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateSceneObject_t", "m_instanceStream"));
    AggregateSceneObject_t::m_vertexAlbedoStream = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateSceneObject_t", "m_vertexAlbedoStream"));
    AggregateSceneObject_t::m_vertexEmissiveStream = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateSceneObject_t", "m_vertexEmissiveStream"));
    AggregateSceneObject_t::m_aggregateMeshes = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateSceneObject_t", "m_aggregateMeshes"));
    AggregateSceneObject_t::m_lodSetups = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateSceneObject_t", "m_lodSetups"));
    AggregateSceneObject_t::m_visClusterMembership = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateSceneObject_t", "m_visClusterMembership"));
    AggregateSceneObject_t::m_fragmentTransforms = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateSceneObject_t", "m_fragmentTransforms"));
    AggregateSceneObject_t::m_renderableModel = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateSceneObject_t", "m_renderableModel"));
    // AggregateVertexAlbedoStreamOnDiskData_t
    AggregateVertexAlbedoStreamOnDiskData_t::m_BufferData = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateVertexAlbedoStreamOnDiskData_t", "m_BufferData"));
    // AggregateVertexEmissiveStreamOnDiskData_t
    AggregateVertexEmissiveStreamOnDiskData_t::m_BufferData = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "AggregateVertexEmissiveStreamOnDiskData_t", "m_BufferData"));
    // BakedLightingInfo_t
    BakedLightingInfo_t::m_nLightmapVersionNumber = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "BakedLightingInfo_t", "m_nLightmapVersionNumber"));
    BakedLightingInfo_t::m_nLightmapGameVersionNumber = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "BakedLightingInfo_t", "m_nLightmapGameVersionNumber"));
    BakedLightingInfo_t::m_vLightmapUvScale = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "BakedLightingInfo_t", "m_vLightmapUvScale"));
    BakedLightingInfo_t::m_bHasLightmaps = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "BakedLightingInfo_t", "m_bHasLightmaps"));
    BakedLightingInfo_t::m_bBakedShadowsGamma20 = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "BakedLightingInfo_t", "m_bBakedShadowsGamma20"));
    BakedLightingInfo_t::m_bCompressionEnabled = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "BakedLightingInfo_t", "m_bCompressionEnabled"));
    BakedLightingInfo_t::m_nLPVEncoding = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "BakedLightingInfo_t", "m_nLPVEncoding"));
    BakedLightingInfo_t::m_nLightmapEncoding = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "BakedLightingInfo_t", "m_nLightmapEncoding"));
    BakedLightingInfo_t::m_nChartPackIterations = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "BakedLightingInfo_t", "m_nChartPackIterations"));
    BakedLightingInfo_t::m_nVradQuality = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "BakedLightingInfo_t", "m_nVradQuality"));
    BakedLightingInfo_t::m_lightMaps = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "BakedLightingInfo_t", "m_lightMaps"));
    BakedLightingInfo_t::m_bakedShadows = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "BakedLightingInfo_t", "m_bakedShadows"));
    // BaseSceneObjectOverride_t
    BaseSceneObjectOverride_t::m_nSceneObjectIndex = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "BaseSceneObjectOverride_t", "m_nSceneObjectIndex"));
    // CEntityInstance
    CEntityInstance::m_iszPrivateVScripts = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CEntityInstance", "m_iszPrivateVScripts"));
    CEntityInstance::m_pEntity = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CEntityInstance", "m_pEntity"));
    CEntityInstance::m_CScriptComponent = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CEntityInstance", "m_CScriptComponent"));
    // CSSDSEndFrameViewInfo
    CSSDSEndFrameViewInfo::m_nViewId = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSEndFrameViewInfo", "m_nViewId"));
    CSSDSEndFrameViewInfo::m_ViewName = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSEndFrameViewInfo", "m_ViewName"));
    // CSSDSMsg_EndFrame
    CSSDSMsg_EndFrame::m_Views = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_EndFrame", "m_Views"));
    // CSSDSMsg_LayerBase
    CSSDSMsg_LayerBase::m_viewId = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_LayerBase", "m_viewId"));
    CSSDSMsg_LayerBase::m_ViewName = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_LayerBase", "m_ViewName"));
    CSSDSMsg_LayerBase::m_nLayerId = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_LayerBase", "m_nLayerId"));
    CSSDSMsg_LayerBase::m_LayerName = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_LayerBase", "m_LayerName"));
    CSSDSMsg_LayerBase::m_displayText = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_LayerBase", "m_displayText"));
    // CSSDSMsg_ViewRender
    CSSDSMsg_ViewRender::m_viewId = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_ViewRender", "m_viewId"));
    CSSDSMsg_ViewRender::m_ViewName = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_ViewRender", "m_ViewName"));
    // CSSDSMsg_ViewTarget
    CSSDSMsg_ViewTarget::m_Name = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_ViewTarget", "m_Name"));
    CSSDSMsg_ViewTarget::m_TextureId = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_ViewTarget", "m_TextureId"));
    CSSDSMsg_ViewTarget::m_nWidth = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_ViewTarget", "m_nWidth"));
    CSSDSMsg_ViewTarget::m_nHeight = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_ViewTarget", "m_nHeight"));
    CSSDSMsg_ViewTarget::m_nRequestedWidth = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_ViewTarget", "m_nRequestedWidth"));
    CSSDSMsg_ViewTarget::m_nRequestedHeight = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_ViewTarget", "m_nRequestedHeight"));
    CSSDSMsg_ViewTarget::m_nNumMipLevels = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_ViewTarget", "m_nNumMipLevels"));
    CSSDSMsg_ViewTarget::m_nDepth = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_ViewTarget", "m_nDepth"));
    CSSDSMsg_ViewTarget::m_nMultisampleNumSamples = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_ViewTarget", "m_nMultisampleNumSamples"));
    CSSDSMsg_ViewTarget::m_nFormat = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_ViewTarget", "m_nFormat"));
    // CSSDSMsg_ViewTargetList
    CSSDSMsg_ViewTargetList::m_viewId = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_ViewTargetList", "m_viewId"));
    CSSDSMsg_ViewTargetList::m_ViewName = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_ViewTargetList", "m_ViewName"));
    CSSDSMsg_ViewTargetList::m_Targets = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSSDSMsg_ViewTargetList", "m_Targets"));
    // CScriptComponent
    CScriptComponent::m_scriptClassName = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CScriptComponent", "m_scriptClassName"));
    // CSteamAudioAmbisonicsField
    CSteamAudioAmbisonicsField::m_field = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioAmbisonicsField", "m_field"));
    // CSteamAudioBakedDimensionsData
    CSteamAudioBakedDimensionsData::m_settings = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedDimensionsData", "m_settings"));
    CSteamAudioBakedDimensionsData::m_probes = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedDimensionsData", "m_probes"));
    CSteamAudioBakedDimensionsData::m_vecInOut = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedDimensionsData", "m_vecInOut"));
    CSteamAudioBakedDimensionsData::m_vecSize = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedDimensionsData", "m_vecSize"));
    CSteamAudioBakedDimensionsData::m_vecOutsideField = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedDimensionsData", "m_vecOutsideField"));
    CSteamAudioBakedDimensionsData::m_vecInsideSmallSizeField = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedDimensionsData", "m_vecInsideSmallSizeField"));
    CSteamAudioBakedDimensionsData::m_movables = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedDimensionsData", "m_movables"));
    // CSteamAudioBakedMaterialsData
    CSteamAudioBakedMaterialsData::m_probes = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedMaterialsData", "m_probes"));
    CSteamAudioBakedMaterialsData::m_vecMaterialTokens = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedMaterialsData", "m_vecMaterialTokens"));
    CSteamAudioBakedMaterialsData::m_vecMaterialWeights = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedMaterialsData", "m_vecMaterialWeights"));
    // CSteamAudioBakedOcclusionData
    CSteamAudioBakedOcclusionData::m_settings = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedOcclusionData", "m_settings"));
    CSteamAudioBakedOcclusionData::m_probes = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedOcclusionData", "m_probes"));
    CSteamAudioBakedOcclusionData::m_vecPathingRatio = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedOcclusionData", "m_vecPathingRatio"));
    CSteamAudioBakedOcclusionData::m_vecPathingDeviation = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedOcclusionData", "m_vecPathingDeviation"));
    CSteamAudioBakedOcclusionData::m_vecReflectionEnergy = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedOcclusionData", "m_vecReflectionEnergy"));
    // CSteamAudioBakedPathingData
    CSteamAudioBakedPathingData::m_nBands = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedPathingData", "m_nBands"));
    CSteamAudioBakedPathingData::m_probes = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedPathingData", "m_probes"));
    CSteamAudioBakedPathingData::m_movables = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedPathingData", "m_movables"));
    // CSteamAudioBakedReverbData
    CSteamAudioBakedReverbData::m_nBands = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedReverbData", "m_nBands"));
    CSteamAudioBakedReverbData::m_scene = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedReverbData", "m_scene"));
    CSteamAudioBakedReverbData::m_probes = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedReverbData", "m_probes"));
    CSteamAudioBakedReverbData::m_grid = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedReverbData", "m_grid"));
    CSteamAudioBakedReverbData::m_reverbSettings = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedReverbData", "m_reverbSettings"));
    CSteamAudioBakedReverbData::m_reverbClusteringSettings = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedReverbData", "m_reverbClusteringSettings"));
    CSteamAudioBakedReverbData::m_reverbCompressionSettings = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedReverbData", "m_reverbCompressionSettings"));
    CSteamAudioBakedReverbData::m_clusteredProbes = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedReverbData", "m_clusteredProbes"));
    CSteamAudioBakedReverbData::m_vecClusterForProbe = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedReverbData", "m_vecClusterForProbe"));
    CSteamAudioBakedReverbData::m_compressedData = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedReverbData", "m_compressedData"));
    CSteamAudioBakedReverbData::m_compressedClusteredData = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedReverbData", "m_compressedClusteredData"));
    CSteamAudioBakedReverbData::m_movables = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioBakedReverbData", "m_movables"));
    // CSteamAudioCompressedReverb
    CSteamAudioCompressedReverb::m_nChannels = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioCompressedReverb", "m_nChannels"));
    CSteamAudioCompressedReverb::m_nBands = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioCompressedReverb", "m_nBands"));
    CSteamAudioCompressedReverb::m_nBins = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioCompressedReverb", "m_nBins"));
    CSteamAudioCompressedReverb::m_nProbes = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioCompressedReverb", "m_nProbes"));
    CSteamAudioCompressedReverb::m_vecNumSingularValues = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioCompressedReverb", "m_vecNumSingularValues"));
    CSteamAudioCompressedReverb::m_vecDictionary = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioCompressedReverb", "m_vecDictionary"));
    CSteamAudioCompressedReverb::m_vecCompressedData = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioCompressedReverb", "m_vecCompressedData"));
    CSteamAudioCompressedReverb::m_pCompressedData = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioCompressedReverb", "m_pCompressedData"));
    // CSteamAudioProbeData
    CSteamAudioProbeData::m_pProbeBatch = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioProbeData", "m_pProbeBatch"));
    // CSteamAudioProbeGrid
    CSteamAudioProbeGrid::m_aabb = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioProbeGrid", "m_aabb"));
    CSteamAudioProbeGrid::m_flSpacing = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioProbeGrid", "m_flSpacing"));
    CSteamAudioProbeGrid::m_nx = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioProbeGrid", "m_nx"));
    CSteamAudioProbeGrid::m_ny = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioProbeGrid", "m_ny"));
    CSteamAudioProbeGrid::m_nz = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioProbeGrid", "m_nz"));
    CSteamAudioProbeGrid::m_vecLineSegments = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioProbeGrid", "m_vecLineSegments"));
    CSteamAudioProbeGrid::m_vecProbes = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioProbeGrid", "m_vecProbes"));
    // CSteamAudioProbeLineSegment
    CSteamAudioProbeLineSegment::m_vStart = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioProbeLineSegment", "m_vStart"));
    CSteamAudioProbeLineSegment::m_vEnd = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioProbeLineSegment", "m_vEnd"));
    CSteamAudioProbeLineSegment::m_vecIntervals = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioProbeLineSegment", "m_vecIntervals"));
    CSteamAudioProbeLineSegment::m_vecProbeIndices = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioProbeLineSegment", "m_vecProbeIndices"));
    // CSteamAudioSceneData
    CSteamAudioSceneData::m_pScene = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioSceneData", "m_pScene"));
    CSteamAudioSceneData::m_pStaticMesh = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CSteamAudioSceneData", "m_pStaticMesh"));
    // CVoxelVisibility
    CVoxelVisibility::m_nBaseClusterCount = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CVoxelVisibility", "m_nBaseClusterCount"));
    CVoxelVisibility::m_nPVSBytesPerCluster = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CVoxelVisibility", "m_nPVSBytesPerCluster"));
    CVoxelVisibility::m_vMinBounds = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CVoxelVisibility", "m_vMinBounds"));
    CVoxelVisibility::m_vMaxBounds = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CVoxelVisibility", "m_vMaxBounds"));
    CVoxelVisibility::m_flGridSize = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CVoxelVisibility", "m_flGridSize"));
    CVoxelVisibility::m_nSkyVisibilityCluster = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CVoxelVisibility", "m_nSkyVisibilityCluster"));
    CVoxelVisibility::m_nSunVisibilityCluster = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CVoxelVisibility", "m_nSunVisibilityCluster"));
    CVoxelVisibility::m_NodeBlock = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CVoxelVisibility", "m_NodeBlock"));
    CVoxelVisibility::m_RegionBlock = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CVoxelVisibility", "m_RegionBlock"));
    CVoxelVisibility::m_EnclosedClusterListBlock = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CVoxelVisibility", "m_EnclosedClusterListBlock"));
    CVoxelVisibility::m_EnclosedClustersBlock = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CVoxelVisibility", "m_EnclosedClustersBlock"));
    CVoxelVisibility::m_MasksBlock = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CVoxelVisibility", "m_MasksBlock"));
    CVoxelVisibility::m_nVisBlocks = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "CVoxelVisibility", "m_nVisBlocks"));
    // ClutterSceneObject_t
    ClutterSceneObject_t::m_Bounds = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "ClutterSceneObject_t", "m_Bounds"));
    ClutterSceneObject_t::m_flags = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "ClutterSceneObject_t", "m_flags"));
    ClutterSceneObject_t::m_nLayer = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "ClutterSceneObject_t", "m_nLayer"));
    ClutterSceneObject_t::m_instancePositions = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "ClutterSceneObject_t", "m_instancePositions"));
    ClutterSceneObject_t::m_instanceScales = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "ClutterSceneObject_t", "m_instanceScales"));
    ClutterSceneObject_t::m_instanceTintSrgb = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "ClutterSceneObject_t", "m_instanceTintSrgb"));
    ClutterSceneObject_t::m_tiles = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "ClutterSceneObject_t", "m_tiles"));
    ClutterSceneObject_t::m_renderableModel = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "ClutterSceneObject_t", "m_renderableModel"));
    ClutterSceneObject_t::m_materialGroup = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "ClutterSceneObject_t", "m_materialGroup"));
    ClutterSceneObject_t::m_flBeginCullSize = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "ClutterSceneObject_t", "m_flBeginCullSize"));
    ClutterSceneObject_t::m_flEndCullSize = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "ClutterSceneObject_t", "m_flEndCullSize"));
    // ClutterTile_t
    ClutterTile_t::m_nFirstInstance = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "ClutterTile_t", "m_nFirstInstance"));
    ClutterTile_t::m_nLastInstance = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "ClutterTile_t", "m_nLastInstance"));
    ClutterTile_t::m_BoundsWs = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "ClutterTile_t", "m_BoundsWs"));
    // EntityIOConnectionData_t
    EntityIOConnectionData_t::m_outputName = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "EntityIOConnectionData_t", "m_outputName"));
    EntityIOConnectionData_t::m_targetType = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "EntityIOConnectionData_t", "m_targetType"));
    EntityIOConnectionData_t::m_targetName = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "EntityIOConnectionData_t", "m_targetName"));
    EntityIOConnectionData_t::m_inputName = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "EntityIOConnectionData_t", "m_inputName"));
    EntityIOConnectionData_t::m_overrideParam = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "EntityIOConnectionData_t", "m_overrideParam"));
    EntityIOConnectionData_t::m_flDelay = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "EntityIOConnectionData_t", "m_flDelay"));
    EntityIOConnectionData_t::m_nTimesToFire = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "EntityIOConnectionData_t", "m_nTimesToFire"));
    EntityIOConnectionData_t::m_paramMap = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "EntityIOConnectionData_t", "m_paramMap"));
    // EntityKeyValueData_t
    EntityKeyValueData_t::m_connections = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "EntityKeyValueData_t", "m_connections"));
    EntityKeyValueData_t::m_keyValuesData = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "EntityKeyValueData_t", "m_keyValuesData"));
    // ExtraVertexStreamOverride_t
    ExtraVertexStreamOverride_t::m_nSubSceneObject = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "ExtraVertexStreamOverride_t", "m_nSubSceneObject"));
    ExtraVertexStreamOverride_t::m_nDrawCallIndex = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "ExtraVertexStreamOverride_t", "m_nDrawCallIndex"));
    ExtraVertexStreamOverride_t::m_nAdditionalMeshDrawPrimitiveFlags = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "ExtraVertexStreamOverride_t", "m_nAdditionalMeshDrawPrimitiveFlags"));
    ExtraVertexStreamOverride_t::m_extraBufferBinding = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "ExtraVertexStreamOverride_t", "m_extraBufferBinding"));
    // MaterialOverride_t
    MaterialOverride_t::m_nSubSceneObject = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "MaterialOverride_t", "m_nSubSceneObject"));
    MaterialOverride_t::m_nDrawCallIndex = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "MaterialOverride_t", "m_nDrawCallIndex"));
    MaterialOverride_t::m_pMaterial = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "MaterialOverride_t", "m_pMaterial"));
    MaterialOverride_t::m_vLinearTintColor = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "MaterialOverride_t", "m_vLinearTintColor"));
    // NodeData_t
    NodeData_t::m_vOrigin = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "NodeData_t", "m_vOrigin"));
    NodeData_t::m_vMinBounds = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "NodeData_t", "m_vMinBounds"));
    NodeData_t::m_vMaxBounds = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "NodeData_t", "m_vMaxBounds"));
    NodeData_t::m_worldNodePrefix = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "NodeData_t", "m_worldNodePrefix"));
    // PermEntityLumpData_t
    PermEntityLumpData_t::m_name = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "PermEntityLumpData_t", "m_name"));
    PermEntityLumpData_t::m_childLumps = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "PermEntityLumpData_t", "m_childLumps"));
    PermEntityLumpData_t::m_entityKeyValues = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "PermEntityLumpData_t", "m_entityKeyValues"));
    // RTProxyBLAS_t
    RTProxyBLAS_t::m_nFirstIndex = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "RTProxyBLAS_t", "m_nFirstIndex"));
    RTProxyBLAS_t::m_nIndexCount = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "RTProxyBLAS_t", "m_nIndexCount"));
    RTProxyBLAS_t::m_nVBByteOffset = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "RTProxyBLAS_t", "m_nVBByteOffset"));
    RTProxyBLAS_t::m_nBaseVertex = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "RTProxyBLAS_t", "m_nBaseVertex"));
    RTProxyBLAS_t::m_nVertexCount = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "RTProxyBLAS_t", "m_nVertexCount"));
    RTProxyBLAS_t::m_albedoFormat = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "RTProxyBLAS_t", "m_albedoFormat"));
    RTProxyBLAS_t::m_boundLs = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "RTProxyBLAS_t", "m_boundLs"));
    RTProxyBLAS_t::m_vVertexOriginLs = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "RTProxyBLAS_t", "m_vVertexOriginLs"));
    RTProxyBLAS_t::m_vVertexExtentLs = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "RTProxyBLAS_t", "m_vVertexExtentLs"));
    // RTProxyInstanceInfo_t
    RTProxyInstanceInfo_t::m_nFlags = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "RTProxyInstanceInfo_t", "m_nFlags"));
    RTProxyInstanceInfo_t::m_albedoFormat = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "RTProxyInstanceInfo_t", "m_albedoFormat"));
    RTProxyInstanceInfo_t::m_emissiveFormat = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "RTProxyInstanceInfo_t", "m_emissiveFormat"));
    RTProxyInstanceInfo_t::m_nBLASCount = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "RTProxyInstanceInfo_t", "m_nBLASCount"));
    RTProxyInstanceInfo_t::m_nBLASIndex = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "RTProxyInstanceInfo_t", "m_nBLASIndex"));
    RTProxyInstanceInfo_t::m_nVertexAlbedoByteOffset = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "RTProxyInstanceInfo_t", "m_nVertexAlbedoByteOffset"));
    RTProxyInstanceInfo_t::m_nVertexEmissiveByteOffset = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "RTProxyInstanceInfo_t", "m_nVertexEmissiveByteOffset"));
    RTProxyInstanceInfo_t::m_fEmissiveFactor = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "RTProxyInstanceInfo_t", "m_fEmissiveFactor"));
    RTProxyInstanceInfo_t::m_mWorldFromLocal = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "RTProxyInstanceInfo_t", "m_mWorldFromLocal"));
    RTProxyInstanceInfo_t::m_vTintColorSRGB = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "RTProxyInstanceInfo_t", "m_vTintColorSRGB"));
    // SceneObject_t
    SceneObject_t::m_nObjectID = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SceneObject_t", "m_nObjectID"));
    SceneObject_t::m_vTransform = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SceneObject_t", "m_vTransform"));
    SceneObject_t::m_flFadeStartDistance = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SceneObject_t", "m_flFadeStartDistance"));
    SceneObject_t::m_flFadeEndDistance = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SceneObject_t", "m_flFadeEndDistance"));
    SceneObject_t::m_vTintColor = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SceneObject_t", "m_vTintColor"));
    SceneObject_t::m_skin = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SceneObject_t", "m_skin"));
    SceneObject_t::m_nObjectTypeFlags = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SceneObject_t", "m_nObjectTypeFlags"));
    SceneObject_t::m_vLightingOrigin = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SceneObject_t", "m_vLightingOrigin"));
    SceneObject_t::m_nOverlayRenderOrder = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SceneObject_t", "m_nOverlayRenderOrder"));
    SceneObject_t::m_nLODOverride = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SceneObject_t", "m_nLODOverride"));
    SceneObject_t::m_nCubeMapPrecomputedHandshake = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SceneObject_t", "m_nCubeMapPrecomputedHandshake"));
    SceneObject_t::m_nLightProbeVolumePrecomputedHandshake = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SceneObject_t", "m_nLightProbeVolumePrecomputedHandshake"));
    SceneObject_t::m_flEmissiveLightingBoost = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SceneObject_t", "m_flEmissiveLightingBoost"));
    SceneObject_t::m_renderableModel = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SceneObject_t", "m_renderableModel"));
    SceneObject_t::m_renderable = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SceneObject_t", "m_renderable"));
    // SceneViewId_t
    SceneViewId_t::m_nViewId = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SceneViewId_t", "m_nViewId"));
    SceneViewId_t::m_nFrameCount = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SceneViewId_t", "m_nFrameCount"));
    // SteamAudioCustomDataDimensionsSettings_t
    SteamAudioCustomDataDimensionsSettings_t::m_nAmbisonicsOrderOutsideField = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioCustomDataDimensionsSettings_t", "m_nAmbisonicsOrderOutsideField"));
    SteamAudioCustomDataDimensionsSettings_t::m_nAmbisonicsOrderInsideSizeField = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioCustomDataDimensionsSettings_t", "m_nAmbisonicsOrderInsideSizeField"));
    SteamAudioCustomDataDimensionsSettings_t::m_flOutsideThreshold = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioCustomDataDimensionsSettings_t", "m_flOutsideThreshold"));
    SteamAudioCustomDataDimensionsSettings_t::m_flSizeThreshold = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioCustomDataDimensionsSettings_t", "m_flSizeThreshold"));
    SteamAudioCustomDataDimensionsSettings_t::m_flInsideThreshold = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioCustomDataDimensionsSettings_t", "m_flInsideThreshold"));
    // SteamAudioCustomDataOcclusionSettings_t
    SteamAudioCustomDataOcclusionSettings_t::m_bEnablePathing = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioCustomDataOcclusionSettings_t", "m_bEnablePathing"));
    SteamAudioCustomDataOcclusionSettings_t::m_bEnableReflections = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioCustomDataOcclusionSettings_t", "m_bEnableReflections"));
    SteamAudioCustomDataOcclusionSettings_t::m_nReflectionRays = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioCustomDataOcclusionSettings_t", "m_nReflectionRays"));
    SteamAudioCustomDataOcclusionSettings_t::m_nReflectionBounces = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioCustomDataOcclusionSettings_t", "m_nReflectionBounces"));
    // SteamAudioPathSettings_t
    SteamAudioPathSettings_t::m_nNumVisSamples = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioPathSettings_t", "m_nNumVisSamples"));
    SteamAudioPathSettings_t::m_flProbeVisRadius = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioPathSettings_t", "m_flProbeVisRadius"));
    SteamAudioPathSettings_t::m_flProbeVisThreshold = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioPathSettings_t", "m_flProbeVisThreshold"));
    SteamAudioPathSettings_t::m_flProbePathRange = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioPathSettings_t", "m_flProbePathRange"));
    // SteamAudioReverbClusteringSettings_t
    SteamAudioReverbClusteringSettings_t::m_bEnableClustering = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioReverbClusteringSettings_t", "m_bEnableClustering"));
    SteamAudioReverbClusteringSettings_t::m_nCubeMapResolution = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioReverbClusteringSettings_t", "m_nCubeMapResolution"));
    SteamAudioReverbClusteringSettings_t::m_flDepthThreshold = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioReverbClusteringSettings_t", "m_flDepthThreshold"));
    // SteamAudioReverbCompressionSettings_t
    SteamAudioReverbCompressionSettings_t::m_bEnableCompression = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioReverbCompressionSettings_t", "m_bEnableCompression"));
    SteamAudioReverbCompressionSettings_t::m_flQuality = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioReverbCompressionSettings_t", "m_flQuality"));
    // SteamAudioReverbSettings_t
    SteamAudioReverbSettings_t::m_nNumRays = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioReverbSettings_t", "m_nNumRays"));
    SteamAudioReverbSettings_t::m_nNumBounces = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioReverbSettings_t", "m_nNumBounces"));
    SteamAudioReverbSettings_t::m_flIRDuration = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioReverbSettings_t", "m_flIRDuration"));
    SteamAudioReverbSettings_t::m_nAmbisonicsOrder = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioReverbSettings_t", "m_nAmbisonicsOrder"));
    SteamAudioReverbSettings_t::m_bExportScene = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "SteamAudioReverbSettings_t", "m_bExportScene"));
    // VoxelVisBlockOffset_t
    VoxelVisBlockOffset_t::m_nOffset = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "VoxelVisBlockOffset_t", "m_nOffset"));
    VoxelVisBlockOffset_t::m_nElementCount = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "VoxelVisBlockOffset_t", "m_nElementCount"));
    // WorldBuilderParams_t
    WorldBuilderParams_t::m_flMinDrawVolumeSize = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldBuilderParams_t", "m_flMinDrawVolumeSize"));
    WorldBuilderParams_t::m_bBuildBakedLighting = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldBuilderParams_t", "m_bBuildBakedLighting"));
    WorldBuilderParams_t::m_bAggregateInstanceStreams = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldBuilderParams_t", "m_bAggregateInstanceStreams"));
    WorldBuilderParams_t::m_bakedLightingInfo = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldBuilderParams_t", "m_bakedLightingInfo"));
    WorldBuilderParams_t::m_nCompileTimestamp = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldBuilderParams_t", "m_nCompileTimestamp"));
    WorldBuilderParams_t::m_nCompileFingerprint = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldBuilderParams_t", "m_nCompileFingerprint"));
    // WorldNodeOnDiskBufferData_t
    WorldNodeOnDiskBufferData_t::m_nElementCount = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldNodeOnDiskBufferData_t", "m_nElementCount"));
    WorldNodeOnDiskBufferData_t::m_nElementSizeInBytes = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldNodeOnDiskBufferData_t", "m_nElementSizeInBytes"));
    WorldNodeOnDiskBufferData_t::m_inputLayoutFields = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldNodeOnDiskBufferData_t", "m_inputLayoutFields"));
    WorldNodeOnDiskBufferData_t::m_pData = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldNodeOnDiskBufferData_t", "m_pData"));
    // WorldNode_t
    WorldNode_t::m_sceneObjects = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldNode_t", "m_sceneObjects"));
    WorldNode_t::m_visClusterMembership = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldNode_t", "m_visClusterMembership"));
    WorldNode_t::m_aggregateSceneObjects = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldNode_t", "m_aggregateSceneObjects"));
    WorldNode_t::m_clutterSceneObjects = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldNode_t", "m_clutterSceneObjects"));
    WorldNode_t::m_rtProxies = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldNode_t", "m_rtProxies"));
    WorldNode_t::m_extraVertexStreamOverrides = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldNode_t", "m_extraVertexStreamOverrides"));
    WorldNode_t::m_materialOverrides = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldNode_t", "m_materialOverrides"));
    WorldNode_t::m_extraVertexStreams = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldNode_t", "m_extraVertexStreams"));
    WorldNode_t::m_aggregateInstanceStreams = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldNode_t", "m_aggregateInstanceStreams"));
    WorldNode_t::m_vertexAlbedoStreams = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldNode_t", "m_vertexAlbedoStreams"));
    WorldNode_t::m_vertexEmissiveStreams = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldNode_t", "m_vertexEmissiveStreams"));
    WorldNode_t::m_layerNames = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldNode_t", "m_layerNames"));
    WorldNode_t::m_sceneObjectLayerIndices = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldNode_t", "m_sceneObjectLayerIndices"));
    WorldNode_t::m_grassFileName = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldNode_t", "m_grassFileName"));
    WorldNode_t::m_nodeLightingInfo = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldNode_t", "m_nodeLightingInfo"));
    WorldNode_t::m_bHasBakedGeometryFlag = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "WorldNode_t", "m_bHasBakedGeometryFlag"));
    // World_t
    World_t::m_builderParams = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "World_t", "m_builderParams"));
    World_t::m_worldNodes = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "World_t", "m_worldNodes"));
    World_t::m_worldLightingInfo = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "World_t", "m_worldLightingInfo"));
    World_t::m_entityLumps = static_cast<std::ptrdiff_t>(resolve("steamaudio.dll", "World_t", "m_entityLumps"));
}
} // namespace detail

} // namespace cs2::internal::sdk::Offsets::steamaudio
