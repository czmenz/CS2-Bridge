#pragma once

#include <cstddef>
#include <cstdint>

// Module: worldrenderer.dll (576 schema classes from live schemasystem.dll)
// ZERO hardcoded offsets: every field initializes to 0 and binds dynamically at runtime.
namespace cs2::internal::sdk::Offsets::worldrenderer {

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

namespace CBaseRendererSource2 {
    inline std::ptrdiff_t m_flRadiusScale = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flAlphaScale = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flRollScale = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_nAlpha2Field = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_vecColorScale = 0; // CParticleCollectionRendererVecInput
    inline std::ptrdiff_t m_nColorBlendType = 0; // ParticleColorBlendType_t
    inline std::ptrdiff_t m_nShaderType = 0; // SpriteCardShaderType_t
    inline std::ptrdiff_t m_strShaderOverride = 0; // CUtlString
    inline std::ptrdiff_t m_flCenterXOffset = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flCenterYOffset = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flBumpStrength = 0; // float32
    inline std::ptrdiff_t m_nCropTextureOverride = 0; // ParticleSequenceCropOverride_t
    inline std::ptrdiff_t m_vecTexturesInput = 0; // CUtlLeanVector< TextureGroup_t >
    inline std::ptrdiff_t m_flAnimationRate = 0; // float32
    inline std::ptrdiff_t m_nAnimationType = 0; // AnimationType_t
    inline std::ptrdiff_t m_bAnimateInFPS = 0; // bool
    inline std::ptrdiff_t m_flMotionVectorScaleU = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flMotionVectorScaleV = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flSelfIllumAmount = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flDiffuseAmount = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flDiffuseClamp = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_nLightingControlPoint = 0; // int32
    inline std::ptrdiff_t m_nOutputBlendMode = 0; // ParticleOutputBlendMode_t
    inline std::ptrdiff_t m_bGammaCorrectVertexColors = 0; // bool
    inline std::ptrdiff_t m_bSaturateColorPreAlphaBlend = 0; // bool
    inline std::ptrdiff_t m_flAddSelfAmount = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flDesaturation = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flOverbrightFactor = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_nHSVShiftControlPoint = 0; // int32
    inline std::ptrdiff_t m_nFogType = 0; // ParticleFogType_t
    inline std::ptrdiff_t m_flFogAmount = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_bTintByFOW = 0; // bool
    inline std::ptrdiff_t m_bTintByGlobalLight = 0; // bool
    inline std::ptrdiff_t m_nPerParticleAlphaReference = 0; // SpriteCardPerParticleScale_t
    inline std::ptrdiff_t m_nPerParticleAlphaRefWindow = 0; // SpriteCardPerParticleScale_t
    inline std::ptrdiff_t m_nAlphaReferenceType = 0; // ParticleAlphaReferenceType_t
    inline std::ptrdiff_t m_flAlphaReferenceSoftness = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flSourceAlphaValueToMapToZero = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flSourceAlphaValueToMapToOne = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_bRefract = 0; // bool
    inline std::ptrdiff_t m_bRefractSolid = 0; // bool
    inline std::ptrdiff_t m_bRefract2Passes = 0; // bool
    inline std::ptrdiff_t m_flRefractAmount = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_nRefractBlurRadius = 0; // int32
    inline std::ptrdiff_t m_nRefractBlurType = 0; // BlurFilterType_t
    inline std::ptrdiff_t m_bOnlyRenderInEffectsBloomPass = 0; // bool
    inline std::ptrdiff_t m_bOnlyRenderInEffectsWaterPass = 0; // bool
    inline std::ptrdiff_t m_bUseMixedResolutionRendering = 0; // bool
    inline std::ptrdiff_t m_bOnlyRenderInEffecsGameOverlay = 0; // bool
    inline std::ptrdiff_t m_stencilTestID = 0; // char[128]
    inline std::ptrdiff_t m_bStencilTestExclude = 0; // bool
    inline std::ptrdiff_t m_stencilWriteID = 0; // char[128]
    inline std::ptrdiff_t m_bWriteStencilOnDepthPass = 0; // bool
    inline std::ptrdiff_t m_bWriteStencilOnDepthFail = 0; // bool
    inline std::ptrdiff_t m_bReverseZBuffering = 0; // bool
    inline std::ptrdiff_t m_bDisableZBuffering = 0; // bool
    inline std::ptrdiff_t m_nFeatheringMode = 0; // ParticleDepthFeatheringMode_t
    inline std::ptrdiff_t m_flFeatheringMinDist = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flFeatheringMaxDist = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flFeatheringFilter = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flFeatheringDepthMapFilter = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flDepthBias = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_nSortMethod = 0; // ParticleSortingChoiceList_t
    inline std::ptrdiff_t m_bBlendFramesSeq0 = 0; // bool
    inline std::ptrdiff_t m_bMaxLuminanceBlendingSequence0 = 0; // bool
} // namespace CBaseRendererSource2

namespace CBaseTrailRenderer {
    inline std::ptrdiff_t m_nOrientationType = 0; // ParticleOrientationChoiceList_t
    inline std::ptrdiff_t m_nOrientationControlPoint = 0; // int32
    inline std::ptrdiff_t m_flMinSize = 0; // float32
    inline std::ptrdiff_t m_flMaxSize = 0; // float32
    inline std::ptrdiff_t m_flStartFadeSize = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flEndFadeSize = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flSubPixelAAScale = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_bClampV = 0; // bool
} // namespace CBaseTrailRenderer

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

namespace CGeneralRandomRotation {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flDegrees = 0; // float32
    inline std::ptrdiff_t m_flDegreesMin = 0; // float32
    inline std::ptrdiff_t m_flDegreesMax = 0; // float32
    inline std::ptrdiff_t m_flRotationRandExponent = 0; // float32
    inline std::ptrdiff_t m_bRandomlyFlipDirection = 0; // bool
} // namespace CGeneralRandomRotation

namespace CGeneralSpin {
    inline std::ptrdiff_t m_nSpinRateDegrees = 0; // int32
    inline std::ptrdiff_t m_nSpinRateMinDegrees = 0; // int32
    inline std::ptrdiff_t m_fSpinRateStopTime = 0; // float32
} // namespace CGeneralSpin

namespace CPAssignment_t {
    inline std::ptrdiff_t m_nCPNumber = 0; // int32
    inline std::ptrdiff_t m_Pos = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_nOrientationMode = 0; // ParticleOrientationSetMode_t
} // namespace CPAssignment_t

namespace CParticleFunction {
    inline std::ptrdiff_t m_flOpStrength = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nOpEndCapState = 0; // ParticleEndcapMode_t
    inline std::ptrdiff_t m_nToolsState = 0; // ParticleToolsState_t
    inline std::ptrdiff_t m_flOpStartFadeInTime = 0; // float32
    inline std::ptrdiff_t m_flOpEndFadeInTime = 0; // float32
    inline std::ptrdiff_t m_flOpStartFadeOutTime = 0; // float32
    inline std::ptrdiff_t m_flOpEndFadeOutTime = 0; // float32
    inline std::ptrdiff_t m_flOpFadeOscillatePeriod = 0; // float32
    inline std::ptrdiff_t m_bNormalizeToStopTime = 0; // bool
    inline std::ptrdiff_t m_flOpTimeOffsetMin = 0; // float32
    inline std::ptrdiff_t m_flOpTimeOffsetMax = 0; // float32
    inline std::ptrdiff_t m_nOpTimeOffsetSeed = 0; // int32
    inline std::ptrdiff_t m_nOpTimeScaleSeed = 0; // int32
    inline std::ptrdiff_t m_flOpTimeScaleMin = 0; // float32
    inline std::ptrdiff_t m_flOpTimeScaleMax = 0; // float32
    inline std::ptrdiff_t m_bDisableOperator = 0; // bool
    inline std::ptrdiff_t m_Notes = 0; // CUtlString
} // namespace CParticleFunction

namespace CParticleFunctionEmitter {
    inline std::ptrdiff_t m_nEmitterIndex = 0; // int32
} // namespace CParticleFunctionEmitter

namespace CParticleFunctionInitializer {
    inline std::ptrdiff_t m_nAssociatedEmitterIndex = 0; // int32
} // namespace CParticleFunctionInitializer

namespace CParticleFunctionPreEmission {
    inline std::ptrdiff_t m_bRunOnce = 0; // bool
} // namespace CParticleFunctionPreEmission

namespace CParticleFunctionRenderer {
    inline std::ptrdiff_t VisibilityInputs = 0; // CParticleVisibilityInputs
    inline std::ptrdiff_t m_bCannotBeRefracted = 0; // bool
} // namespace CParticleFunctionRenderer

namespace CParticleMassCalculationParameters {
    inline std::ptrdiff_t m_nMassMode = 0; // ParticleMassMode_t
    inline std::ptrdiff_t m_flRadius = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flNominalRadius = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flScale = 0; // CPerParticleFloatInput
} // namespace CParticleMassCalculationParameters

namespace CParticleSystemDefinition {
    inline std::ptrdiff_t m_nBehaviorVersion = 0; // int32
    inline std::ptrdiff_t m_PreEmissionOperators = 0; // CUtlVector< CParticleFunctionPreEmission* >
    inline std::ptrdiff_t m_Emitters = 0; // CUtlVector< CParticleFunctionEmitter* >
    inline std::ptrdiff_t m_Initializers = 0; // CUtlVector< CParticleFunctionInitializer* >
    inline std::ptrdiff_t m_Operators = 0; // CUtlVector< CParticleFunctionOperator* >
    inline std::ptrdiff_t m_ForceGenerators = 0; // CUtlVector< CParticleFunctionForce* >
    inline std::ptrdiff_t m_Constraints = 0; // CUtlVector< CParticleFunctionConstraint* >
    inline std::ptrdiff_t m_Renderers = 0; // CUtlVector< CParticleFunctionRenderer* >
    inline std::ptrdiff_t m_Children = 0; // CUtlVector< ParticleChildrenInfo_t >
    inline std::ptrdiff_t m_nFirstMultipleOverride_BackwardCompat = 0; // int32
    inline std::ptrdiff_t m_nInitialParticles = 0; // int32
    inline std::ptrdiff_t m_nMaxParticles = 0; // int32
    inline std::ptrdiff_t m_nGroupID = 0; // int32
    inline std::ptrdiff_t m_BoundingBoxMin = 0; // Vector
    inline std::ptrdiff_t m_BoundingBoxMax = 0; // Vector
    inline std::ptrdiff_t m_flDepthSortBias = 0; // float32
    inline std::ptrdiff_t m_nSortOverridePositionCP = 0; // int32
    inline std::ptrdiff_t m_bInfiniteBounds = 0; // bool
    inline std::ptrdiff_t m_bEnableNamedValues = 0; // bool
    inline std::ptrdiff_t m_NamedValueDomain = 0; // CUtlString
    inline std::ptrdiff_t m_NamedValueLocals = 0; // CUtlVector< ParticleNamedValueSource_t* >
    inline std::ptrdiff_t m_ConstantColor = 0; // Color
    inline std::ptrdiff_t m_ConstantNormal = 0; // Vector
    inline std::ptrdiff_t m_flConstantRadius = 0; // float32
    inline std::ptrdiff_t m_flConstantRotation = 0; // float32
    inline std::ptrdiff_t m_flConstantRotationSpeed = 0; // float32
    inline std::ptrdiff_t m_flConstantLifespan = 0; // float32
    inline std::ptrdiff_t m_nConstantSequenceNumber = 0; // int32
    inline std::ptrdiff_t m_nConstantSequenceNumber1 = 0; // int32
    inline std::ptrdiff_t m_nSnapshotControlPoint = 0; // int32
    inline std::ptrdiff_t m_hSnapshot = 0; // CStrongHandle< InfoForResourceTypeIParticleSnapshot >
    inline std::ptrdiff_t m_pszCullReplacementName = 0; // CStrongHandle< InfoForResourceTypeIParticleSystemDefinition >
    inline std::ptrdiff_t m_flCullRadius = 0; // float32
    inline std::ptrdiff_t m_flCullFillCost = 0; // float32
    inline std::ptrdiff_t m_nCullControlPoint = 0; // int32
    inline std::ptrdiff_t m_hFallback = 0; // CStrongHandle< InfoForResourceTypeIParticleSystemDefinition >
    inline std::ptrdiff_t m_nFallbackMaxCount = 0; // int32
    inline std::ptrdiff_t m_hLowViolenceDef = 0; // CStrongHandle< InfoForResourceTypeIParticleSystemDefinition >
    inline std::ptrdiff_t m_hReferenceReplacement = 0; // CStrongHandle< InfoForResourceTypeIParticleSystemDefinition >
    inline std::ptrdiff_t m_flPreSimulationTime = 0; // float32
    inline std::ptrdiff_t m_flStopSimulationAfterTime = 0; // float32
    inline std::ptrdiff_t m_flMaximumTimeStep = 0; // float32
    inline std::ptrdiff_t m_flMaximumSimTime = 0; // float32
    inline std::ptrdiff_t m_flMinimumSimTime = 0; // float32
    inline std::ptrdiff_t m_flMinimumTimeStep = 0; // float32
    inline std::ptrdiff_t m_nMinimumFrames = 0; // int32
    inline std::ptrdiff_t m_bIsGPUParticleSystem = 0; // bool
    inline std::ptrdiff_t m_nMinCPULevel = 0; // int32
    inline std::ptrdiff_t m_nMinGPULevel = 0; // int32
    inline std::ptrdiff_t m_flNoDrawTimeToGoToSleep = 0; // float32
    inline std::ptrdiff_t m_flMaxDrawDistance = 0; // float32
    inline std::ptrdiff_t m_flStartFadeDistance = 0; // float32
    inline std::ptrdiff_t m_flMaxCreationDistance = 0; // float32
    inline std::ptrdiff_t m_nAggregationMinAvailableParticles = 0; // int32
    inline std::ptrdiff_t m_flAggregateRadius = 0; // float32
    inline std::ptrdiff_t m_bShouldBatch = 0; // bool
    inline std::ptrdiff_t m_bShouldHitboxesFallbackToRenderBounds = 0; // bool
    inline std::ptrdiff_t m_bShouldHitboxesFallbackToSnapshot = 0; // bool
    inline std::ptrdiff_t m_bShouldHitboxesFallbackToCollisionHulls = 0; // bool
    inline std::ptrdiff_t m_nViewModelEffect = 0; // InheritableBoolType_t
    inline std::ptrdiff_t m_bScreenSpaceEffect = 0; // bool
    inline std::ptrdiff_t m_pszTargetLayerID = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_nSkipRenderControlPoint = 0; // int32
    inline std::ptrdiff_t m_nAllowRenderControlPoint = 0; // int32
    inline std::ptrdiff_t m_bShouldSort = 0; // bool
    inline std::ptrdiff_t m_controlPointConfigurations = 0; // CUtlVector< ParticleControlPointConfiguration_t >
} // namespace CParticleSystemDefinition

namespace CParticleVisibilityInputs {
    inline std::ptrdiff_t m_flCameraBias = 0; // float32
    inline std::ptrdiff_t m_nCPin = 0; // int32
    inline std::ptrdiff_t m_flProxyRadius = 0; // float32
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flInputPixelVisFade = 0; // float32
    inline std::ptrdiff_t m_flNoPixelVisibilityFallback = 0; // float32
    inline std::ptrdiff_t m_flDistanceInputMin = 0; // float32
    inline std::ptrdiff_t m_flDistanceInputMax = 0; // float32
    inline std::ptrdiff_t m_flDotInputMin = 0; // float32
    inline std::ptrdiff_t m_flDotInputMax = 0; // float32
    inline std::ptrdiff_t m_bDotCPAngles = 0; // bool
    inline std::ptrdiff_t m_bDotCameraAngles = 0; // bool
    inline std::ptrdiff_t m_flAlphaScaleMin = 0; // float32
    inline std::ptrdiff_t m_flAlphaScaleMax = 0; // float32
    inline std::ptrdiff_t m_flRadiusScaleMin = 0; // float32
    inline std::ptrdiff_t m_flRadiusScaleMax = 0; // float32
    inline std::ptrdiff_t m_flRadiusScaleFOVBase = 0; // float32
    inline std::ptrdiff_t m_bRightEye = 0; // bool
} // namespace CParticleVisibilityInputs

namespace CPathParameters {
    inline std::ptrdiff_t m_nStartControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nMidControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nEndControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nBulgeControl = 0; // int32
    inline std::ptrdiff_t m_flBulge = 0; // float32
    inline std::ptrdiff_t m_flMidPoint = 0; // float32
    inline std::ptrdiff_t m_vStartPointOffset = 0; // Vector
    inline std::ptrdiff_t m_vMidPointOffset = 0; // Vector
    inline std::ptrdiff_t m_vEndOffset = 0; // Vector
} // namespace CPathParameters

namespace CPulseCell_Base {
    inline std::ptrdiff_t m_nEditorNodeID = 0; // PulseDocNodeID_t
} // namespace CPulseCell_Base

namespace CPulseCell_BaseLerp {
    inline std::ptrdiff_t m_WakeResume = 0; // CPulse_ResumePoint
} // namespace CPulseCell_BaseLerp

namespace CPulseCell_BaseYieldingInflow {
    inline std::ptrdiff_t m_BaseFlow_OnAfterCancel = 0; // CPulse_ResumePoint
    inline std::ptrdiff_t m_BaseFlow_WhileActive = 0; // CPulse_ResumePoint
} // namespace CPulseCell_BaseYieldingInflow

namespace CPulseCell_BooleanSwitchState {
    inline std::ptrdiff_t m_Condition = 0; // CPulseObservableExpression< bool >
    inline std::ptrdiff_t m_WhenTrue = 0; // CPulse_OutflowConnection
    inline std::ptrdiff_t m_WhenFalse = 0; // CPulse_OutflowConnection
} // namespace CPulseCell_BooleanSwitchState

namespace CPulseCell_CursorQueue {
    inline std::ptrdiff_t m_nCursorsAllowedToRunParallel = 0; // int32
} // namespace CPulseCell_CursorQueue

namespace CPulseCell_ExampleSelector {
    inline std::ptrdiff_t m_OutflowList = 0; // PulseSelectorOutflowList_t
} // namespace CPulseCell_ExampleSelector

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

namespace CPulseCell_Inflow_EventHandler {
    inline std::ptrdiff_t m_EventName = 0; // PulseSymbol_t
} // namespace CPulseCell_Inflow_EventHandler

namespace CPulseCell_Inflow_GraphHook {
    inline std::ptrdiff_t m_HookName = 0; // PulseSymbol_t
} // namespace CPulseCell_Inflow_GraphHook

namespace CPulseCell_Inflow_Method {
    inline std::ptrdiff_t m_MethodName = 0; // PulseSymbol_t
    inline std::ptrdiff_t m_Description = 0; // CUtlString
    inline std::ptrdiff_t m_bIsPublic = 0; // bool
    inline std::ptrdiff_t m_Args = 0; // CUtlLeanVector< CPulseRuntimeMethodArg >
    inline std::ptrdiff_t m_ReturnValues = 0; // CUtlLeanVector< CPulseRuntimeMethodArg >
} // namespace CPulseCell_Inflow_Method

namespace CPulseCell_Inflow_ObservableVariableListener {
    inline std::ptrdiff_t m_nBlackboardReference = 0; // PulseRuntimeBlackboardReferenceIndex_t
    inline std::ptrdiff_t m_bSelfReference = 0; // bool
} // namespace CPulseCell_Inflow_ObservableVariableListener

namespace CPulseCell_Inflow_Wait {
    inline std::ptrdiff_t m_WakeResume = 0; // CPulse_ResumePoint
} // namespace CPulseCell_Inflow_Wait

namespace CPulseCell_Inflow_Yield {
    inline std::ptrdiff_t m_UnyieldResume = 0; // CPulse_ResumePoint
} // namespace CPulseCell_Inflow_Yield

namespace CPulseCell_InlineNodeSkipSelector {
    inline std::ptrdiff_t m_nFlowNodeID = 0; // PulseDocNodeID_t
    inline std::ptrdiff_t m_bAnd = 0; // bool
    inline std::ptrdiff_t m_PassOutflow = 0; // PulseSelectorOutflowList_t
    inline std::ptrdiff_t m_FailOutflow = 0; // CPulse_OutflowConnection
} // namespace CPulseCell_InlineNodeSkipSelector

namespace CPulseCell_IntervalTimer {
    inline std::ptrdiff_t m_Completed = 0; // CPulse_ResumePoint
    inline std::ptrdiff_t m_OnInterval = 0; // SignatureOutflow_Continue
} // namespace CPulseCell_IntervalTimer

namespace CPulseCell_LimitCount {
    inline std::ptrdiff_t m_nLimitCount = 0; // int32
} // namespace CPulseCell_LimitCount

namespace CPulseCell_Outflow_CycleOrdered {
    inline std::ptrdiff_t m_Outputs = 0; // CUtlVector< CPulse_OutflowConnection >
} // namespace CPulseCell_Outflow_CycleOrdered

namespace CPulseCell_Outflow_CycleRandom {
    inline std::ptrdiff_t m_Outputs = 0; // CUtlVector< CPulse_OutflowConnection >
} // namespace CPulseCell_Outflow_CycleRandom

namespace CPulseCell_Outflow_CycleShuffled {
    inline std::ptrdiff_t m_Outputs = 0; // CUtlVector< CPulse_OutflowConnection >
} // namespace CPulseCell_Outflow_CycleShuffled

namespace CPulseCell_Outflow_TestExplicitYesNo {
    inline std::ptrdiff_t m_Yes = 0; // CPulse_OutflowConnection
    inline std::ptrdiff_t m_No = 0; // CPulse_OutflowConnection
} // namespace CPulseCell_Outflow_TestExplicitYesNo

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

namespace CPulseCell_Step_CallExternalMethod {
    inline std::ptrdiff_t m_MethodName = 0; // PulseSymbol_t
    inline std::ptrdiff_t m_nBlackboardIndex = 0; // PulseRuntimeBlackboardReferenceIndex_t
    inline std::ptrdiff_t m_ExpectedArgs = 0; // CUtlLeanVector< CPulseRuntimeMethodArg >
    inline std::ptrdiff_t m_nAsyncCallMode = 0; // PulseMethodCallMode_t
    inline std::ptrdiff_t m_OnFinished = 0; // CPulse_ResumePoint
} // namespace CPulseCell_Step_CallExternalMethod

namespace CPulseCell_Step_PublicOutput {
    inline std::ptrdiff_t m_OutputIndex = 0; // PulseRuntimeOutputIndex_t
} // namespace CPulseCell_Step_PublicOutput

namespace CPulseCell_Step_TestDomainEntFire {
    inline std::ptrdiff_t m_Input = 0; // CUtlString
} // namespace CPulseCell_Step_TestDomainEntFire

namespace CPulseCell_TestEnums {
    inline std::ptrdiff_t m_nReferenceColor = 0; // PulseTestEnumColor_t
    inline std::ptrdiff_t m_nReferenceFlags = 0; // PulseTestEnumFlags_t
} // namespace CPulseCell_TestEnums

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

namespace CPulseCell_Timeline {
    inline std::ptrdiff_t m_TimelineEvents = 0; // CUtlVector< CPulseCell_Timeline::TimelineEvent_t >
    inline std::ptrdiff_t m_bWaitForChildOutflows = 0; // bool
    inline std::ptrdiff_t m_OnFinished = 0; // CPulse_ResumePoint
} // namespace CPulseCell_Timeline

namespace CPulseCell_Unknown {
    inline std::ptrdiff_t m_UnknownKeys = 0; // KeyValues3
} // namespace CPulseCell_Unknown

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

namespace CPulseGraphInstance_TestDomain {
    inline std::ptrdiff_t m_bIsRunningUnitTests = 0; // bool
    inline std::ptrdiff_t m_bExplicitTimeStepping = 0; // bool
    inline std::ptrdiff_t m_bExpectingToDestroyWithYieldedCursors = 0; // bool
    inline std::ptrdiff_t m_bQuietTracepoints = 0; // bool
    inline std::ptrdiff_t m_bExpectingCursorTerminatedDueToMaxInstructions = 0; // bool
    inline std::ptrdiff_t m_nCursorsTerminatedDueToMaxInstructions = 0; // int32
    inline std::ptrdiff_t m_nNextValidateIndex = 0; // int32
    inline std::ptrdiff_t m_Tracepoints = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_bTestYesOrNoPath = 0; // bool
} // namespace CPulseGraphInstance_TestDomain

namespace CPulseGraphInstance_TestDomain_Derived {
    inline std::ptrdiff_t m_nInstanceValueX = 0; // int32
} // namespace CPulseGraphInstance_TestDomain_Derived

namespace CPulseTurtleGraphicsCursor {
    inline std::ptrdiff_t m_Color = 0; // Color
    inline std::ptrdiff_t m_vPos = 0; // Vector2D
    inline std::ptrdiff_t m_flHeadingDeg = 0; // float32
    inline std::ptrdiff_t m_bPenUp = 0; // bool
} // namespace CPulseTurtleGraphicsCursor

namespace CPulse_BlackboardReference {
    inline std::ptrdiff_t m_hBlackboardResource = 0; // CStrongHandle< InfoForResourceTypeIPulseGraphDef >
    inline std::ptrdiff_t m_BlackboardResource = 0; // PulseSymbol_t
    inline std::ptrdiff_t m_nNodeID = 0; // PulseDocNodeID_t
    inline std::ptrdiff_t m_NodeName = 0; // CGlobalSymbol
} // namespace CPulse_BlackboardReference

namespace CPulse_CallInfo {
    inline std::ptrdiff_t m_PortName = 0; // PulseSymbol_t
    inline std::ptrdiff_t m_nEditorNodeID = 0; // PulseDocNodeID_t
    inline std::ptrdiff_t m_RegisterMap = 0; // PulseRegisterMap_t
    inline std::ptrdiff_t m_CallMethodID = 0; // PulseDocNodeID_t
    inline std::ptrdiff_t m_nSrcChunk = 0; // PulseRuntimeChunkIndex_t
    inline std::ptrdiff_t m_nSrcInstruction = 0; // int32
    inline std::ptrdiff_t m_nBreakDestChunk = 0; // PulseRuntimeChunkIndex_t
    inline std::ptrdiff_t m_nBreakDestInstruction = 0; // int32
} // namespace CPulse_CallInfo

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

namespace CRandomNumberGeneratorParameters {
    inline std::ptrdiff_t m_bDistributeEvenly = 0; // bool
    inline std::ptrdiff_t m_nSeed = 0; // int32
} // namespace CRandomNumberGeneratorParameters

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

namespace C_INIT_AddVectorToVector {
    inline std::ptrdiff_t m_vecScale = 0; // Vector
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldInput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_vOffsetMin = 0; // Vector
    inline std::ptrdiff_t m_vOffsetMax = 0; // Vector
    inline std::ptrdiff_t m_randomnessParameters = 0; // CRandomNumberGeneratorParameters
} // namespace C_INIT_AddVectorToVector

namespace C_INIT_AgeNoise {
    inline std::ptrdiff_t m_bAbsVal = 0; // bool
    inline std::ptrdiff_t m_bAbsValInv = 0; // bool
    inline std::ptrdiff_t m_flOffset = 0; // float32
    inline std::ptrdiff_t m_flAgeMin = 0; // float32
    inline std::ptrdiff_t m_flAgeMax = 0; // float32
    inline std::ptrdiff_t m_flNoiseScale = 0; // float32
    inline std::ptrdiff_t m_flNoiseScaleLoc = 0; // float32
    inline std::ptrdiff_t m_vecOffsetLoc = 0; // Vector
} // namespace C_INIT_AgeNoise

namespace C_INIT_ChaoticAttractor {
    inline std::ptrdiff_t m_flAParm = 0; // float32
    inline std::ptrdiff_t m_flBParm = 0; // float32
    inline std::ptrdiff_t m_flCParm = 0; // float32
    inline std::ptrdiff_t m_flDParm = 0; // float32
    inline std::ptrdiff_t m_flScale = 0; // float32
    inline std::ptrdiff_t m_flSpeedMin = 0; // float32
    inline std::ptrdiff_t m_flSpeedMax = 0; // float32
    inline std::ptrdiff_t m_nBaseCP = 0; // int32
    inline std::ptrdiff_t m_bUniformSpeed = 0; // bool
} // namespace C_INIT_ChaoticAttractor

namespace C_INIT_CheckParticleForWater {
    inline std::ptrdiff_t m_flRadius = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flOutputRemap = 0; // CParticleRemapFloatInput
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
} // namespace C_INIT_CheckParticleForWater

namespace C_INIT_ColorLitPerParticle {
    inline std::ptrdiff_t m_ColorMin = 0; // Color
    inline std::ptrdiff_t m_ColorMax = 0; // Color
    inline std::ptrdiff_t m_TintMin = 0; // Color
    inline std::ptrdiff_t m_TintMax = 0; // Color
    inline std::ptrdiff_t m_flTintPerc = 0; // float32
    inline std::ptrdiff_t m_nTintBlendMode = 0; // ParticleColorBlendMode_t
    inline std::ptrdiff_t m_flLightAmplification = 0; // float32
} // namespace C_INIT_ColorLitPerParticle

namespace C_INIT_CreateAlongPath {
    inline std::ptrdiff_t m_fMaxDistance = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_fT = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_PathParams = 0; // CPathParameters
    inline std::ptrdiff_t m_bUseRandomCPs = 0; // bool
    inline std::ptrdiff_t m_vEndOffset = 0; // Vector
    inline std::ptrdiff_t m_bSaveOffset = 0; // bool
} // namespace C_INIT_CreateAlongPath

namespace C_INIT_CreateFromCPs {
    inline std::ptrdiff_t m_nIncrement = 0; // int32
    inline std::ptrdiff_t m_nMinCP = 0; // int32
    inline std::ptrdiff_t m_nMaxCP = 0; // int32
    inline std::ptrdiff_t m_nDynamicCPCount = 0; // CParticleCollectionFloatInput
} // namespace C_INIT_CreateFromCPs

namespace C_INIT_CreateFromParentParticles {
    inline std::ptrdiff_t m_flVelocityScale = 0; // float32
    inline std::ptrdiff_t m_flIncrement = 0; // float32
    inline std::ptrdiff_t m_bRandomDistribution = 0; // bool
    inline std::ptrdiff_t m_nRandomSeed = 0; // int32
    inline std::ptrdiff_t m_bSubFrame = 0; // bool
    inline std::ptrdiff_t m_bSetRopeSegmentID = 0; // bool
} // namespace C_INIT_CreateFromParentParticles

namespace C_INIT_CreateFromPlaneCache {
    inline std::ptrdiff_t m_vecOffsetMin = 0; // Vector
    inline std::ptrdiff_t m_vecOffsetMax = 0; // Vector
    inline std::ptrdiff_t m_bUseNormal = 0; // bool
} // namespace C_INIT_CreateFromPlaneCache

namespace C_INIT_CreateInEpitrochoid {
    inline std::ptrdiff_t m_nComponent1 = 0; // int32
    inline std::ptrdiff_t m_nComponent2 = 0; // int32
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_flParticleDensity = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOffset = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flRadius1 = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flRadius2 = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_bUseCount = 0; // bool
    inline std::ptrdiff_t m_bUseLocalCoords = 0; // bool
    inline std::ptrdiff_t m_bOffsetExistingPos = 0; // bool
} // namespace C_INIT_CreateInEpitrochoid

namespace C_INIT_CreateOnGrid {
    inline std::ptrdiff_t m_nXCount = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nYCount = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nZCount = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nXSpacing = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nYSpacing = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nZSpacing = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_bLocalSpace = 0; // bool
    inline std::ptrdiff_t m_bCenter = 0; // bool
    inline std::ptrdiff_t m_bHollow = 0; // bool
} // namespace C_INIT_CreateOnGrid

namespace C_INIT_CreateOnModel {
    inline std::ptrdiff_t m_modelInput = 0; // CParticleModelInput
    inline std::ptrdiff_t m_transformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_nForceInModel = 0; // int32
    inline std::ptrdiff_t m_bScaleToVolume = 0; // bool
    inline std::ptrdiff_t m_bEvenDistribution = 0; // bool
    inline std::ptrdiff_t m_nDesiredHitbox = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nHitboxValueFromControlPointIndex = 0; // int32
    inline std::ptrdiff_t m_vecHitBoxScale = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_flBoneVelocity = 0; // float32
    inline std::ptrdiff_t m_flMaxBoneVelocity = 0; // float32
    inline std::ptrdiff_t m_vecDirectionBias = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_HitboxSetName = 0; // char[128]
    inline std::ptrdiff_t m_bLocalCoords = 0; // bool
    inline std::ptrdiff_t m_bUseBones = 0; // bool
    inline std::ptrdiff_t m_bUseMesh = 0; // bool
    inline std::ptrdiff_t m_flShellSize = 0; // CParticleCollectionFloatInput
} // namespace C_INIT_CreateOnModel

namespace C_INIT_CreateOnModelAtHeight {
    inline std::ptrdiff_t m_bUseBones = 0; // bool
    inline std::ptrdiff_t m_bForceZ = 0; // bool
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nHeightCP = 0; // int32
    inline std::ptrdiff_t m_bUseWaterHeight = 0; // bool
    inline std::ptrdiff_t m_flDesiredHeight = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_vecHitBoxScale = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_vecDirectionBias = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_nBiasType = 0; // ParticleHitboxBiasType_t
    inline std::ptrdiff_t m_bLocalCoords = 0; // bool
    inline std::ptrdiff_t m_bPreferMovingBoxes = 0; // bool
    inline std::ptrdiff_t m_HitboxSetName = 0; // char[128]
    inline std::ptrdiff_t m_flHitboxVelocityScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flMaxBoneVelocity = 0; // CParticleCollectionFloatInput
} // namespace C_INIT_CreateOnModelAtHeight

namespace C_INIT_CreateParticleImpulse {
    inline std::ptrdiff_t m_InputRadius = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_InputMagnitude = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nFalloffFunction = 0; // ParticleFalloffFunction_t
    inline std::ptrdiff_t m_InputFalloffExp = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nImpulseType = 0; // ParticleImpulseType_t
} // namespace C_INIT_CreateParticleImpulse

namespace C_INIT_CreatePhyllotaxis {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nScaleCP = 0; // int32
    inline std::ptrdiff_t m_nComponent = 0; // int32
    inline std::ptrdiff_t m_fRadCentCore = 0; // float32
    inline std::ptrdiff_t m_fRadPerPoint = 0; // float32
    inline std::ptrdiff_t m_fRadPerPointTo = 0; // float32
    inline std::ptrdiff_t m_fpointAngle = 0; // float32
    inline std::ptrdiff_t m_fsizeOverall = 0; // float32
    inline std::ptrdiff_t m_fRadBias = 0; // float32
    inline std::ptrdiff_t m_fMinRad = 0; // float32
    inline std::ptrdiff_t m_fDistBias = 0; // float32
    inline std::ptrdiff_t m_bUseLocalCoords = 0; // bool
    inline std::ptrdiff_t m_bUseWithContEmit = 0; // bool
    inline std::ptrdiff_t m_bUseOrigRadius = 0; // bool
} // namespace C_INIT_CreatePhyllotaxis

namespace C_INIT_CreateSequentialPath {
    inline std::ptrdiff_t m_fMaxDistance = 0; // float32
    inline std::ptrdiff_t m_flNumToAssign = 0; // float32
    inline std::ptrdiff_t m_bLoop = 0; // bool
    inline std::ptrdiff_t m_bCPPairs = 0; // bool
    inline std::ptrdiff_t m_bSaveOffset = 0; // bool
    inline std::ptrdiff_t m_PathParams = 0; // CPathParameters
} // namespace C_INIT_CreateSequentialPath

namespace C_INIT_CreateSequentialPathV2 {
    inline std::ptrdiff_t m_fMaxDistance = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flNumToAssign = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bLoop = 0; // bool
    inline std::ptrdiff_t m_bCPPairs = 0; // bool
    inline std::ptrdiff_t m_bSaveOffset = 0; // bool
    inline std::ptrdiff_t m_PathParams = 0; // CPathParameters
} // namespace C_INIT_CreateSequentialPathV2

namespace C_INIT_CreateSpiralSphere {
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_flDensity = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flInitialRadius = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flInitialSpeedMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flInitialSpeedMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_bUseParticleCount = 0; // bool
} // namespace C_INIT_CreateSpiralSphere

namespace C_INIT_CreateWithinBox {
    inline std::ptrdiff_t m_vecMin = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vecMax = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_bLocalSpace = 0; // bool
    inline std::ptrdiff_t m_randomnessParameters = 0; // CRandomNumberGeneratorParameters
    inline std::ptrdiff_t m_bUseNewCode = 0; // bool
} // namespace C_INIT_CreateWithinBox

namespace C_INIT_CreateWithinCapsuleTransform {
    inline std::ptrdiff_t m_fRadiusMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_fRadiusMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_fHeight = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_fSpeedMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_fSpeedMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_fSpeedRandExp = 0; // float32
    inline std::ptrdiff_t m_LocalCoordinateSystemSpeedMin = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_LocalCoordinateSystemSpeedMax = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldVelocity = 0; // ParticleAttributeIndex_t
} // namespace C_INIT_CreateWithinCapsuleTransform

namespace C_INIT_CreateWithinCone {
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_flInnerAngle = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOuterAngle = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flSpeed = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOffset = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_bCollapseOffset = 0; // bool
    inline std::ptrdiff_t m_randomnessParameters = 0; // CRandomNumberGeneratorParameters
} // namespace C_INIT_CreateWithinCone

namespace C_INIT_CreateWithinSphereTransform {
    inline std::ptrdiff_t m_fRadiusMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_fRadiusMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_vecDistanceBias = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vecDistanceBiasAbs = 0; // Vector
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_fSpeedMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_fSpeedMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_fSpeedRandExp = 0; // float32
    inline std::ptrdiff_t m_bLocalCoords = 0; // bool
    inline std::ptrdiff_t m_LocalCoordinateSystemSpeedMin = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_LocalCoordinateSystemSpeedMax = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldVelocity = 0; // ParticleAttributeIndex_t
} // namespace C_INIT_CreateWithinSphereTransform

namespace C_INIT_CreationNoise {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_bAbsVal = 0; // bool
    inline std::ptrdiff_t m_bAbsValInv = 0; // bool
    inline std::ptrdiff_t m_flOffset = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_flNoiseScale = 0; // float32
    inline std::ptrdiff_t m_flNoiseScaleLoc = 0; // float32
    inline std::ptrdiff_t m_vecOffsetLoc = 0; // Vector
    inline std::ptrdiff_t m_flWorldTimeScale = 0; // float32
} // namespace C_INIT_CreationNoise

namespace C_INIT_DistanceCull {
    inline std::ptrdiff_t m_nControlPoint = 0; // int32
    inline std::ptrdiff_t m_flDistance = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bCullInside = 0; // bool
} // namespace C_INIT_DistanceCull

namespace C_INIT_DistanceToCPInit {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flInputMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOutputMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOutputMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nStartCP = 0; // int32
    inline std::ptrdiff_t m_bLOS = 0; // bool
    inline std::ptrdiff_t m_CollisionGroupName = 0; // char[128]
    inline std::ptrdiff_t m_nTraceSet = 0; // ParticleTraceSet_t
    inline std::ptrdiff_t m_flMaxTraceLength = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flLOSScale = 0; // float32
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_bActiveRange = 0; // bool
    inline std::ptrdiff_t m_vecDistanceScale = 0; // Vector
    inline std::ptrdiff_t m_flRemapBias = 0; // float32
} // namespace C_INIT_DistanceToCPInit

namespace C_INIT_DistanceToNeighborCull {
    inline std::ptrdiff_t m_flDistance = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_bIncludeRadii = 0; // bool
    inline std::ptrdiff_t m_flLifespanOverlap = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nFieldModify = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flModify = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_bUseNeighbor = 0; // bool
} // namespace C_INIT_DistanceToNeighborCull

namespace C_INIT_GlobalScale {
    inline std::ptrdiff_t m_flScale = 0; // float32
    inline std::ptrdiff_t m_nScaleControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_bScaleRadius = 0; // bool
    inline std::ptrdiff_t m_bScalePosition = 0; // bool
    inline std::ptrdiff_t m_bScaleVelocity = 0; // bool
} // namespace C_INIT_GlobalScale

namespace C_INIT_InheritFromParentParticles {
    inline std::ptrdiff_t m_flScale = 0; // float32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nIncrement = 0; // int32
    inline std::ptrdiff_t m_bRandomDistribution = 0; // bool
    inline std::ptrdiff_t m_nRandomSeed = 0; // int32
} // namespace C_INIT_InheritFromParentParticles

namespace C_INIT_InheritVelocity {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_flVelocityScale = 0; // float32
} // namespace C_INIT_InheritVelocity

namespace C_INIT_InitFloat {
    inline std::ptrdiff_t m_InputValue = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nOutputField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_InputStrength = 0; // CPerParticleFloatInput
} // namespace C_INIT_InitFloat

namespace C_INIT_InitFloatCollection {
    inline std::ptrdiff_t m_InputValue = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nOutputField = 0; // ParticleAttributeIndex_t
} // namespace C_INIT_InitFloatCollection

namespace C_INIT_InitFromCPSnapshot {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_strSnapshotSubset = 0; // CUtlString
    inline std::ptrdiff_t m_nAttributeToRead = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nAttributeToWrite = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nLocalSpaceCP = 0; // int32
    inline std::ptrdiff_t m_bRandom = 0; // bool
    inline std::ptrdiff_t m_bReverse = 0; // bool
    inline std::ptrdiff_t m_nSnapShotIncrement = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nManualSnapshotIndex = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nRandomSeed = 0; // int32
    inline std::ptrdiff_t m_bLocalSpaceAngles = 0; // bool
} // namespace C_INIT_InitFromCPSnapshot

namespace C_INIT_InitFromParentKilled {
    inline std::ptrdiff_t m_nAttributeToCopy = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nEventType = 0; // EventTypeSelection_t
} // namespace C_INIT_InitFromParentKilled

namespace C_INIT_InitFromVectorFieldSnapshot {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nLocalSpaceCP = 0; // int32
    inline std::ptrdiff_t m_nWeightUpdateCP = 0; // int32
    inline std::ptrdiff_t m_bUseVerticalVelocity = 0; // bool
    inline std::ptrdiff_t m_vecScale = 0; // CPerParticleVecInput
} // namespace C_INIT_InitFromVectorFieldSnapshot

namespace C_INIT_InitSkinnedPositionFromCPSnapshot {
    inline std::ptrdiff_t m_nSnapshotControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_bRandom = 0; // bool
    inline std::ptrdiff_t m_nRandomSeed = 0; // int32
    inline std::ptrdiff_t m_bRigid = 0; // bool
    inline std::ptrdiff_t m_bSetNormal = 0; // bool
    inline std::ptrdiff_t m_bIgnoreDt = 0; // bool
    inline std::ptrdiff_t m_flMinNormalVelocity = 0; // float32
    inline std::ptrdiff_t m_flMaxNormalVelocity = 0; // float32
    inline std::ptrdiff_t m_nIndexType = 0; // SnapshotIndexType_t
    inline std::ptrdiff_t m_flReadIndex = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flIncrement = 0; // float32
    inline std::ptrdiff_t m_nFullLoopIncrement = 0; // int32
    inline std::ptrdiff_t m_nSnapShotStartPoint = 0; // int32
    inline std::ptrdiff_t m_flBoneVelocity = 0; // float32
    inline std::ptrdiff_t m_flBoneVelocityMax = 0; // float32
    inline std::ptrdiff_t m_bCopyColor = 0; // bool
    inline std::ptrdiff_t m_bCopyAlpha = 0; // bool
    inline std::ptrdiff_t m_bSetRadius = 0; // bool
} // namespace C_INIT_InitSkinnedPositionFromCPSnapshot

namespace C_INIT_InitVec {
    inline std::ptrdiff_t m_InputValue = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_nOutputField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_bNormalizedOutput = 0; // bool
    inline std::ptrdiff_t m_bWritePreviousPosition = 0; // bool
} // namespace C_INIT_InitVec

namespace C_INIT_InitVecCollection {
    inline std::ptrdiff_t m_InputValue = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_nOutputField = 0; // ParticleAttributeIndex_t
} // namespace C_INIT_InitVecCollection

namespace C_INIT_InitialRepulsionVelocity {
    inline std::ptrdiff_t m_CollisionGroupName = 0; // char[128]
    inline std::ptrdiff_t m_nTraceSet = 0; // ParticleTraceSet_t
    inline std::ptrdiff_t m_vecOutputMin = 0; // Vector
    inline std::ptrdiff_t m_vecOutputMax = 0; // Vector
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_bPerParticle = 0; // bool
    inline std::ptrdiff_t m_bTranslate = 0; // bool
    inline std::ptrdiff_t m_bProportional = 0; // bool
    inline std::ptrdiff_t m_flTraceLength = 0; // float32
    inline std::ptrdiff_t m_bPerParticleTR = 0; // bool
    inline std::ptrdiff_t m_bInherit = 0; // bool
    inline std::ptrdiff_t m_nChildCP = 0; // int32
    inline std::ptrdiff_t m_nChildGroupID = 0; // int32
} // namespace C_INIT_InitialRepulsionVelocity

namespace C_INIT_InitialSequenceFromModel {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldOutputAnim = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
} // namespace C_INIT_InitialSequenceFromModel

namespace C_INIT_InitialVelocityFromHitbox {
    inline std::ptrdiff_t m_flVelocityMin = 0; // float32
    inline std::ptrdiff_t m_flVelocityMax = 0; // float32
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_HitboxSetName = 0; // char[128]
    inline std::ptrdiff_t m_bUseBones = 0; // bool
} // namespace C_INIT_InitialVelocityFromHitbox

namespace C_INIT_InitialVelocityNoise {
    inline std::ptrdiff_t m_vecAbsVal = 0; // Vector
    inline std::ptrdiff_t m_vecAbsValInv = 0; // Vector
    inline std::ptrdiff_t m_vecOffsetLoc = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_flOffset = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_vecOutputMin = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vecOutputMax = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_flNoiseScale = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flNoiseScaleLoc = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_bIgnoreDt = 0; // bool
} // namespace C_INIT_InitialVelocityNoise

namespace C_INIT_LifespanFromVelocity {
    inline std::ptrdiff_t m_vecComponentScale = 0; // Vector
    inline std::ptrdiff_t m_flTraceOffset = 0; // float32
    inline std::ptrdiff_t m_flMaxTraceLength = 0; // float32
    inline std::ptrdiff_t m_flTraceTolerance = 0; // float32
    inline std::ptrdiff_t m_nMaxPlanes = 0; // int32
    inline std::ptrdiff_t m_CollisionGroupName = 0; // char[128]
    inline std::ptrdiff_t m_nTraceSet = 0; // ParticleTraceSet_t
    inline std::ptrdiff_t m_bIncludeWater = 0; // bool
} // namespace C_INIT_LifespanFromVelocity

namespace C_INIT_ModelCull {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_bBoundBox = 0; // bool
    inline std::ptrdiff_t m_bCullOutside = 0; // bool
    inline std::ptrdiff_t m_bUseBones = 0; // bool
    inline std::ptrdiff_t m_HitboxSetName = 0; // char[128]
} // namespace C_INIT_ModelCull

namespace C_INIT_MoveBetweenPoints {
    inline std::ptrdiff_t m_flSpeedMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flSpeedMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flEndSpread = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flStartOffset = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flEndOffset = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nEndControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_bTrailBias = 0; // bool
} // namespace C_INIT_MoveBetweenPoints

namespace C_INIT_NormalAlignToCP {
    inline std::ptrdiff_t m_transformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_nControlPointAxis = 0; // ParticleControlPointAxis_t
} // namespace C_INIT_NormalAlignToCP

namespace C_INIT_NormalOffset {
    inline std::ptrdiff_t m_OffsetMin = 0; // Vector
    inline std::ptrdiff_t m_OffsetMax = 0; // Vector
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_bLocalCoords = 0; // bool
    inline std::ptrdiff_t m_bNormalize = 0; // bool
} // namespace C_INIT_NormalOffset

namespace C_INIT_OffsetVectorToVector {
    inline std::ptrdiff_t m_nFieldInput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_vecOutputMin = 0; // Vector
    inline std::ptrdiff_t m_vecOutputMax = 0; // Vector
    inline std::ptrdiff_t m_randomnessParameters = 0; // CRandomNumberGeneratorParameters
} // namespace C_INIT_OffsetVectorToVector

namespace C_INIT_Orient2DRelToCP {
    inline std::ptrdiff_t m_nCP = 0; // int32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flRotOffset = 0; // float32
} // namespace C_INIT_Orient2DRelToCP

namespace C_INIT_PlaneCull {
    inline std::ptrdiff_t m_nControlPoint = 0; // int32
    inline std::ptrdiff_t m_flDistance = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bCullInside = 0; // bool
} // namespace C_INIT_PlaneCull

namespace C_INIT_PointList {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_pointList = 0; // CUtlVector< PointDefinition_t >
    inline std::ptrdiff_t m_bPlaceAlongPath = 0; // bool
    inline std::ptrdiff_t m_bClosedLoop = 0; // bool
    inline std::ptrdiff_t m_nNumPointsAlongPath = 0; // int32
} // namespace C_INIT_PointList

namespace C_INIT_PositionOffset {
    inline std::ptrdiff_t m_OffsetMin = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_OffsetMax = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_bLocalCoords = 0; // bool
    inline std::ptrdiff_t m_bProportional = 0; // bool
    inline std::ptrdiff_t m_randomnessParameters = 0; // CRandomNumberGeneratorParameters
} // namespace C_INIT_PositionOffset

namespace C_INIT_PositionOffsetToCP {
    inline std::ptrdiff_t m_nControlPointNumberStart = 0; // int32
    inline std::ptrdiff_t m_nControlPointNumberEnd = 0; // int32
    inline std::ptrdiff_t m_bLocalCoords = 0; // bool
} // namespace C_INIT_PositionOffsetToCP

namespace C_INIT_PositionPlaceOnGround {
    inline std::ptrdiff_t m_flOffset = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flMaxTraceLength = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_vecTraceDir = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_CollisionGroupName = 0; // char[128]
    inline std::ptrdiff_t m_nTraceSet = 0; // ParticleTraceSet_t
    inline std::ptrdiff_t m_nTraceMissBehavior = 0; // ParticleTraceMissBehavior_t
    inline std::ptrdiff_t m_bIncludeWater = 0; // bool
    inline std::ptrdiff_t m_nAttribute = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_bSetPXYZOnly = 0; // bool
    inline std::ptrdiff_t m_bSetNormal = 0; // bool
    inline std::ptrdiff_t m_nGroundNormalAttribute = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_bOffsetonColOnly = 0; // bool
    inline std::ptrdiff_t m_flOffsetByRadiusFactor = 0; // float32
    inline std::ptrdiff_t m_nPreserveOffsetCP = 0; // int32
    inline std::ptrdiff_t m_nIgnoreCP = 0; // int32
} // namespace C_INIT_PositionPlaceOnGround

namespace C_INIT_PositionWarp {
    inline std::ptrdiff_t m_vecWarpMin = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_vecWarpMax = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_nScaleControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nRadiusComponent = 0; // int32
    inline std::ptrdiff_t m_flWarpTime = 0; // float32
    inline std::ptrdiff_t m_flWarpStartTime = 0; // float32
    inline std::ptrdiff_t m_flPrevPosScale = 0; // float32
    inline std::ptrdiff_t m_bInvertWarp = 0; // bool
    inline std::ptrdiff_t m_bUseCount = 0; // bool
} // namespace C_INIT_PositionWarp

namespace C_INIT_PositionWarpScalar {
    inline std::ptrdiff_t m_vecWarpMin = 0; // Vector
    inline std::ptrdiff_t m_vecWarpMax = 0; // Vector
    inline std::ptrdiff_t m_InputValue = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flPrevPosScale = 0; // float32
    inline std::ptrdiff_t m_nScaleControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
} // namespace C_INIT_PositionWarpScalar

namespace C_INIT_QuantizeFloat {
    inline std::ptrdiff_t m_InputValue = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nOutputField = 0; // ParticleAttributeIndex_t
} // namespace C_INIT_QuantizeFloat

namespace C_INIT_RadiusFromCPObject {
    inline std::ptrdiff_t m_nControlPoint = 0; // int32
} // namespace C_INIT_RadiusFromCPObject

namespace C_INIT_RandomAlpha {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nAlphaMin = 0; // int32
    inline std::ptrdiff_t m_nAlphaMax = 0; // int32
    inline std::ptrdiff_t m_flAlphaRandExponent = 0; // float32
} // namespace C_INIT_RandomAlpha

namespace C_INIT_RandomAlphaWindowThreshold {
    inline std::ptrdiff_t m_flMin = 0; // float32
    inline std::ptrdiff_t m_flMax = 0; // float32
    inline std::ptrdiff_t m_flExponent = 0; // float32
} // namespace C_INIT_RandomAlphaWindowThreshold

namespace C_INIT_RandomColor {
    inline std::ptrdiff_t m_ColorMin = 0; // Color
    inline std::ptrdiff_t m_ColorMax = 0; // Color
    inline std::ptrdiff_t m_TintMin = 0; // Color
    inline std::ptrdiff_t m_TintMax = 0; // Color
    inline std::ptrdiff_t m_flTintPerc = 0; // float32
    inline std::ptrdiff_t m_flUpdateThreshold = 0; // float32
    inline std::ptrdiff_t m_nTintCP = 0; // int32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nTintBlendMode = 0; // ParticleColorBlendMode_t
    inline std::ptrdiff_t m_flLightAmplification = 0; // float32
} // namespace C_INIT_RandomColor

namespace C_INIT_RandomLifeTime {
    inline std::ptrdiff_t m_fLifetimeMin = 0; // float32
    inline std::ptrdiff_t m_fLifetimeMax = 0; // float32
    inline std::ptrdiff_t m_fLifetimeRandExponent = 0; // float32
} // namespace C_INIT_RandomLifeTime

namespace C_INIT_RandomModelSequence {
    inline std::ptrdiff_t m_ActivityName = 0; // char[256]
    inline std::ptrdiff_t m_SequenceName = 0; // char[256]
    inline std::ptrdiff_t m_hModel = 0; // CStrongHandle< InfoForResourceTypeCModel >
} // namespace C_INIT_RandomModelSequence

namespace C_INIT_RandomNamedModelElement {
    inline std::ptrdiff_t m_hModel = 0; // CStrongHandle< InfoForResourceTypeCModel >
    inline std::ptrdiff_t m_names = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_bShuffle = 0; // bool
    inline std::ptrdiff_t m_bLinear = 0; // bool
    inline std::ptrdiff_t m_bModelFromRenderer = 0; // bool
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
} // namespace C_INIT_RandomNamedModelElement

namespace C_INIT_RandomRadius {
    inline std::ptrdiff_t m_flRadiusMin = 0; // float32
    inline std::ptrdiff_t m_flRadiusMax = 0; // float32
    inline std::ptrdiff_t m_flRadiusRandExponent = 0; // float32
} // namespace C_INIT_RandomRadius

namespace C_INIT_RandomScalar {
    inline std::ptrdiff_t m_flMin = 0; // float32
    inline std::ptrdiff_t m_flMax = 0; // float32
    inline std::ptrdiff_t m_flExponent = 0; // float32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
} // namespace C_INIT_RandomScalar

namespace C_INIT_RandomSecondSequence {
    inline std::ptrdiff_t m_nSequenceMin = 0; // int32
    inline std::ptrdiff_t m_nSequenceMax = 0; // int32
} // namespace C_INIT_RandomSecondSequence

namespace C_INIT_RandomSequence {
    inline std::ptrdiff_t m_nSequenceMin = 0; // int32
    inline std::ptrdiff_t m_nSequenceMax = 0; // int32
    inline std::ptrdiff_t m_bShuffle = 0; // bool
    inline std::ptrdiff_t m_bLinear = 0; // bool
    inline std::ptrdiff_t m_WeightedList = 0; // CUtlVector< SequenceWeightedList_t >
} // namespace C_INIT_RandomSequence

namespace C_INIT_RandomTrailLength {
    inline std::ptrdiff_t m_flMinLength = 0; // float32
    inline std::ptrdiff_t m_flMaxLength = 0; // float32
    inline std::ptrdiff_t m_flLengthRandExponent = 0; // float32
} // namespace C_INIT_RandomTrailLength

namespace C_INIT_RandomVector {
    inline std::ptrdiff_t m_vecMin = 0; // Vector
    inline std::ptrdiff_t m_vecMax = 0; // Vector
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_randomnessParameters = 0; // CRandomNumberGeneratorParameters
} // namespace C_INIT_RandomVector

namespace C_INIT_RandomVectorComponent {
    inline std::ptrdiff_t m_flMin = 0; // float32
    inline std::ptrdiff_t m_flMax = 0; // float32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nComponent = 0; // int32
} // namespace C_INIT_RandomVectorComponent

namespace C_INIT_RandomYawFlip {
    inline std::ptrdiff_t m_flPercent = 0; // float32
} // namespace C_INIT_RandomYawFlip

namespace C_INIT_RemapInitialDirectionToTransformToVector {
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flScale = 0; // float32
    inline std::ptrdiff_t m_flOffsetRot = 0; // float32
    inline std::ptrdiff_t m_vecOffsetAxis = 0; // Vector
    inline std::ptrdiff_t m_bNormalize = 0; // bool
} // namespace C_INIT_RemapInitialDirectionToTransformToVector

namespace C_INIT_RemapInitialTransformDirectionToRotation {
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flOffsetRot = 0; // float32
    inline std::ptrdiff_t m_nComponent = 0; // int32
} // namespace C_INIT_RemapInitialTransformDirectionToRotation

namespace C_INIT_RemapInitialVisibilityScalar {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
} // namespace C_INIT_RemapInitialVisibilityScalar

namespace C_INIT_RemapNamedModelElementToScalar {
    inline std::ptrdiff_t m_hModel = 0; // CStrongHandle< InfoForResourceTypeCModel >
    inline std::ptrdiff_t m_names = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_values = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_nFieldInput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_bModelFromRenderer = 0; // bool
} // namespace C_INIT_RemapNamedModelElementToScalar

namespace C_INIT_RemapParticleCountToNamedModelElementScalar {
    inline std::ptrdiff_t m_hModel = 0; // CStrongHandle< InfoForResourceTypeCModel >
    inline std::ptrdiff_t m_outputMinName = 0; // CUtlString
    inline std::ptrdiff_t m_outputMaxName = 0; // CUtlString
    inline std::ptrdiff_t m_bModelFromRenderer = 0; // bool
} // namespace C_INIT_RemapParticleCountToNamedModelElementScalar

namespace C_INIT_RemapParticleCountToScalar {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nInputMin = 0; // int32
    inline std::ptrdiff_t m_nInputMax = 0; // int32
    inline std::ptrdiff_t m_nScaleControlPoint = 0; // int32
    inline std::ptrdiff_t m_nScaleControlPointField = 0; // int32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_bActiveRange = 0; // bool
    inline std::ptrdiff_t m_bInvert = 0; // bool
    inline std::ptrdiff_t m_bWrap = 0; // bool
    inline std::ptrdiff_t m_flRemapBias = 0; // float32
} // namespace C_INIT_RemapParticleCountToScalar

namespace C_INIT_RemapQAnglesToRotation {
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
} // namespace C_INIT_RemapQAnglesToRotation

namespace C_INIT_RemapScalarToVector {
    inline std::ptrdiff_t m_nFieldInput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_vecOutputMin = 0; // Vector
    inline std::ptrdiff_t m_vecOutputMax = 0; // Vector
    inline std::ptrdiff_t m_flStartTime = 0; // float32
    inline std::ptrdiff_t m_flEndTime = 0; // float32
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_bLocalCoords = 0; // bool
    inline std::ptrdiff_t m_flRemapBias = 0; // float32
} // namespace C_INIT_RemapScalarToVector

namespace C_INIT_RemapTransformOrientationToRotations {
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_vecRotation = 0; // Vector
    inline std::ptrdiff_t m_bUseQuat = 0; // bool
    inline std::ptrdiff_t m_bWriteNormal = 0; // bool
} // namespace C_INIT_RemapTransformOrientationToRotations

namespace C_INIT_RemapTransformToVector {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_vInputMin = 0; // Vector
    inline std::ptrdiff_t m_vInputMax = 0; // Vector
    inline std::ptrdiff_t m_vOutputMin = 0; // Vector
    inline std::ptrdiff_t m_vOutputMax = 0; // Vector
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_LocalSpaceTransform = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_flStartTime = 0; // float32
    inline std::ptrdiff_t m_flEndTime = 0; // float32
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_bOffset = 0; // bool
    inline std::ptrdiff_t m_bAccelerate = 0; // bool
    inline std::ptrdiff_t m_flRemapBias = 0; // float32
} // namespace C_INIT_RemapTransformToVector

namespace C_INIT_RingWave {
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_flParticlesPerOrbit = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flInitialRadius = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flThickness = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flInitialSpeedMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flInitialSpeedMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flRoll = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flPitch = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flYaw = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_bEvenDistribution = 0; // bool
    inline std::ptrdiff_t m_bXYVelocityOnly = 0; // bool
} // namespace C_INIT_RingWave

namespace C_INIT_RtEnvCull {
    inline std::ptrdiff_t m_vecTestDir = 0; // Vector
    inline std::ptrdiff_t m_vecTestNormal = 0; // Vector
    inline std::ptrdiff_t m_bUseVelocity = 0; // bool
    inline std::ptrdiff_t m_bCullOnMiss = 0; // bool
    inline std::ptrdiff_t m_bLifeAdjust = 0; // bool
    inline std::ptrdiff_t m_RtEnvName = 0; // char[128]
    inline std::ptrdiff_t m_nRTEnvCP = 0; // int32
    inline std::ptrdiff_t m_nComponent = 0; // int32
} // namespace C_INIT_RtEnvCull

namespace C_INIT_ScaleVelocity {
    inline std::ptrdiff_t m_vecScale = 0; // CParticleCollectionVecInput
} // namespace C_INIT_ScaleVelocity

namespace C_INIT_ScreenSpacePositionOfTarget {
    inline std::ptrdiff_t m_vecTargetPosition = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_bOututBehindness = 0; // bool
    inline std::ptrdiff_t m_nBehindFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flBehindOutputRemap = 0; // CParticleRemapFloatInput
} // namespace C_INIT_ScreenSpacePositionOfTarget

namespace C_INIT_SequenceFromCP {
    inline std::ptrdiff_t m_bKillUnused = 0; // bool
    inline std::ptrdiff_t m_bRadiusScale = 0; // bool
    inline std::ptrdiff_t m_nCP = 0; // int32
    inline std::ptrdiff_t m_vecOffset = 0; // Vector
} // namespace C_INIT_SequenceFromCP

namespace C_INIT_SequenceLifeTime {
    inline std::ptrdiff_t m_flFramerate = 0; // float32
} // namespace C_INIT_SequenceLifeTime

namespace C_INIT_SetAttributeToScalarExpression {
    inline std::ptrdiff_t m_nExpression = 0; // ScalarExpressionType_t
    inline std::ptrdiff_t m_flInput1 = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flInput2 = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOutputRemap = 0; // CParticleRemapFloatInput
    inline std::ptrdiff_t m_nOutputField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
} // namespace C_INIT_SetAttributeToScalarExpression

namespace C_INIT_SetFloatAttributeToVectorExpression {
    inline std::ptrdiff_t m_nExpression = 0; // VectorFloatExpressionType_t
    inline std::ptrdiff_t m_vInput1 = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vInput2 = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_flOutputRemap = 0; // CParticleRemapFloatInput
    inline std::ptrdiff_t m_nOutputField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
} // namespace C_INIT_SetFloatAttributeToVectorExpression

namespace C_INIT_SetHitboxToClosest {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nDesiredHitbox = 0; // int32
    inline std::ptrdiff_t m_vecHitBoxScale = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_HitboxSetName = 0; // char[128]
    inline std::ptrdiff_t m_bUseBones = 0; // bool
    inline std::ptrdiff_t m_bUseClosestPointOnHitbox = 0; // bool
    inline std::ptrdiff_t m_nTestType = 0; // ClosestPointTestType_t
    inline std::ptrdiff_t m_flHybridRatio = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bUpdatePosition = 0; // bool
} // namespace C_INIT_SetHitboxToClosest

namespace C_INIT_SetHitboxToModel {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nForceInModel = 0; // int32
    inline std::ptrdiff_t m_bEvenDistribution = 0; // bool
    inline std::ptrdiff_t m_nDesiredHitbox = 0; // int32
    inline std::ptrdiff_t m_vecHitBoxScale = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_vecDirectionBias = 0; // Vector
    inline std::ptrdiff_t m_bMaintainHitbox = 0; // bool
    inline std::ptrdiff_t m_bUseBones = 0; // bool
    inline std::ptrdiff_t m_HitboxSetName = 0; // char[128]
    inline std::ptrdiff_t m_flShellSize = 0; // CParticleCollectionFloatInput
} // namespace C_INIT_SetHitboxToModel

namespace C_INIT_SetRigidAttachment {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nFieldInput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_bLocalSpace = 0; // bool
} // namespace C_INIT_SetRigidAttachment

namespace C_INIT_SetVectorAttributeToVectorExpression {
    inline std::ptrdiff_t m_nExpression = 0; // VectorExpressionType_t
    inline std::ptrdiff_t m_vInput1 = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vInput2 = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_flLerp = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nOutputField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_bNormalizedOutput = 0; // bool
} // namespace C_INIT_SetVectorAttributeToVectorExpression

namespace C_INIT_SkyVisCull {
    inline std::ptrdiff_t m_vecTestDir = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_nTraceSet = 0; // ParticleTraceSet_t
    inline std::ptrdiff_t m_bCullOnSky = 0; // bool
} // namespace C_INIT_SkyVisCull

namespace C_INIT_StatusEffect {
    inline std::ptrdiff_t m_nDetail2Combo = 0; // Detail2Combo_t
    inline std::ptrdiff_t m_flDetail2Rotation = 0; // float32
    inline std::ptrdiff_t m_flDetail2Scale = 0; // float32
    inline std::ptrdiff_t m_flDetail2BlendFactor = 0; // float32
    inline std::ptrdiff_t m_flColorWarpIntensity = 0; // float32
    inline std::ptrdiff_t m_flDiffuseWarpBlendToFull = 0; // float32
    inline std::ptrdiff_t m_flEnvMapIntensity = 0; // float32
    inline std::ptrdiff_t m_flAmbientScale = 0; // float32
    inline std::ptrdiff_t m_specularColor = 0; // Color
    inline std::ptrdiff_t m_flSpecularScale = 0; // float32
    inline std::ptrdiff_t m_flSpecularExponent = 0; // float32
    inline std::ptrdiff_t m_flSpecularExponentBlendToFull = 0; // float32
    inline std::ptrdiff_t m_flSpecularBlendToFull = 0; // float32
    inline std::ptrdiff_t m_rimLightColor = 0; // Color
    inline std::ptrdiff_t m_flRimLightScale = 0; // float32
    inline std::ptrdiff_t m_flReflectionsTintByBaseBlendToNone = 0; // float32
    inline std::ptrdiff_t m_flMetalnessBlendToFull = 0; // float32
    inline std::ptrdiff_t m_flSelfIllumBlendToFull = 0; // float32
} // namespace C_INIT_StatusEffect

namespace C_INIT_StatusEffectCitadel {
    inline std::ptrdiff_t m_flSFXColorWarpAmount = 0; // float32
    inline std::ptrdiff_t m_flSFXNormalAmount = 0; // float32
    inline std::ptrdiff_t m_flSFXMetalnessAmount = 0; // float32
    inline std::ptrdiff_t m_flSFXRoughnessAmount = 0; // float32
    inline std::ptrdiff_t m_flSFXSelfIllumAmount = 0; // float32
    inline std::ptrdiff_t m_flSFXSScale = 0; // float32
    inline std::ptrdiff_t m_flSFXSScrollX = 0; // float32
    inline std::ptrdiff_t m_flSFXSScrollY = 0; // float32
    inline std::ptrdiff_t m_flSFXSScrollZ = 0; // float32
    inline std::ptrdiff_t m_flSFXSOffsetX = 0; // float32
    inline std::ptrdiff_t m_flSFXSOffsetY = 0; // float32
    inline std::ptrdiff_t m_flSFXSOffsetZ = 0; // float32
    inline std::ptrdiff_t m_nDetailCombo = 0; // DetailCombo_t
    inline std::ptrdiff_t m_flSFXSDetailAmount = 0; // float32
    inline std::ptrdiff_t m_flSFXSDetailScale = 0; // float32
    inline std::ptrdiff_t m_flSFXSDetailScrollX = 0; // float32
    inline std::ptrdiff_t m_flSFXSDetailScrollY = 0; // float32
    inline std::ptrdiff_t m_flSFXSDetailScrollZ = 0; // float32
    inline std::ptrdiff_t m_flSFXSUseModelUVs = 0; // float32
} // namespace C_INIT_StatusEffectCitadel

namespace C_INIT_StatusEffectTf {
    inline std::ptrdiff_t m_flSFXColorWarpAmount = 0; // float32
    inline std::ptrdiff_t m_flSFXNormalAmount = 0; // float32
    inline std::ptrdiff_t m_flSFXMetalnessAmount = 0; // float32
    inline std::ptrdiff_t m_flSFXRoughnessAmount = 0; // float32
    inline std::ptrdiff_t m_flSFXSelfIllumAmount = 0; // float32
    inline std::ptrdiff_t m_flSFXSScale = 0; // float32
    inline std::ptrdiff_t m_flSFXSScrollX = 0; // float32
    inline std::ptrdiff_t m_flSFXSScrollY = 0; // float32
    inline std::ptrdiff_t m_flSFXSScrollZ = 0; // float32
    inline std::ptrdiff_t m_flSFXSOffsetX = 0; // float32
    inline std::ptrdiff_t m_flSFXSOffsetY = 0; // float32
    inline std::ptrdiff_t m_flSFXSOffsetZ = 0; // float32
    inline std::ptrdiff_t m_nDetailCombo = 0; // DetailCombo_t
    inline std::ptrdiff_t m_flSFXSDetailAmount = 0; // float32
    inline std::ptrdiff_t m_flSFXSDetailScale = 0; // float32
    inline std::ptrdiff_t m_flSFXSDetailScrollX = 0; // float32
    inline std::ptrdiff_t m_flSFXSDetailScrollY = 0; // float32
    inline std::ptrdiff_t m_flSFXSDetailScrollZ = 0; // float32
    inline std::ptrdiff_t m_flSFXSUseModelUVs = 0; // float32
    inline std::ptrdiff_t m_flSFXEnvMapAmount = 0; // float32
} // namespace C_INIT_StatusEffectTf

namespace C_INIT_VelocityFromCP {
    inline std::ptrdiff_t m_velocityInput = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_transformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_flVelocityScale = 0; // float32
    inline std::ptrdiff_t m_bDirectionOnly = 0; // bool
} // namespace C_INIT_VelocityFromCP

namespace C_INIT_VelocityFromNormal {
    inline std::ptrdiff_t m_fSpeedMin = 0; // float32
    inline std::ptrdiff_t m_fSpeedMax = 0; // float32
    inline std::ptrdiff_t m_bIgnoreDt = 0; // bool
} // namespace C_INIT_VelocityFromNormal

namespace C_INIT_VelocityRadialRandom {
    inline std::ptrdiff_t m_bPerParticleCenter = 0; // bool
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_vecPosition = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vecFwd = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_fSpeedMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_fSpeedMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_vecLocalCoordinateSystemSpeedScale = 0; // Vector
    inline std::ptrdiff_t m_bIgnoreDelta = 0; // bool
} // namespace C_INIT_VelocityRadialRandom

namespace C_INIT_VelocityRandom {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_fSpeedMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_fSpeedMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_LocalCoordinateSystemSpeedMin = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_LocalCoordinateSystemSpeedMax = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_bIgnoreDT = 0; // bool
    inline std::ptrdiff_t m_randomnessParameters = 0; // CRandomNumberGeneratorParameters
} // namespace C_INIT_VelocityRandom

namespace C_OP_AlphaDecay {
    inline std::ptrdiff_t m_flMinAlpha = 0; // float32
} // namespace C_OP_AlphaDecay

namespace C_OP_AttractToControlPoint {
    inline std::ptrdiff_t m_vecComponentScale = 0; // Vector
    inline std::ptrdiff_t m_fForceAmount = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_fMinimumDistance = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_fFalloffPower = 0; // float32
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_fForceAmountMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_bApplyMinForce = 0; // bool
} // namespace C_OP_AttractToControlPoint

namespace C_OP_BasicMovement {
    inline std::ptrdiff_t m_Gravity = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_fDrag = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_massControls = 0; // CParticleMassCalculationParameters
    inline std::ptrdiff_t m_nMaxConstraintPasses = 0; // int32
    inline std::ptrdiff_t m_bUseNewCode = 0; // bool
} // namespace C_OP_BasicMovement

namespace C_OP_BoxConstraint {
    inline std::ptrdiff_t m_vecMin = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_vecMax = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_nCP = 0; // int32
    inline std::ptrdiff_t m_bLocalSpace = 0; // bool
    inline std::ptrdiff_t m_bAccountForRadius = 0; // bool
} // namespace C_OP_BoxConstraint

namespace C_OP_CPOffsetToPercentageBetweenCPs {
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flInputBias = 0; // float32
    inline std::ptrdiff_t m_nStartCP = 0; // int32
    inline std::ptrdiff_t m_nEndCP = 0; // int32
    inline std::ptrdiff_t m_nOffsetCP = 0; // int32
    inline std::ptrdiff_t m_nOuputCP = 0; // int32
    inline std::ptrdiff_t m_nInputCP = 0; // int32
    inline std::ptrdiff_t m_bRadialCheck = 0; // bool
    inline std::ptrdiff_t m_bScaleOffset = 0; // bool
    inline std::ptrdiff_t m_vecOffset = 0; // Vector
} // namespace C_OP_CPOffsetToPercentageBetweenCPs

namespace C_OP_CPVelocityForce {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_flScale = 0; // CPerParticleFloatInput
} // namespace C_OP_CPVelocityForce

namespace C_OP_CalculateVectorAttribute {
    inline std::ptrdiff_t m_vStartValue = 0; // Vector
    inline std::ptrdiff_t m_nFieldInput1 = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputScale1 = 0; // float32
    inline std::ptrdiff_t m_nFieldInput2 = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputScale2 = 0; // float32
    inline std::ptrdiff_t m_nControlPointInput1 = 0; // ControlPointReference_t
    inline std::ptrdiff_t m_flControlPointScale1 = 0; // float32
    inline std::ptrdiff_t m_nControlPointInput2 = 0; // ControlPointReference_t
    inline std::ptrdiff_t m_flControlPointScale2 = 0; // float32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_vFinalOutputScale = 0; // Vector
} // namespace C_OP_CalculateVectorAttribute

namespace C_OP_ChladniWave {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flInputMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOutputMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOutputMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_vecWaveLength = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vecHarmonics = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_nLocalSpaceControlPoint = 0; // int32
    inline std::ptrdiff_t m_b3D = 0; // bool
} // namespace C_OP_ChladniWave

namespace C_OP_ChooseRandomChildrenInGroup {
    inline std::ptrdiff_t m_nChildGroupID = 0; // int32
    inline std::ptrdiff_t m_flNumberOfChildren = 0; // CParticleCollectionFloatInput
} // namespace C_OP_ChooseRandomChildrenInGroup

namespace C_OP_ClampScalar {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flOutputMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOutputMax = 0; // CPerParticleFloatInput
} // namespace C_OP_ClampScalar

namespace C_OP_ClampVector {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_vecOutputMin = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vecOutputMax = 0; // CPerParticleVecInput
} // namespace C_OP_ClampVector

namespace C_OP_ClientPhysics {
    inline std::ptrdiff_t m_strPhysicsType = 0; // CUtlString
    inline std::ptrdiff_t m_bStartAsleep = 0; // bool
    inline std::ptrdiff_t m_flPlayerWakeRadius = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flVehicleWakeRadius = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bUseHighQualitySimulation = 0; // bool
    inline std::ptrdiff_t m_nMaxParticleCount = 0; // int32
    inline std::ptrdiff_t m_bRespectExclusionVolumes = 0; // bool
    inline std::ptrdiff_t m_bKillParticles = 0; // bool
    inline std::ptrdiff_t m_bDeleteSim = 0; // bool
    inline std::ptrdiff_t m_nControlPoint = 0; // int32
    inline std::ptrdiff_t m_nForcedSimId = 0; // int32
    inline std::ptrdiff_t m_nColorBlendType = 0; // ParticleColorBlendType_t
    inline std::ptrdiff_t m_nForcedStatusEffects = 0; // ParticleAttrBoxFlags_t
    inline std::ptrdiff_t m_nNoCollisionAttribute = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nZeroGravityAttribute = 0; // ParticleAttributeIndex_t
} // namespace C_OP_ClientPhysics

namespace C_OP_CollideWithParentParticles {
    inline std::ptrdiff_t m_flParentRadiusScale = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flRadiusScale = 0; // CPerParticleFloatInput
} // namespace C_OP_CollideWithParentParticles

namespace C_OP_CollideWithSelf {
    inline std::ptrdiff_t m_flRadiusScale = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flMinimumSpeed = 0; // CPerParticleFloatInput
} // namespace C_OP_CollideWithSelf

namespace C_OP_ColorAdjustHSL {
    inline std::ptrdiff_t m_flHueAdjust = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flSaturationAdjust = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flLightnessAdjust = 0; // CPerParticleFloatInput
} // namespace C_OP_ColorAdjustHSL

namespace C_OP_ColorInterpolate {
    inline std::ptrdiff_t m_ColorFade = 0; // Color
    inline std::ptrdiff_t m_flFadeStartTime = 0; // float32
    inline std::ptrdiff_t m_flFadeEndTime = 0; // float32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_bEaseInOut = 0; // bool
} // namespace C_OP_ColorInterpolate

namespace C_OP_ColorInterpolateRandom {
    inline std::ptrdiff_t m_ColorFadeMin = 0; // Color
    inline std::ptrdiff_t m_ColorFadeMax = 0; // Color
    inline std::ptrdiff_t m_flFadeStartTime = 0; // float32
    inline std::ptrdiff_t m_flFadeEndTime = 0; // float32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_bEaseInOut = 0; // bool
} // namespace C_OP_ColorInterpolateRandom

namespace C_OP_ConnectParentParticleToNearest {
    inline std::ptrdiff_t m_nFirstControlPoint = 0; // int32
    inline std::ptrdiff_t m_nSecondControlPoint = 0; // int32
    inline std::ptrdiff_t m_bUseRadius = 0; // bool
    inline std::ptrdiff_t m_flRadiusScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flParentRadiusScale = 0; // CParticleCollectionFloatInput
} // namespace C_OP_ConnectParentParticleToNearest

namespace C_OP_ConstrainDistance {
    inline std::ptrdiff_t m_fMinDistance = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_fMaxDistance = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nControlPointNumber = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_CenterOffset = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_bGlobalCenter = 0; // bool
} // namespace C_OP_ConstrainDistance

namespace C_OP_ConstrainDistanceToPath {
    inline std::ptrdiff_t m_fMinDistance = 0; // float32
    inline std::ptrdiff_t m_flMaxDistance0 = 0; // float32
    inline std::ptrdiff_t m_flMaxDistanceMid = 0; // float32
    inline std::ptrdiff_t m_flMaxDistance1 = 0; // float32
    inline std::ptrdiff_t m_PathParameters = 0; // CPathParameters
    inline std::ptrdiff_t m_flTravelTime = 0; // float32
    inline std::ptrdiff_t m_nFieldScale = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nManualTField = 0; // ParticleAttributeIndex_t
} // namespace C_OP_ConstrainDistanceToPath

namespace C_OP_ConstrainDistanceToUserSpecifiedPath {
    inline std::ptrdiff_t m_fMinDistance = 0; // float32
    inline std::ptrdiff_t m_flMaxDistance = 0; // float32
    inline std::ptrdiff_t m_flTimeScale = 0; // float32
    inline std::ptrdiff_t m_bLoopedPath = 0; // bool
    inline std::ptrdiff_t m_pointList = 0; // CUtlVector< PointDefinitionWithTimeValues_t >
} // namespace C_OP_ConstrainDistanceToUserSpecifiedPath

namespace C_OP_ConstrainLineLength {
    inline std::ptrdiff_t m_flMinDistance = 0; // float32
    inline std::ptrdiff_t m_flMaxDistance = 0; // float32
} // namespace C_OP_ConstrainLineLength

namespace C_OP_ContinuousEmitter {
    inline std::ptrdiff_t m_flEmissionDuration = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flStartTime = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flEmitRate = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flEmissionScale = 0; // float32
    inline std::ptrdiff_t m_flScalePerParentParticle = 0; // float32
    inline std::ptrdiff_t m_bInitFromKilledParentParticles = 0; // bool
    inline std::ptrdiff_t m_nEventType = 0; // EventTypeSelection_t
    inline std::ptrdiff_t m_nSnapshotControlPoint = 0; // int32
    inline std::ptrdiff_t m_strSnapshotSubset = 0; // CUtlString
    inline std::ptrdiff_t m_nLimitPerUpdate = 0; // int32
    inline std::ptrdiff_t m_bForceEmitOnFirstUpdate = 0; // bool
    inline std::ptrdiff_t m_bForceEmitOnLastUpdate = 0; // bool
} // namespace C_OP_ContinuousEmitter

namespace C_OP_ControlPointToRadialScreenSpace {
    inline std::ptrdiff_t m_nCPIn = 0; // int32
    inline std::ptrdiff_t m_vecCP1Pos = 0; // Vector
    inline std::ptrdiff_t m_nCPOut = 0; // int32
    inline std::ptrdiff_t m_nCPOutField = 0; // int32
    inline std::ptrdiff_t m_nCPSSPosOut = 0; // int32
} // namespace C_OP_ControlPointToRadialScreenSpace

namespace C_OP_ControlpointLight {
    inline std::ptrdiff_t m_flScale = 0; // float32
    inline std::ptrdiff_t m_nControlPoint1 = 0; // int32
    inline std::ptrdiff_t m_nControlPoint2 = 0; // int32
    inline std::ptrdiff_t m_nControlPoint3 = 0; // int32
    inline std::ptrdiff_t m_nControlPoint4 = 0; // int32
    inline std::ptrdiff_t m_vecCPOffset1 = 0; // Vector
    inline std::ptrdiff_t m_vecCPOffset2 = 0; // Vector
    inline std::ptrdiff_t m_vecCPOffset3 = 0; // Vector
    inline std::ptrdiff_t m_vecCPOffset4 = 0; // Vector
    inline std::ptrdiff_t m_LightFiftyDist1 = 0; // float32
    inline std::ptrdiff_t m_LightZeroDist1 = 0; // float32
    inline std::ptrdiff_t m_LightFiftyDist2 = 0; // float32
    inline std::ptrdiff_t m_LightZeroDist2 = 0; // float32
    inline std::ptrdiff_t m_LightFiftyDist3 = 0; // float32
    inline std::ptrdiff_t m_LightZeroDist3 = 0; // float32
    inline std::ptrdiff_t m_LightFiftyDist4 = 0; // float32
    inline std::ptrdiff_t m_LightZeroDist4 = 0; // float32
    inline std::ptrdiff_t m_LightColor1 = 0; // Color
    inline std::ptrdiff_t m_LightColor2 = 0; // Color
    inline std::ptrdiff_t m_LightColor3 = 0; // Color
    inline std::ptrdiff_t m_LightColor4 = 0; // Color
    inline std::ptrdiff_t m_bLightType1 = 0; // bool
    inline std::ptrdiff_t m_bLightType2 = 0; // bool
    inline std::ptrdiff_t m_bLightType3 = 0; // bool
    inline std::ptrdiff_t m_bLightType4 = 0; // bool
    inline std::ptrdiff_t m_bLightDynamic1 = 0; // bool
    inline std::ptrdiff_t m_bLightDynamic2 = 0; // bool
    inline std::ptrdiff_t m_bLightDynamic3 = 0; // bool
    inline std::ptrdiff_t m_bLightDynamic4 = 0; // bool
    inline std::ptrdiff_t m_bUseNormal = 0; // bool
    inline std::ptrdiff_t m_bUseHLambert = 0; // bool
    inline std::ptrdiff_t m_bClampLowerRange = 0; // bool
    inline std::ptrdiff_t m_bClampUpperRange = 0; // bool
} // namespace C_OP_ControlpointLight

namespace C_OP_CreateParticleSystemRenderer {
    inline std::ptrdiff_t m_hEffect = 0; // CStrongHandle< InfoForResourceTypeIParticleSystemDefinition >
    inline std::ptrdiff_t m_nEventType = 0; // EventTypeSelection_t
    inline std::ptrdiff_t m_vecCPs = 0; // CUtlLeanVector< CPAssignment_t >
    inline std::ptrdiff_t m_szParticleConfig = 0; // CUtlString
    inline std::ptrdiff_t m_AggregationPos = 0; // CPerParticleVecInput
} // namespace C_OP_CreateParticleSystemRenderer

namespace C_OP_Cull {
    inline std::ptrdiff_t m_flCullPerc = 0; // float32
    inline std::ptrdiff_t m_flCullStart = 0; // float32
    inline std::ptrdiff_t m_flCullEnd = 0; // float32
    inline std::ptrdiff_t m_flCullExp = 0; // float32
} // namespace C_OP_Cull

namespace C_OP_CurlNoiseForce {
    inline std::ptrdiff_t m_nNoiseType = 0; // ParticleDirectionNoiseType_t
    inline std::ptrdiff_t m_vecNoiseFreq = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vecNoiseScale = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vecOffset = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vecOffsetRate = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_flWorleySeed = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flWorleyJitter = 0; // CPerParticleFloatInput
} // namespace C_OP_CurlNoiseForce

namespace C_OP_CycleScalar {
    inline std::ptrdiff_t m_nDestField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flStartValue = 0; // float32
    inline std::ptrdiff_t m_flEndValue = 0; // float32
    inline std::ptrdiff_t m_flCycleTime = 0; // float32
    inline std::ptrdiff_t m_bDoNotRepeatCycle = 0; // bool
    inline std::ptrdiff_t m_bSynchronizeParticles = 0; // bool
    inline std::ptrdiff_t m_nCPScale = 0; // int32
    inline std::ptrdiff_t m_nCPFieldMin = 0; // int32
    inline std::ptrdiff_t m_nCPFieldMax = 0; // int32
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
} // namespace C_OP_CycleScalar

namespace C_OP_CylindricalDistanceToTransform {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flInputMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOutputMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOutputMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_TransformStart = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_TransformEnd = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_bActiveRange = 0; // bool
    inline std::ptrdiff_t m_bAdditive = 0; // bool
    inline std::ptrdiff_t m_bCapsule = 0; // bool
} // namespace C_OP_CylindricalDistanceToTransform

namespace C_OP_DampenToCP {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_flRange = 0; // float32
    inline std::ptrdiff_t m_flScale = 0; // float32
} // namespace C_OP_DampenToCP

namespace C_OP_Decay {
    inline std::ptrdiff_t m_bRopeDecay = 0; // bool
    inline std::ptrdiff_t m_bForcePreserveParticleOrder = 0; // bool
} // namespace C_OP_Decay

namespace C_OP_DecayClampCount {
    inline std::ptrdiff_t m_nCount = 0; // CParticleCollectionFloatInput
} // namespace C_OP_DecayClampCount

namespace C_OP_DecayMaintainCount {
    inline std::ptrdiff_t m_nParticlesToMaintain = 0; // int32
    inline std::ptrdiff_t m_flDecayDelay = 0; // float32
    inline std::ptrdiff_t m_nSnapshotControlPoint = 0; // int32
    inline std::ptrdiff_t m_strSnapshotSubset = 0; // CUtlString
    inline std::ptrdiff_t m_bLifespanDecay = 0; // bool
    inline std::ptrdiff_t m_flScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bKillNewest = 0; // bool
} // namespace C_OP_DecayMaintainCount

namespace C_OP_DecayOffscreen {
    inline std::ptrdiff_t m_flOffscreenTime = 0; // CParticleCollectionFloatInput
} // namespace C_OP_DecayOffscreen

namespace C_OP_DensityForce {
    inline std::ptrdiff_t m_flRadiusScale = 0; // float32
    inline std::ptrdiff_t m_flForceScale = 0; // float32
    inline std::ptrdiff_t m_flTargetDensity = 0; // float32
} // namespace C_OP_DensityForce

namespace C_OP_DifferencePreviousParticle {
    inline std::ptrdiff_t m_nFieldInput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_bActiveRange = 0; // bool
    inline std::ptrdiff_t m_bSetPreviousParticle = 0; // bool
} // namespace C_OP_DifferencePreviousParticle

namespace C_OP_Diffusion {
    inline std::ptrdiff_t m_flRadiusScale = 0; // float32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nVoxelGridResolution = 0; // int32
} // namespace C_OP_Diffusion

namespace C_OP_DirectionBetweenVecsToVec {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_vecPoint1 = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vecPoint2 = 0; // CPerParticleVecInput
} // namespace C_OP_DirectionBetweenVecsToVec

namespace C_OP_DistanceBetweenCPsToCP {
    inline std::ptrdiff_t m_nStartCP = 0; // int32
    inline std::ptrdiff_t m_nEndCP = 0; // int32
    inline std::ptrdiff_t m_nOutputCP = 0; // int32
    inline std::ptrdiff_t m_nOutputCPField = 0; // int32
    inline std::ptrdiff_t m_bSetOnce = 0; // bool
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_flMaxTraceLength = 0; // float32
    inline std::ptrdiff_t m_flLOSScale = 0; // float32
    inline std::ptrdiff_t m_bLOS = 0; // bool
    inline std::ptrdiff_t m_CollisionGroupName = 0; // char[128]
    inline std::ptrdiff_t m_nTraceSet = 0; // ParticleTraceSet_t
    inline std::ptrdiff_t m_nSetParent = 0; // ParticleParentSetMode_t
} // namespace C_OP_DistanceBetweenCPsToCP

namespace C_OP_DistanceBetweenTransforms {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_TransformStart = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_TransformEnd = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_flInputMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flInputMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOutputMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOutputMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flMaxTraceLength = 0; // float32
    inline std::ptrdiff_t m_flLOSScale = 0; // float32
    inline std::ptrdiff_t m_CollisionGroupName = 0; // char[128]
    inline std::ptrdiff_t m_nTraceSet = 0; // ParticleTraceSet_t
    inline std::ptrdiff_t m_bLOS = 0; // bool
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
} // namespace C_OP_DistanceBetweenTransforms

namespace C_OP_DistanceBetweenVecs {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_vecPoint1 = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vecPoint2 = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_flInputMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flInputMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOutputMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOutputMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_bDeltaTime = 0; // bool
} // namespace C_OP_DistanceBetweenVecs

namespace C_OP_DistanceCull {
    inline std::ptrdiff_t m_nControlPoint = 0; // int32
    inline std::ptrdiff_t m_vecPointOffset = 0; // Vector
    inline std::ptrdiff_t m_flDistance = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bCullInside = 0; // bool
    inline std::ptrdiff_t m_nAttribute = 0; // ParticleAttributeIndex_t
} // namespace C_OP_DistanceCull

namespace C_OP_DistanceToTransform {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flInputMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOutputMin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOutputMax = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_TransformStart = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_bLOS = 0; // bool
    inline std::ptrdiff_t m_CollisionGroupName = 0; // char[128]
    inline std::ptrdiff_t m_nTraceSet = 0; // ParticleTraceSet_t
    inline std::ptrdiff_t m_flMaxTraceLength = 0; // float32
    inline std::ptrdiff_t m_flLOSScale = 0; // float32
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_bActiveRange = 0; // bool
    inline std::ptrdiff_t m_bAdditive = 0; // bool
    inline std::ptrdiff_t m_vecComponentScale = 0; // CPerParticleVecInput
} // namespace C_OP_DistanceToTransform

namespace C_OP_DragRelativeToPlane {
    inline std::ptrdiff_t m_flDragAtPlane = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flFalloff = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bDirectional = 0; // bool
    inline std::ptrdiff_t m_vecPlaneNormal = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
} // namespace C_OP_DragRelativeToPlane

namespace C_OP_DriveCPFromGlobalSoundFloat {
    inline std::ptrdiff_t m_nOutputControlPoint = 0; // int32
    inline std::ptrdiff_t m_nOutputField = 0; // int32
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_StackName = 0; // CUtlString
    inline std::ptrdiff_t m_OperatorName = 0; // CUtlString
    inline std::ptrdiff_t m_FieldName = 0; // CUtlString
} // namespace C_OP_DriveCPFromGlobalSoundFloat

namespace C_OP_EnableChildrenFromParentParticleCount {
    inline std::ptrdiff_t m_nChildGroupID = 0; // int32
    inline std::ptrdiff_t m_nFirstChild = 0; // int32
    inline std::ptrdiff_t m_nNumChildrenToEnable = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bDisableChildren = 0; // bool
    inline std::ptrdiff_t m_bPlayEndcapOnStop = 0; // bool
    inline std::ptrdiff_t m_bDestroyImmediately = 0; // bool
} // namespace C_OP_EnableChildrenFromParentParticleCount

namespace C_OP_EndCapTimedDecay {
    inline std::ptrdiff_t m_flDecayTime = 0; // CParticleCollectionFloatInput
} // namespace C_OP_EndCapTimedDecay

namespace C_OP_EndCapTimedFreeze {
    inline std::ptrdiff_t m_flFreezeTime = 0; // CParticleCollectionFloatInput
} // namespace C_OP_EndCapTimedFreeze

namespace C_OP_ExternalGameImpulseForce {
    inline std::ptrdiff_t m_flForceScale = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_bRopes = 0; // bool
    inline std::ptrdiff_t m_bRopesZOnly = 0; // bool
    inline std::ptrdiff_t m_bExplosions = 0; // bool
    inline std::ptrdiff_t m_bParticles = 0; // bool
} // namespace C_OP_ExternalGameImpulseForce

namespace C_OP_ExternalWindForce {
    inline std::ptrdiff_t m_vecSamplePosition = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vecScale = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_bSampleWind = 0; // bool
    inline std::ptrdiff_t m_bSampleWater = 0; // bool
    inline std::ptrdiff_t m_bDampenNearWaterPlane = 0; // bool
    inline std::ptrdiff_t m_bSampleGravity = 0; // bool
    inline std::ptrdiff_t m_vecGravityForce = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_bUseBasicMovementGravity = 0; // bool
    inline std::ptrdiff_t m_flLocalGravityScale = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flLocalBuoyancyScale = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_vecBuoyancyForce = 0; // CPerParticleVecInput
} // namespace C_OP_ExternalWindForce

namespace C_OP_FadeAndKill {
    inline std::ptrdiff_t m_flStartFadeInTime = 0; // float32
    inline std::ptrdiff_t m_flEndFadeInTime = 0; // float32
    inline std::ptrdiff_t m_flStartFadeOutTime = 0; // float32
    inline std::ptrdiff_t m_flEndFadeOutTime = 0; // float32
    inline std::ptrdiff_t m_flStartAlpha = 0; // float32
    inline std::ptrdiff_t m_flEndAlpha = 0; // float32
    inline std::ptrdiff_t m_bForcePreserveParticleOrder = 0; // bool
} // namespace C_OP_FadeAndKill

namespace C_OP_FadeAndKillForTracers {
    inline std::ptrdiff_t m_flStartFadeInTime = 0; // float32
    inline std::ptrdiff_t m_flEndFadeInTime = 0; // float32
    inline std::ptrdiff_t m_flStartFadeOutTime = 0; // float32
    inline std::ptrdiff_t m_flEndFadeOutTime = 0; // float32
    inline std::ptrdiff_t m_flStartAlpha = 0; // float32
    inline std::ptrdiff_t m_flEndAlpha = 0; // float32
} // namespace C_OP_FadeAndKillForTracers

namespace C_OP_FadeIn {
    inline std::ptrdiff_t m_flFadeInTimeMin = 0; // float32
    inline std::ptrdiff_t m_flFadeInTimeMax = 0; // float32
    inline std::ptrdiff_t m_flFadeInTimeExp = 0; // float32
    inline std::ptrdiff_t m_bProportional = 0; // bool
} // namespace C_OP_FadeIn

namespace C_OP_FadeInSimple {
    inline std::ptrdiff_t m_flFadeInTime = 0; // float32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
} // namespace C_OP_FadeInSimple

namespace C_OP_FadeOut {
    inline std::ptrdiff_t m_flFadeOutTimeMin = 0; // float32
    inline std::ptrdiff_t m_flFadeOutTimeMax = 0; // float32
    inline std::ptrdiff_t m_flFadeOutTimeExp = 0; // float32
    inline std::ptrdiff_t m_flFadeBias = 0; // float32
    inline std::ptrdiff_t m_bProportional = 0; // bool
    inline std::ptrdiff_t m_bEaseInAndOut = 0; // bool
} // namespace C_OP_FadeOut

namespace C_OP_FadeOutSimple {
    inline std::ptrdiff_t m_flFadeOutTime = 0; // float32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
} // namespace C_OP_FadeOutSimple

namespace C_OP_ForceBasedOnDistanceToPlane {
    inline std::ptrdiff_t m_flMinDist = 0; // float32
    inline std::ptrdiff_t m_vecForceAtMinDist = 0; // Vector
    inline std::ptrdiff_t m_flMaxDist = 0; // float32
    inline std::ptrdiff_t m_vecForceAtMaxDist = 0; // Vector
    inline std::ptrdiff_t m_vecPlaneNormal = 0; // Vector
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_flExponent = 0; // float32
} // namespace C_OP_ForceBasedOnDistanceToPlane

namespace C_OP_ForceControlPointStub {
    inline std::ptrdiff_t m_ControlPoint = 0; // int32
} // namespace C_OP_ForceControlPointStub

namespace C_OP_GameDecalRenderer {
    inline std::ptrdiff_t m_sDecalGroupName = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_nEventType = 0; // EventTypeSelection_t
    inline std::ptrdiff_t m_nInteractionMask = 0; // ParticleCollisionMask_t
    inline std::ptrdiff_t m_nCollisionGroup = 0; // ParticleCollisionGroup_t
    inline std::ptrdiff_t m_vecStartPos = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vecEndPos = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_flTraceBloat = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flDecalSize = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nDecalGroupIndex = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flDecalRotation = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_vModulationColor = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_bUseGameDefaultDecalSize = 0; // bool
    inline std::ptrdiff_t m_bRandomDecalRotation = 0; // bool
    inline std::ptrdiff_t m_bRandomlySelectDecalInGroup = 0; // bool
    inline std::ptrdiff_t m_bNoDecalsOnOwner = 0; // bool
    inline std::ptrdiff_t m_bVisualizeTraces = 0; // bool
} // namespace C_OP_GameDecalRenderer

namespace C_OP_GameLiquidSpill {
    inline std::ptrdiff_t m_flLiquidContentsField = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flExpirationTime = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flRadius = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bCheckExposedToSky = 0; // bool
    inline std::ptrdiff_t m_nAmountAttribute = 0; // ParticleAttributeIndex_t
} // namespace C_OP_GameLiquidSpill

namespace C_OP_GlobalLight {
    inline std::ptrdiff_t m_flScale = 0; // float32
    inline std::ptrdiff_t m_bClampLowerRange = 0; // bool
    inline std::ptrdiff_t m_bClampUpperRange = 0; // bool
} // namespace C_OP_GlobalLight

namespace C_OP_HSVShiftToCP {
    inline std::ptrdiff_t m_nColorCP = 0; // int32
    inline std::ptrdiff_t m_nColorGemEnableCP = 0; // int32
    inline std::ptrdiff_t m_nOutputCP = 0; // int32
    inline std::ptrdiff_t m_DefaultHSVColor = 0; // Color
} // namespace C_OP_HSVShiftToCP

namespace C_OP_InheritFromParentParticles {
    inline std::ptrdiff_t m_flScale = 0; // float32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nIncrement = 0; // int32
    inline std::ptrdiff_t m_bRandomDistribution = 0; // bool
} // namespace C_OP_InheritFromParentParticles

namespace C_OP_InheritFromParentParticlesV2 {
    inline std::ptrdiff_t m_flScale = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nIncrement = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_bSubSample = 0; // bool
    inline std::ptrdiff_t m_bRandomDistribution = 0; // bool
    inline std::ptrdiff_t m_bReverse = 0; // bool
    inline std::ptrdiff_t m_nMissingParentBehavior = 0; // MissingParentInheritBehavior_t
    inline std::ptrdiff_t m_flInterpolation = 0; // CPerParticleFloatInput
} // namespace C_OP_InheritFromParentParticlesV2

namespace C_OP_InheritFromPeerSystem {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldInput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nIncrement = 0; // int32
    inline std::ptrdiff_t m_nGroupID = 0; // int32
} // namespace C_OP_InheritFromPeerSystem

namespace C_OP_InstantaneousEmitter {
    inline std::ptrdiff_t m_nParticlesToEmit = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flStartTime = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flInitFromKilledParentParticles = 0; // float32
    inline std::ptrdiff_t m_nEventType = 0; // EventTypeSelection_t
    inline std::ptrdiff_t m_flParentParticleScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nMaxEmittedPerFrame = 0; // int32
    inline std::ptrdiff_t m_nSnapshotControlPoint = 0; // int32
    inline std::ptrdiff_t m_strSnapshotSubset = 0; // CUtlString
} // namespace C_OP_InstantaneousEmitter

namespace C_OP_InterpolateRadius {
    inline std::ptrdiff_t m_flStartTime = 0; // float32
    inline std::ptrdiff_t m_flEndTime = 0; // float32
    inline std::ptrdiff_t m_flStartScale = 0; // float32
    inline std::ptrdiff_t m_flEndScale = 0; // float32
    inline std::ptrdiff_t m_bEaseInAndOut = 0; // bool
    inline std::ptrdiff_t m_flBias = 0; // float32
} // namespace C_OP_InterpolateRadius

namespace C_OP_IntraParticleForce {
    inline std::ptrdiff_t m_flAttractionMinDistance = 0; // float32
    inline std::ptrdiff_t m_flAttractionMaxDistance = 0; // float32
    inline std::ptrdiff_t m_flAttractionMaxStrength = 0; // float32
    inline std::ptrdiff_t m_flRepulsionMinDistance = 0; // float32
    inline std::ptrdiff_t m_flRepulsionMaxDistance = 0; // float32
    inline std::ptrdiff_t m_flRepulsionMaxStrength = 0; // float32
    inline std::ptrdiff_t m_bUseAABB = 0; // bool
} // namespace C_OP_IntraParticleForce

namespace C_OP_LagCompensation {
    inline std::ptrdiff_t m_nDesiredVelocityCP = 0; // int32
    inline std::ptrdiff_t m_nLatencyCP = 0; // int32
    inline std::ptrdiff_t m_nLatencyCPField = 0; // int32
    inline std::ptrdiff_t m_nDesiredVelocityCPField = 0; // int32
} // namespace C_OP_LagCompensation

namespace C_OP_LazyCullCompareFloat {
    inline std::ptrdiff_t m_flComparsion1 = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flComparsion2 = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flCullTime = 0; // CPerParticleFloatInput
} // namespace C_OP_LazyCullCompareFloat

namespace C_OP_LerpEndCapScalar {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flOutput = 0; // float32
    inline std::ptrdiff_t m_flLerpTime = 0; // float32
} // namespace C_OP_LerpEndCapScalar

namespace C_OP_LerpEndCapVector {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_vecOutput = 0; // Vector
    inline std::ptrdiff_t m_flLerpTime = 0; // float32
} // namespace C_OP_LerpEndCapVector

namespace C_OP_LerpScalar {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flOutput = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flStartTime = 0; // float32
    inline std::ptrdiff_t m_flEndTime = 0; // float32
} // namespace C_OP_LerpScalar

namespace C_OP_LerpToInitialPosition {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_flInterpolation = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nCacheField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_vecScale = 0; // CParticleCollectionVecInput
} // namespace C_OP_LerpToInitialPosition

namespace C_OP_LerpToOtherAttribute {
    inline std::ptrdiff_t m_flInterpolation = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nFieldInputFrom = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldInput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
} // namespace C_OP_LerpToOtherAttribute

namespace C_OP_LerpVector {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_vecOutput = 0; // Vector
    inline std::ptrdiff_t m_flStartTime = 0; // float32
    inline std::ptrdiff_t m_flEndTime = 0; // float32
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
} // namespace C_OP_LerpVector

namespace C_OP_LightningSnapshotGenerator {
    inline std::ptrdiff_t m_nCPSnapshot = 0; // int32
    inline std::ptrdiff_t m_nCPStartPnt = 0; // int32
    inline std::ptrdiff_t m_nCPEndPnt = 0; // int32
    inline std::ptrdiff_t m_flSegments = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flOffset = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flOffsetDecay = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flRecalcRate = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flUVScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flUVOffset = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flSplitRate = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flRecursionSplitScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bScaleBranchDistance = 0; // bool
    inline std::ptrdiff_t m_flBranchDistanceScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bScaleBranchOffset = 0; // bool
    inline std::ptrdiff_t m_flBranchOffsetScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flBranchTwist = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nBranchBehavior = 0; // ParticleLightnintBranchBehavior_t
    inline std::ptrdiff_t m_flRadiusStart = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flRadiusEnd = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flDedicatedPool = 0; // CParticleCollectionFloatInput
} // namespace C_OP_LightningSnapshotGenerator

namespace C_OP_LocalAccelerationForce {
    inline std::ptrdiff_t m_nCP = 0; // int32
    inline std::ptrdiff_t m_nScaleCP = 0; // int32
    inline std::ptrdiff_t m_vecAccel = 0; // CParticleCollectionVecInput
} // namespace C_OP_LocalAccelerationForce

namespace C_OP_LockPoints {
    inline std::ptrdiff_t m_nMinCol = 0; // int32
    inline std::ptrdiff_t m_nMaxCol = 0; // int32
    inline std::ptrdiff_t m_nMinRow = 0; // int32
    inline std::ptrdiff_t m_nMaxRow = 0; // int32
    inline std::ptrdiff_t m_nControlPoint = 0; // int32
    inline std::ptrdiff_t m_flBlendValue = 0; // float32
} // namespace C_OP_LockPoints

namespace C_OP_LockToBone {
    inline std::ptrdiff_t m_modelInput = 0; // CParticleModelInput
    inline std::ptrdiff_t m_transformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_flLifeTimeFadeStart = 0; // float32
    inline std::ptrdiff_t m_flLifeTimeFadeEnd = 0; // float32
    inline std::ptrdiff_t m_flJumpThreshold = 0; // float32
    inline std::ptrdiff_t m_flPrevPosScale = 0; // float32
    inline std::ptrdiff_t m_HitboxSetName = 0; // char[128]
    inline std::ptrdiff_t m_bRigid = 0; // bool
    inline std::ptrdiff_t m_bUseBones = 0; // bool
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldOutputPrev = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nRotationSetType = 0; // ParticleRotationLockType_t
    inline std::ptrdiff_t m_bRigidRotationLock = 0; // bool
    inline std::ptrdiff_t m_vecRotation = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_flRotLerp = 0; // CPerParticleFloatInput
} // namespace C_OP_LockToBone

namespace C_OP_LockToPointList {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_pointList = 0; // CUtlVector< PointDefinition_t >
    inline std::ptrdiff_t m_bPlaceAlongPath = 0; // bool
    inline std::ptrdiff_t m_bClosedLoop = 0; // bool
    inline std::ptrdiff_t m_nNumPointsAlongPath = 0; // int32
} // namespace C_OP_LockToPointList

namespace C_OP_LockToSavedSequentialPath {
    inline std::ptrdiff_t m_flFadeStart = 0; // float32
    inline std::ptrdiff_t m_flFadeEnd = 0; // float32
    inline std::ptrdiff_t m_bCPPairs = 0; // bool
    inline std::ptrdiff_t m_PathParams = 0; // CPathParameters
} // namespace C_OP_LockToSavedSequentialPath

namespace C_OP_LockToSavedSequentialPathV2 {
    inline std::ptrdiff_t m_flFadeStart = 0; // float32
    inline std::ptrdiff_t m_flFadeEnd = 0; // float32
    inline std::ptrdiff_t m_bCPPairs = 0; // bool
    inline std::ptrdiff_t m_PathParams = 0; // CPathParameters
} // namespace C_OP_LockToSavedSequentialPathV2

namespace C_OP_MaintainEmitter {
    inline std::ptrdiff_t m_nParticlesToMaintain = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flStartTime = 0; // float32
    inline std::ptrdiff_t m_flEmissionDuration = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flEmissionRate = 0; // float32
    inline std::ptrdiff_t m_nSnapshotControlPoint = 0; // int32
    inline std::ptrdiff_t m_strSnapshotSubset = 0; // CUtlString
    inline std::ptrdiff_t m_bEmitInstantaneously = 0; // bool
    inline std::ptrdiff_t m_bFinalEmitOnStop = 0; // bool
    inline std::ptrdiff_t m_flScale = 0; // CParticleCollectionFloatInput
} // namespace C_OP_MaintainEmitter

namespace C_OP_MaintainSequentialPath {
    inline std::ptrdiff_t m_fMaxDistance = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flNumToAssign = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flCohesionStrength = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flTolerance = 0; // float32
    inline std::ptrdiff_t m_bLoop = 0; // bool
    inline std::ptrdiff_t m_bUseParticleCount = 0; // bool
    inline std::ptrdiff_t m_PathParams = 0; // CPathParameters
} // namespace C_OP_MaintainSequentialPath

namespace C_OP_MaxVelocity {
    inline std::ptrdiff_t m_flMaxVelocity = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flMinVelocity = 0; // CPerParticleFloatInput
} // namespace C_OP_MaxVelocity

namespace C_OP_ModelCull {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_bBoundBox = 0; // bool
    inline std::ptrdiff_t m_bCullOutside = 0; // bool
    inline std::ptrdiff_t m_bUseBones = 0; // bool
    inline std::ptrdiff_t m_HitboxSetName = 0; // char[128]
} // namespace C_OP_ModelCull

namespace C_OP_ModelDampenMovement {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_bBoundBox = 0; // bool
    inline std::ptrdiff_t m_bOutside = 0; // bool
    inline std::ptrdiff_t m_bUseBones = 0; // bool
    inline std::ptrdiff_t m_HitboxSetName = 0; // char[128]
    inline std::ptrdiff_t m_vecPosOffset = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_fDrag = 0; // float32
} // namespace C_OP_ModelDampenMovement

namespace C_OP_ModelSurfaceSnapshotGenerator {
    inline std::ptrdiff_t m_nCPSnapshot = 0; // int32
    inline std::ptrdiff_t m_modelInput = 0; // CParticleModelInput
    inline std::ptrdiff_t m_flRecalcRate = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flUSpacing = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flVSpacing = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flSurfaceOffset = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bSetNormal = 0; // bool
    inline std::ptrdiff_t m_bSetUp = 0; // bool
    inline std::ptrdiff_t m_bSetGravity = 0; // bool
    inline std::ptrdiff_t m_bSetUV = 0; // bool
} // namespace C_OP_ModelSurfaceSnapshotGenerator

namespace C_OP_MoveToHitbox {
    inline std::ptrdiff_t m_modelInput = 0; // CParticleModelInput
    inline std::ptrdiff_t m_transformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_flLifeTimeLerpStart = 0; // float32
    inline std::ptrdiff_t m_flLifeTimeLerpEnd = 0; // float32
    inline std::ptrdiff_t m_flPrevPosScale = 0; // float32
    inline std::ptrdiff_t m_HitboxSetName = 0; // char[128]
    inline std::ptrdiff_t m_bUseBones = 0; // bool
    inline std::ptrdiff_t m_nLerpType = 0; // HitboxLerpType_t
    inline std::ptrdiff_t m_flInterpolation = 0; // CPerParticleFloatInput
} // namespace C_OP_MoveToHitbox

namespace C_OP_MovementLoopInsideSphere {
    inline std::ptrdiff_t m_nCP = 0; // int32
    inline std::ptrdiff_t m_flDistance = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_vecScale = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_nDistSqrAttr = 0; // ParticleAttributeIndex_t
} // namespace C_OP_MovementLoopInsideSphere

namespace C_OP_MovementMaintainOffset {
    inline std::ptrdiff_t m_vecOffset = 0; // Vector
    inline std::ptrdiff_t m_nCP = 0; // int32
    inline std::ptrdiff_t m_bRadiusScale = 0; // bool
} // namespace C_OP_MovementMaintainOffset

namespace C_OP_MovementMoveAlongSkinnedCPSnapshot {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nSnapshotControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_bSetNormal = 0; // bool
    inline std::ptrdiff_t m_bSetRadius = 0; // bool
    inline std::ptrdiff_t m_flInterpolation = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flTValue = 0; // CPerParticleFloatInput
} // namespace C_OP_MovementMoveAlongSkinnedCPSnapshot

namespace C_OP_MovementPlaceOnGround {
    inline std::ptrdiff_t m_flOffset = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flMaxTraceLength = 0; // float32
    inline std::ptrdiff_t m_flTolerance = 0; // float32
    inline std::ptrdiff_t m_vecTraceDir = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_flTraceOffset = 0; // float32
    inline std::ptrdiff_t m_flLerpRate = 0; // float32
    inline std::ptrdiff_t m_CollisionGroupName = 0; // char[128]
    inline std::ptrdiff_t m_nTraceSet = 0; // ParticleTraceSet_t
    inline std::ptrdiff_t m_nRefCP1 = 0; // int32
    inline std::ptrdiff_t m_nRefCP2 = 0; // int32
    inline std::ptrdiff_t m_nLerpCP = 0; // int32
    inline std::ptrdiff_t m_nTraceMissBehavior = 0; // ParticleTraceMissBehavior_t
    inline std::ptrdiff_t m_bIncludeShotHull = 0; // bool
    inline std::ptrdiff_t m_bIncludeWater = 0; // bool
    inline std::ptrdiff_t m_bSetNormal = 0; // bool
    inline std::ptrdiff_t m_bScaleOffset = 0; // bool
    inline std::ptrdiff_t m_nPreserveOffsetCP = 0; // int32
    inline std::ptrdiff_t m_nIgnoreCP = 0; // int32
} // namespace C_OP_MovementPlaceOnGround

namespace C_OP_MovementRigidAttachToCP {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nScaleControlPoint = 0; // int32
    inline std::ptrdiff_t m_nScaleCPField = 0; // int32
    inline std::ptrdiff_t m_nFieldInput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_bOffsetLocal = 0; // bool
} // namespace C_OP_MovementRigidAttachToCP

namespace C_OP_MovementRotateParticleAroundAxis {
    inline std::ptrdiff_t m_vecRotAxis = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_flRotRate = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_bLocalSpace = 0; // bool
} // namespace C_OP_MovementRotateParticleAroundAxis

namespace C_OP_MovementSkinnedPositionFromCPSnapshot {
    inline std::ptrdiff_t m_nSnapshotControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_bRandom = 0; // bool
    inline std::ptrdiff_t m_nRandomSeed = 0; // int32
    inline std::ptrdiff_t m_bSetNormal = 0; // bool
    inline std::ptrdiff_t m_bSetRadius = 0; // bool
    inline std::ptrdiff_t m_nIndexType = 0; // SnapshotIndexType_t
    inline std::ptrdiff_t m_flReadIndex = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flIncrement = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nFullLoopIncrement = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nSnapShotStartPoint = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flInterpolation = 0; // CPerParticleFloatInput
} // namespace C_OP_MovementSkinnedPositionFromCPSnapshot

namespace C_OP_MultiSegmentDisplaySnapshotGenerator {
    inline std::ptrdiff_t m_nCPSnapshot = 0; // int32
    inline std::ptrdiff_t m_nSegCount = 0; // ParticleMultiSegmentCountSelection_t
    inline std::ptrdiff_t m_nInputType = 0; // ParticleMultiSegmentInputSelection_t
    inline std::ptrdiff_t m_strDefaultString = 0; // CUtlString
    inline std::ptrdiff_t m_flValue = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flScollOffset = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_SpecialCharList = 0; // CUtlVector< ParticleMultiSegmentSpecialCharacter_t >
    inline std::ptrdiff_t m_vecColorUnlit = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_vecColorLit = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_flRadius = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flSpacing = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flMinCount = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flMaxCount = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bPrependEmpty = 0; // bool
    inline std::ptrdiff_t m_flDigitsAfterDecimal = 0; // CParticleCollectionFloatInput
} // namespace C_OP_MultiSegmentDisplaySnapshotGenerator

namespace C_OP_Noise {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_fl4NoiseScale = 0; // float32
    inline std::ptrdiff_t m_bAdditive = 0; // bool
    inline std::ptrdiff_t m_flNoiseAnimationTimeScale = 0; // float32
} // namespace C_OP_Noise

namespace C_OP_NoiseEmitter {
    inline std::ptrdiff_t m_flEmissionDuration = 0; // float32
    inline std::ptrdiff_t m_flStartTime = 0; // float32
    inline std::ptrdiff_t m_flEmissionScale = 0; // float32
    inline std::ptrdiff_t m_nScaleControlPoint = 0; // int32
    inline std::ptrdiff_t m_nScaleControlPointField = 0; // int32
    inline std::ptrdiff_t m_nWorldNoisePoint = 0; // int32
    inline std::ptrdiff_t m_bAbsVal = 0; // bool
    inline std::ptrdiff_t m_bAbsValInv = 0; // bool
    inline std::ptrdiff_t m_flOffset = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_flNoiseScale = 0; // float32
    inline std::ptrdiff_t m_flWorldNoiseScale = 0; // float32
    inline std::ptrdiff_t m_vecOffsetLoc = 0; // Vector
    inline std::ptrdiff_t m_flWorldTimeScale = 0; // float32
} // namespace C_OP_NoiseEmitter

namespace C_OP_NormalLock {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
} // namespace C_OP_NormalLock

namespace C_OP_NormalizeVector {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flScale = 0; // float32
} // namespace C_OP_NormalizeVector

namespace C_OP_Orient2DRelToCP {
    inline std::ptrdiff_t m_flRotOffset = 0; // float32
    inline std::ptrdiff_t m_flSpinStrength = 0; // float32
    inline std::ptrdiff_t m_nCP = 0; // int32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
} // namespace C_OP_Orient2DRelToCP

namespace C_OP_OrientTo2dDirection {
    inline std::ptrdiff_t m_vecInput = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_flRotOffset = 0; // float32
    inline std::ptrdiff_t m_flSpinStrength = 0; // float32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
} // namespace C_OP_OrientTo2dDirection

namespace C_OP_OscillateScalar {
    inline std::ptrdiff_t m_RateMin = 0; // float32
    inline std::ptrdiff_t m_RateMax = 0; // float32
    inline std::ptrdiff_t m_FrequencyMin = 0; // float32
    inline std::ptrdiff_t m_FrequencyMax = 0; // float32
    inline std::ptrdiff_t m_nField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_bProportional = 0; // bool
    inline std::ptrdiff_t m_bProportionalOp = 0; // bool
    inline std::ptrdiff_t m_flStartTime_min = 0; // float32
    inline std::ptrdiff_t m_flStartTime_max = 0; // float32
    inline std::ptrdiff_t m_flEndTime_min = 0; // float32
    inline std::ptrdiff_t m_flEndTime_max = 0; // float32
    inline std::ptrdiff_t m_flOscMult = 0; // float32
    inline std::ptrdiff_t m_flOscAdd = 0; // float32
} // namespace C_OP_OscillateScalar

namespace C_OP_OscillateScalarSimple {
    inline std::ptrdiff_t m_Rate = 0; // float32
    inline std::ptrdiff_t m_Frequency = 0; // float32
    inline std::ptrdiff_t m_nField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flOscMult = 0; // float32
    inline std::ptrdiff_t m_flOscAdd = 0; // float32
} // namespace C_OP_OscillateScalarSimple

namespace C_OP_OscillateVector {
    inline std::ptrdiff_t m_RateMin = 0; // Vector
    inline std::ptrdiff_t m_RateMax = 0; // Vector
    inline std::ptrdiff_t m_FrequencyMin = 0; // Vector
    inline std::ptrdiff_t m_FrequencyMax = 0; // Vector
    inline std::ptrdiff_t m_nField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_bProportional = 0; // bool
    inline std::ptrdiff_t m_bProportionalOp = 0; // bool
    inline std::ptrdiff_t m_bOffset = 0; // bool
    inline std::ptrdiff_t m_flStartTime_min = 0; // float32
    inline std::ptrdiff_t m_flStartTime_max = 0; // float32
    inline std::ptrdiff_t m_flEndTime_min = 0; // float32
    inline std::ptrdiff_t m_flEndTime_max = 0; // float32
    inline std::ptrdiff_t m_flOscMult = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOscAdd = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flRateScale = 0; // CPerParticleFloatInput
} // namespace C_OP_OscillateVector

namespace C_OP_OscillateVectorSimple {
    inline std::ptrdiff_t m_Rate = 0; // Vector
    inline std::ptrdiff_t m_Frequency = 0; // Vector
    inline std::ptrdiff_t m_nField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flOscMult = 0; // float32
    inline std::ptrdiff_t m_flOscAdd = 0; // float32
    inline std::ptrdiff_t m_bOffset = 0; // bool
} // namespace C_OP_OscillateVectorSimple

namespace C_OP_ParentVortices {
    inline std::ptrdiff_t m_flForceScale = 0; // float32
    inline std::ptrdiff_t m_vecTwistAxis = 0; // Vector
    inline std::ptrdiff_t m_bFlipBasedOnYaw = 0; // bool
} // namespace C_OP_ParentVortices

namespace C_OP_PerParticleForce {
    inline std::ptrdiff_t m_flForceScale = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_vForce = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_nCP = 0; // int32
} // namespace C_OP_PerParticleForce

namespace C_OP_PercentageBetweenTransformLerpCPs {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_TransformStart = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_TransformEnd = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_nOutputStartCP = 0; // int32
    inline std::ptrdiff_t m_nOutputStartField = 0; // int32
    inline std::ptrdiff_t m_nOutputEndCP = 0; // int32
    inline std::ptrdiff_t m_nOutputEndField = 0; // int32
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_bActiveRange = 0; // bool
    inline std::ptrdiff_t m_bRadialCheck = 0; // bool
} // namespace C_OP_PercentageBetweenTransformLerpCPs

namespace C_OP_PercentageBetweenTransforms {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_TransformStart = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_TransformEnd = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_bActiveRange = 0; // bool
    inline std::ptrdiff_t m_bRadialCheck = 0; // bool
} // namespace C_OP_PercentageBetweenTransforms

namespace C_OP_PercentageBetweenTransformsVector {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_vecOutputMin = 0; // Vector
    inline std::ptrdiff_t m_vecOutputMax = 0; // Vector
    inline std::ptrdiff_t m_TransformStart = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_TransformEnd = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_bActiveRange = 0; // bool
    inline std::ptrdiff_t m_bRadialCheck = 0; // bool
} // namespace C_OP_PercentageBetweenTransformsVector

namespace C_OP_PinParticleToCP {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_vecOffset = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_bOffsetLocal = 0; // bool
    inline std::ptrdiff_t m_nParticleSelection = 0; // ParticleSelection_t
    inline std::ptrdiff_t m_nParticleNumber = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nPinBreakType = 0; // ParticlePinDistance_t
    inline std::ptrdiff_t m_flBreakDistance = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flBreakSpeed = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flAge = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nBreakControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nBreakControlPointNumber2 = 0; // int32
    inline std::ptrdiff_t m_flBreakValue = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flInterpolation = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_bRetainInitialVelocity = 0; // bool
} // namespace C_OP_PinParticleToCP

namespace C_OP_PinRopeSegmentParticleToParent {
    inline std::ptrdiff_t m_nParticleSelection = 0; // ParticleSelection_t
    inline std::ptrdiff_t m_nParticleNumber = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flInterpolation = 0; // CPerParticleFloatInput
} // namespace C_OP_PinRopeSegmentParticleToParent

namespace C_OP_PlanarConstraint {
    inline std::ptrdiff_t m_PointOnPlane = 0; // Vector
    inline std::ptrdiff_t m_PlaneNormal = 0; // Vector
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_bGlobalOrigin = 0; // bool
    inline std::ptrdiff_t m_bGlobalNormal = 0; // bool
    inline std::ptrdiff_t m_flRadiusScale = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flMaximumDistanceToCP = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bUseOldCode = 0; // bool
} // namespace C_OP_PlanarConstraint

namespace C_OP_PlaneCull {
    inline std::ptrdiff_t m_nPlaneControlPoint = 0; // int32
    inline std::ptrdiff_t m_vecPlaneDirection = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_bLocalSpace = 0; // bool
    inline std::ptrdiff_t m_flPlaneOffset = 0; // float32
} // namespace C_OP_PlaneCull

namespace C_OP_PlayEndCapWhenFinished {
    inline std::ptrdiff_t m_bFireOnEmissionEnd = 0; // bool
    inline std::ptrdiff_t m_bIncludeChildren = 0; // bool
} // namespace C_OP_PlayEndCapWhenFinished

namespace C_OP_PointVectorAtNextParticle {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInterpolation = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_bPrevious = 0; // bool
} // namespace C_OP_PointVectorAtNextParticle

namespace C_OP_PositionLock {
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_flStartTime_min = 0; // float32
    inline std::ptrdiff_t m_flStartTime_max = 0; // float32
    inline std::ptrdiff_t m_flStartTime_exp = 0; // float32
    inline std::ptrdiff_t m_flEndTime_min = 0; // float32
    inline std::ptrdiff_t m_flEndTime_max = 0; // float32
    inline std::ptrdiff_t m_flEndTime_exp = 0; // float32
    inline std::ptrdiff_t m_flRange = 0; // float32
    inline std::ptrdiff_t m_flRangeBias = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flJumpThreshold = 0; // float32
    inline std::ptrdiff_t m_flPrevPosScale = 0; // float32
    inline std::ptrdiff_t m_bLockRot = 0; // bool
    inline std::ptrdiff_t m_vecScale = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldOutputPrev = 0; // ParticleAttributeIndex_t
} // namespace C_OP_PositionLock

namespace C_OP_QuantizeCPComponent {
    inline std::ptrdiff_t m_flInputValue = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nCPOutput = 0; // int32
    inline std::ptrdiff_t m_nOutVectorField = 0; // int32
    inline std::ptrdiff_t m_flQuantizeValue = 0; // CParticleCollectionFloatInput
} // namespace C_OP_QuantizeCPComponent

namespace C_OP_QuantizeFloat {
    inline std::ptrdiff_t m_InputValue = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nOutputField = 0; // ParticleAttributeIndex_t
} // namespace C_OP_QuantizeFloat

namespace C_OP_RadiusDecay {
    inline std::ptrdiff_t m_flMinRadius = 0; // float32
} // namespace C_OP_RadiusDecay

namespace C_OP_RampCPLinearRandom {
    inline std::ptrdiff_t m_nOutControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_vecRateMin = 0; // Vector
    inline std::ptrdiff_t m_vecRateMax = 0; // Vector
} // namespace C_OP_RampCPLinearRandom

namespace C_OP_RampScalarLinear {
    inline std::ptrdiff_t m_RateMin = 0; // float32
    inline std::ptrdiff_t m_RateMax = 0; // float32
    inline std::ptrdiff_t m_flStartTime_min = 0; // float32
    inline std::ptrdiff_t m_flStartTime_max = 0; // float32
    inline std::ptrdiff_t m_flEndTime_min = 0; // float32
    inline std::ptrdiff_t m_flEndTime_max = 0; // float32
    inline std::ptrdiff_t m_nField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_bProportionalOp = 0; // bool
} // namespace C_OP_RampScalarLinear

namespace C_OP_RampScalarLinearSimple {
    inline std::ptrdiff_t m_Rate = 0; // float32
    inline std::ptrdiff_t m_flStartTime = 0; // float32
    inline std::ptrdiff_t m_flEndTime = 0; // float32
    inline std::ptrdiff_t m_nField = 0; // ParticleAttributeIndex_t
} // namespace C_OP_RampScalarLinearSimple

namespace C_OP_RampScalarSpline {
    inline std::ptrdiff_t m_RateMin = 0; // float32
    inline std::ptrdiff_t m_RateMax = 0; // float32
    inline std::ptrdiff_t m_flStartTime_min = 0; // float32
    inline std::ptrdiff_t m_flStartTime_max = 0; // float32
    inline std::ptrdiff_t m_flEndTime_min = 0; // float32
    inline std::ptrdiff_t m_flEndTime_max = 0; // float32
    inline std::ptrdiff_t m_flBias = 0; // float32
    inline std::ptrdiff_t m_nField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_bProportionalOp = 0; // bool
    inline std::ptrdiff_t m_bEaseOut = 0; // bool
} // namespace C_OP_RampScalarSpline

namespace C_OP_RampScalarSplineSimple {
    inline std::ptrdiff_t m_Rate = 0; // float32
    inline std::ptrdiff_t m_flStartTime = 0; // float32
    inline std::ptrdiff_t m_flEndTime = 0; // float32
    inline std::ptrdiff_t m_nField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_bEaseOut = 0; // bool
} // namespace C_OP_RampScalarSplineSimple

namespace C_OP_RandomForce {
    inline std::ptrdiff_t m_MinForce = 0; // Vector
    inline std::ptrdiff_t m_MaxForce = 0; // Vector
} // namespace C_OP_RandomForce

namespace C_OP_ReadFromNeighboringParticle {
    inline std::ptrdiff_t m_nFieldInput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nIncrement = 0; // int32
    inline std::ptrdiff_t m_DistanceCheck = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flInterpolation = 0; // CPerParticleFloatInput
} // namespace C_OP_ReadFromNeighboringParticle

namespace C_OP_ReinitializeScalarEndCap {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
} // namespace C_OP_ReinitializeScalarEndCap

namespace C_OP_RemapAverageHitboxSpeedtoCP {
    inline std::ptrdiff_t m_nInControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nOutControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nField = 0; // int32
    inline std::ptrdiff_t m_nHitboxDataType = 0; // ParticleHitboxDataSelection_t
    inline std::ptrdiff_t m_flInputMin = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flInputMax = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flOutputMin = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flOutputMax = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nHeightControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_vecComparisonVelocity = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_HitboxSetName = 0; // char[128]
} // namespace C_OP_RemapAverageHitboxSpeedtoCP

namespace C_OP_RemapAverageScalarValuetoCP {
    inline std::ptrdiff_t m_nExpression = 0; // SetStatisticExpressionType_t
    inline std::ptrdiff_t m_flDecimalPlaces = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nOutControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nOutVectorField = 0; // int32
    inline std::ptrdiff_t m_nField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flOutputRemap = 0; // CParticleRemapFloatInput
} // namespace C_OP_RemapAverageScalarValuetoCP

namespace C_OP_RemapBoundingVolumetoCP {
    inline std::ptrdiff_t m_nOutControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
} // namespace C_OP_RemapBoundingVolumetoCP

namespace C_OP_RemapCPVelocityToVector {
    inline std::ptrdiff_t m_nControlPoint = 0; // int32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flScale = 0; // float32
    inline std::ptrdiff_t m_bNormalize = 0; // bool
} // namespace C_OP_RemapCPVelocityToVector

namespace C_OP_RemapCPtoCP {
    inline std::ptrdiff_t m_nInputControlPoint = 0; // int32
    inline std::ptrdiff_t m_nOutputControlPoint = 0; // int32
    inline std::ptrdiff_t m_nInputField = 0; // int32
    inline std::ptrdiff_t m_nOutputField = 0; // int32
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_bDerivative = 0; // bool
    inline std::ptrdiff_t m_flInterpRate = 0; // float32
} // namespace C_OP_RemapCPtoCP

namespace C_OP_RemapCPtoScalar {
    inline std::ptrdiff_t m_nCPInput = 0; // int32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nField = 0; // int32
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_flStartTime = 0; // float32
    inline std::ptrdiff_t m_flEndTime = 0; // float32
    inline std::ptrdiff_t m_flInterpRate = 0; // float32
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
} // namespace C_OP_RemapCPtoScalar

namespace C_OP_RemapCPtoVector {
    inline std::ptrdiff_t m_nCPInput = 0; // int32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nLocalSpaceCP = 0; // int32
    inline std::ptrdiff_t m_vInputMin = 0; // Vector
    inline std::ptrdiff_t m_vInputMax = 0; // Vector
    inline std::ptrdiff_t m_vOutputMin = 0; // Vector
    inline std::ptrdiff_t m_vOutputMax = 0; // Vector
    inline std::ptrdiff_t m_flStartTime = 0; // float32
    inline std::ptrdiff_t m_flEndTime = 0; // float32
    inline std::ptrdiff_t m_flInterpRate = 0; // float32
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_bOffset = 0; // bool
    inline std::ptrdiff_t m_bAccelerate = 0; // bool
} // namespace C_OP_RemapCPtoVector

namespace C_OP_RemapControlPointDirectionToVector {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flScale = 0; // float32
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
} // namespace C_OP_RemapControlPointDirectionToVector

namespace C_OP_RemapControlPointOrientationToRotation {
    inline std::ptrdiff_t m_nCP = 0; // int32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flOffsetRot = 0; // float32
    inline std::ptrdiff_t m_nComponent = 0; // int32
} // namespace C_OP_RemapControlPointOrientationToRotation

namespace C_OP_RemapCrossProductOfTwoVectorsToVector {
    inline std::ptrdiff_t m_InputVec1 = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_InputVec2 = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_bNormalize = 0; // bool
} // namespace C_OP_RemapCrossProductOfTwoVectorsToVector

namespace C_OP_RemapDensityGradientToVectorAttribute {
    inline std::ptrdiff_t m_flRadiusScale = 0; // float32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
} // namespace C_OP_RemapDensityGradientToVectorAttribute

namespace C_OP_RemapDensityToVector {
    inline std::ptrdiff_t m_flRadiusScale = 0; // float32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flDensityMin = 0; // float32
    inline std::ptrdiff_t m_flDensityMax = 0; // float32
    inline std::ptrdiff_t m_vecOutputMin = 0; // Vector
    inline std::ptrdiff_t m_vecOutputMax = 0; // Vector
    inline std::ptrdiff_t m_bUseParentDensity = 0; // bool
    inline std::ptrdiff_t m_nVoxelGridResolution = 0; // int32
} // namespace C_OP_RemapDensityToVector

namespace C_OP_RemapDirectionToCPToVector {
    inline std::ptrdiff_t m_nCP = 0; // int32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flScale = 0; // float32
    inline std::ptrdiff_t m_flOffsetRot = 0; // float32
    inline std::ptrdiff_t m_vecOffsetAxis = 0; // Vector
    inline std::ptrdiff_t m_bNormalize = 0; // bool
    inline std::ptrdiff_t m_nFieldStrength = 0; // ParticleAttributeIndex_t
} // namespace C_OP_RemapDirectionToCPToVector

namespace C_OP_RemapDistanceToLineSegmentBase {
    inline std::ptrdiff_t m_nCP0 = 0; // int32
    inline std::ptrdiff_t m_nCP1 = 0; // int32
    inline std::ptrdiff_t m_flMinInputValue = 0; // float32
    inline std::ptrdiff_t m_flMaxInputValue = 0; // float32
    inline std::ptrdiff_t m_bInfiniteLine = 0; // bool
} // namespace C_OP_RemapDistanceToLineSegmentBase

namespace C_OP_RemapDistanceToLineSegmentToScalar {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flMinOutputValue = 0; // float32
    inline std::ptrdiff_t m_flMaxOutputValue = 0; // float32
} // namespace C_OP_RemapDistanceToLineSegmentToScalar

namespace C_OP_RemapDistanceToLineSegmentToVector {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_vMinOutputValue = 0; // Vector
    inline std::ptrdiff_t m_vMaxOutputValue = 0; // Vector
} // namespace C_OP_RemapDistanceToLineSegmentToVector

namespace C_OP_RemapDotProductToCP {
    inline std::ptrdiff_t m_nInputCP1 = 0; // int32
    inline std::ptrdiff_t m_nInputCP2 = 0; // int32
    inline std::ptrdiff_t m_nOutputCP = 0; // int32
    inline std::ptrdiff_t m_nOutVectorField = 0; // int32
    inline std::ptrdiff_t m_flInputMin = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flInputMax = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flOutputMin = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flOutputMax = 0; // CParticleCollectionFloatInput
} // namespace C_OP_RemapDotProductToCP

namespace C_OP_RemapDotProductToScalar {
    inline std::ptrdiff_t m_nInputCP1 = 0; // int32
    inline std::ptrdiff_t m_nInputCP2 = 0; // int32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_bUseParticleVelocity = 0; // bool
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_bActiveRange = 0; // bool
    inline std::ptrdiff_t m_bUseParticleNormal = 0; // bool
} // namespace C_OP_RemapDotProductToScalar

namespace C_OP_RemapExternalWindToCP {
    inline std::ptrdiff_t m_nCP = 0; // int32
    inline std::ptrdiff_t m_nCPOutput = 0; // int32
    inline std::ptrdiff_t m_vecScale = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_bSetMagnitude = 0; // bool
    inline std::ptrdiff_t m_nOutVectorField = 0; // int32
} // namespace C_OP_RemapExternalWindToCP

namespace C_OP_RemapGravityToVector {
    inline std::ptrdiff_t m_vInput1 = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_nOutputField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_bNormalizedOutput = 0; // bool
} // namespace C_OP_RemapGravityToVector

namespace C_OP_RemapModelVolumetoCP {
    inline std::ptrdiff_t m_nBBoxType = 0; // BBoxVolumeType_t
    inline std::ptrdiff_t m_nInControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nOutControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nOutControlPointMaxNumber = 0; // int32
    inline std::ptrdiff_t m_nField = 0; // int32
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_bBBoxOnly = 0; // bool
    inline std::ptrdiff_t m_bCubeRoot = 0; // bool
} // namespace C_OP_RemapModelVolumetoCP

namespace C_OP_RemapNamedModelElementEndCap {
    inline std::ptrdiff_t m_hModel = 0; // CStrongHandle< InfoForResourceTypeCModel >
    inline std::ptrdiff_t m_inNames = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_outNames = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_fallbackNames = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_bModelFromRenderer = 0; // bool
    inline std::ptrdiff_t m_nFieldInput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
} // namespace C_OP_RemapNamedModelElementEndCap

namespace C_OP_RemapNamedModelElementOnceTimed {
    inline std::ptrdiff_t m_hModel = 0; // CStrongHandle< InfoForResourceTypeCModel >
    inline std::ptrdiff_t m_inNames = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_outNames = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_fallbackNames = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_bModelFromRenderer = 0; // bool
    inline std::ptrdiff_t m_bProportional = 0; // bool
    inline std::ptrdiff_t m_nFieldInput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flRemapTime = 0; // float32
} // namespace C_OP_RemapNamedModelElementOnceTimed

namespace C_OP_RemapParticleCountOnScalarEndCap {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nInputMin = 0; // int32
    inline std::ptrdiff_t m_nInputMax = 0; // int32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_bBackwards = 0; // bool
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
} // namespace C_OP_RemapParticleCountOnScalarEndCap

namespace C_OP_RemapParticleCountToScalar {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nInputMin = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nInputMax = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flOutputMin = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flOutputMax = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bActiveRange = 0; // bool
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
} // namespace C_OP_RemapParticleCountToScalar

namespace C_OP_RemapScalar {
    inline std::ptrdiff_t m_nFieldInput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_bOldCode = 0; // bool
} // namespace C_OP_RemapScalar

namespace C_OP_RemapScalarEndCap {
    inline std::ptrdiff_t m_nFieldInput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
} // namespace C_OP_RemapScalarEndCap

namespace C_OP_RemapScalarOnceTimed {
    inline std::ptrdiff_t m_bProportional = 0; // bool
    inline std::ptrdiff_t m_nFieldInput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_flRemapTime = 0; // float32
} // namespace C_OP_RemapScalarOnceTimed

namespace C_OP_RemapSpeed {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_bIgnoreDelta = 0; // bool
} // namespace C_OP_RemapSpeed

namespace C_OP_RemapSpeedtoCP {
    inline std::ptrdiff_t m_nInControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nOutControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nField = 0; // int32
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_bUseDeltaV = 0; // bool
} // namespace C_OP_RemapSpeedtoCP

namespace C_OP_RemapTransformOrientationToRotations {
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_vecRotation = 0; // Vector
    inline std::ptrdiff_t m_bUseQuat = 0; // bool
    inline std::ptrdiff_t m_bWriteNormal = 0; // bool
} // namespace C_OP_RemapTransformOrientationToRotations

namespace C_OP_RemapTransformOrientationToYaw {
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flRotOffset = 0; // float32
    inline std::ptrdiff_t m_flSpinStrength = 0; // float32
} // namespace C_OP_RemapTransformOrientationToYaw

namespace C_OP_RemapTransformToVelocity {
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
} // namespace C_OP_RemapTransformToVelocity

namespace C_OP_RemapTransformVisibilityToScalar {
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_flRadius = 0; // float32
} // namespace C_OP_RemapTransformVisibilityToScalar

namespace C_OP_RemapTransformVisibilityToVector {
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_TransformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_vecOutputMin = 0; // Vector
    inline std::ptrdiff_t m_vecOutputMax = 0; // Vector
    inline std::ptrdiff_t m_flRadius = 0; // float32
} // namespace C_OP_RemapTransformVisibilityToVector

namespace C_OP_RemapVectorComponentToScalar {
    inline std::ptrdiff_t m_nFieldInput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nComponent = 0; // int32
} // namespace C_OP_RemapVectorComponentToScalar

namespace C_OP_RemapVectorToRotations {
    inline std::ptrdiff_t m_vecInput = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vecRotation = 0; // CPerParticleVecInput
} // namespace C_OP_RemapVectorToRotations

namespace C_OP_RemapVectortoCP {
    inline std::ptrdiff_t m_nOutControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nFieldInput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nParticleNumber = 0; // int32
} // namespace C_OP_RemapVectortoCP

namespace C_OP_RemapVelocityToVector {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flScale = 0; // float32
    inline std::ptrdiff_t m_bNormalize = 0; // bool
} // namespace C_OP_RemapVelocityToVector

namespace C_OP_RemapVisibilityScalar {
    inline std::ptrdiff_t m_nFieldInput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_flRadiusScale = 0; // float32
} // namespace C_OP_RemapVisibilityScalar

namespace C_OP_RenderAsModels {
    inline std::ptrdiff_t m_ModelList = 0; // CUtlVector< ModelReference_t >
    inline std::ptrdiff_t m_flModelScale = 0; // float32
    inline std::ptrdiff_t m_bFitToModelSize = 0; // bool
    inline std::ptrdiff_t m_bNonUniformScaling = 0; // bool
    inline std::ptrdiff_t m_nXAxisScalingAttribute = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nYAxisScalingAttribute = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nZAxisScalingAttribute = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nSizeCullBloat = 0; // int32
} // namespace C_OP_RenderAsModels

namespace C_OP_RenderBlobs {
    inline std::ptrdiff_t m_cubeWidth = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_cutoffRadius = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_renderRadius = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_nVertexCountKb = 0; // uint32
    inline std::ptrdiff_t m_nIndexCountKb = 0; // uint32
    inline std::ptrdiff_t m_nScaleCP = 0; // int32
    inline std::ptrdiff_t m_MaterialVars = 0; // CUtlVector< MaterialVariable_t >
    inline std::ptrdiff_t m_hMaterial = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
} // namespace C_OP_RenderBlobs

namespace C_OP_RenderCables {
    inline std::ptrdiff_t m_flRadiusScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flAlphaScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_vecColorScale = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_nColorBlendType = 0; // ParticleColorBlendType_t
    inline std::ptrdiff_t m_hMaterial = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
    inline std::ptrdiff_t m_nTextureRepetitionMode = 0; // TextureRepetitionMode_t
    inline std::ptrdiff_t m_flTextureRepeatsPerSegment = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flTextureRepeatsCircumference = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flColorMapOffsetV = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flColorMapOffsetU = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flNormalMapOffsetV = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flNormalMapOffsetU = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bDrawCableCaps = 0; // bool
    inline std::ptrdiff_t m_flCapRoundness = 0; // float32
    inline std::ptrdiff_t m_flCapOffsetAmount = 0; // float32
    inline std::ptrdiff_t m_flTessScale = 0; // float32
    inline std::ptrdiff_t m_nMinTesselation = 0; // int32
    inline std::ptrdiff_t m_nMaxTesselation = 0; // int32
    inline std::ptrdiff_t m_nRoundness = 0; // int32
    inline std::ptrdiff_t m_nForceRoundnessFixed = 0; // bool
    inline std::ptrdiff_t m_bOnlyRenderInEffectsBloomPass = 0; // bool
    inline std::ptrdiff_t m_LightingTransform = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_MaterialFloatVars = 0; // CUtlLeanVector< FloatInputMaterialVariable_t >
    inline std::ptrdiff_t m_MaterialVecVars = 0; // CUtlLeanVector< VecInputMaterialVariable_t >
} // namespace C_OP_RenderCables

namespace C_OP_RenderClientPhysicsImpulse {
    inline std::ptrdiff_t m_flRadius = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flMagnitude = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nSimIdFilter = 0; // int32
} // namespace C_OP_RenderClientPhysicsImpulse

namespace C_OP_RenderDeferredLight {
    inline std::ptrdiff_t m_flRadiusScale = 0; // float32
    inline std::ptrdiff_t m_flAlphaScale = 0; // float32
    inline std::ptrdiff_t m_nAlpha2Field = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_vecColorScale = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_nColorBlendType = 0; // ParticleColorBlendType_t
    inline std::ptrdiff_t m_bUseTexture = 0; // bool
    inline std::ptrdiff_t m_bUseAlphaTestWindow = 0; // bool
    inline std::ptrdiff_t m_hTexture = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_nAlphaTestPointField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nAlphaTestRangeField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nAlphaTestSharpnessField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flLightDistance = 0; // float32
    inline std::ptrdiff_t m_flStartFalloff = 0; // float32
    inline std::ptrdiff_t m_flDistanceFalloff = 0; // float32
    inline std::ptrdiff_t m_flSpotFoV = 0; // float32
    inline std::ptrdiff_t m_nHSVShiftControlPoint = 0; // int32
} // namespace C_OP_RenderDeferredLight

namespace C_OP_RenderFlattenGrass {
    inline std::ptrdiff_t m_flFlattenStrength = 0; // float32
    inline std::ptrdiff_t m_nStrengthFieldOverride = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flRadiusScale = 0; // float32
} // namespace C_OP_RenderFlattenGrass

namespace C_OP_RenderGpuImplicit {
    inline std::ptrdiff_t m_bUsePerParticleRadius = 0; // bool
    inline std::ptrdiff_t m_nVertexCountKb = 0; // uint32
    inline std::ptrdiff_t m_nIndexCountKb = 0; // uint32
    inline std::ptrdiff_t m_fGridSize = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_fRadiusScale = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_fIsosurfaceThreshold = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_nScaleCP = 0; // int32
    inline std::ptrdiff_t m_hMaterial = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
} // namespace C_OP_RenderGpuImplicit

namespace C_OP_RenderLightBeam {
    inline std::ptrdiff_t m_nMaxAllowed = 0; // uint16
    inline std::ptrdiff_t m_vColorBlend = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_nColorBlendType = 0; // ParticleColorBlendType_t
    inline std::ptrdiff_t m_strLightStyle = 0; // CUtlString
    inline std::ptrdiff_t m_flLightStyleTime = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flBrightnessLumensPerMeter = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flNumberOfLightsToCreate = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bCastShadows = 0; // bool
    inline std::ptrdiff_t m_bDynamicBounce = 0; // bool
    inline std::ptrdiff_t m_flBounceScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flSkirt = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flRange = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flThickness = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flInnerConeAngle = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flOuterConeAngle = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_vecConeRotationOffset = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_nFogLightingMode = 0; // ParticleLightFogLightingMode_t
    inline std::ptrdiff_t m_flFogContribution = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flRenderFilter = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_bDebugOrientation = 0; // bool
} // namespace C_OP_RenderLightBeam

namespace C_OP_RenderLights {
    inline std::ptrdiff_t m_flAnimationRate = 0; // float32
    inline std::ptrdiff_t m_nAnimationType = 0; // AnimationType_t
    inline std::ptrdiff_t m_bAnimateInFPS = 0; // bool
    inline std::ptrdiff_t m_flMinSize = 0; // float32
    inline std::ptrdiff_t m_flMaxSize = 0; // float32
    inline std::ptrdiff_t m_flStartFadeSize = 0; // float32
    inline std::ptrdiff_t m_flEndFadeSize = 0; // float32
} // namespace C_OP_RenderLights

namespace C_OP_RenderMaterialProxy {
    inline std::ptrdiff_t m_nMaterialControlPoint = 0; // int32
    inline std::ptrdiff_t m_nProxyType = 0; // MaterialProxyType_t
    inline std::ptrdiff_t m_MaterialVars = 0; // CUtlVector< MaterialVariable_t >
    inline std::ptrdiff_t m_hOverrideMaterial = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
    inline std::ptrdiff_t m_flMaterialOverrideEnabled = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_vecColorScale = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_flAlpha = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nColorBlendType = 0; // ParticleColorBlendType_t
} // namespace C_OP_RenderMaterialProxy

namespace C_OP_RenderModels {
    inline std::ptrdiff_t m_bOnlyRenderInEffectsBloomPass = 0; // bool
    inline std::ptrdiff_t m_bOnlyRenderInEffectsWaterPass = 0; // bool
    inline std::ptrdiff_t m_bUseMixedResolutionRendering = 0; // bool
    inline std::ptrdiff_t m_bOnlyRenderInEffecsGameOverlay = 0; // bool
    inline std::ptrdiff_t m_ModelList = 0; // CUtlVector< ModelReference_t >
    inline std::ptrdiff_t m_nBodyGroupField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nSubModelField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_bIgnoreNormal = 0; // bool
    inline std::ptrdiff_t m_bOrientZ = 0; // bool
    inline std::ptrdiff_t m_bCenterOffset = 0; // bool
    inline std::ptrdiff_t m_vecLocalOffset = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vecLocalRotation = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_bIgnoreRadius = 0; // bool
    inline std::ptrdiff_t m_nModelScaleCP = 0; // int32
    inline std::ptrdiff_t m_vecComponentScale = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_bLocalScale = 0; // bool
    inline std::ptrdiff_t m_nSizeCullBloat = 0; // int32
    inline std::ptrdiff_t m_bAnimated = 0; // bool
    inline std::ptrdiff_t m_flAnimationRate = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_bScaleAnimationRate = 0; // bool
    inline std::ptrdiff_t m_bForceLoopingAnimation = 0; // bool
    inline std::ptrdiff_t m_bResetAnimOnStop = 0; // bool
    inline std::ptrdiff_t m_bManualAnimFrame = 0; // bool
    inline std::ptrdiff_t m_nAnimationScaleField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nAnimationField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nManualFrameField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_ActivityName = 0; // char[256]
    inline std::ptrdiff_t m_SequenceName = 0; // char[256]
    inline std::ptrdiff_t m_bEnableClothSimulation = 0; // bool
    inline std::ptrdiff_t m_bDisableClothGroundCollision = 0; // bool
    inline std::ptrdiff_t m_ClothEffectName = 0; // char[64]
    inline std::ptrdiff_t m_hOverrideMaterial = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
    inline std::ptrdiff_t m_bOverrideTranslucentMaterials = 0; // bool
    inline std::ptrdiff_t m_nSkin = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_MaterialVars = 0; // CUtlVector< MaterialVariable_t >
    inline std::ptrdiff_t m_flRenderFilter = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flManualModelSelection = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_modelInput = 0; // CParticleModelInput
    inline std::ptrdiff_t m_nLOD = 0; // int32
    inline std::ptrdiff_t m_EconSlotName = 0; // char[256]
    inline std::ptrdiff_t m_bOriginalModel = 0; // bool
    inline std::ptrdiff_t m_bSuppressTint = 0; // bool
    inline std::ptrdiff_t m_nSubModelFieldType = 0; // RenderModelSubModelFieldType_t
    inline std::ptrdiff_t m_bDisableShadows = 0; // bool
    inline std::ptrdiff_t m_bDisableDepthPrepass = 0; // bool
    inline std::ptrdiff_t m_bAcceptsDecals = 0; // bool
    inline std::ptrdiff_t m_bForceDrawInterlevedWithSiblings = 0; // bool
    inline std::ptrdiff_t m_bDoNotDrawInParticlePass = 0; // bool
    inline std::ptrdiff_t m_bAllowApproximateTransforms = 0; // bool
    inline std::ptrdiff_t m_szRenderAttribute = 0; // char[260]
    inline std::ptrdiff_t m_flRadiusScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flAlphaScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flRollScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nAlpha2Field = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_vecColorScale = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_nColorBlendType = 0; // ParticleColorBlendType_t
    inline std::ptrdiff_t m_strLightStyle = 0; // CUtlString
    inline std::ptrdiff_t m_flLightStyleTime = 0; // CPerParticleFloatInput
} // namespace C_OP_RenderModels

namespace C_OP_RenderOmni2Light {
    inline std::ptrdiff_t m_nLightType = 0; // ParticleOmni2LightTypeChoiceList_t
    inline std::ptrdiff_t m_nMaxAllowed = 0; // uint16
    inline std::ptrdiff_t m_vColorBlend = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_nColorBlendType = 0; // ParticleColorBlendType_t
    inline std::ptrdiff_t m_strLightStyle = 0; // CUtlString
    inline std::ptrdiff_t m_flLightStyleTime = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nBrightnessUnit = 0; // ParticleLightUnitChoiceList_t
    inline std::ptrdiff_t m_flBrightnessLumens = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flBrightnessCandelas = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_bCastShadows = 0; // bool
    inline std::ptrdiff_t m_bDynamicBounce = 0; // bool
    inline std::ptrdiff_t m_flBounceScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bFog = 0; // bool
    inline std::ptrdiff_t m_flFogScale = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flLuminaireRadius = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nOrientationType = 0; // ParticleOmni2LighOrientationChoiceList_t
    inline std::ptrdiff_t m_vNormal = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vTarget = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_flFOVAngle = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flBarnShape = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flBarnNearSizeX = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flBarnNearSizeY = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flBarnSoftX = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flBarnSoftY = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flSkirt = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flRange = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flInnerConeAngle = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOuterConeAngle = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_hLightCookie = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_bSphericalCookie = 0; // bool
} // namespace C_OP_RenderOmni2Light

namespace C_OP_RenderPoints {
    inline std::ptrdiff_t m_hMaterial = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
} // namespace C_OP_RenderPoints

namespace C_OP_RenderPostProcessing {
    inline std::ptrdiff_t m_flPostProcessStrength = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_hPostTexture = 0; // CStrongHandle< InfoForResourceTypeCPostProcessingResource >
    inline std::ptrdiff_t m_nPriority = 0; // ParticlePostProcessPriorityGroup_t
} // namespace C_OP_RenderPostProcessing

namespace C_OP_RenderProjected {
    inline std::ptrdiff_t m_bProjectCharacter = 0; // bool
    inline std::ptrdiff_t m_bProjectWorld = 0; // bool
    inline std::ptrdiff_t m_bProjectWater = 0; // bool
    inline std::ptrdiff_t m_bFlipHorizontal = 0; // bool
    inline std::ptrdiff_t m_bEnableProjectedDepthControls = 0; // bool
    inline std::ptrdiff_t m_flMinProjectionDepth = 0; // float32
    inline std::ptrdiff_t m_flMaxProjectionDepth = 0; // float32
    inline std::ptrdiff_t m_vecProjectedMaterials = 0; // CUtlVector< RenderProjectedMaterial_t >
    inline std::ptrdiff_t m_flMaterialSelection = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flAnimationTimeScale = 0; // float32
    inline std::ptrdiff_t m_bOrientToNormal = 0; // bool
    inline std::ptrdiff_t m_MaterialVars = 0; // CUtlVector< MaterialVariable_t >
    inline std::ptrdiff_t m_flRadiusScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flAlphaScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flRollScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nAlpha2Field = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_vecColorScale = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_nColorBlendType = 0; // ParticleColorBlendType_t
} // namespace C_OP_RenderProjected

namespace C_OP_RenderRopes {
    inline std::ptrdiff_t m_bEnableFadingAndClamping = 0; // bool
    inline std::ptrdiff_t m_flMinSize = 0; // float32
    inline std::ptrdiff_t m_flMaxSize = 0; // float32
    inline std::ptrdiff_t m_flStartFadeSize = 0; // float32
    inline std::ptrdiff_t m_flEndFadeSize = 0; // float32
    inline std::ptrdiff_t m_flStartFadeDot = 0; // float32
    inline std::ptrdiff_t m_flEndFadeDot = 0; // float32
    inline std::ptrdiff_t m_flSubPixelAAScale = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flRadiusTaper = 0; // float32
    inline std::ptrdiff_t m_nMinTesselation = 0; // int32
    inline std::ptrdiff_t m_nMaxTesselation = 0; // int32
    inline std::ptrdiff_t m_flTessScale = 0; // float32
    inline std::ptrdiff_t m_flTextureVWorldSize = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flTextureVScrollRate = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flTextureVOffset = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_nTextureVParamsCP = 0; // int32
    inline std::ptrdiff_t m_bClampV = 0; // bool
    inline std::ptrdiff_t m_nScaleCP1 = 0; // int32
    inline std::ptrdiff_t m_nScaleCP2 = 0; // int32
    inline std::ptrdiff_t m_flScaleVSizeByControlPointDistance = 0; // float32
    inline std::ptrdiff_t m_flScaleVScrollByControlPointDistance = 0; // float32
    inline std::ptrdiff_t m_flScaleVOffsetByControlPointDistance = 0; // float32
    inline std::ptrdiff_t m_bUseScalarForTextureCoordinate = 0; // bool
    inline std::ptrdiff_t m_nScalarFieldForTextureCoordinate = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flScalarAttributeTextureCoordScale = 0; // float32
    inline std::ptrdiff_t m_bReverseOrder = 0; // bool
    inline std::ptrdiff_t m_bClosedLoop = 0; // bool
    inline std::ptrdiff_t m_nSplitField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_bSortBySegmentID = 0; // bool
    inline std::ptrdiff_t m_nOrientationType = 0; // ParticleOrientationChoiceList_t
    inline std::ptrdiff_t m_nVectorFieldForOrientation = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_bDrawAsOpaque = 0; // bool
    inline std::ptrdiff_t m_bGenerateNormals = 0; // bool
} // namespace C_OP_RenderRopes

namespace C_OP_RenderScreenShake {
    inline std::ptrdiff_t m_flDurationScale = 0; // float32
    inline std::ptrdiff_t m_flRadiusScale = 0; // float32
    inline std::ptrdiff_t m_flFrequencyScale = 0; // float32
    inline std::ptrdiff_t m_flAmplitudeScale = 0; // float32
    inline std::ptrdiff_t m_nRadiusField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nDurationField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFrequencyField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nAmplitudeField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFilterCP = 0; // int32
} // namespace C_OP_RenderScreenShake

namespace C_OP_RenderScreenVelocityRotate {
    inline std::ptrdiff_t m_flRotateRateDegrees = 0; // float32
    inline std::ptrdiff_t m_flForwardDegrees = 0; // float32
} // namespace C_OP_RenderScreenVelocityRotate

namespace C_OP_RenderSimpleModelCollection {
    inline std::ptrdiff_t m_bCenterOffset = 0; // bool
    inline std::ptrdiff_t m_hModel = 0; // CStrongHandle< InfoForResourceTypeCModel >
    inline std::ptrdiff_t m_modelInput = 0; // CParticleModelInput
    inline std::ptrdiff_t m_fSizeCullScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bDisableShadows = 0; // bool
    inline std::ptrdiff_t m_bDisableMotionBlur = 0; // bool
    inline std::ptrdiff_t m_bAcceptsDecals = 0; // bool
    inline std::ptrdiff_t m_fDrawFilter = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nAngularVelocityField = 0; // ParticleAttributeIndex_t
} // namespace C_OP_RenderSimpleModelCollection

namespace C_OP_RenderSound {
    inline std::ptrdiff_t m_flDurationScale = 0; // float32
    inline std::ptrdiff_t m_flSndLvlScale = 0; // float32
    inline std::ptrdiff_t m_flPitchScale = 0; // float32
    inline std::ptrdiff_t m_flVolumeScale = 0; // float32
    inline std::ptrdiff_t m_nSndLvlField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nDurationField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nPitchField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nVolumeField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nChannel = 0; // int32
    inline std::ptrdiff_t m_nCPReference = 0; // int32
    inline std::ptrdiff_t m_pszSoundName = 0; // char[256]
    inline std::ptrdiff_t m_bSuppressStopSoundEvent = 0; // bool
} // namespace C_OP_RenderSound

namespace C_OP_RenderSprites {
    inline std::ptrdiff_t m_nSequenceOverride = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_bSequenceNumbersAreRawSequenceIndices = 0; // bool
    inline std::ptrdiff_t m_nOrientationType = 0; // ParticleOrientationChoiceList_t
    inline std::ptrdiff_t m_nOrientationControlPoint = 0; // int32
    inline std::ptrdiff_t m_bUseYawWithNormalAligned = 0; // bool
    inline std::ptrdiff_t m_flMinSize = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flMaxSize = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flSubPixelAAScale = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flStartFadeSize = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flEndFadeSize = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flStartFadeDot = 0; // float32
    inline std::ptrdiff_t m_flEndFadeDot = 0; // float32
    inline std::ptrdiff_t m_bDistanceAlpha = 0; // bool
    inline std::ptrdiff_t m_bSoftEdges = 0; // bool
    inline std::ptrdiff_t m_flEdgeSoftnessStart = 0; // float32
    inline std::ptrdiff_t m_flEdgeSoftnessEnd = 0; // float32
    inline std::ptrdiff_t m_bOutline = 0; // bool
    inline std::ptrdiff_t m_OutlineColor = 0; // Color
    inline std::ptrdiff_t m_nOutlineAlpha = 0; // int32
    inline std::ptrdiff_t m_flOutlineStart0 = 0; // float32
    inline std::ptrdiff_t m_flOutlineStart1 = 0; // float32
    inline std::ptrdiff_t m_flOutlineEnd0 = 0; // float32
    inline std::ptrdiff_t m_flOutlineEnd1 = 0; // float32
    inline std::ptrdiff_t m_nLightingMode = 0; // ParticleLightingQuality_t
    inline std::ptrdiff_t m_vecLightingOverride = 0; // CParticleCollectionRendererVecInput
    inline std::ptrdiff_t m_flLightingTessellation = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flLightingDirectionality = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_bParticleShadows = 0; // bool
    inline std::ptrdiff_t m_flShadowDensity = 0; // float32
} // namespace C_OP_RenderSprites

namespace C_OP_RenderStandardLight {
    inline std::ptrdiff_t m_nLightType = 0; // ParticleLightTypeChoiceList_t
    inline std::ptrdiff_t m_nMaxAllowed = 0; // uint16
    inline std::ptrdiff_t m_vecColorScale = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_nColorBlendType = 0; // ParticleColorBlendType_t
    inline std::ptrdiff_t m_strLightStyle = 0; // CUtlString
    inline std::ptrdiff_t m_flLightStyleTime = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flIntensity = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_bCastShadows = 0; // bool
    inline std::ptrdiff_t m_bDynamicBounce = 0; // bool
    inline std::ptrdiff_t m_flBounceScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flTheta = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flPhi = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flRadiusMultiplier = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nAttenuationStyle = 0; // StandardLightingAttenuationStyle_t
    inline std::ptrdiff_t m_flFalloffLinearity = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flFiftyPercentFalloff = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flZeroPercentFalloff = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bRenderDiffuse = 0; // bool
    inline std::ptrdiff_t m_bRenderSpecular = 0; // bool
    inline std::ptrdiff_t m_lightCookie = 0; // CUtlString
    inline std::ptrdiff_t m_nPriority = 0; // int32
    inline std::ptrdiff_t m_nFogLightingMode = 0; // ParticleLightFogLightingMode_t
    inline std::ptrdiff_t m_flFogContribution = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_nCapsuleLightBehavior = 0; // ParticleLightBehaviorChoiceList_t
    inline std::ptrdiff_t m_flCapsuleLength = 0; // float32
    inline std::ptrdiff_t m_bReverseOrder = 0; // bool
    inline std::ptrdiff_t m_bClosedLoop = 0; // bool
    inline std::ptrdiff_t m_nPrevPntSource = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flMaxLength = 0; // float32
    inline std::ptrdiff_t m_flMinLength = 0; // float32
    inline std::ptrdiff_t m_bIgnoreDT = 0; // bool
    inline std::ptrdiff_t m_flConstrainRadiusToLengthRatio = 0; // float32
    inline std::ptrdiff_t m_flLengthScale = 0; // float32
    inline std::ptrdiff_t m_flLengthFadeInTime = 0; // float32
} // namespace C_OP_RenderStandardLight

namespace C_OP_RenderStatusEffect {
    inline std::ptrdiff_t m_pTextureColorWarp = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_pTextureDetail2 = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_pTextureDiffuseWarp = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_pTextureFresnelColorWarp = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_pTextureFresnelWarp = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_pTextureSpecularWarp = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_pTextureEnvMap = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
} // namespace C_OP_RenderStatusEffect

namespace C_OP_RenderStatusEffectCitadel {
    inline std::ptrdiff_t m_pTextureColorWarp = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_pTextureNormal = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_pTextureMetalness = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_pTextureRoughness = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_pTextureSelfIllum = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_pTextureDetail = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
} // namespace C_OP_RenderStatusEffectCitadel

namespace C_OP_RenderStatusEffectTf {
    inline std::ptrdiff_t m_pTextureColorWarp = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_pTextureNormal = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_pTextureMetalness = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_pTextureRoughness = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_pTextureSelfIllum = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_pTextureDetail = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_pTextureEnvMap = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
} // namespace C_OP_RenderStatusEffectTf

namespace C_OP_RenderText {
    inline std::ptrdiff_t m_OutlineColor = 0; // Color
    inline std::ptrdiff_t m_DefaultText = 0; // CUtlString
} // namespace C_OP_RenderText

namespace C_OP_RenderTrails {
    inline std::ptrdiff_t m_bEnableFadingAndClamping = 0; // bool
    inline std::ptrdiff_t m_flStartFadeDot = 0; // float32
    inline std::ptrdiff_t m_flEndFadeDot = 0; // float32
    inline std::ptrdiff_t m_nPrevPntSource = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flMaxLength = 0; // float32
    inline std::ptrdiff_t m_flMinLength = 0; // float32
    inline std::ptrdiff_t m_bIgnoreDT = 0; // bool
    inline std::ptrdiff_t m_flConstrainRadiusToLengthRatio = 0; // float32
    inline std::ptrdiff_t m_flLengthScale = 0; // float32
    inline std::ptrdiff_t m_flLengthFadeInTime = 0; // float32
    inline std::ptrdiff_t m_flRadiusHeadTaper = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_vecHeadColorScale = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_flHeadAlphaScale = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flRadiusTaper = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_vecTailColorScale = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_flTailAlphaScale = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nHorizCropField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nVertCropField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flForwardShift = 0; // float32
    inline std::ptrdiff_t m_bFlipUVBasedOnPitchYaw = 0; // bool
} // namespace C_OP_RenderTrails

namespace C_OP_RenderTreeShake {
    inline std::ptrdiff_t m_flPeakStrength = 0; // float32
    inline std::ptrdiff_t m_nPeakStrengthFieldOverride = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flRadius = 0; // float32
    inline std::ptrdiff_t m_nRadiusFieldOverride = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flShakeDuration = 0; // float32
    inline std::ptrdiff_t m_flTransitionTime = 0; // float32
    inline std::ptrdiff_t m_flTwistAmount = 0; // float32
    inline std::ptrdiff_t m_flRadialAmount = 0; // float32
    inline std::ptrdiff_t m_flControlPointOrientationAmount = 0; // float32
    inline std::ptrdiff_t m_nControlPointForLinearDirection = 0; // int32
} // namespace C_OP_RenderTreeShake

namespace C_OP_RenderVRHapticEvent {
    inline std::ptrdiff_t m_nHand = 0; // ParticleVRHandChoiceList_t
    inline std::ptrdiff_t m_nOutputHandCP = 0; // int32
    inline std::ptrdiff_t m_nOutputField = 0; // int32
    inline std::ptrdiff_t m_flAmplitude = 0; // CPerParticleFloatInput
} // namespace C_OP_RenderVRHapticEvent

namespace C_OP_RenderVolumetricEmitter {
    inline std::ptrdiff_t m_strChannelType = 0; // CUtlString
    inline std::ptrdiff_t m_nType = 0; // ParticleVolumetricSmokeType_t
    inline std::ptrdiff_t m_nCreationType = 0; // ParticleVolumetricSmokeCreationType_t
    inline std::ptrdiff_t m_nEventType = 0; // EventTypeSelection_t
    inline std::ptrdiff_t m_vecPos = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vecVelocity = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vPrevPosition = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_flSpeed = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flRadius = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flDensity = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flTemperature = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flMagnitude = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flKillRadius = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flKillDensityScale = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flFalloff = 0; // CPerParticleFloatInput
} // namespace C_OP_RenderVolumetricEmitter

namespace C_OP_RepeatedTriggerChildGroup {
    inline std::ptrdiff_t m_nChildGroupID = 0; // int32
    inline std::ptrdiff_t m_flClusterRefireTime = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flClusterSize = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flClusterCooldown = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bLimitChildCount = 0; // bool
} // namespace C_OP_RepeatedTriggerChildGroup

namespace C_OP_RestartAfterDuration {
    inline std::ptrdiff_t m_flDurationMin = 0; // float32
    inline std::ptrdiff_t m_flDurationMax = 0; // float32
    inline std::ptrdiff_t m_nCP = 0; // int32
    inline std::ptrdiff_t m_nCPField = 0; // int32
    inline std::ptrdiff_t m_nChildGroupID = 0; // int32
    inline std::ptrdiff_t m_bOnlyChildren = 0; // bool
} // namespace C_OP_RestartAfterDuration

namespace C_OP_RopeSpringConstraint {
    inline std::ptrdiff_t m_flRestLength = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flMinDistance = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flMaxDistance = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flAdjustmentScale = 0; // float32
    inline std::ptrdiff_t m_flInitialRestingLength = 0; // CParticleCollectionFloatInput
} // namespace C_OP_RopeSpringConstraint

namespace C_OP_RotateVector {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_vecRotAxisMin = 0; // Vector
    inline std::ptrdiff_t m_vecRotAxisMax = 0; // Vector
    inline std::ptrdiff_t m_flRotRateMin = 0; // float32
    inline std::ptrdiff_t m_flRotRateMax = 0; // float32
    inline std::ptrdiff_t m_bNormalize = 0; // bool
    inline std::ptrdiff_t m_flScale = 0; // CPerParticleFloatInput
} // namespace C_OP_RotateVector

namespace C_OP_RtEnvCull {
    inline std::ptrdiff_t m_vecTestDir = 0; // Vector
    inline std::ptrdiff_t m_vecTestNormal = 0; // Vector
    inline std::ptrdiff_t m_bCullOnMiss = 0; // bool
    inline std::ptrdiff_t m_bStickInsteadOfCull = 0; // bool
    inline std::ptrdiff_t m_RtEnvName = 0; // char[128]
    inline std::ptrdiff_t m_nRTEnvCP = 0; // int32
    inline std::ptrdiff_t m_nComponent = 0; // int32
} // namespace C_OP_RtEnvCull

namespace C_OP_ScreenSpaceDistanceToEdge {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flMaxDistFromEdge = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOutputRemap = 0; // CParticleRemapFloatInput
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
} // namespace C_OP_ScreenSpaceDistanceToEdge

namespace C_OP_ScreenSpacePositionOfTarget {
    inline std::ptrdiff_t m_vecTargetPosition = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_bOututBehindness = 0; // bool
    inline std::ptrdiff_t m_nBehindFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flBehindOutputRemap = 0; // CParticleRemapFloatInput
    inline std::ptrdiff_t m_nBehindSetMethod = 0; // ParticleSetMethod_t
} // namespace C_OP_ScreenSpacePositionOfTarget

namespace C_OP_ScreenSpaceRotateTowardTarget {
    inline std::ptrdiff_t m_vecTargetPosition = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_flOutputRemap = 0; // CParticleRemapFloatInput
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_flScreenEdgeAlignmentDistance = 0; // CPerParticleFloatInput
} // namespace C_OP_ScreenSpaceRotateTowardTarget

namespace C_OP_SelectivelyEnableChildren {
    inline std::ptrdiff_t m_nChildGroupID = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nFirstChild = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nNumChildrenToEnable = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bPlayEndcapOnStop = 0; // bool
    inline std::ptrdiff_t m_bDestroyImmediately = 0; // bool
} // namespace C_OP_SelectivelyEnableChildren

namespace C_OP_SequenceFromModel {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nFieldOutputAnim = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flInputMin = 0; // float32
    inline std::ptrdiff_t m_flInputMax = 0; // float32
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
} // namespace C_OP_SequenceFromModel

namespace C_OP_SetAttributeToScalarExpression {
    inline std::ptrdiff_t m_nExpression = 0; // ScalarExpressionType_t
    inline std::ptrdiff_t m_flInput1 = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flInput2 = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOutputRemap = 0; // CParticleRemapFloatInput
    inline std::ptrdiff_t m_nOutputField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
} // namespace C_OP_SetAttributeToScalarExpression

namespace C_OP_SetCPOrientationToDirection {
    inline std::ptrdiff_t m_nInputControlPoint = 0; // int32
    inline std::ptrdiff_t m_nOutputControlPoint = 0; // int32
} // namespace C_OP_SetCPOrientationToDirection

namespace C_OP_SetCPOrientationToGroundNormal {
    inline std::ptrdiff_t m_flInterpRate = 0; // float32
    inline std::ptrdiff_t m_flMaxTraceLength = 0; // float32
    inline std::ptrdiff_t m_flTolerance = 0; // float32
    inline std::ptrdiff_t m_flTraceOffset = 0; // float32
    inline std::ptrdiff_t m_CollisionGroupName = 0; // char[128]
    inline std::ptrdiff_t m_nTraceSet = 0; // ParticleTraceSet_t
    inline std::ptrdiff_t m_nInputCP = 0; // int32
    inline std::ptrdiff_t m_nOutputCP = 0; // int32
    inline std::ptrdiff_t m_bIncludeWater = 0; // bool
} // namespace C_OP_SetCPOrientationToGroundNormal

namespace C_OP_SetCPOrientationToPointAtCP {
    inline std::ptrdiff_t m_nInputCP = 0; // int32
    inline std::ptrdiff_t m_nOutputCP = 0; // int32
    inline std::ptrdiff_t m_flInterpolation = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_b2DOrientation = 0; // bool
    inline std::ptrdiff_t m_bAvoidSingularity = 0; // bool
    inline std::ptrdiff_t m_bPointAway = 0; // bool
} // namespace C_OP_SetCPOrientationToPointAtCP

namespace C_OP_SetCPtoVector {
    inline std::ptrdiff_t m_nCPInput = 0; // int32
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
} // namespace C_OP_SetCPtoVector

namespace C_OP_SetChildControlPoints {
    inline std::ptrdiff_t m_nChildGroupID = 0; // int32
    inline std::ptrdiff_t m_nFirstControlPoint = 0; // int32
    inline std::ptrdiff_t m_nNumControlPoints = 0; // int32
    inline std::ptrdiff_t m_nFirstSourcePoint = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bReverse = 0; // bool
    inline std::ptrdiff_t m_bSetOrientation = 0; // bool
    inline std::ptrdiff_t m_nOrientation = 0; // ParticleOrientationType_t
} // namespace C_OP_SetChildControlPoints

namespace C_OP_SetControlPointFieldFromVectorExpression {
    inline std::ptrdiff_t m_nExpression = 0; // VectorFloatExpressionType_t
    inline std::ptrdiff_t m_vecInput1 = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_vecInput2 = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_flLerp = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flOutputRemap = 0; // CParticleRemapFloatInput
    inline std::ptrdiff_t m_nOutputCP = 0; // int32
    inline std::ptrdiff_t m_nOutVectorField = 0; // int32
} // namespace C_OP_SetControlPointFieldFromVectorExpression

namespace C_OP_SetControlPointFieldToScalarExpression {
    inline std::ptrdiff_t m_nExpression = 0; // ScalarExpressionType_t
    inline std::ptrdiff_t m_flInput1 = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flInput2 = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flOutputRemap = 0; // CParticleRemapFloatInput
    inline std::ptrdiff_t m_nOutputCP = 0; // int32
    inline std::ptrdiff_t m_nOutVectorField = 0; // int32
    inline std::ptrdiff_t m_flInterpolation = 0; // CParticleCollectionFloatInput
} // namespace C_OP_SetControlPointFieldToScalarExpression

namespace C_OP_SetControlPointFieldToWater {
    inline std::ptrdiff_t m_nSourceCP = 0; // int32
    inline std::ptrdiff_t m_nDestCP = 0; // int32
    inline std::ptrdiff_t m_nCPField = 0; // int32
} // namespace C_OP_SetControlPointFieldToWater

namespace C_OP_SetControlPointFromObjectScale {
    inline std::ptrdiff_t m_nCPInput = 0; // int32
    inline std::ptrdiff_t m_nCPOutput = 0; // int32
} // namespace C_OP_SetControlPointFromObjectScale

namespace C_OP_SetControlPointOrientation {
    inline std::ptrdiff_t m_bUseWorldLocation = 0; // bool
    inline std::ptrdiff_t m_bRandomize = 0; // bool
    inline std::ptrdiff_t m_bSetOnce = 0; // bool
    inline std::ptrdiff_t m_nCP = 0; // int32
    inline std::ptrdiff_t m_nHeadLocation = 0; // int32
    inline std::ptrdiff_t m_vecRotation = 0; // QAngle
    inline std::ptrdiff_t m_vecRotationB = 0; // QAngle
    inline std::ptrdiff_t m_flInterpolation = 0; // CParticleCollectionFloatInput
} // namespace C_OP_SetControlPointOrientation

namespace C_OP_SetControlPointOrientationToCPVelocity {
    inline std::ptrdiff_t m_nCPInput = 0; // int32
    inline std::ptrdiff_t m_nCPOutput = 0; // int32
} // namespace C_OP_SetControlPointOrientationToCPVelocity

namespace C_OP_SetControlPointPositionToRandomActiveCP {
    inline std::ptrdiff_t m_nCP1 = 0; // int32
    inline std::ptrdiff_t m_nHeadLocationMin = 0; // int32
    inline std::ptrdiff_t m_nHeadLocationMax = 0; // int32
    inline std::ptrdiff_t m_flResetRate = 0; // CParticleCollectionFloatInput
} // namespace C_OP_SetControlPointPositionToRandomActiveCP

namespace C_OP_SetControlPointPositionToTimeOfDayValue {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_pszTimeOfDayParameter = 0; // char[128]
    inline std::ptrdiff_t m_vecDefaultValue = 0; // Vector
} // namespace C_OP_SetControlPointPositionToTimeOfDayValue

namespace C_OP_SetControlPointPositions {
    inline std::ptrdiff_t m_bUseWorldLocation = 0; // bool
    inline std::ptrdiff_t m_bOrient = 0; // bool
    inline std::ptrdiff_t m_bSetOnce = 0; // bool
    inline std::ptrdiff_t m_nCP1 = 0; // int32
    inline std::ptrdiff_t m_nCP2 = 0; // int32
    inline std::ptrdiff_t m_nCP3 = 0; // int32
    inline std::ptrdiff_t m_nCP4 = 0; // int32
    inline std::ptrdiff_t m_vecCP1Pos = 0; // Vector
    inline std::ptrdiff_t m_vecCP2Pos = 0; // Vector
    inline std::ptrdiff_t m_vecCP3Pos = 0; // Vector
    inline std::ptrdiff_t m_vecCP4Pos = 0; // Vector
    inline std::ptrdiff_t m_nHeadLocation = 0; // int32
} // namespace C_OP_SetControlPointPositions

namespace C_OP_SetControlPointRotation {
    inline std::ptrdiff_t m_vecRotAxis = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_flRotRate = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nCP = 0; // int32
    inline std::ptrdiff_t m_nLocalCP = 0; // int32
} // namespace C_OP_SetControlPointRotation

namespace C_OP_SetControlPointToCPVelocity {
    inline std::ptrdiff_t m_nCPInput = 0; // int32
    inline std::ptrdiff_t m_nCPOutputVel = 0; // int32
    inline std::ptrdiff_t m_bNormalize = 0; // bool
    inline std::ptrdiff_t m_nCPOutputMag = 0; // int32
    inline std::ptrdiff_t m_nCPField = 0; // int32
    inline std::ptrdiff_t m_vecComparisonVelocity = 0; // CParticleCollectionVecInput
} // namespace C_OP_SetControlPointToCPVelocity

namespace C_OP_SetControlPointToCenter {
    inline std::ptrdiff_t m_nCP1 = 0; // int32
    inline std::ptrdiff_t m_vecCP1Pos = 0; // Vector
    inline std::ptrdiff_t m_bUseAvgParticlePos = 0; // bool
    inline std::ptrdiff_t m_nSetParent = 0; // ParticleParentSetMode_t
} // namespace C_OP_SetControlPointToCenter

namespace C_OP_SetControlPointToHMD {
    inline std::ptrdiff_t m_nCP1 = 0; // int32
    inline std::ptrdiff_t m_vecCP1Pos = 0; // Vector
    inline std::ptrdiff_t m_bOrientToHMD = 0; // bool
} // namespace C_OP_SetControlPointToHMD

namespace C_OP_SetControlPointToHand {
    inline std::ptrdiff_t m_nCP1 = 0; // int32
    inline std::ptrdiff_t m_nHand = 0; // int32
    inline std::ptrdiff_t m_vecCP1Pos = 0; // Vector
    inline std::ptrdiff_t m_bOrientToHand = 0; // bool
} // namespace C_OP_SetControlPointToHand

namespace C_OP_SetControlPointToImpactPoint {
    inline std::ptrdiff_t m_nCPOut = 0; // int32
    inline std::ptrdiff_t m_nCPIn = 0; // int32
    inline std::ptrdiff_t m_flUpdateRate = 0; // float32
    inline std::ptrdiff_t m_flTraceLength = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flStartOffset = 0; // float32
    inline std::ptrdiff_t m_flOffset = 0; // float32
    inline std::ptrdiff_t m_vecTraceDir = 0; // Vector
    inline std::ptrdiff_t m_CollisionGroupName = 0; // char[128]
    inline std::ptrdiff_t m_nTraceSet = 0; // ParticleTraceSet_t
    inline std::ptrdiff_t m_bSetToEndpoint = 0; // bool
    inline std::ptrdiff_t m_bTraceToClosestSurface = 0; // bool
    inline std::ptrdiff_t m_bIncludeWater = 0; // bool
} // namespace C_OP_SetControlPointToImpactPoint

namespace C_OP_SetControlPointToPlayer {
    inline std::ptrdiff_t m_nCP1 = 0; // int32
    inline std::ptrdiff_t m_vecCP1Pos = 0; // Vector
    inline std::ptrdiff_t m_bOrientToEyes = 0; // bool
    inline std::ptrdiff_t m_nPosition = 0; // ParticleEntityPos_t
    inline std::ptrdiff_t m_nRadiusCP = 0; // int32
    inline std::ptrdiff_t m_nRadiusCPField = 0; // int32
} // namespace C_OP_SetControlPointToPlayer

namespace C_OP_SetControlPointToVectorExpression {
    inline std::ptrdiff_t m_nExpression = 0; // VectorExpressionType_t
    inline std::ptrdiff_t m_nOutputCP = 0; // int32
    inline std::ptrdiff_t m_vInput1 = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_vInput2 = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_flLerp = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_bNormalizedOutput = 0; // bool
} // namespace C_OP_SetControlPointToVectorExpression

namespace C_OP_SetControlPointToWaterSurface {
    inline std::ptrdiff_t m_nSourceCP = 0; // int32
    inline std::ptrdiff_t m_nDestCP = 0; // int32
    inline std::ptrdiff_t m_nFlowCP = 0; // int32
    inline std::ptrdiff_t m_nActiveCP = 0; // int32
    inline std::ptrdiff_t m_nActiveCPField = 0; // int32
    inline std::ptrdiff_t m_flRetestRate = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bAdaptiveThreshold = 0; // bool
} // namespace C_OP_SetControlPointToWaterSurface

namespace C_OP_SetControlPointsToModelParticles {
    inline std::ptrdiff_t m_HitboxSetName = 0; // char[128]
    inline std::ptrdiff_t m_AttachmentName = 0; // char[128]
    inline std::ptrdiff_t m_nFirstControlPoint = 0; // int32
    inline std::ptrdiff_t m_nNumControlPoints = 0; // int32
    inline std::ptrdiff_t m_nFirstSourcePoint = 0; // int32
    inline std::ptrdiff_t m_bSkin = 0; // bool
    inline std::ptrdiff_t m_bAttachment = 0; // bool
} // namespace C_OP_SetControlPointsToModelParticles

namespace C_OP_SetControlPointsToParticle {
    inline std::ptrdiff_t m_nChildGroupID = 0; // int32
    inline std::ptrdiff_t m_nFirstControlPoint = 0; // int32
    inline std::ptrdiff_t m_nNumControlPoints = 0; // int32
    inline std::ptrdiff_t m_nFirstSourcePoint = 0; // int32
    inline std::ptrdiff_t m_bReverse = 0; // bool
    inline std::ptrdiff_t m_bSetOrientation = 0; // bool
    inline std::ptrdiff_t m_nOrientationMode = 0; // ParticleOrientationSetMode_t
    inline std::ptrdiff_t m_nSetParent = 0; // ParticleParentSetMode_t
} // namespace C_OP_SetControlPointsToParticle

namespace C_OP_SetFloat {
    inline std::ptrdiff_t m_InputValue = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nOutputField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_Lerp = 0; // CPerParticleFloatInput
} // namespace C_OP_SetFloat

namespace C_OP_SetFloatAttributeToVectorExpression {
    inline std::ptrdiff_t m_nExpression = 0; // VectorFloatExpressionType_t
    inline std::ptrdiff_t m_vInput1 = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vInput2 = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_flOutputRemap = 0; // CParticleRemapFloatInput
    inline std::ptrdiff_t m_nOutputField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
} // namespace C_OP_SetFloatAttributeToVectorExpression

namespace C_OP_SetFloatCollection {
    inline std::ptrdiff_t m_InputValue = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nOutputField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_Lerp = 0; // CParticleCollectionFloatInput
} // namespace C_OP_SetFloatCollection

namespace C_OP_SetFromCPSnapshot {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_strSnapshotSubset = 0; // CUtlString
    inline std::ptrdiff_t m_nAttributeToRead = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nAttributeToWrite = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nLocalSpaceCP = 0; // int32
    inline std::ptrdiff_t m_bRandom = 0; // bool
    inline std::ptrdiff_t m_bReverse = 0; // bool
    inline std::ptrdiff_t m_nRandomSeed = 0; // int32
    inline std::ptrdiff_t m_nSnapShotStartPoint = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nSnapShotIncrement = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_flInterpolation = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_bSubSample = 0; // bool
    inline std::ptrdiff_t m_bPrev = 0; // bool
} // namespace C_OP_SetFromCPSnapshot

namespace C_OP_SetGravityToCP {
    inline std::ptrdiff_t m_nCPInput = 0; // int32
    inline std::ptrdiff_t m_nCPOutput = 0; // int32
    inline std::ptrdiff_t m_flScale = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bSetPosition = 0; // bool
    inline std::ptrdiff_t m_bSetOrientation = 0; // bool
    inline std::ptrdiff_t m_bSetZDown = 0; // bool
} // namespace C_OP_SetGravityToCP

namespace C_OP_SetParentControlPointsToChildCP {
    inline std::ptrdiff_t m_nChildGroupID = 0; // int32
    inline std::ptrdiff_t m_nChildControlPoint = 0; // int32
    inline std::ptrdiff_t m_nNumControlPoints = 0; // int32
    inline std::ptrdiff_t m_nFirstSourcePoint = 0; // int32
    inline std::ptrdiff_t m_bSetOrientation = 0; // bool
} // namespace C_OP_SetParentControlPointsToChildCP

namespace C_OP_SetPerChildControlPoint {
    inline std::ptrdiff_t m_nChildGroupID = 0; // int32
    inline std::ptrdiff_t m_nFirstControlPoint = 0; // int32
    inline std::ptrdiff_t m_nNumControlPoints = 0; // int32
    inline std::ptrdiff_t m_nParticleIncrement = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_nFirstSourcePoint = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bSetOrientation = 0; // bool
    inline std::ptrdiff_t m_nOrientationField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_bNumBasedOnParticleCount = 0; // bool
} // namespace C_OP_SetPerChildControlPoint

namespace C_OP_SetPerChildControlPointFromAttribute {
    inline std::ptrdiff_t m_nChildGroupID = 0; // int32
    inline std::ptrdiff_t m_nFirstControlPoint = 0; // int32
    inline std::ptrdiff_t m_nNumControlPoints = 0; // int32
    inline std::ptrdiff_t m_nParticleIncrement = 0; // int32
    inline std::ptrdiff_t m_nFirstSourcePoint = 0; // int32
    inline std::ptrdiff_t m_bNumBasedOnParticleCount = 0; // bool
    inline std::ptrdiff_t m_nAttributeToRead = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nCPField = 0; // int32
} // namespace C_OP_SetPerChildControlPointFromAttribute

namespace C_OP_SetRandomControlPointPosition {
    inline std::ptrdiff_t m_bUseWorldLocation = 0; // bool
    inline std::ptrdiff_t m_bOrient = 0; // bool
    inline std::ptrdiff_t m_nCP1 = 0; // int32
    inline std::ptrdiff_t m_nHeadLocation = 0; // int32
    inline std::ptrdiff_t m_flReRandomRate = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_vecCPMinPos = 0; // Vector
    inline std::ptrdiff_t m_vecCPMaxPos = 0; // Vector
    inline std::ptrdiff_t m_flInterpolation = 0; // CParticleCollectionFloatInput
} // namespace C_OP_SetRandomControlPointPosition

namespace C_OP_SetSimulationRate {
    inline std::ptrdiff_t m_flSimulationScale = 0; // CParticleCollectionFloatInput
} // namespace C_OP_SetSimulationRate

namespace C_OP_SetSingleControlPointPosition {
    inline std::ptrdiff_t m_bSetOnce = 0; // bool
    inline std::ptrdiff_t m_nCP1 = 0; // int32
    inline std::ptrdiff_t m_vecCP1Pos = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_transformInput = 0; // CParticleTransformInput
} // namespace C_OP_SetSingleControlPointPosition

namespace C_OP_SetToCP {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_vecOffset = 0; // Vector
    inline std::ptrdiff_t m_bOffsetLocal = 0; // bool
} // namespace C_OP_SetToCP

namespace C_OP_SetUserEvent {
    inline std::ptrdiff_t m_flInput = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flRisingEdge = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nRisingEventType = 0; // EventTypeSelection_t
    inline std::ptrdiff_t m_flFallingEdge = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nFallingEventType = 0; // EventTypeSelection_t
} // namespace C_OP_SetUserEvent

namespace C_OP_SetVariable {
    inline std::ptrdiff_t m_variableReference = 0; // CParticleVariableRef
    inline std::ptrdiff_t m_transformInput = 0; // CParticleTransformInput
    inline std::ptrdiff_t m_positionOffset = 0; // Vector
    inline std::ptrdiff_t m_rotationOffset = 0; // QAngle
    inline std::ptrdiff_t m_vecInput = 0; // CParticleCollectionVecInput
    inline std::ptrdiff_t m_floatInput = 0; // CParticleCollectionFloatInput
} // namespace C_OP_SetVariable

namespace C_OP_SetVec {
    inline std::ptrdiff_t m_InputValue = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_nOutputField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_Lerp = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_bNormalizedOutput = 0; // bool
} // namespace C_OP_SetVec

namespace C_OP_SetVectorAttributeToVectorExpression {
    inline std::ptrdiff_t m_nExpression = 0; // VectorExpressionType_t
    inline std::ptrdiff_t m_vInput1 = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_vInput2 = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_flLerp = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nOutputField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nSetMethod = 0; // ParticleSetMethod_t
    inline std::ptrdiff_t m_bNormalizedOutput = 0; // bool
} // namespace C_OP_SetVectorAttributeToVectorExpression

namespace C_OP_ShapeMatchingConstraint {
    inline std::ptrdiff_t m_flShapeRestorationTime = 0; // float32
} // namespace C_OP_ShapeMatchingConstraint

namespace C_OP_SnapshotRigidSkinToBones {
    inline std::ptrdiff_t m_bTransformNormals = 0; // bool
    inline std::ptrdiff_t m_bTransformRadii = 0; // bool
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
} // namespace C_OP_SnapshotRigidSkinToBones

namespace C_OP_SnapshotSkinToBones {
    inline std::ptrdiff_t m_bTransformNormals = 0; // bool
    inline std::ptrdiff_t m_bTransformRadii = 0; // bool
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_flLifeTimeFadeStart = 0; // float32
    inline std::ptrdiff_t m_flLifeTimeFadeEnd = 0; // float32
    inline std::ptrdiff_t m_flJumpThreshold = 0; // float32
    inline std::ptrdiff_t m_flPrevPosScale = 0; // float32
} // namespace C_OP_SnapshotSkinToBones

namespace C_OP_SpringToVectorConstraint {
    inline std::ptrdiff_t m_flRestLength = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flMinDistance = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flMaxDistance = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flRestingLength = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_vecAnchorVector = 0; // CPerParticleVecInput
} // namespace C_OP_SpringToVectorConstraint

namespace C_OP_StopAfterCPDuration {
    inline std::ptrdiff_t m_flDuration = 0; // CParticleCollectionFloatInput
    inline std::ptrdiff_t m_bDestroyImmediately = 0; // bool
    inline std::ptrdiff_t m_bPlayEndCap = 0; // bool
} // namespace C_OP_StopAfterCPDuration

namespace C_OP_TeleportBeam {
    inline std::ptrdiff_t m_nCPPosition = 0; // int32
    inline std::ptrdiff_t m_nCPVelocity = 0; // int32
    inline std::ptrdiff_t m_nCPMisc = 0; // int32
    inline std::ptrdiff_t m_nCPColor = 0; // int32
    inline std::ptrdiff_t m_nCPInvalidColor = 0; // int32
    inline std::ptrdiff_t m_nCPExtraArcData = 0; // int32
    inline std::ptrdiff_t m_vGravity = 0; // Vector
    inline std::ptrdiff_t m_flArcMaxDuration = 0; // float32
    inline std::ptrdiff_t m_flSegmentBreak = 0; // float32
    inline std::ptrdiff_t m_flArcSpeed = 0; // float32
    inline std::ptrdiff_t m_flAlpha = 0; // float32
} // namespace C_OP_TeleportBeam

namespace C_OP_TimeVaryingForce {
    inline std::ptrdiff_t m_flStartLerpTime = 0; // float32
    inline std::ptrdiff_t m_StartingForce = 0; // Vector
    inline std::ptrdiff_t m_flEndLerpTime = 0; // float32
    inline std::ptrdiff_t m_EndingForce = 0; // Vector
} // namespace C_OP_TimeVaryingForce

namespace C_OP_TurbulenceForce {
    inline std::ptrdiff_t m_flNoiseCoordScale0 = 0; // float32
    inline std::ptrdiff_t m_flNoiseCoordScale1 = 0; // float32
    inline std::ptrdiff_t m_flNoiseCoordScale2 = 0; // float32
    inline std::ptrdiff_t m_flNoiseCoordScale3 = 0; // float32
    inline std::ptrdiff_t m_vecNoiseAmount0 = 0; // Vector
    inline std::ptrdiff_t m_vecNoiseAmount1 = 0; // Vector
    inline std::ptrdiff_t m_vecNoiseAmount2 = 0; // Vector
    inline std::ptrdiff_t m_vecNoiseAmount3 = 0; // Vector
} // namespace C_OP_TurbulenceForce

namespace C_OP_TwistAroundAxis {
    inline std::ptrdiff_t m_fForceAmount = 0; // float32
    inline std::ptrdiff_t m_TwistAxis = 0; // Vector
    inline std::ptrdiff_t m_bLocalSpace = 0; // bool
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
} // namespace C_OP_TwistAroundAxis

namespace C_OP_UpdateLightSource {
    inline std::ptrdiff_t m_vColorTint = 0; // Color
    inline std::ptrdiff_t m_flBrightnessScale = 0; // float32
    inline std::ptrdiff_t m_flRadiusScale = 0; // float32
    inline std::ptrdiff_t m_flMinimumLightingRadius = 0; // float32
    inline std::ptrdiff_t m_flMaximumLightingRadius = 0; // float32
    inline std::ptrdiff_t m_flPositionDampingConstant = 0; // float32
} // namespace C_OP_UpdateLightSource

namespace C_OP_VectorFieldSnapshot {
    inline std::ptrdiff_t m_nControlPointNumber = 0; // int32
    inline std::ptrdiff_t m_nAttributeToWrite = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nLocalSpaceCP = 0; // int32
    inline std::ptrdiff_t m_flInterpolation = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_vecScale = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_flBoundaryDampening = 0; // float32
    inline std::ptrdiff_t m_bSetVelocity = 0; // bool
    inline std::ptrdiff_t m_bLockToSurface = 0; // bool
    inline std::ptrdiff_t m_flGridSpacing = 0; // float32
} // namespace C_OP_VectorFieldSnapshot

namespace C_OP_VectorNoise {
    inline std::ptrdiff_t m_nFieldOutput = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_vecOutputMin = 0; // Vector
    inline std::ptrdiff_t m_vecOutputMax = 0; // Vector
    inline std::ptrdiff_t m_fl4NoiseScale = 0; // float32
    inline std::ptrdiff_t m_bAdditive = 0; // bool
    inline std::ptrdiff_t m_bOffset = 0; // bool
    inline std::ptrdiff_t m_flNoiseAnimationTimeScale = 0; // float32
} // namespace C_OP_VectorNoise

namespace C_OP_VelocityDecay {
    inline std::ptrdiff_t m_flMinVelocity = 0; // float32
} // namespace C_OP_VelocityDecay

namespace C_OP_VelocityMatchingForce {
    inline std::ptrdiff_t m_flDirScale = 0; // float32
    inline std::ptrdiff_t m_flSpdScale = 0; // float32
    inline std::ptrdiff_t m_flNeighborDistance = 0; // float32
    inline std::ptrdiff_t m_flFacingStrength = 0; // float32
    inline std::ptrdiff_t m_bUseAABB = 0; // bool
    inline std::ptrdiff_t m_nCPBroadcast = 0; // int32
} // namespace C_OP_VelocityMatchingForce

namespace C_OP_WaterImpulseRenderer {
    inline std::ptrdiff_t m_vecPos = 0; // CPerParticleVecInput
    inline std::ptrdiff_t m_flRadius = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flMagnitude = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flShape = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flWindSpeed = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flWobble = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_bIsRadialWind = 0; // bool
    inline std::ptrdiff_t m_nEventType = 0; // EventTypeSelection_t
} // namespace C_OP_WaterImpulseRenderer

namespace C_OP_WindForce {
    inline std::ptrdiff_t m_vForce = 0; // Vector
} // namespace C_OP_WindForce

namespace C_OP_WorldTraceConstraint {
    inline std::ptrdiff_t m_nCP = 0; // int32
    inline std::ptrdiff_t m_vecCpOffset = 0; // Vector
    inline std::ptrdiff_t m_nCollisionMode = 0; // ParticleCollisionMode_t
    inline std::ptrdiff_t m_nCollisionModeMin = 0; // ParticleCollisionMode_t
    inline std::ptrdiff_t m_nTraceSet = 0; // ParticleTraceSet_t
    inline std::ptrdiff_t m_CollisionGroupName = 0; // char[128]
    inline std::ptrdiff_t m_bWorldOnly = 0; // bool
    inline std::ptrdiff_t m_bBrushOnly = 0; // bool
    inline std::ptrdiff_t m_bIncludeWater = 0; // bool
    inline std::ptrdiff_t m_nIgnoreCP = 0; // int32
    inline std::ptrdiff_t m_flCpMovementTolerance = 0; // float32
    inline std::ptrdiff_t m_flRetestRate = 0; // float32
    inline std::ptrdiff_t m_flTraceTolerance = 0; // float32
    inline std::ptrdiff_t m_flCollisionConfirmationSpeed = 0; // float32
    inline std::ptrdiff_t m_nMaxTracesPerFrame = 0; // float32
    inline std::ptrdiff_t m_flRadiusScale = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flBounceAmount = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flSlideAmount = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_flRandomDirScale = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_bDecayBounce = 0; // bool
    inline std::ptrdiff_t m_bKillonContact = 0; // bool
    inline std::ptrdiff_t m_flMinSpeed = 0; // float32
    inline std::ptrdiff_t m_bKillonContactBounce = 0; // bool
    inline std::ptrdiff_t m_bSetNormal = 0; // bool
    inline std::ptrdiff_t m_nStickOnCollisionField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flStopSpeed = 0; // CPerParticleFloatInput
    inline std::ptrdiff_t m_nEntityStickDataField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nEntityStickNormalField = 0; // ParticleAttributeIndex_t
} // namespace C_OP_WorldTraceConstraint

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

namespace CollisionGroupContext_t {
    inline std::ptrdiff_t m_nCollisionGroupNumber = 0; // int32
} // namespace CollisionGroupContext_t

namespace ControlPointReference_t {
    inline std::ptrdiff_t m_controlPointNameString = 0; // int32
    inline std::ptrdiff_t m_vOffsetFromControlPoint = 0; // Vector
    inline std::ptrdiff_t m_bOffsetInLocalSpace = 0; // bool
} // namespace ControlPointReference_t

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

namespace FloatInputMaterialVariable_t {
    inline std::ptrdiff_t m_strVariable = 0; // CUtlString
    inline std::ptrdiff_t m_flInput = 0; // CParticleCollectionFloatInput
} // namespace FloatInputMaterialVariable_t

namespace MaterialOverride_t {
    inline std::ptrdiff_t m_nSubSceneObject = 0; // uint32
    inline std::ptrdiff_t m_nDrawCallIndex = 0; // uint32
    inline std::ptrdiff_t m_pMaterial = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
    inline std::ptrdiff_t m_vLinearTintColor = 0; // Vector
} // namespace MaterialOverride_t

namespace MaterialVariable_t {
    inline std::ptrdiff_t m_strVariable = 0; // CUtlString
    inline std::ptrdiff_t m_nVariableField = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flScale = 0; // float32
} // namespace MaterialVariable_t

namespace ModelReference_t {
    inline std::ptrdiff_t m_model = 0; // CStrongHandle< InfoForResourceTypeCModel >
    inline std::ptrdiff_t m_flRelativeProbabilityOfSpawn = 0; // float32
} // namespace ModelReference_t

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

namespace ParticleChildrenInfo_t {
    inline std::ptrdiff_t m_ChildRef = 0; // CStrongHandle< InfoForResourceTypeIParticleSystemDefinition >
    inline std::ptrdiff_t m_flDelay = 0; // float32
    inline std::ptrdiff_t m_bEndCap = 0; // bool
    inline std::ptrdiff_t m_bDisableChild = 0; // bool
    inline std::ptrdiff_t m_nDetailLevel = 0; // ParticleDetailLevel_t
} // namespace ParticleChildrenInfo_t

namespace ParticleControlPointConfiguration_t {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_drivers = 0; // CUtlVector< ParticleControlPointDriver_t >
    inline std::ptrdiff_t m_previewState = 0; // ParticlePreviewState_t
} // namespace ParticleControlPointConfiguration_t

namespace ParticleControlPointDriver_t {
    inline std::ptrdiff_t m_iControlPoint = 0; // ParticleParamID_t
    inline std::ptrdiff_t m_iAttachType = 0; // ParticleAttachment_t
    inline std::ptrdiff_t m_attachmentName = 0; // CUtlString
    inline std::ptrdiff_t m_vecOffset = 0; // Vector
    inline std::ptrdiff_t m_angOffset = 0; // QAngle
    inline std::ptrdiff_t m_entityName = 0; // CUtlString
} // namespace ParticleControlPointDriver_t

namespace ParticlePreviewBodyGroup_t {
    inline std::ptrdiff_t m_bodyGroupName = 0; // CUtlString
    inline std::ptrdiff_t m_nValue = 0; // int32
} // namespace ParticlePreviewBodyGroup_t

namespace ParticlePreviewState_t {
    inline std::ptrdiff_t m_previewModel = 0; // CUtlString
    inline std::ptrdiff_t m_nModSpecificData = 0; // uint32
    inline std::ptrdiff_t m_groundType = 0; // PetGroundType_t
    inline std::ptrdiff_t m_sequenceName = 0; // CUtlString
    inline std::ptrdiff_t m_nFireParticleOnSequenceFrame = 0; // int32
    inline std::ptrdiff_t m_hitboxSetName = 0; // CUtlString
    inline std::ptrdiff_t m_materialGroupName = 0; // CUtlString
    inline std::ptrdiff_t m_vecBodyGroups = 0; // CUtlVector< ParticlePreviewBodyGroup_t >
    inline std::ptrdiff_t m_flPlaybackSpeed = 0; // float32
    inline std::ptrdiff_t m_flParticleSimulationRate = 0; // float32
    inline std::ptrdiff_t m_bShouldDrawHitboxes = 0; // bool
    inline std::ptrdiff_t m_bShouldDrawAttachments = 0; // bool
    inline std::ptrdiff_t m_bShouldDrawAttachmentNames = 0; // bool
    inline std::ptrdiff_t m_bShouldDrawControlPointAxes = 0; // bool
    inline std::ptrdiff_t m_bAnimationNonLooping = 0; // bool
    inline std::ptrdiff_t m_bSequenceNameIsAnimClipPath = 0; // bool
    inline std::ptrdiff_t m_vecPreviewGravity = 0; // Vector
    inline std::ptrdiff_t m_vecPreviewWind = 0; // Vector
} // namespace ParticlePreviewState_t

namespace PermEntityLumpData_t {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_childLumps = 0; // CUtlVector< CStrongHandleCopyable< InfoForResourceTypeCEntityLump > >
    inline std::ptrdiff_t m_entityKeyValues = 0; // CUtlLeanVector< EntityKeyValueData_t >
} // namespace PermEntityLumpData_t

namespace PointDefinitionWithTimeValues_t {
    inline std::ptrdiff_t m_flTimeDuration = 0; // float32
} // namespace PointDefinitionWithTimeValues_t

namespace PointDefinition_t {
    inline std::ptrdiff_t m_nControlPoint = 0; // int32
    inline std::ptrdiff_t m_bLocalCoords = 0; // bool
    inline std::ptrdiff_t m_vOffset = 0; // Vector
} // namespace PointDefinition_t

namespace PulseNodeDynamicOutflows_t {
    inline std::ptrdiff_t m_Outflows = 0; // CUtlVector< PulseNodeDynamicOutflows_t::DynamicOutflow_t >
} // namespace PulseNodeDynamicOutflows_t

namespace PulseSelectorOutflowList_t {
    inline std::ptrdiff_t m_Outflows = 0; // CUtlVector< OutflowWithRequirements_t >
} // namespace PulseSelectorOutflowList_t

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

namespace RenderProjectedMaterial_t {
    inline std::ptrdiff_t m_hMaterial = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
} // namespace RenderProjectedMaterial_t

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

namespace SequenceWeightedList_t {
    inline std::ptrdiff_t m_nSequence = 0; // int32
    inline std::ptrdiff_t m_flRelativeWeight = 0; // float32
} // namespace SequenceWeightedList_t

namespace TestComponent_t {
    inline std::ptrdiff_t m_ComponentData = 0; // CUtlString
} // namespace TestComponent_t

namespace TextureControls_t {
    inline std::ptrdiff_t m_flFinalTextureScaleU = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flFinalTextureScaleV = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flFinalTextureOffsetU = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flFinalTextureOffsetV = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flFinalTextureUVRotation = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flZoomScale = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_flDistortion = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_bRandomizeOffsets = 0; // bool
    inline std::ptrdiff_t m_bClampUVs = 0; // bool
    inline std::ptrdiff_t m_nPerParticleBlend = 0; // SpriteCardPerParticleScale_t
    inline std::ptrdiff_t m_nPerParticleScale = 0; // SpriteCardPerParticleScale_t
    inline std::ptrdiff_t m_nPerParticleOffsetU = 0; // SpriteCardPerParticleScale_t
    inline std::ptrdiff_t m_nPerParticleOffsetV = 0; // SpriteCardPerParticleScale_t
    inline std::ptrdiff_t m_nPerParticleRotation = 0; // SpriteCardPerParticleScale_t
    inline std::ptrdiff_t m_nPerParticleZoom = 0; // SpriteCardPerParticleScale_t
    inline std::ptrdiff_t m_nPerParticleDistortion = 0; // SpriteCardPerParticleScale_t
} // namespace TextureControls_t

namespace TextureGroup_t {
    inline std::ptrdiff_t m_bEnabled = 0; // bool
    inline std::ptrdiff_t m_bReplaceTextureWithGradient = 0; // bool
    inline std::ptrdiff_t m_hTexture = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_Gradient = 0; // CColorGradient
    inline std::ptrdiff_t m_nTextureType = 0; // SpriteCardTextureType_t
    inline std::ptrdiff_t m_nTextureChannels = 0; // SpriteCardTextureChannel_t
    inline std::ptrdiff_t m_nTextureBlendMode = 0; // ParticleTextureLayerBlendType_t
    inline std::ptrdiff_t m_flTextureBlend = 0; // CParticleCollectionRendererFloatInput
    inline std::ptrdiff_t m_TextureControls = 0; // TextureControls_t
} // namespace TextureGroup_t

namespace VecInputMaterialVariable_t {
    inline std::ptrdiff_t m_strVariable = 0; // CUtlString
    inline std::ptrdiff_t m_vecInput = 0; // CParticleCollectionVecInput
} // namespace VecInputMaterialVariable_t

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
    AggregateInstanceStreamOnDiskData_t::m_DecodedSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateInstanceStreamOnDiskData_t", "m_DecodedSize"));
    AggregateInstanceStreamOnDiskData_t::m_BufferData = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateInstanceStreamOnDiskData_t", "m_BufferData"));
    // AggregateLODSetup_t
    AggregateLODSetup_t::m_vLODOrigin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateLODSetup_t", "m_vLODOrigin"));
    AggregateLODSetup_t::m_fMaxObjectScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateLODSetup_t", "m_fMaxObjectScale"));
    AggregateLODSetup_t::m_fSwitchDistances = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateLODSetup_t", "m_fSwitchDistances"));
    // AggregateMeshInfo_t
    AggregateMeshInfo_t::m_nVisClusterMemberOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateMeshInfo_t", "m_nVisClusterMemberOffset"));
    AggregateMeshInfo_t::m_nVisClusterMemberCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateMeshInfo_t", "m_nVisClusterMemberCount"));
    AggregateMeshInfo_t::m_bHasTransform = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateMeshInfo_t", "m_bHasTransform"));
    AggregateMeshInfo_t::m_nLODGroupMask = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateMeshInfo_t", "m_nLODGroupMask"));
    AggregateMeshInfo_t::m_nDrawCallIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateMeshInfo_t", "m_nDrawCallIndex"));
    AggregateMeshInfo_t::m_nLODSetupIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateMeshInfo_t", "m_nLODSetupIndex"));
    AggregateMeshInfo_t::m_vTintColor = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateMeshInfo_t", "m_vTintColor"));
    AggregateMeshInfo_t::m_objectFlags = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateMeshInfo_t", "m_objectFlags"));
    AggregateMeshInfo_t::m_nLightProbeVolumePrecomputedHandshake = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateMeshInfo_t", "m_nLightProbeVolumePrecomputedHandshake"));
    AggregateMeshInfo_t::m_nInstanceStreamOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateMeshInfo_t", "m_nInstanceStreamOffset"));
    AggregateMeshInfo_t::m_nVertexAlbedoStreamOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateMeshInfo_t", "m_nVertexAlbedoStreamOffset"));
    AggregateMeshInfo_t::m_nVertexEmissiveStreamOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateMeshInfo_t", "m_nVertexEmissiveStreamOffset"));
    AggregateMeshInfo_t::m_instanceStreams = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateMeshInfo_t", "m_instanceStreams"));
    AggregateMeshInfo_t::m_fEmissiveFactor = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateMeshInfo_t", "m_fEmissiveFactor"));
    // AggregateRTProxySceneObject_t
    AggregateRTProxySceneObject_t::m_nLayer = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateRTProxySceneObject_t", "m_nLayer"));
    AggregateRTProxySceneObject_t::m_BLASes = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateRTProxySceneObject_t", "m_BLASes"));
    AggregateRTProxySceneObject_t::m_Instances = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateRTProxySceneObject_t", "m_Instances"));
    AggregateRTProxySceneObject_t::m_VBData = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateRTProxySceneObject_t", "m_VBData"));
    AggregateRTProxySceneObject_t::m_IBData = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateRTProxySceneObject_t", "m_IBData"));
    AggregateRTProxySceneObject_t::m_InstanceAlbedoData = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateRTProxySceneObject_t", "m_InstanceAlbedoData"));
    AggregateRTProxySceneObject_t::m_InstanceEmissiveData = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateRTProxySceneObject_t", "m_InstanceEmissiveData"));
    // AggregateSceneObject_t
    AggregateSceneObject_t::m_allFlags = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateSceneObject_t", "m_allFlags"));
    AggregateSceneObject_t::m_anyFlags = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateSceneObject_t", "m_anyFlags"));
    AggregateSceneObject_t::m_nLayer = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateSceneObject_t", "m_nLayer"));
    AggregateSceneObject_t::m_instanceStream = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateSceneObject_t", "m_instanceStream"));
    AggregateSceneObject_t::m_vertexAlbedoStream = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateSceneObject_t", "m_vertexAlbedoStream"));
    AggregateSceneObject_t::m_vertexEmissiveStream = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateSceneObject_t", "m_vertexEmissiveStream"));
    AggregateSceneObject_t::m_aggregateMeshes = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateSceneObject_t", "m_aggregateMeshes"));
    AggregateSceneObject_t::m_lodSetups = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateSceneObject_t", "m_lodSetups"));
    AggregateSceneObject_t::m_visClusterMembership = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateSceneObject_t", "m_visClusterMembership"));
    AggregateSceneObject_t::m_fragmentTransforms = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateSceneObject_t", "m_fragmentTransforms"));
    AggregateSceneObject_t::m_renderableModel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateSceneObject_t", "m_renderableModel"));
    // AggregateVertexAlbedoStreamOnDiskData_t
    AggregateVertexAlbedoStreamOnDiskData_t::m_BufferData = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateVertexAlbedoStreamOnDiskData_t", "m_BufferData"));
    // AggregateVertexEmissiveStreamOnDiskData_t
    AggregateVertexEmissiveStreamOnDiskData_t::m_BufferData = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "AggregateVertexEmissiveStreamOnDiskData_t", "m_BufferData"));
    // BakedLightingInfo_t
    BakedLightingInfo_t::m_nLightmapVersionNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "BakedLightingInfo_t", "m_nLightmapVersionNumber"));
    BakedLightingInfo_t::m_nLightmapGameVersionNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "BakedLightingInfo_t", "m_nLightmapGameVersionNumber"));
    BakedLightingInfo_t::m_vLightmapUvScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "BakedLightingInfo_t", "m_vLightmapUvScale"));
    BakedLightingInfo_t::m_bHasLightmaps = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "BakedLightingInfo_t", "m_bHasLightmaps"));
    BakedLightingInfo_t::m_bBakedShadowsGamma20 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "BakedLightingInfo_t", "m_bBakedShadowsGamma20"));
    BakedLightingInfo_t::m_bCompressionEnabled = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "BakedLightingInfo_t", "m_bCompressionEnabled"));
    BakedLightingInfo_t::m_nLPVEncoding = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "BakedLightingInfo_t", "m_nLPVEncoding"));
    BakedLightingInfo_t::m_nLightmapEncoding = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "BakedLightingInfo_t", "m_nLightmapEncoding"));
    BakedLightingInfo_t::m_nChartPackIterations = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "BakedLightingInfo_t", "m_nChartPackIterations"));
    BakedLightingInfo_t::m_nVradQuality = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "BakedLightingInfo_t", "m_nVradQuality"));
    BakedLightingInfo_t::m_lightMaps = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "BakedLightingInfo_t", "m_lightMaps"));
    BakedLightingInfo_t::m_bakedShadows = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "BakedLightingInfo_t", "m_bakedShadows"));
    // BaseSceneObjectOverride_t
    BaseSceneObjectOverride_t::m_nSceneObjectIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "BaseSceneObjectOverride_t", "m_nSceneObjectIndex"));
    // CBaseRendererSource2
    CBaseRendererSource2::m_flRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flRadiusScale"));
    CBaseRendererSource2::m_flAlphaScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flAlphaScale"));
    CBaseRendererSource2::m_flRollScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flRollScale"));
    CBaseRendererSource2::m_nAlpha2Field = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_nAlpha2Field"));
    CBaseRendererSource2::m_vecColorScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_vecColorScale"));
    CBaseRendererSource2::m_nColorBlendType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_nColorBlendType"));
    CBaseRendererSource2::m_nShaderType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_nShaderType"));
    CBaseRendererSource2::m_strShaderOverride = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_strShaderOverride"));
    CBaseRendererSource2::m_flCenterXOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flCenterXOffset"));
    CBaseRendererSource2::m_flCenterYOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flCenterYOffset"));
    CBaseRendererSource2::m_flBumpStrength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flBumpStrength"));
    CBaseRendererSource2::m_nCropTextureOverride = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_nCropTextureOverride"));
    CBaseRendererSource2::m_vecTexturesInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_vecTexturesInput"));
    CBaseRendererSource2::m_flAnimationRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flAnimationRate"));
    CBaseRendererSource2::m_nAnimationType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_nAnimationType"));
    CBaseRendererSource2::m_bAnimateInFPS = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_bAnimateInFPS"));
    CBaseRendererSource2::m_flMotionVectorScaleU = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flMotionVectorScaleU"));
    CBaseRendererSource2::m_flMotionVectorScaleV = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flMotionVectorScaleV"));
    CBaseRendererSource2::m_flSelfIllumAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flSelfIllumAmount"));
    CBaseRendererSource2::m_flDiffuseAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flDiffuseAmount"));
    CBaseRendererSource2::m_flDiffuseClamp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flDiffuseClamp"));
    CBaseRendererSource2::m_nLightingControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_nLightingControlPoint"));
    CBaseRendererSource2::m_nOutputBlendMode = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_nOutputBlendMode"));
    CBaseRendererSource2::m_bGammaCorrectVertexColors = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_bGammaCorrectVertexColors"));
    CBaseRendererSource2::m_bSaturateColorPreAlphaBlend = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_bSaturateColorPreAlphaBlend"));
    CBaseRendererSource2::m_flAddSelfAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flAddSelfAmount"));
    CBaseRendererSource2::m_flDesaturation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flDesaturation"));
    CBaseRendererSource2::m_flOverbrightFactor = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flOverbrightFactor"));
    CBaseRendererSource2::m_nHSVShiftControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_nHSVShiftControlPoint"));
    CBaseRendererSource2::m_nFogType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_nFogType"));
    CBaseRendererSource2::m_flFogAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flFogAmount"));
    CBaseRendererSource2::m_bTintByFOW = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_bTintByFOW"));
    CBaseRendererSource2::m_bTintByGlobalLight = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_bTintByGlobalLight"));
    CBaseRendererSource2::m_nPerParticleAlphaReference = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_nPerParticleAlphaReference"));
    CBaseRendererSource2::m_nPerParticleAlphaRefWindow = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_nPerParticleAlphaRefWindow"));
    CBaseRendererSource2::m_nAlphaReferenceType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_nAlphaReferenceType"));
    CBaseRendererSource2::m_flAlphaReferenceSoftness = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flAlphaReferenceSoftness"));
    CBaseRendererSource2::m_flSourceAlphaValueToMapToZero = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flSourceAlphaValueToMapToZero"));
    CBaseRendererSource2::m_flSourceAlphaValueToMapToOne = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flSourceAlphaValueToMapToOne"));
    CBaseRendererSource2::m_bRefract = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_bRefract"));
    CBaseRendererSource2::m_bRefractSolid = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_bRefractSolid"));
    CBaseRendererSource2::m_bRefract2Passes = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_bRefract2Passes"));
    CBaseRendererSource2::m_flRefractAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flRefractAmount"));
    CBaseRendererSource2::m_nRefractBlurRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_nRefractBlurRadius"));
    CBaseRendererSource2::m_nRefractBlurType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_nRefractBlurType"));
    CBaseRendererSource2::m_bOnlyRenderInEffectsBloomPass = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_bOnlyRenderInEffectsBloomPass"));
    CBaseRendererSource2::m_bOnlyRenderInEffectsWaterPass = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_bOnlyRenderInEffectsWaterPass"));
    CBaseRendererSource2::m_bUseMixedResolutionRendering = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_bUseMixedResolutionRendering"));
    CBaseRendererSource2::m_bOnlyRenderInEffecsGameOverlay = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_bOnlyRenderInEffecsGameOverlay"));
    CBaseRendererSource2::m_stencilTestID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_stencilTestID"));
    CBaseRendererSource2::m_bStencilTestExclude = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_bStencilTestExclude"));
    CBaseRendererSource2::m_stencilWriteID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_stencilWriteID"));
    CBaseRendererSource2::m_bWriteStencilOnDepthPass = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_bWriteStencilOnDepthPass"));
    CBaseRendererSource2::m_bWriteStencilOnDepthFail = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_bWriteStencilOnDepthFail"));
    CBaseRendererSource2::m_bReverseZBuffering = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_bReverseZBuffering"));
    CBaseRendererSource2::m_bDisableZBuffering = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_bDisableZBuffering"));
    CBaseRendererSource2::m_nFeatheringMode = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_nFeatheringMode"));
    CBaseRendererSource2::m_flFeatheringMinDist = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flFeatheringMinDist"));
    CBaseRendererSource2::m_flFeatheringMaxDist = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flFeatheringMaxDist"));
    CBaseRendererSource2::m_flFeatheringFilter = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flFeatheringFilter"));
    CBaseRendererSource2::m_flFeatheringDepthMapFilter = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flFeatheringDepthMapFilter"));
    CBaseRendererSource2::m_flDepthBias = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_flDepthBias"));
    CBaseRendererSource2::m_nSortMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_nSortMethod"));
    CBaseRendererSource2::m_bBlendFramesSeq0 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_bBlendFramesSeq0"));
    CBaseRendererSource2::m_bMaxLuminanceBlendingSequence0 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseRendererSource2", "m_bMaxLuminanceBlendingSequence0"));
    // CBaseTrailRenderer
    CBaseTrailRenderer::m_nOrientationType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseTrailRenderer", "m_nOrientationType"));
    CBaseTrailRenderer::m_nOrientationControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseTrailRenderer", "m_nOrientationControlPoint"));
    CBaseTrailRenderer::m_flMinSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseTrailRenderer", "m_flMinSize"));
    CBaseTrailRenderer::m_flMaxSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseTrailRenderer", "m_flMaxSize"));
    CBaseTrailRenderer::m_flStartFadeSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseTrailRenderer", "m_flStartFadeSize"));
    CBaseTrailRenderer::m_flEndFadeSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseTrailRenderer", "m_flEndFadeSize"));
    CBaseTrailRenderer::m_flSubPixelAAScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseTrailRenderer", "m_flSubPixelAAScale"));
    CBaseTrailRenderer::m_bClampV = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CBaseTrailRenderer", "m_bClampV"));
    // CEntityIdentity
    CEntityIdentity::m_nameStringTableIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CEntityIdentity", "m_nameStringTableIndex"));
    CEntityIdentity::m_name = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CEntityIdentity", "m_name"));
    CEntityIdentity::m_designerName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CEntityIdentity", "m_designerName"));
    CEntityIdentity::m_flags = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CEntityIdentity", "m_flags"));
    CEntityIdentity::m_worldGroupId = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CEntityIdentity", "m_worldGroupId"));
    CEntityIdentity::m_fDataObjectTypes = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CEntityIdentity", "m_fDataObjectTypes"));
    CEntityIdentity::m_PathIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CEntityIdentity", "m_PathIndex"));
    CEntityIdentity::m_pAttributes = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CEntityIdentity", "m_pAttributes"));
    CEntityIdentity::m_pPrev = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CEntityIdentity", "m_pPrev"));
    CEntityIdentity::m_pNext = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CEntityIdentity", "m_pNext"));
    CEntityIdentity::m_pPrevByClass = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CEntityIdentity", "m_pPrevByClass"));
    CEntityIdentity::m_pNextByClass = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CEntityIdentity", "m_pNextByClass"));
    // CEntityInstance
    CEntityInstance::m_iszPrivateVScripts = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CEntityInstance", "m_iszPrivateVScripts"));
    CEntityInstance::m_pEntity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CEntityInstance", "m_pEntity"));
    CEntityInstance::m_CScriptComponent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CEntityInstance", "m_CScriptComponent"));
    // CGeneralRandomRotation
    CGeneralRandomRotation::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CGeneralRandomRotation", "m_nFieldOutput"));
    CGeneralRandomRotation::m_flDegrees = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CGeneralRandomRotation", "m_flDegrees"));
    CGeneralRandomRotation::m_flDegreesMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CGeneralRandomRotation", "m_flDegreesMin"));
    CGeneralRandomRotation::m_flDegreesMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CGeneralRandomRotation", "m_flDegreesMax"));
    CGeneralRandomRotation::m_flRotationRandExponent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CGeneralRandomRotation", "m_flRotationRandExponent"));
    CGeneralRandomRotation::m_bRandomlyFlipDirection = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CGeneralRandomRotation", "m_bRandomlyFlipDirection"));
    // CGeneralSpin
    CGeneralSpin::m_nSpinRateDegrees = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CGeneralSpin", "m_nSpinRateDegrees"));
    CGeneralSpin::m_nSpinRateMinDegrees = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CGeneralSpin", "m_nSpinRateMinDegrees"));
    CGeneralSpin::m_fSpinRateStopTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CGeneralSpin", "m_fSpinRateStopTime"));
    // CPAssignment_t
    CPAssignment_t::m_nCPNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPAssignment_t", "m_nCPNumber"));
    CPAssignment_t::m_Pos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPAssignment_t", "m_Pos"));
    CPAssignment_t::m_nOrientationMode = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPAssignment_t", "m_nOrientationMode"));
    // CParticleFunction
    CParticleFunction::m_flOpStrength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunction", "m_flOpStrength"));
    CParticleFunction::m_nOpEndCapState = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunction", "m_nOpEndCapState"));
    CParticleFunction::m_nToolsState = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunction", "m_nToolsState"));
    CParticleFunction::m_flOpStartFadeInTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunction", "m_flOpStartFadeInTime"));
    CParticleFunction::m_flOpEndFadeInTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunction", "m_flOpEndFadeInTime"));
    CParticleFunction::m_flOpStartFadeOutTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunction", "m_flOpStartFadeOutTime"));
    CParticleFunction::m_flOpEndFadeOutTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunction", "m_flOpEndFadeOutTime"));
    CParticleFunction::m_flOpFadeOscillatePeriod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunction", "m_flOpFadeOscillatePeriod"));
    CParticleFunction::m_bNormalizeToStopTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunction", "m_bNormalizeToStopTime"));
    CParticleFunction::m_flOpTimeOffsetMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunction", "m_flOpTimeOffsetMin"));
    CParticleFunction::m_flOpTimeOffsetMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunction", "m_flOpTimeOffsetMax"));
    CParticleFunction::m_nOpTimeOffsetSeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunction", "m_nOpTimeOffsetSeed"));
    CParticleFunction::m_nOpTimeScaleSeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunction", "m_nOpTimeScaleSeed"));
    CParticleFunction::m_flOpTimeScaleMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunction", "m_flOpTimeScaleMin"));
    CParticleFunction::m_flOpTimeScaleMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunction", "m_flOpTimeScaleMax"));
    CParticleFunction::m_bDisableOperator = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunction", "m_bDisableOperator"));
    CParticleFunction::m_Notes = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunction", "m_Notes"));
    // CParticleFunctionEmitter
    CParticleFunctionEmitter::m_nEmitterIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunctionEmitter", "m_nEmitterIndex"));
    // CParticleFunctionInitializer
    CParticleFunctionInitializer::m_nAssociatedEmitterIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunctionInitializer", "m_nAssociatedEmitterIndex"));
    // CParticleFunctionPreEmission
    CParticleFunctionPreEmission::m_bRunOnce = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunctionPreEmission", "m_bRunOnce"));
    // CParticleFunctionRenderer
    CParticleFunctionRenderer::VisibilityInputs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunctionRenderer", "VisibilityInputs"));
    CParticleFunctionRenderer::m_bCannotBeRefracted = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleFunctionRenderer", "m_bCannotBeRefracted"));
    // CParticleMassCalculationParameters
    CParticleMassCalculationParameters::m_nMassMode = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleMassCalculationParameters", "m_nMassMode"));
    CParticleMassCalculationParameters::m_flRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleMassCalculationParameters", "m_flRadius"));
    CParticleMassCalculationParameters::m_flNominalRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleMassCalculationParameters", "m_flNominalRadius"));
    CParticleMassCalculationParameters::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleMassCalculationParameters", "m_flScale"));
    // CParticleSystemDefinition
    CParticleSystemDefinition::m_nBehaviorVersion = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_nBehaviorVersion"));
    CParticleSystemDefinition::m_PreEmissionOperators = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_PreEmissionOperators"));
    CParticleSystemDefinition::m_Emitters = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_Emitters"));
    CParticleSystemDefinition::m_Initializers = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_Initializers"));
    CParticleSystemDefinition::m_Operators = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_Operators"));
    CParticleSystemDefinition::m_ForceGenerators = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_ForceGenerators"));
    CParticleSystemDefinition::m_Constraints = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_Constraints"));
    CParticleSystemDefinition::m_Renderers = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_Renderers"));
    CParticleSystemDefinition::m_Children = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_Children"));
    CParticleSystemDefinition::m_nFirstMultipleOverride_BackwardCompat = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_nFirstMultipleOverride_BackwardCompat"));
    CParticleSystemDefinition::m_nInitialParticles = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_nInitialParticles"));
    CParticleSystemDefinition::m_nMaxParticles = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_nMaxParticles"));
    CParticleSystemDefinition::m_nGroupID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_nGroupID"));
    CParticleSystemDefinition::m_BoundingBoxMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_BoundingBoxMin"));
    CParticleSystemDefinition::m_BoundingBoxMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_BoundingBoxMax"));
    CParticleSystemDefinition::m_flDepthSortBias = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_flDepthSortBias"));
    CParticleSystemDefinition::m_nSortOverridePositionCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_nSortOverridePositionCP"));
    CParticleSystemDefinition::m_bInfiniteBounds = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_bInfiniteBounds"));
    CParticleSystemDefinition::m_bEnableNamedValues = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_bEnableNamedValues"));
    CParticleSystemDefinition::m_NamedValueDomain = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_NamedValueDomain"));
    CParticleSystemDefinition::m_NamedValueLocals = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_NamedValueLocals"));
    CParticleSystemDefinition::m_ConstantColor = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_ConstantColor"));
    CParticleSystemDefinition::m_ConstantNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_ConstantNormal"));
    CParticleSystemDefinition::m_flConstantRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_flConstantRadius"));
    CParticleSystemDefinition::m_flConstantRotation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_flConstantRotation"));
    CParticleSystemDefinition::m_flConstantRotationSpeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_flConstantRotationSpeed"));
    CParticleSystemDefinition::m_flConstantLifespan = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_flConstantLifespan"));
    CParticleSystemDefinition::m_nConstantSequenceNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_nConstantSequenceNumber"));
    CParticleSystemDefinition::m_nConstantSequenceNumber1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_nConstantSequenceNumber1"));
    CParticleSystemDefinition::m_nSnapshotControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_nSnapshotControlPoint"));
    CParticleSystemDefinition::m_hSnapshot = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_hSnapshot"));
    CParticleSystemDefinition::m_pszCullReplacementName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_pszCullReplacementName"));
    CParticleSystemDefinition::m_flCullRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_flCullRadius"));
    CParticleSystemDefinition::m_flCullFillCost = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_flCullFillCost"));
    CParticleSystemDefinition::m_nCullControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_nCullControlPoint"));
    CParticleSystemDefinition::m_hFallback = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_hFallback"));
    CParticleSystemDefinition::m_nFallbackMaxCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_nFallbackMaxCount"));
    CParticleSystemDefinition::m_hLowViolenceDef = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_hLowViolenceDef"));
    CParticleSystemDefinition::m_hReferenceReplacement = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_hReferenceReplacement"));
    CParticleSystemDefinition::m_flPreSimulationTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_flPreSimulationTime"));
    CParticleSystemDefinition::m_flStopSimulationAfterTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_flStopSimulationAfterTime"));
    CParticleSystemDefinition::m_flMaximumTimeStep = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_flMaximumTimeStep"));
    CParticleSystemDefinition::m_flMaximumSimTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_flMaximumSimTime"));
    CParticleSystemDefinition::m_flMinimumSimTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_flMinimumSimTime"));
    CParticleSystemDefinition::m_flMinimumTimeStep = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_flMinimumTimeStep"));
    CParticleSystemDefinition::m_nMinimumFrames = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_nMinimumFrames"));
    CParticleSystemDefinition::m_bIsGPUParticleSystem = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_bIsGPUParticleSystem"));
    CParticleSystemDefinition::m_nMinCPULevel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_nMinCPULevel"));
    CParticleSystemDefinition::m_nMinGPULevel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_nMinGPULevel"));
    CParticleSystemDefinition::m_flNoDrawTimeToGoToSleep = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_flNoDrawTimeToGoToSleep"));
    CParticleSystemDefinition::m_flMaxDrawDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_flMaxDrawDistance"));
    CParticleSystemDefinition::m_flStartFadeDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_flStartFadeDistance"));
    CParticleSystemDefinition::m_flMaxCreationDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_flMaxCreationDistance"));
    CParticleSystemDefinition::m_nAggregationMinAvailableParticles = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_nAggregationMinAvailableParticles"));
    CParticleSystemDefinition::m_flAggregateRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_flAggregateRadius"));
    CParticleSystemDefinition::m_bShouldBatch = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_bShouldBatch"));
    CParticleSystemDefinition::m_bShouldHitboxesFallbackToRenderBounds = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_bShouldHitboxesFallbackToRenderBounds"));
    CParticleSystemDefinition::m_bShouldHitboxesFallbackToSnapshot = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_bShouldHitboxesFallbackToSnapshot"));
    CParticleSystemDefinition::m_bShouldHitboxesFallbackToCollisionHulls = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_bShouldHitboxesFallbackToCollisionHulls"));
    CParticleSystemDefinition::m_nViewModelEffect = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_nViewModelEffect"));
    CParticleSystemDefinition::m_bScreenSpaceEffect = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_bScreenSpaceEffect"));
    CParticleSystemDefinition::m_pszTargetLayerID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_pszTargetLayerID"));
    CParticleSystemDefinition::m_nSkipRenderControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_nSkipRenderControlPoint"));
    CParticleSystemDefinition::m_nAllowRenderControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_nAllowRenderControlPoint"));
    CParticleSystemDefinition::m_bShouldSort = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_bShouldSort"));
    CParticleSystemDefinition::m_controlPointConfigurations = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleSystemDefinition", "m_controlPointConfigurations"));
    // CParticleVisibilityInputs
    CParticleVisibilityInputs::m_flCameraBias = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleVisibilityInputs", "m_flCameraBias"));
    CParticleVisibilityInputs::m_nCPin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleVisibilityInputs", "m_nCPin"));
    CParticleVisibilityInputs::m_flProxyRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleVisibilityInputs", "m_flProxyRadius"));
    CParticleVisibilityInputs::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleVisibilityInputs", "m_flInputMin"));
    CParticleVisibilityInputs::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleVisibilityInputs", "m_flInputMax"));
    CParticleVisibilityInputs::m_flInputPixelVisFade = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleVisibilityInputs", "m_flInputPixelVisFade"));
    CParticleVisibilityInputs::m_flNoPixelVisibilityFallback = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleVisibilityInputs", "m_flNoPixelVisibilityFallback"));
    CParticleVisibilityInputs::m_flDistanceInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleVisibilityInputs", "m_flDistanceInputMin"));
    CParticleVisibilityInputs::m_flDistanceInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleVisibilityInputs", "m_flDistanceInputMax"));
    CParticleVisibilityInputs::m_flDotInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleVisibilityInputs", "m_flDotInputMin"));
    CParticleVisibilityInputs::m_flDotInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleVisibilityInputs", "m_flDotInputMax"));
    CParticleVisibilityInputs::m_bDotCPAngles = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleVisibilityInputs", "m_bDotCPAngles"));
    CParticleVisibilityInputs::m_bDotCameraAngles = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleVisibilityInputs", "m_bDotCameraAngles"));
    CParticleVisibilityInputs::m_flAlphaScaleMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleVisibilityInputs", "m_flAlphaScaleMin"));
    CParticleVisibilityInputs::m_flAlphaScaleMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleVisibilityInputs", "m_flAlphaScaleMax"));
    CParticleVisibilityInputs::m_flRadiusScaleMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleVisibilityInputs", "m_flRadiusScaleMin"));
    CParticleVisibilityInputs::m_flRadiusScaleMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleVisibilityInputs", "m_flRadiusScaleMax"));
    CParticleVisibilityInputs::m_flRadiusScaleFOVBase = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleVisibilityInputs", "m_flRadiusScaleFOVBase"));
    CParticleVisibilityInputs::m_bRightEye = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CParticleVisibilityInputs", "m_bRightEye"));
    // CPathParameters
    CPathParameters::m_nStartControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPathParameters", "m_nStartControlPointNumber"));
    CPathParameters::m_nMidControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPathParameters", "m_nMidControlPointNumber"));
    CPathParameters::m_nEndControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPathParameters", "m_nEndControlPointNumber"));
    CPathParameters::m_nBulgeControl = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPathParameters", "m_nBulgeControl"));
    CPathParameters::m_flBulge = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPathParameters", "m_flBulge"));
    CPathParameters::m_flMidPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPathParameters", "m_flMidPoint"));
    CPathParameters::m_vStartPointOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPathParameters", "m_vStartPointOffset"));
    CPathParameters::m_vMidPointOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPathParameters", "m_vMidPointOffset"));
    CPathParameters::m_vEndOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPathParameters", "m_vEndOffset"));
    // CPulseCell_Base
    CPulseCell_Base::m_nEditorNodeID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Base", "m_nEditorNodeID"));
    // CPulseCell_BaseLerp
    CPulseCell_BaseLerp::m_WakeResume = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_BaseLerp", "m_WakeResume"));
    // CPulseCell_BaseYieldingInflow
    CPulseCell_BaseYieldingInflow::m_BaseFlow_OnAfterCancel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_BaseYieldingInflow", "m_BaseFlow_OnAfterCancel"));
    CPulseCell_BaseYieldingInflow::m_BaseFlow_WhileActive = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_BaseYieldingInflow", "m_BaseFlow_WhileActive"));
    // CPulseCell_BooleanSwitchState
    CPulseCell_BooleanSwitchState::m_Condition = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_BooleanSwitchState", "m_Condition"));
    CPulseCell_BooleanSwitchState::m_WhenTrue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_BooleanSwitchState", "m_WhenTrue"));
    CPulseCell_BooleanSwitchState::m_WhenFalse = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_BooleanSwitchState", "m_WhenFalse"));
    // CPulseCell_CursorQueue
    CPulseCell_CursorQueue::m_nCursorsAllowedToRunParallel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_CursorQueue", "m_nCursorsAllowedToRunParallel"));
    // CPulseCell_ExampleSelector
    CPulseCell_ExampleSelector::m_OutflowList = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_ExampleSelector", "m_OutflowList"));
    // CPulseCell_FireCursors
    CPulseCell_FireCursors::m_Outflows = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_FireCursors", "m_Outflows"));
    CPulseCell_FireCursors::m_bWaitForChildOutflows = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_FireCursors", "m_bWaitForChildOutflows"));
    CPulseCell_FireCursors::m_OnFinished = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_FireCursors", "m_OnFinished"));
    // CPulseCell_Inflow_BaseEntrypoint
    CPulseCell_Inflow_BaseEntrypoint::m_EntryChunk = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Inflow_BaseEntrypoint", "m_EntryChunk"));
    CPulseCell_Inflow_BaseEntrypoint::m_RegisterMap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Inflow_BaseEntrypoint", "m_RegisterMap"));
    // CPulseCell_Inflow_EntOutputHandler
    CPulseCell_Inflow_EntOutputHandler::m_SourceEntity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Inflow_EntOutputHandler", "m_SourceEntity"));
    CPulseCell_Inflow_EntOutputHandler::m_SourceOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Inflow_EntOutputHandler", "m_SourceOutput"));
    CPulseCell_Inflow_EntOutputHandler::m_ExpectedParamType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Inflow_EntOutputHandler", "m_ExpectedParamType"));
    // CPulseCell_Inflow_EventHandler
    CPulseCell_Inflow_EventHandler::m_EventName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Inflow_EventHandler", "m_EventName"));
    // CPulseCell_Inflow_GraphHook
    CPulseCell_Inflow_GraphHook::m_HookName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Inflow_GraphHook", "m_HookName"));
    // CPulseCell_Inflow_Method
    CPulseCell_Inflow_Method::m_MethodName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Inflow_Method", "m_MethodName"));
    CPulseCell_Inflow_Method::m_Description = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Inflow_Method", "m_Description"));
    CPulseCell_Inflow_Method::m_bIsPublic = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Inflow_Method", "m_bIsPublic"));
    CPulseCell_Inflow_Method::m_Args = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Inflow_Method", "m_Args"));
    CPulseCell_Inflow_Method::m_ReturnValues = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Inflow_Method", "m_ReturnValues"));
    // CPulseCell_Inflow_ObservableVariableListener
    CPulseCell_Inflow_ObservableVariableListener::m_nBlackboardReference = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Inflow_ObservableVariableListener", "m_nBlackboardReference"));
    CPulseCell_Inflow_ObservableVariableListener::m_bSelfReference = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Inflow_ObservableVariableListener", "m_bSelfReference"));
    // CPulseCell_Inflow_Wait
    CPulseCell_Inflow_Wait::m_WakeResume = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Inflow_Wait", "m_WakeResume"));
    // CPulseCell_Inflow_Yield
    CPulseCell_Inflow_Yield::m_UnyieldResume = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Inflow_Yield", "m_UnyieldResume"));
    // CPulseCell_InlineNodeSkipSelector
    CPulseCell_InlineNodeSkipSelector::m_nFlowNodeID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_InlineNodeSkipSelector", "m_nFlowNodeID"));
    CPulseCell_InlineNodeSkipSelector::m_bAnd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_InlineNodeSkipSelector", "m_bAnd"));
    CPulseCell_InlineNodeSkipSelector::m_PassOutflow = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_InlineNodeSkipSelector", "m_PassOutflow"));
    CPulseCell_InlineNodeSkipSelector::m_FailOutflow = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_InlineNodeSkipSelector", "m_FailOutflow"));
    // CPulseCell_IntervalTimer
    CPulseCell_IntervalTimer::m_Completed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_IntervalTimer", "m_Completed"));
    CPulseCell_IntervalTimer::m_OnInterval = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_IntervalTimer", "m_OnInterval"));
    // CPulseCell_LimitCount
    CPulseCell_LimitCount::m_nLimitCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_LimitCount", "m_nLimitCount"));
    // CPulseCell_Outflow_CycleOrdered
    CPulseCell_Outflow_CycleOrdered::m_Outputs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Outflow_CycleOrdered", "m_Outputs"));
    // CPulseCell_Outflow_CycleRandom
    CPulseCell_Outflow_CycleRandom::m_Outputs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Outflow_CycleRandom", "m_Outputs"));
    // CPulseCell_Outflow_CycleShuffled
    CPulseCell_Outflow_CycleShuffled::m_Outputs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Outflow_CycleShuffled", "m_Outputs"));
    // CPulseCell_Outflow_TestExplicitYesNo
    CPulseCell_Outflow_TestExplicitYesNo::m_Yes = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Outflow_TestExplicitYesNo", "m_Yes"));
    CPulseCell_Outflow_TestExplicitYesNo::m_No = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Outflow_TestExplicitYesNo", "m_No"));
    // CPulseCell_Outflow_TestRandomYesNo
    CPulseCell_Outflow_TestRandomYesNo::m_Yes = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Outflow_TestRandomYesNo", "m_Yes"));
    CPulseCell_Outflow_TestRandomYesNo::m_No = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Outflow_TestRandomYesNo", "m_No"));
    // CPulseCell_PickBestOutflowSelector
    CPulseCell_PickBestOutflowSelector::m_nCheckType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_PickBestOutflowSelector", "m_nCheckType"));
    CPulseCell_PickBestOutflowSelector::m_OutflowList = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_PickBestOutflowSelector", "m_OutflowList"));
    // CPulseCell_RaceCursors
    CPulseCell_RaceCursors::m_Outflows = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_RaceCursors", "m_Outflows"));
    CPulseCell_RaceCursors::m_OnFinished = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_RaceCursors", "m_OnFinished"));
    // CPulseCell_Step_CallExternalMethod
    CPulseCell_Step_CallExternalMethod::m_MethodName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Step_CallExternalMethod", "m_MethodName"));
    CPulseCell_Step_CallExternalMethod::m_nBlackboardIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Step_CallExternalMethod", "m_nBlackboardIndex"));
    CPulseCell_Step_CallExternalMethod::m_ExpectedArgs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Step_CallExternalMethod", "m_ExpectedArgs"));
    CPulseCell_Step_CallExternalMethod::m_nAsyncCallMode = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Step_CallExternalMethod", "m_nAsyncCallMode"));
    CPulseCell_Step_CallExternalMethod::m_OnFinished = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Step_CallExternalMethod", "m_OnFinished"));
    // CPulseCell_Step_PublicOutput
    CPulseCell_Step_PublicOutput::m_OutputIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Step_PublicOutput", "m_OutputIndex"));
    // CPulseCell_Step_TestDomainEntFire
    CPulseCell_Step_TestDomainEntFire::m_Input = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Step_TestDomainEntFire", "m_Input"));
    // CPulseCell_TestEnums
    CPulseCell_TestEnums::m_nReferenceColor = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_TestEnums", "m_nReferenceColor"));
    CPulseCell_TestEnums::m_nReferenceFlags = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_TestEnums", "m_nReferenceFlags"));
    // CPulseCell_TestWaitWithAutoTracepoints
    CPulseCell_TestWaitWithAutoTracepoints::m_TracePrefix = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_TestWaitWithAutoTracepoints", "m_TracePrefix"));
    CPulseCell_TestWaitWithAutoTracepoints::m_WakeResume = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_TestWaitWithAutoTracepoints", "m_WakeResume"));
    // CPulseCell_TestWaitWithCursorState
    CPulseCell_TestWaitWithCursorState::m_WakeResume = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_TestWaitWithCursorState", "m_WakeResume"));
    CPulseCell_TestWaitWithCursorState::m_WakeFail = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_TestWaitWithCursorState", "m_WakeFail"));
    // CPulseCell_TestYieldWithObservables
    CPulseCell_TestYieldWithObservables::m_flWatchForFloatValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_TestYieldWithObservables", "m_flWatchForFloatValue"));
    CPulseCell_TestYieldWithObservables::m_LiveFloatValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_TestYieldWithObservables", "m_LiveFloatValue"));
    CPulseCell_TestYieldWithObservables::m_WatchForStringValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_TestYieldWithObservables", "m_WatchForStringValue"));
    CPulseCell_TestYieldWithObservables::m_LiveStringValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_TestYieldWithObservables", "m_LiveStringValue"));
    CPulseCell_TestYieldWithObservables::m_WakeResume = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_TestYieldWithObservables", "m_WakeResume"));
    // CPulseCell_Test_MultiOutflow_WithParams
    CPulseCell_Test_MultiOutflow_WithParams::m_Out1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Test_MultiOutflow_WithParams", "m_Out1"));
    CPulseCell_Test_MultiOutflow_WithParams::m_Out2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Test_MultiOutflow_WithParams", "m_Out2"));
    // CPulseCell_Test_MultiOutflow_WithParams_Yielding
    CPulseCell_Test_MultiOutflow_WithParams_Yielding::m_Out1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Test_MultiOutflow_WithParams_Yielding", "m_Out1"));
    CPulseCell_Test_MultiOutflow_WithParams_Yielding::m_AsyncChild1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Test_MultiOutflow_WithParams_Yielding", "m_AsyncChild1"));
    CPulseCell_Test_MultiOutflow_WithParams_Yielding::m_AsyncChild2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Test_MultiOutflow_WithParams_Yielding", "m_AsyncChild2"));
    CPulseCell_Test_MultiOutflow_WithParams_Yielding::m_YieldResume1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Test_MultiOutflow_WithParams_Yielding", "m_YieldResume1"));
    CPulseCell_Test_MultiOutflow_WithParams_Yielding::m_YieldResume2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Test_MultiOutflow_WithParams_Yielding", "m_YieldResume2"));
    // CPulseCell_Timeline
    CPulseCell_Timeline::m_TimelineEvents = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Timeline", "m_TimelineEvents"));
    CPulseCell_Timeline::m_bWaitForChildOutflows = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Timeline", "m_bWaitForChildOutflows"));
    CPulseCell_Timeline::m_OnFinished = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Timeline", "m_OnFinished"));
    // CPulseCell_Unknown
    CPulseCell_Unknown::m_UnknownKeys = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Unknown", "m_UnknownKeys"));
    // CPulseCell_Value_Curve
    CPulseCell_Value_Curve::m_Curve = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Value_Curve", "m_Curve"));
    // CPulseCell_Value_Gradient
    CPulseCell_Value_Gradient::m_Gradient = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_Value_Gradient", "m_Gradient"));
    // CPulseCell_WaitForCursorsWithTag
    CPulseCell_WaitForCursorsWithTag::m_bTagSelfWhenComplete = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_WaitForCursorsWithTag", "m_bTagSelfWhenComplete"));
    CPulseCell_WaitForCursorsWithTag::m_nDesiredKillPriority = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_WaitForCursorsWithTag", "m_nDesiredKillPriority"));
    // CPulseCell_WaitForCursorsWithTagBase
    CPulseCell_WaitForCursorsWithTagBase::m_nCursorsAllowedToWait = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_WaitForCursorsWithTagBase", "m_nCursorsAllowedToWait"));
    CPulseCell_WaitForCursorsWithTagBase::m_WaitComplete = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_WaitForCursorsWithTagBase", "m_WaitComplete"));
    // CPulseCell_WaitForObservable
    CPulseCell_WaitForObservable::m_Condition = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_WaitForObservable", "m_Condition"));
    CPulseCell_WaitForObservable::m_OnTrue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseCell_WaitForObservable", "m_OnTrue"));
    // CPulseGraphDef
    CPulseGraphDef::m_DomainIdentifier = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphDef", "m_DomainIdentifier"));
    CPulseGraphDef::m_DomainSubType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphDef", "m_DomainSubType"));
    CPulseGraphDef::m_ParentMapName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphDef", "m_ParentMapName"));
    CPulseGraphDef::m_ParentXmlName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphDef", "m_ParentXmlName"));
    CPulseGraphDef::m_Chunks = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphDef", "m_Chunks"));
    CPulseGraphDef::m_Cells = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphDef", "m_Cells"));
    CPulseGraphDef::m_Vars = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphDef", "m_Vars"));
    CPulseGraphDef::m_TempVarBanks = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphDef", "m_TempVarBanks"));
    CPulseGraphDef::m_PublicOutputs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphDef", "m_PublicOutputs"));
    CPulseGraphDef::m_InvokeBindings = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphDef", "m_InvokeBindings"));
    CPulseGraphDef::m_CallInfos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphDef", "m_CallInfos"));
    CPulseGraphDef::m_Constants = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphDef", "m_Constants"));
    CPulseGraphDef::m_DomainValues = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphDef", "m_DomainValues"));
    CPulseGraphDef::m_BlackboardReferences = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphDef", "m_BlackboardReferences"));
    CPulseGraphDef::m_OutputConnections = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphDef", "m_OutputConnections"));
    // CPulseGraphInstance_TestDomain
    CPulseGraphInstance_TestDomain::m_bIsRunningUnitTests = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphInstance_TestDomain", "m_bIsRunningUnitTests"));
    CPulseGraphInstance_TestDomain::m_bExplicitTimeStepping = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphInstance_TestDomain", "m_bExplicitTimeStepping"));
    CPulseGraphInstance_TestDomain::m_bExpectingToDestroyWithYieldedCursors = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphInstance_TestDomain", "m_bExpectingToDestroyWithYieldedCursors"));
    CPulseGraphInstance_TestDomain::m_bQuietTracepoints = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphInstance_TestDomain", "m_bQuietTracepoints"));
    CPulseGraphInstance_TestDomain::m_bExpectingCursorTerminatedDueToMaxInstructions = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphInstance_TestDomain", "m_bExpectingCursorTerminatedDueToMaxInstructions"));
    CPulseGraphInstance_TestDomain::m_nCursorsTerminatedDueToMaxInstructions = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphInstance_TestDomain", "m_nCursorsTerminatedDueToMaxInstructions"));
    CPulseGraphInstance_TestDomain::m_nNextValidateIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphInstance_TestDomain", "m_nNextValidateIndex"));
    CPulseGraphInstance_TestDomain::m_Tracepoints = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphInstance_TestDomain", "m_Tracepoints"));
    CPulseGraphInstance_TestDomain::m_bTestYesOrNoPath = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphInstance_TestDomain", "m_bTestYesOrNoPath"));
    // CPulseGraphInstance_TestDomain_Derived
    CPulseGraphInstance_TestDomain_Derived::m_nInstanceValueX = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseGraphInstance_TestDomain_Derived", "m_nInstanceValueX"));
    // CPulseTurtleGraphicsCursor
    CPulseTurtleGraphicsCursor::m_Color = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseTurtleGraphicsCursor", "m_Color"));
    CPulseTurtleGraphicsCursor::m_vPos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseTurtleGraphicsCursor", "m_vPos"));
    CPulseTurtleGraphicsCursor::m_flHeadingDeg = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseTurtleGraphicsCursor", "m_flHeadingDeg"));
    CPulseTurtleGraphicsCursor::m_bPenUp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulseTurtleGraphicsCursor", "m_bPenUp"));
    // CPulse_BlackboardReference
    CPulse_BlackboardReference::m_hBlackboardResource = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_BlackboardReference", "m_hBlackboardResource"));
    CPulse_BlackboardReference::m_BlackboardResource = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_BlackboardReference", "m_BlackboardResource"));
    CPulse_BlackboardReference::m_nNodeID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_BlackboardReference", "m_nNodeID"));
    CPulse_BlackboardReference::m_NodeName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_BlackboardReference", "m_NodeName"));
    // CPulse_CallInfo
    CPulse_CallInfo::m_PortName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_CallInfo", "m_PortName"));
    CPulse_CallInfo::m_nEditorNodeID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_CallInfo", "m_nEditorNodeID"));
    CPulse_CallInfo::m_RegisterMap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_CallInfo", "m_RegisterMap"));
    CPulse_CallInfo::m_CallMethodID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_CallInfo", "m_CallMethodID"));
    CPulse_CallInfo::m_nSrcChunk = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_CallInfo", "m_nSrcChunk"));
    CPulse_CallInfo::m_nSrcInstruction = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_CallInfo", "m_nSrcInstruction"));
    CPulse_CallInfo::m_nBreakDestChunk = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_CallInfo", "m_nBreakDestChunk"));
    CPulse_CallInfo::m_nBreakDestInstruction = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_CallInfo", "m_nBreakDestInstruction"));
    // CPulse_InvokeBinding
    CPulse_InvokeBinding::m_RegisterMap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_InvokeBinding", "m_RegisterMap"));
    CPulse_InvokeBinding::m_FuncName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_InvokeBinding", "m_FuncName"));
    CPulse_InvokeBinding::m_nCellIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_InvokeBinding", "m_nCellIndex"));
    CPulse_InvokeBinding::m_nSrcChunk = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_InvokeBinding", "m_nSrcChunk"));
    CPulse_InvokeBinding::m_nSrcInstruction = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_InvokeBinding", "m_nSrcInstruction"));
    // CPulse_OutflowConnection
    CPulse_OutflowConnection::m_SourceOutflowName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_OutflowConnection", "m_SourceOutflowName"));
    CPulse_OutflowConnection::m_nDestChunk = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_OutflowConnection", "m_nDestChunk"));
    CPulse_OutflowConnection::m_nInstruction = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_OutflowConnection", "m_nInstruction"));
    CPulse_OutflowConnection::m_OutflowRegisterMap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CPulse_OutflowConnection", "m_OutflowRegisterMap"));
    // CRandomNumberGeneratorParameters
    CRandomNumberGeneratorParameters::m_bDistributeEvenly = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CRandomNumberGeneratorParameters", "m_bDistributeEvenly"));
    CRandomNumberGeneratorParameters::m_nSeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CRandomNumberGeneratorParameters", "m_nSeed"));
    // CScriptComponent
    CScriptComponent::m_scriptClassName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CScriptComponent", "m_scriptClassName"));
    // CTestDomainDerived_Cursor
    CTestDomainDerived_Cursor::m_nCursorValueA = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CTestDomainDerived_Cursor", "m_nCursorValueA"));
    CTestDomainDerived_Cursor::m_nCursorValueB = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CTestDomainDerived_Cursor", "m_nCursorValueB"));
    // CVoxelVisibility
    CVoxelVisibility::m_nBaseClusterCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CVoxelVisibility", "m_nBaseClusterCount"));
    CVoxelVisibility::m_nPVSBytesPerCluster = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CVoxelVisibility", "m_nPVSBytesPerCluster"));
    CVoxelVisibility::m_vMinBounds = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CVoxelVisibility", "m_vMinBounds"));
    CVoxelVisibility::m_vMaxBounds = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CVoxelVisibility", "m_vMaxBounds"));
    CVoxelVisibility::m_flGridSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CVoxelVisibility", "m_flGridSize"));
    CVoxelVisibility::m_nSkyVisibilityCluster = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CVoxelVisibility", "m_nSkyVisibilityCluster"));
    CVoxelVisibility::m_nSunVisibilityCluster = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CVoxelVisibility", "m_nSunVisibilityCluster"));
    CVoxelVisibility::m_NodeBlock = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CVoxelVisibility", "m_NodeBlock"));
    CVoxelVisibility::m_RegionBlock = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CVoxelVisibility", "m_RegionBlock"));
    CVoxelVisibility::m_EnclosedClusterListBlock = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CVoxelVisibility", "m_EnclosedClusterListBlock"));
    CVoxelVisibility::m_EnclosedClustersBlock = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CVoxelVisibility", "m_EnclosedClustersBlock"));
    CVoxelVisibility::m_MasksBlock = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CVoxelVisibility", "m_MasksBlock"));
    CVoxelVisibility::m_nVisBlocks = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CVoxelVisibility", "m_nVisBlocks"));
    // C_INIT_AddVectorToVector
    C_INIT_AddVectorToVector::m_vecScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_AddVectorToVector", "m_vecScale"));
    C_INIT_AddVectorToVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_AddVectorToVector", "m_nFieldOutput"));
    C_INIT_AddVectorToVector::m_nFieldInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_AddVectorToVector", "m_nFieldInput"));
    C_INIT_AddVectorToVector::m_vOffsetMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_AddVectorToVector", "m_vOffsetMin"));
    C_INIT_AddVectorToVector::m_vOffsetMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_AddVectorToVector", "m_vOffsetMax"));
    C_INIT_AddVectorToVector::m_randomnessParameters = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_AddVectorToVector", "m_randomnessParameters"));
    // C_INIT_AgeNoise
    C_INIT_AgeNoise::m_bAbsVal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_AgeNoise", "m_bAbsVal"));
    C_INIT_AgeNoise::m_bAbsValInv = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_AgeNoise", "m_bAbsValInv"));
    C_INIT_AgeNoise::m_flOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_AgeNoise", "m_flOffset"));
    C_INIT_AgeNoise::m_flAgeMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_AgeNoise", "m_flAgeMin"));
    C_INIT_AgeNoise::m_flAgeMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_AgeNoise", "m_flAgeMax"));
    C_INIT_AgeNoise::m_flNoiseScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_AgeNoise", "m_flNoiseScale"));
    C_INIT_AgeNoise::m_flNoiseScaleLoc = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_AgeNoise", "m_flNoiseScaleLoc"));
    C_INIT_AgeNoise::m_vecOffsetLoc = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_AgeNoise", "m_vecOffsetLoc"));
    // C_INIT_ChaoticAttractor
    C_INIT_ChaoticAttractor::m_flAParm = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ChaoticAttractor", "m_flAParm"));
    C_INIT_ChaoticAttractor::m_flBParm = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ChaoticAttractor", "m_flBParm"));
    C_INIT_ChaoticAttractor::m_flCParm = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ChaoticAttractor", "m_flCParm"));
    C_INIT_ChaoticAttractor::m_flDParm = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ChaoticAttractor", "m_flDParm"));
    C_INIT_ChaoticAttractor::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ChaoticAttractor", "m_flScale"));
    C_INIT_ChaoticAttractor::m_flSpeedMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ChaoticAttractor", "m_flSpeedMin"));
    C_INIT_ChaoticAttractor::m_flSpeedMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ChaoticAttractor", "m_flSpeedMax"));
    C_INIT_ChaoticAttractor::m_nBaseCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ChaoticAttractor", "m_nBaseCP"));
    C_INIT_ChaoticAttractor::m_bUniformSpeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ChaoticAttractor", "m_bUniformSpeed"));
    // C_INIT_CheckParticleForWater
    C_INIT_CheckParticleForWater::m_flRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CheckParticleForWater", "m_flRadius"));
    C_INIT_CheckParticleForWater::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CheckParticleForWater", "m_nFieldOutput"));
    C_INIT_CheckParticleForWater::m_flOutputRemap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CheckParticleForWater", "m_flOutputRemap"));
    C_INIT_CheckParticleForWater::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CheckParticleForWater", "m_nSetMethod"));
    // C_INIT_ColorLitPerParticle
    C_INIT_ColorLitPerParticle::m_ColorMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ColorLitPerParticle", "m_ColorMin"));
    C_INIT_ColorLitPerParticle::m_ColorMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ColorLitPerParticle", "m_ColorMax"));
    C_INIT_ColorLitPerParticle::m_TintMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ColorLitPerParticle", "m_TintMin"));
    C_INIT_ColorLitPerParticle::m_TintMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ColorLitPerParticle", "m_TintMax"));
    C_INIT_ColorLitPerParticle::m_flTintPerc = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ColorLitPerParticle", "m_flTintPerc"));
    C_INIT_ColorLitPerParticle::m_nTintBlendMode = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ColorLitPerParticle", "m_nTintBlendMode"));
    C_INIT_ColorLitPerParticle::m_flLightAmplification = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ColorLitPerParticle", "m_flLightAmplification"));
    // C_INIT_CreateAlongPath
    C_INIT_CreateAlongPath::m_fMaxDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateAlongPath", "m_fMaxDistance"));
    C_INIT_CreateAlongPath::m_fT = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateAlongPath", "m_fT"));
    C_INIT_CreateAlongPath::m_PathParams = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateAlongPath", "m_PathParams"));
    C_INIT_CreateAlongPath::m_bUseRandomCPs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateAlongPath", "m_bUseRandomCPs"));
    C_INIT_CreateAlongPath::m_vEndOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateAlongPath", "m_vEndOffset"));
    C_INIT_CreateAlongPath::m_bSaveOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateAlongPath", "m_bSaveOffset"));
    // C_INIT_CreateFromCPs
    C_INIT_CreateFromCPs::m_nIncrement = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateFromCPs", "m_nIncrement"));
    C_INIT_CreateFromCPs::m_nMinCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateFromCPs", "m_nMinCP"));
    C_INIT_CreateFromCPs::m_nMaxCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateFromCPs", "m_nMaxCP"));
    C_INIT_CreateFromCPs::m_nDynamicCPCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateFromCPs", "m_nDynamicCPCount"));
    // C_INIT_CreateFromParentParticles
    C_INIT_CreateFromParentParticles::m_flVelocityScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateFromParentParticles", "m_flVelocityScale"));
    C_INIT_CreateFromParentParticles::m_flIncrement = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateFromParentParticles", "m_flIncrement"));
    C_INIT_CreateFromParentParticles::m_bRandomDistribution = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateFromParentParticles", "m_bRandomDistribution"));
    C_INIT_CreateFromParentParticles::m_nRandomSeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateFromParentParticles", "m_nRandomSeed"));
    C_INIT_CreateFromParentParticles::m_bSubFrame = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateFromParentParticles", "m_bSubFrame"));
    C_INIT_CreateFromParentParticles::m_bSetRopeSegmentID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateFromParentParticles", "m_bSetRopeSegmentID"));
    // C_INIT_CreateFromPlaneCache
    C_INIT_CreateFromPlaneCache::m_vecOffsetMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateFromPlaneCache", "m_vecOffsetMin"));
    C_INIT_CreateFromPlaneCache::m_vecOffsetMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateFromPlaneCache", "m_vecOffsetMax"));
    C_INIT_CreateFromPlaneCache::m_bUseNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateFromPlaneCache", "m_bUseNormal"));
    // C_INIT_CreateInEpitrochoid
    C_INIT_CreateInEpitrochoid::m_nComponent1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateInEpitrochoid", "m_nComponent1"));
    C_INIT_CreateInEpitrochoid::m_nComponent2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateInEpitrochoid", "m_nComponent2"));
    C_INIT_CreateInEpitrochoid::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateInEpitrochoid", "m_TransformInput"));
    C_INIT_CreateInEpitrochoid::m_flParticleDensity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateInEpitrochoid", "m_flParticleDensity"));
    C_INIT_CreateInEpitrochoid::m_flOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateInEpitrochoid", "m_flOffset"));
    C_INIT_CreateInEpitrochoid::m_flRadius1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateInEpitrochoid", "m_flRadius1"));
    C_INIT_CreateInEpitrochoid::m_flRadius2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateInEpitrochoid", "m_flRadius2"));
    C_INIT_CreateInEpitrochoid::m_bUseCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateInEpitrochoid", "m_bUseCount"));
    C_INIT_CreateInEpitrochoid::m_bUseLocalCoords = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateInEpitrochoid", "m_bUseLocalCoords"));
    C_INIT_CreateInEpitrochoid::m_bOffsetExistingPos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateInEpitrochoid", "m_bOffsetExistingPos"));
    // C_INIT_CreateOnGrid
    C_INIT_CreateOnGrid::m_nXCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnGrid", "m_nXCount"));
    C_INIT_CreateOnGrid::m_nYCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnGrid", "m_nYCount"));
    C_INIT_CreateOnGrid::m_nZCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnGrid", "m_nZCount"));
    C_INIT_CreateOnGrid::m_nXSpacing = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnGrid", "m_nXSpacing"));
    C_INIT_CreateOnGrid::m_nYSpacing = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnGrid", "m_nYSpacing"));
    C_INIT_CreateOnGrid::m_nZSpacing = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnGrid", "m_nZSpacing"));
    C_INIT_CreateOnGrid::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnGrid", "m_nControlPointNumber"));
    C_INIT_CreateOnGrid::m_bLocalSpace = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnGrid", "m_bLocalSpace"));
    C_INIT_CreateOnGrid::m_bCenter = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnGrid", "m_bCenter"));
    C_INIT_CreateOnGrid::m_bHollow = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnGrid", "m_bHollow"));
    // C_INIT_CreateOnModel
    C_INIT_CreateOnModel::m_modelInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModel", "m_modelInput"));
    C_INIT_CreateOnModel::m_transformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModel", "m_transformInput"));
    C_INIT_CreateOnModel::m_nForceInModel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModel", "m_nForceInModel"));
    C_INIT_CreateOnModel::m_bScaleToVolume = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModel", "m_bScaleToVolume"));
    C_INIT_CreateOnModel::m_bEvenDistribution = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModel", "m_bEvenDistribution"));
    C_INIT_CreateOnModel::m_nDesiredHitbox = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModel", "m_nDesiredHitbox"));
    C_INIT_CreateOnModel::m_nHitboxValueFromControlPointIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModel", "m_nHitboxValueFromControlPointIndex"));
    C_INIT_CreateOnModel::m_vecHitBoxScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModel", "m_vecHitBoxScale"));
    C_INIT_CreateOnModel::m_flBoneVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModel", "m_flBoneVelocity"));
    C_INIT_CreateOnModel::m_flMaxBoneVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModel", "m_flMaxBoneVelocity"));
    C_INIT_CreateOnModel::m_vecDirectionBias = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModel", "m_vecDirectionBias"));
    C_INIT_CreateOnModel::m_HitboxSetName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModel", "m_HitboxSetName"));
    C_INIT_CreateOnModel::m_bLocalCoords = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModel", "m_bLocalCoords"));
    C_INIT_CreateOnModel::m_bUseBones = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModel", "m_bUseBones"));
    C_INIT_CreateOnModel::m_bUseMesh = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModel", "m_bUseMesh"));
    C_INIT_CreateOnModel::m_flShellSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModel", "m_flShellSize"));
    // C_INIT_CreateOnModelAtHeight
    C_INIT_CreateOnModelAtHeight::m_bUseBones = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModelAtHeight", "m_bUseBones"));
    C_INIT_CreateOnModelAtHeight::m_bForceZ = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModelAtHeight", "m_bForceZ"));
    C_INIT_CreateOnModelAtHeight::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModelAtHeight", "m_nControlPointNumber"));
    C_INIT_CreateOnModelAtHeight::m_nHeightCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModelAtHeight", "m_nHeightCP"));
    C_INIT_CreateOnModelAtHeight::m_bUseWaterHeight = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModelAtHeight", "m_bUseWaterHeight"));
    C_INIT_CreateOnModelAtHeight::m_flDesiredHeight = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModelAtHeight", "m_flDesiredHeight"));
    C_INIT_CreateOnModelAtHeight::m_vecHitBoxScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModelAtHeight", "m_vecHitBoxScale"));
    C_INIT_CreateOnModelAtHeight::m_vecDirectionBias = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModelAtHeight", "m_vecDirectionBias"));
    C_INIT_CreateOnModelAtHeight::m_nBiasType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModelAtHeight", "m_nBiasType"));
    C_INIT_CreateOnModelAtHeight::m_bLocalCoords = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModelAtHeight", "m_bLocalCoords"));
    C_INIT_CreateOnModelAtHeight::m_bPreferMovingBoxes = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModelAtHeight", "m_bPreferMovingBoxes"));
    C_INIT_CreateOnModelAtHeight::m_HitboxSetName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModelAtHeight", "m_HitboxSetName"));
    C_INIT_CreateOnModelAtHeight::m_flHitboxVelocityScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModelAtHeight", "m_flHitboxVelocityScale"));
    C_INIT_CreateOnModelAtHeight::m_flMaxBoneVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateOnModelAtHeight", "m_flMaxBoneVelocity"));
    // C_INIT_CreateParticleImpulse
    C_INIT_CreateParticleImpulse::m_InputRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateParticleImpulse", "m_InputRadius"));
    C_INIT_CreateParticleImpulse::m_InputMagnitude = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateParticleImpulse", "m_InputMagnitude"));
    C_INIT_CreateParticleImpulse::m_nFalloffFunction = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateParticleImpulse", "m_nFalloffFunction"));
    C_INIT_CreateParticleImpulse::m_InputFalloffExp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateParticleImpulse", "m_InputFalloffExp"));
    C_INIT_CreateParticleImpulse::m_nImpulseType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateParticleImpulse", "m_nImpulseType"));
    // C_INIT_CreatePhyllotaxis
    C_INIT_CreatePhyllotaxis::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreatePhyllotaxis", "m_nControlPointNumber"));
    C_INIT_CreatePhyllotaxis::m_nScaleCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreatePhyllotaxis", "m_nScaleCP"));
    C_INIT_CreatePhyllotaxis::m_nComponent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreatePhyllotaxis", "m_nComponent"));
    C_INIT_CreatePhyllotaxis::m_fRadCentCore = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreatePhyllotaxis", "m_fRadCentCore"));
    C_INIT_CreatePhyllotaxis::m_fRadPerPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreatePhyllotaxis", "m_fRadPerPoint"));
    C_INIT_CreatePhyllotaxis::m_fRadPerPointTo = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreatePhyllotaxis", "m_fRadPerPointTo"));
    C_INIT_CreatePhyllotaxis::m_fpointAngle = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreatePhyllotaxis", "m_fpointAngle"));
    C_INIT_CreatePhyllotaxis::m_fsizeOverall = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreatePhyllotaxis", "m_fsizeOverall"));
    C_INIT_CreatePhyllotaxis::m_fRadBias = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreatePhyllotaxis", "m_fRadBias"));
    C_INIT_CreatePhyllotaxis::m_fMinRad = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreatePhyllotaxis", "m_fMinRad"));
    C_INIT_CreatePhyllotaxis::m_fDistBias = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreatePhyllotaxis", "m_fDistBias"));
    C_INIT_CreatePhyllotaxis::m_bUseLocalCoords = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreatePhyllotaxis", "m_bUseLocalCoords"));
    C_INIT_CreatePhyllotaxis::m_bUseWithContEmit = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreatePhyllotaxis", "m_bUseWithContEmit"));
    C_INIT_CreatePhyllotaxis::m_bUseOrigRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreatePhyllotaxis", "m_bUseOrigRadius"));
    // C_INIT_CreateSequentialPath
    C_INIT_CreateSequentialPath::m_fMaxDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateSequentialPath", "m_fMaxDistance"));
    C_INIT_CreateSequentialPath::m_flNumToAssign = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateSequentialPath", "m_flNumToAssign"));
    C_INIT_CreateSequentialPath::m_bLoop = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateSequentialPath", "m_bLoop"));
    C_INIT_CreateSequentialPath::m_bCPPairs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateSequentialPath", "m_bCPPairs"));
    C_INIT_CreateSequentialPath::m_bSaveOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateSequentialPath", "m_bSaveOffset"));
    C_INIT_CreateSequentialPath::m_PathParams = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateSequentialPath", "m_PathParams"));
    // C_INIT_CreateSequentialPathV2
    C_INIT_CreateSequentialPathV2::m_fMaxDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateSequentialPathV2", "m_fMaxDistance"));
    C_INIT_CreateSequentialPathV2::m_flNumToAssign = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateSequentialPathV2", "m_flNumToAssign"));
    C_INIT_CreateSequentialPathV2::m_bLoop = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateSequentialPathV2", "m_bLoop"));
    C_INIT_CreateSequentialPathV2::m_bCPPairs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateSequentialPathV2", "m_bCPPairs"));
    C_INIT_CreateSequentialPathV2::m_bSaveOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateSequentialPathV2", "m_bSaveOffset"));
    C_INIT_CreateSequentialPathV2::m_PathParams = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateSequentialPathV2", "m_PathParams"));
    // C_INIT_CreateSpiralSphere
    C_INIT_CreateSpiralSphere::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateSpiralSphere", "m_TransformInput"));
    C_INIT_CreateSpiralSphere::m_flDensity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateSpiralSphere", "m_flDensity"));
    C_INIT_CreateSpiralSphere::m_flInitialRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateSpiralSphere", "m_flInitialRadius"));
    C_INIT_CreateSpiralSphere::m_flInitialSpeedMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateSpiralSphere", "m_flInitialSpeedMin"));
    C_INIT_CreateSpiralSphere::m_flInitialSpeedMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateSpiralSphere", "m_flInitialSpeedMax"));
    C_INIT_CreateSpiralSphere::m_bUseParticleCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateSpiralSphere", "m_bUseParticleCount"));
    // C_INIT_CreateWithinBox
    C_INIT_CreateWithinBox::m_vecMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinBox", "m_vecMin"));
    C_INIT_CreateWithinBox::m_vecMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinBox", "m_vecMax"));
    C_INIT_CreateWithinBox::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinBox", "m_nControlPointNumber"));
    C_INIT_CreateWithinBox::m_bLocalSpace = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinBox", "m_bLocalSpace"));
    C_INIT_CreateWithinBox::m_randomnessParameters = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinBox", "m_randomnessParameters"));
    C_INIT_CreateWithinBox::m_bUseNewCode = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinBox", "m_bUseNewCode"));
    // C_INIT_CreateWithinCapsuleTransform
    C_INIT_CreateWithinCapsuleTransform::m_fRadiusMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinCapsuleTransform", "m_fRadiusMin"));
    C_INIT_CreateWithinCapsuleTransform::m_fRadiusMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinCapsuleTransform", "m_fRadiusMax"));
    C_INIT_CreateWithinCapsuleTransform::m_fHeight = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinCapsuleTransform", "m_fHeight"));
    C_INIT_CreateWithinCapsuleTransform::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinCapsuleTransform", "m_TransformInput"));
    C_INIT_CreateWithinCapsuleTransform::m_fSpeedMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinCapsuleTransform", "m_fSpeedMin"));
    C_INIT_CreateWithinCapsuleTransform::m_fSpeedMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinCapsuleTransform", "m_fSpeedMax"));
    C_INIT_CreateWithinCapsuleTransform::m_fSpeedRandExp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinCapsuleTransform", "m_fSpeedRandExp"));
    C_INIT_CreateWithinCapsuleTransform::m_LocalCoordinateSystemSpeedMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinCapsuleTransform", "m_LocalCoordinateSystemSpeedMin"));
    C_INIT_CreateWithinCapsuleTransform::m_LocalCoordinateSystemSpeedMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinCapsuleTransform", "m_LocalCoordinateSystemSpeedMax"));
    C_INIT_CreateWithinCapsuleTransform::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinCapsuleTransform", "m_nFieldOutput"));
    C_INIT_CreateWithinCapsuleTransform::m_nFieldVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinCapsuleTransform", "m_nFieldVelocity"));
    // C_INIT_CreateWithinCone
    C_INIT_CreateWithinCone::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinCone", "m_TransformInput"));
    C_INIT_CreateWithinCone::m_flInnerAngle = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinCone", "m_flInnerAngle"));
    C_INIT_CreateWithinCone::m_flOuterAngle = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinCone", "m_flOuterAngle"));
    C_INIT_CreateWithinCone::m_flSpeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinCone", "m_flSpeed"));
    C_INIT_CreateWithinCone::m_flOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinCone", "m_flOffset"));
    C_INIT_CreateWithinCone::m_bCollapseOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinCone", "m_bCollapseOffset"));
    C_INIT_CreateWithinCone::m_randomnessParameters = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinCone", "m_randomnessParameters"));
    // C_INIT_CreateWithinSphereTransform
    C_INIT_CreateWithinSphereTransform::m_fRadiusMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinSphereTransform", "m_fRadiusMin"));
    C_INIT_CreateWithinSphereTransform::m_fRadiusMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinSphereTransform", "m_fRadiusMax"));
    C_INIT_CreateWithinSphereTransform::m_vecDistanceBias = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinSphereTransform", "m_vecDistanceBias"));
    C_INIT_CreateWithinSphereTransform::m_vecDistanceBiasAbs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinSphereTransform", "m_vecDistanceBiasAbs"));
    C_INIT_CreateWithinSphereTransform::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinSphereTransform", "m_TransformInput"));
    C_INIT_CreateWithinSphereTransform::m_fSpeedMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinSphereTransform", "m_fSpeedMin"));
    C_INIT_CreateWithinSphereTransform::m_fSpeedMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinSphereTransform", "m_fSpeedMax"));
    C_INIT_CreateWithinSphereTransform::m_fSpeedRandExp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinSphereTransform", "m_fSpeedRandExp"));
    C_INIT_CreateWithinSphereTransform::m_bLocalCoords = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinSphereTransform", "m_bLocalCoords"));
    C_INIT_CreateWithinSphereTransform::m_LocalCoordinateSystemSpeedMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinSphereTransform", "m_LocalCoordinateSystemSpeedMin"));
    C_INIT_CreateWithinSphereTransform::m_LocalCoordinateSystemSpeedMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinSphereTransform", "m_LocalCoordinateSystemSpeedMax"));
    C_INIT_CreateWithinSphereTransform::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinSphereTransform", "m_nFieldOutput"));
    C_INIT_CreateWithinSphereTransform::m_nFieldVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreateWithinSphereTransform", "m_nFieldVelocity"));
    // C_INIT_CreationNoise
    C_INIT_CreationNoise::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreationNoise", "m_nFieldOutput"));
    C_INIT_CreationNoise::m_bAbsVal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreationNoise", "m_bAbsVal"));
    C_INIT_CreationNoise::m_bAbsValInv = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreationNoise", "m_bAbsValInv"));
    C_INIT_CreationNoise::m_flOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreationNoise", "m_flOffset"));
    C_INIT_CreationNoise::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreationNoise", "m_flOutputMin"));
    C_INIT_CreationNoise::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreationNoise", "m_flOutputMax"));
    C_INIT_CreationNoise::m_flNoiseScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreationNoise", "m_flNoiseScale"));
    C_INIT_CreationNoise::m_flNoiseScaleLoc = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreationNoise", "m_flNoiseScaleLoc"));
    C_INIT_CreationNoise::m_vecOffsetLoc = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreationNoise", "m_vecOffsetLoc"));
    C_INIT_CreationNoise::m_flWorldTimeScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_CreationNoise", "m_flWorldTimeScale"));
    // C_INIT_DistanceCull
    C_INIT_DistanceCull::m_nControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceCull", "m_nControlPoint"));
    C_INIT_DistanceCull::m_flDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceCull", "m_flDistance"));
    C_INIT_DistanceCull::m_bCullInside = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceCull", "m_bCullInside"));
    // C_INIT_DistanceToCPInit
    C_INIT_DistanceToCPInit::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToCPInit", "m_nFieldOutput"));
    C_INIT_DistanceToCPInit::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToCPInit", "m_flInputMin"));
    C_INIT_DistanceToCPInit::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToCPInit", "m_flInputMax"));
    C_INIT_DistanceToCPInit::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToCPInit", "m_flOutputMin"));
    C_INIT_DistanceToCPInit::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToCPInit", "m_flOutputMax"));
    C_INIT_DistanceToCPInit::m_nStartCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToCPInit", "m_nStartCP"));
    C_INIT_DistanceToCPInit::m_bLOS = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToCPInit", "m_bLOS"));
    C_INIT_DistanceToCPInit::m_CollisionGroupName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToCPInit", "m_CollisionGroupName"));
    C_INIT_DistanceToCPInit::m_nTraceSet = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToCPInit", "m_nTraceSet"));
    C_INIT_DistanceToCPInit::m_flMaxTraceLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToCPInit", "m_flMaxTraceLength"));
    C_INIT_DistanceToCPInit::m_flLOSScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToCPInit", "m_flLOSScale"));
    C_INIT_DistanceToCPInit::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToCPInit", "m_nSetMethod"));
    C_INIT_DistanceToCPInit::m_bActiveRange = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToCPInit", "m_bActiveRange"));
    C_INIT_DistanceToCPInit::m_vecDistanceScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToCPInit", "m_vecDistanceScale"));
    C_INIT_DistanceToCPInit::m_flRemapBias = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToCPInit", "m_flRemapBias"));
    // C_INIT_DistanceToNeighborCull
    C_INIT_DistanceToNeighborCull::m_flDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToNeighborCull", "m_flDistance"));
    C_INIT_DistanceToNeighborCull::m_bIncludeRadii = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToNeighborCull", "m_bIncludeRadii"));
    C_INIT_DistanceToNeighborCull::m_flLifespanOverlap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToNeighborCull", "m_flLifespanOverlap"));
    C_INIT_DistanceToNeighborCull::m_nFieldModify = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToNeighborCull", "m_nFieldModify"));
    C_INIT_DistanceToNeighborCull::m_flModify = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToNeighborCull", "m_flModify"));
    C_INIT_DistanceToNeighborCull::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToNeighborCull", "m_nSetMethod"));
    C_INIT_DistanceToNeighborCull::m_bUseNeighbor = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_DistanceToNeighborCull", "m_bUseNeighbor"));
    // C_INIT_GlobalScale
    C_INIT_GlobalScale::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_GlobalScale", "m_flScale"));
    C_INIT_GlobalScale::m_nScaleControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_GlobalScale", "m_nScaleControlPointNumber"));
    C_INIT_GlobalScale::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_GlobalScale", "m_nControlPointNumber"));
    C_INIT_GlobalScale::m_bScaleRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_GlobalScale", "m_bScaleRadius"));
    C_INIT_GlobalScale::m_bScalePosition = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_GlobalScale", "m_bScalePosition"));
    C_INIT_GlobalScale::m_bScaleVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_GlobalScale", "m_bScaleVelocity"));
    // C_INIT_InheritFromParentParticles
    C_INIT_InheritFromParentParticles::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InheritFromParentParticles", "m_flScale"));
    C_INIT_InheritFromParentParticles::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InheritFromParentParticles", "m_nFieldOutput"));
    C_INIT_InheritFromParentParticles::m_nIncrement = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InheritFromParentParticles", "m_nIncrement"));
    C_INIT_InheritFromParentParticles::m_bRandomDistribution = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InheritFromParentParticles", "m_bRandomDistribution"));
    C_INIT_InheritFromParentParticles::m_nRandomSeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InheritFromParentParticles", "m_nRandomSeed"));
    // C_INIT_InheritVelocity
    C_INIT_InheritVelocity::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InheritVelocity", "m_nControlPointNumber"));
    C_INIT_InheritVelocity::m_flVelocityScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InheritVelocity", "m_flVelocityScale"));
    // C_INIT_InitFloat
    C_INIT_InitFloat::m_InputValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFloat", "m_InputValue"));
    C_INIT_InitFloat::m_nOutputField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFloat", "m_nOutputField"));
    C_INIT_InitFloat::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFloat", "m_nSetMethod"));
    C_INIT_InitFloat::m_InputStrength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFloat", "m_InputStrength"));
    // C_INIT_InitFloatCollection
    C_INIT_InitFloatCollection::m_InputValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFloatCollection", "m_InputValue"));
    C_INIT_InitFloatCollection::m_nOutputField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFloatCollection", "m_nOutputField"));
    // C_INIT_InitFromCPSnapshot
    C_INIT_InitFromCPSnapshot::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFromCPSnapshot", "m_nControlPointNumber"));
    C_INIT_InitFromCPSnapshot::m_strSnapshotSubset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFromCPSnapshot", "m_strSnapshotSubset"));
    C_INIT_InitFromCPSnapshot::m_nAttributeToRead = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFromCPSnapshot", "m_nAttributeToRead"));
    C_INIT_InitFromCPSnapshot::m_nAttributeToWrite = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFromCPSnapshot", "m_nAttributeToWrite"));
    C_INIT_InitFromCPSnapshot::m_nLocalSpaceCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFromCPSnapshot", "m_nLocalSpaceCP"));
    C_INIT_InitFromCPSnapshot::m_bRandom = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFromCPSnapshot", "m_bRandom"));
    C_INIT_InitFromCPSnapshot::m_bReverse = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFromCPSnapshot", "m_bReverse"));
    C_INIT_InitFromCPSnapshot::m_nSnapShotIncrement = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFromCPSnapshot", "m_nSnapShotIncrement"));
    C_INIT_InitFromCPSnapshot::m_nManualSnapshotIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFromCPSnapshot", "m_nManualSnapshotIndex"));
    C_INIT_InitFromCPSnapshot::m_nRandomSeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFromCPSnapshot", "m_nRandomSeed"));
    C_INIT_InitFromCPSnapshot::m_bLocalSpaceAngles = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFromCPSnapshot", "m_bLocalSpaceAngles"));
    // C_INIT_InitFromParentKilled
    C_INIT_InitFromParentKilled::m_nAttributeToCopy = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFromParentKilled", "m_nAttributeToCopy"));
    C_INIT_InitFromParentKilled::m_nEventType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFromParentKilled", "m_nEventType"));
    // C_INIT_InitFromVectorFieldSnapshot
    C_INIT_InitFromVectorFieldSnapshot::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFromVectorFieldSnapshot", "m_nControlPointNumber"));
    C_INIT_InitFromVectorFieldSnapshot::m_nLocalSpaceCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFromVectorFieldSnapshot", "m_nLocalSpaceCP"));
    C_INIT_InitFromVectorFieldSnapshot::m_nWeightUpdateCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFromVectorFieldSnapshot", "m_nWeightUpdateCP"));
    C_INIT_InitFromVectorFieldSnapshot::m_bUseVerticalVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFromVectorFieldSnapshot", "m_bUseVerticalVelocity"));
    C_INIT_InitFromVectorFieldSnapshot::m_vecScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitFromVectorFieldSnapshot", "m_vecScale"));
    // C_INIT_InitSkinnedPositionFromCPSnapshot
    C_INIT_InitSkinnedPositionFromCPSnapshot::m_nSnapshotControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitSkinnedPositionFromCPSnapshot", "m_nSnapshotControlPointNumber"));
    C_INIT_InitSkinnedPositionFromCPSnapshot::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitSkinnedPositionFromCPSnapshot", "m_nControlPointNumber"));
    C_INIT_InitSkinnedPositionFromCPSnapshot::m_bRandom = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitSkinnedPositionFromCPSnapshot", "m_bRandom"));
    C_INIT_InitSkinnedPositionFromCPSnapshot::m_nRandomSeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitSkinnedPositionFromCPSnapshot", "m_nRandomSeed"));
    C_INIT_InitSkinnedPositionFromCPSnapshot::m_bRigid = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitSkinnedPositionFromCPSnapshot", "m_bRigid"));
    C_INIT_InitSkinnedPositionFromCPSnapshot::m_bSetNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitSkinnedPositionFromCPSnapshot", "m_bSetNormal"));
    C_INIT_InitSkinnedPositionFromCPSnapshot::m_bIgnoreDt = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitSkinnedPositionFromCPSnapshot", "m_bIgnoreDt"));
    C_INIT_InitSkinnedPositionFromCPSnapshot::m_flMinNormalVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitSkinnedPositionFromCPSnapshot", "m_flMinNormalVelocity"));
    C_INIT_InitSkinnedPositionFromCPSnapshot::m_flMaxNormalVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitSkinnedPositionFromCPSnapshot", "m_flMaxNormalVelocity"));
    C_INIT_InitSkinnedPositionFromCPSnapshot::m_nIndexType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitSkinnedPositionFromCPSnapshot", "m_nIndexType"));
    C_INIT_InitSkinnedPositionFromCPSnapshot::m_flReadIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitSkinnedPositionFromCPSnapshot", "m_flReadIndex"));
    C_INIT_InitSkinnedPositionFromCPSnapshot::m_flIncrement = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitSkinnedPositionFromCPSnapshot", "m_flIncrement"));
    C_INIT_InitSkinnedPositionFromCPSnapshot::m_nFullLoopIncrement = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitSkinnedPositionFromCPSnapshot", "m_nFullLoopIncrement"));
    C_INIT_InitSkinnedPositionFromCPSnapshot::m_nSnapShotStartPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitSkinnedPositionFromCPSnapshot", "m_nSnapShotStartPoint"));
    C_INIT_InitSkinnedPositionFromCPSnapshot::m_flBoneVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitSkinnedPositionFromCPSnapshot", "m_flBoneVelocity"));
    C_INIT_InitSkinnedPositionFromCPSnapshot::m_flBoneVelocityMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitSkinnedPositionFromCPSnapshot", "m_flBoneVelocityMax"));
    C_INIT_InitSkinnedPositionFromCPSnapshot::m_bCopyColor = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitSkinnedPositionFromCPSnapshot", "m_bCopyColor"));
    C_INIT_InitSkinnedPositionFromCPSnapshot::m_bCopyAlpha = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitSkinnedPositionFromCPSnapshot", "m_bCopyAlpha"));
    C_INIT_InitSkinnedPositionFromCPSnapshot::m_bSetRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitSkinnedPositionFromCPSnapshot", "m_bSetRadius"));
    // C_INIT_InitVec
    C_INIT_InitVec::m_InputValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitVec", "m_InputValue"));
    C_INIT_InitVec::m_nOutputField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitVec", "m_nOutputField"));
    C_INIT_InitVec::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitVec", "m_nSetMethod"));
    C_INIT_InitVec::m_bNormalizedOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitVec", "m_bNormalizedOutput"));
    C_INIT_InitVec::m_bWritePreviousPosition = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitVec", "m_bWritePreviousPosition"));
    // C_INIT_InitVecCollection
    C_INIT_InitVecCollection::m_InputValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitVecCollection", "m_InputValue"));
    C_INIT_InitVecCollection::m_nOutputField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitVecCollection", "m_nOutputField"));
    // C_INIT_InitialRepulsionVelocity
    C_INIT_InitialRepulsionVelocity::m_CollisionGroupName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialRepulsionVelocity", "m_CollisionGroupName"));
    C_INIT_InitialRepulsionVelocity::m_nTraceSet = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialRepulsionVelocity", "m_nTraceSet"));
    C_INIT_InitialRepulsionVelocity::m_vecOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialRepulsionVelocity", "m_vecOutputMin"));
    C_INIT_InitialRepulsionVelocity::m_vecOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialRepulsionVelocity", "m_vecOutputMax"));
    C_INIT_InitialRepulsionVelocity::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialRepulsionVelocity", "m_nControlPointNumber"));
    C_INIT_InitialRepulsionVelocity::m_bPerParticle = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialRepulsionVelocity", "m_bPerParticle"));
    C_INIT_InitialRepulsionVelocity::m_bTranslate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialRepulsionVelocity", "m_bTranslate"));
    C_INIT_InitialRepulsionVelocity::m_bProportional = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialRepulsionVelocity", "m_bProportional"));
    C_INIT_InitialRepulsionVelocity::m_flTraceLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialRepulsionVelocity", "m_flTraceLength"));
    C_INIT_InitialRepulsionVelocity::m_bPerParticleTR = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialRepulsionVelocity", "m_bPerParticleTR"));
    C_INIT_InitialRepulsionVelocity::m_bInherit = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialRepulsionVelocity", "m_bInherit"));
    C_INIT_InitialRepulsionVelocity::m_nChildCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialRepulsionVelocity", "m_nChildCP"));
    C_INIT_InitialRepulsionVelocity::m_nChildGroupID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialRepulsionVelocity", "m_nChildGroupID"));
    // C_INIT_InitialSequenceFromModel
    C_INIT_InitialSequenceFromModel::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialSequenceFromModel", "m_nControlPointNumber"));
    C_INIT_InitialSequenceFromModel::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialSequenceFromModel", "m_nFieldOutput"));
    C_INIT_InitialSequenceFromModel::m_nFieldOutputAnim = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialSequenceFromModel", "m_nFieldOutputAnim"));
    C_INIT_InitialSequenceFromModel::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialSequenceFromModel", "m_flInputMin"));
    C_INIT_InitialSequenceFromModel::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialSequenceFromModel", "m_flInputMax"));
    C_INIT_InitialSequenceFromModel::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialSequenceFromModel", "m_flOutputMin"));
    C_INIT_InitialSequenceFromModel::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialSequenceFromModel", "m_flOutputMax"));
    C_INIT_InitialSequenceFromModel::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialSequenceFromModel", "m_nSetMethod"));
    // C_INIT_InitialVelocityFromHitbox
    C_INIT_InitialVelocityFromHitbox::m_flVelocityMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialVelocityFromHitbox", "m_flVelocityMin"));
    C_INIT_InitialVelocityFromHitbox::m_flVelocityMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialVelocityFromHitbox", "m_flVelocityMax"));
    C_INIT_InitialVelocityFromHitbox::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialVelocityFromHitbox", "m_nControlPointNumber"));
    C_INIT_InitialVelocityFromHitbox::m_HitboxSetName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialVelocityFromHitbox", "m_HitboxSetName"));
    C_INIT_InitialVelocityFromHitbox::m_bUseBones = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialVelocityFromHitbox", "m_bUseBones"));
    // C_INIT_InitialVelocityNoise
    C_INIT_InitialVelocityNoise::m_vecAbsVal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialVelocityNoise", "m_vecAbsVal"));
    C_INIT_InitialVelocityNoise::m_vecAbsValInv = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialVelocityNoise", "m_vecAbsValInv"));
    C_INIT_InitialVelocityNoise::m_vecOffsetLoc = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialVelocityNoise", "m_vecOffsetLoc"));
    C_INIT_InitialVelocityNoise::m_flOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialVelocityNoise", "m_flOffset"));
    C_INIT_InitialVelocityNoise::m_vecOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialVelocityNoise", "m_vecOutputMin"));
    C_INIT_InitialVelocityNoise::m_vecOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialVelocityNoise", "m_vecOutputMax"));
    C_INIT_InitialVelocityNoise::m_flNoiseScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialVelocityNoise", "m_flNoiseScale"));
    C_INIT_InitialVelocityNoise::m_flNoiseScaleLoc = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialVelocityNoise", "m_flNoiseScaleLoc"));
    C_INIT_InitialVelocityNoise::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialVelocityNoise", "m_TransformInput"));
    C_INIT_InitialVelocityNoise::m_bIgnoreDt = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_InitialVelocityNoise", "m_bIgnoreDt"));
    // C_INIT_LifespanFromVelocity
    C_INIT_LifespanFromVelocity::m_vecComponentScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_LifespanFromVelocity", "m_vecComponentScale"));
    C_INIT_LifespanFromVelocity::m_flTraceOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_LifespanFromVelocity", "m_flTraceOffset"));
    C_INIT_LifespanFromVelocity::m_flMaxTraceLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_LifespanFromVelocity", "m_flMaxTraceLength"));
    C_INIT_LifespanFromVelocity::m_flTraceTolerance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_LifespanFromVelocity", "m_flTraceTolerance"));
    C_INIT_LifespanFromVelocity::m_nMaxPlanes = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_LifespanFromVelocity", "m_nMaxPlanes"));
    C_INIT_LifespanFromVelocity::m_CollisionGroupName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_LifespanFromVelocity", "m_CollisionGroupName"));
    C_INIT_LifespanFromVelocity::m_nTraceSet = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_LifespanFromVelocity", "m_nTraceSet"));
    C_INIT_LifespanFromVelocity::m_bIncludeWater = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_LifespanFromVelocity", "m_bIncludeWater"));
    // C_INIT_ModelCull
    C_INIT_ModelCull::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ModelCull", "m_nControlPointNumber"));
    C_INIT_ModelCull::m_bBoundBox = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ModelCull", "m_bBoundBox"));
    C_INIT_ModelCull::m_bCullOutside = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ModelCull", "m_bCullOutside"));
    C_INIT_ModelCull::m_bUseBones = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ModelCull", "m_bUseBones"));
    C_INIT_ModelCull::m_HitboxSetName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ModelCull", "m_HitboxSetName"));
    // C_INIT_MoveBetweenPoints
    C_INIT_MoveBetweenPoints::m_flSpeedMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_MoveBetweenPoints", "m_flSpeedMin"));
    C_INIT_MoveBetweenPoints::m_flSpeedMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_MoveBetweenPoints", "m_flSpeedMax"));
    C_INIT_MoveBetweenPoints::m_flEndSpread = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_MoveBetweenPoints", "m_flEndSpread"));
    C_INIT_MoveBetweenPoints::m_flStartOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_MoveBetweenPoints", "m_flStartOffset"));
    C_INIT_MoveBetweenPoints::m_flEndOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_MoveBetweenPoints", "m_flEndOffset"));
    C_INIT_MoveBetweenPoints::m_nEndControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_MoveBetweenPoints", "m_nEndControlPointNumber"));
    C_INIT_MoveBetweenPoints::m_bTrailBias = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_MoveBetweenPoints", "m_bTrailBias"));
    // C_INIT_NormalAlignToCP
    C_INIT_NormalAlignToCP::m_transformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_NormalAlignToCP", "m_transformInput"));
    C_INIT_NormalAlignToCP::m_nControlPointAxis = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_NormalAlignToCP", "m_nControlPointAxis"));
    // C_INIT_NormalOffset
    C_INIT_NormalOffset::m_OffsetMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_NormalOffset", "m_OffsetMin"));
    C_INIT_NormalOffset::m_OffsetMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_NormalOffset", "m_OffsetMax"));
    C_INIT_NormalOffset::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_NormalOffset", "m_nControlPointNumber"));
    C_INIT_NormalOffset::m_bLocalCoords = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_NormalOffset", "m_bLocalCoords"));
    C_INIT_NormalOffset::m_bNormalize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_NormalOffset", "m_bNormalize"));
    // C_INIT_OffsetVectorToVector
    C_INIT_OffsetVectorToVector::m_nFieldInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_OffsetVectorToVector", "m_nFieldInput"));
    C_INIT_OffsetVectorToVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_OffsetVectorToVector", "m_nFieldOutput"));
    C_INIT_OffsetVectorToVector::m_vecOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_OffsetVectorToVector", "m_vecOutputMin"));
    C_INIT_OffsetVectorToVector::m_vecOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_OffsetVectorToVector", "m_vecOutputMax"));
    C_INIT_OffsetVectorToVector::m_randomnessParameters = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_OffsetVectorToVector", "m_randomnessParameters"));
    // C_INIT_Orient2DRelToCP
    C_INIT_Orient2DRelToCP::m_nCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_Orient2DRelToCP", "m_nCP"));
    C_INIT_Orient2DRelToCP::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_Orient2DRelToCP", "m_nFieldOutput"));
    C_INIT_Orient2DRelToCP::m_flRotOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_Orient2DRelToCP", "m_flRotOffset"));
    // C_INIT_PlaneCull
    C_INIT_PlaneCull::m_nControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PlaneCull", "m_nControlPoint"));
    C_INIT_PlaneCull::m_flDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PlaneCull", "m_flDistance"));
    C_INIT_PlaneCull::m_bCullInside = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PlaneCull", "m_bCullInside"));
    // C_INIT_PointList
    C_INIT_PointList::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PointList", "m_nFieldOutput"));
    C_INIT_PointList::m_pointList = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PointList", "m_pointList"));
    C_INIT_PointList::m_bPlaceAlongPath = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PointList", "m_bPlaceAlongPath"));
    C_INIT_PointList::m_bClosedLoop = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PointList", "m_bClosedLoop"));
    C_INIT_PointList::m_nNumPointsAlongPath = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PointList", "m_nNumPointsAlongPath"));
    // C_INIT_PositionOffset
    C_INIT_PositionOffset::m_OffsetMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionOffset", "m_OffsetMin"));
    C_INIT_PositionOffset::m_OffsetMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionOffset", "m_OffsetMax"));
    C_INIT_PositionOffset::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionOffset", "m_TransformInput"));
    C_INIT_PositionOffset::m_bLocalCoords = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionOffset", "m_bLocalCoords"));
    C_INIT_PositionOffset::m_bProportional = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionOffset", "m_bProportional"));
    C_INIT_PositionOffset::m_randomnessParameters = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionOffset", "m_randomnessParameters"));
    // C_INIT_PositionOffsetToCP
    C_INIT_PositionOffsetToCP::m_nControlPointNumberStart = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionOffsetToCP", "m_nControlPointNumberStart"));
    C_INIT_PositionOffsetToCP::m_nControlPointNumberEnd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionOffsetToCP", "m_nControlPointNumberEnd"));
    C_INIT_PositionOffsetToCP::m_bLocalCoords = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionOffsetToCP", "m_bLocalCoords"));
    // C_INIT_PositionPlaceOnGround
    C_INIT_PositionPlaceOnGround::m_flOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionPlaceOnGround", "m_flOffset"));
    C_INIT_PositionPlaceOnGround::m_flMaxTraceLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionPlaceOnGround", "m_flMaxTraceLength"));
    C_INIT_PositionPlaceOnGround::m_vecTraceDir = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionPlaceOnGround", "m_vecTraceDir"));
    C_INIT_PositionPlaceOnGround::m_CollisionGroupName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionPlaceOnGround", "m_CollisionGroupName"));
    C_INIT_PositionPlaceOnGround::m_nTraceSet = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionPlaceOnGround", "m_nTraceSet"));
    C_INIT_PositionPlaceOnGround::m_nTraceMissBehavior = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionPlaceOnGround", "m_nTraceMissBehavior"));
    C_INIT_PositionPlaceOnGround::m_bIncludeWater = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionPlaceOnGround", "m_bIncludeWater"));
    C_INIT_PositionPlaceOnGround::m_nAttribute = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionPlaceOnGround", "m_nAttribute"));
    C_INIT_PositionPlaceOnGround::m_bSetPXYZOnly = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionPlaceOnGround", "m_bSetPXYZOnly"));
    C_INIT_PositionPlaceOnGround::m_bSetNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionPlaceOnGround", "m_bSetNormal"));
    C_INIT_PositionPlaceOnGround::m_nGroundNormalAttribute = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionPlaceOnGround", "m_nGroundNormalAttribute"));
    C_INIT_PositionPlaceOnGround::m_bOffsetonColOnly = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionPlaceOnGround", "m_bOffsetonColOnly"));
    C_INIT_PositionPlaceOnGround::m_flOffsetByRadiusFactor = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionPlaceOnGround", "m_flOffsetByRadiusFactor"));
    C_INIT_PositionPlaceOnGround::m_nPreserveOffsetCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionPlaceOnGround", "m_nPreserveOffsetCP"));
    C_INIT_PositionPlaceOnGround::m_nIgnoreCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionPlaceOnGround", "m_nIgnoreCP"));
    // C_INIT_PositionWarp
    C_INIT_PositionWarp::m_vecWarpMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionWarp", "m_vecWarpMin"));
    C_INIT_PositionWarp::m_vecWarpMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionWarp", "m_vecWarpMax"));
    C_INIT_PositionWarp::m_nScaleControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionWarp", "m_nScaleControlPointNumber"));
    C_INIT_PositionWarp::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionWarp", "m_nControlPointNumber"));
    C_INIT_PositionWarp::m_nRadiusComponent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionWarp", "m_nRadiusComponent"));
    C_INIT_PositionWarp::m_flWarpTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionWarp", "m_flWarpTime"));
    C_INIT_PositionWarp::m_flWarpStartTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionWarp", "m_flWarpStartTime"));
    C_INIT_PositionWarp::m_flPrevPosScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionWarp", "m_flPrevPosScale"));
    C_INIT_PositionWarp::m_bInvertWarp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionWarp", "m_bInvertWarp"));
    C_INIT_PositionWarp::m_bUseCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionWarp", "m_bUseCount"));
    // C_INIT_PositionWarpScalar
    C_INIT_PositionWarpScalar::m_vecWarpMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionWarpScalar", "m_vecWarpMin"));
    C_INIT_PositionWarpScalar::m_vecWarpMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionWarpScalar", "m_vecWarpMax"));
    C_INIT_PositionWarpScalar::m_InputValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionWarpScalar", "m_InputValue"));
    C_INIT_PositionWarpScalar::m_flPrevPosScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionWarpScalar", "m_flPrevPosScale"));
    C_INIT_PositionWarpScalar::m_nScaleControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionWarpScalar", "m_nScaleControlPointNumber"));
    C_INIT_PositionWarpScalar::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_PositionWarpScalar", "m_nControlPointNumber"));
    // C_INIT_QuantizeFloat
    C_INIT_QuantizeFloat::m_InputValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_QuantizeFloat", "m_InputValue"));
    C_INIT_QuantizeFloat::m_nOutputField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_QuantizeFloat", "m_nOutputField"));
    // C_INIT_RadiusFromCPObject
    C_INIT_RadiusFromCPObject::m_nControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RadiusFromCPObject", "m_nControlPoint"));
    // C_INIT_RandomAlpha
    C_INIT_RandomAlpha::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomAlpha", "m_nFieldOutput"));
    C_INIT_RandomAlpha::m_nAlphaMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomAlpha", "m_nAlphaMin"));
    C_INIT_RandomAlpha::m_nAlphaMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomAlpha", "m_nAlphaMax"));
    C_INIT_RandomAlpha::m_flAlphaRandExponent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomAlpha", "m_flAlphaRandExponent"));
    // C_INIT_RandomAlphaWindowThreshold
    C_INIT_RandomAlphaWindowThreshold::m_flMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomAlphaWindowThreshold", "m_flMin"));
    C_INIT_RandomAlphaWindowThreshold::m_flMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomAlphaWindowThreshold", "m_flMax"));
    C_INIT_RandomAlphaWindowThreshold::m_flExponent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomAlphaWindowThreshold", "m_flExponent"));
    // C_INIT_RandomColor
    C_INIT_RandomColor::m_ColorMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomColor", "m_ColorMin"));
    C_INIT_RandomColor::m_ColorMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomColor", "m_ColorMax"));
    C_INIT_RandomColor::m_TintMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomColor", "m_TintMin"));
    C_INIT_RandomColor::m_TintMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomColor", "m_TintMax"));
    C_INIT_RandomColor::m_flTintPerc = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomColor", "m_flTintPerc"));
    C_INIT_RandomColor::m_flUpdateThreshold = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomColor", "m_flUpdateThreshold"));
    C_INIT_RandomColor::m_nTintCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomColor", "m_nTintCP"));
    C_INIT_RandomColor::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomColor", "m_nFieldOutput"));
    C_INIT_RandomColor::m_nTintBlendMode = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomColor", "m_nTintBlendMode"));
    C_INIT_RandomColor::m_flLightAmplification = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomColor", "m_flLightAmplification"));
    // C_INIT_RandomLifeTime
    C_INIT_RandomLifeTime::m_fLifetimeMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomLifeTime", "m_fLifetimeMin"));
    C_INIT_RandomLifeTime::m_fLifetimeMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomLifeTime", "m_fLifetimeMax"));
    C_INIT_RandomLifeTime::m_fLifetimeRandExponent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomLifeTime", "m_fLifetimeRandExponent"));
    // C_INIT_RandomModelSequence
    C_INIT_RandomModelSequence::m_ActivityName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomModelSequence", "m_ActivityName"));
    C_INIT_RandomModelSequence::m_SequenceName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomModelSequence", "m_SequenceName"));
    C_INIT_RandomModelSequence::m_hModel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomModelSequence", "m_hModel"));
    // C_INIT_RandomNamedModelElement
    C_INIT_RandomNamedModelElement::m_hModel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomNamedModelElement", "m_hModel"));
    C_INIT_RandomNamedModelElement::m_names = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomNamedModelElement", "m_names"));
    C_INIT_RandomNamedModelElement::m_bShuffle = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomNamedModelElement", "m_bShuffle"));
    C_INIT_RandomNamedModelElement::m_bLinear = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomNamedModelElement", "m_bLinear"));
    C_INIT_RandomNamedModelElement::m_bModelFromRenderer = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomNamedModelElement", "m_bModelFromRenderer"));
    C_INIT_RandomNamedModelElement::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomNamedModelElement", "m_nFieldOutput"));
    // C_INIT_RandomRadius
    C_INIT_RandomRadius::m_flRadiusMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomRadius", "m_flRadiusMin"));
    C_INIT_RandomRadius::m_flRadiusMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomRadius", "m_flRadiusMax"));
    C_INIT_RandomRadius::m_flRadiusRandExponent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomRadius", "m_flRadiusRandExponent"));
    // C_INIT_RandomScalar
    C_INIT_RandomScalar::m_flMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomScalar", "m_flMin"));
    C_INIT_RandomScalar::m_flMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomScalar", "m_flMax"));
    C_INIT_RandomScalar::m_flExponent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomScalar", "m_flExponent"));
    C_INIT_RandomScalar::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomScalar", "m_nFieldOutput"));
    // C_INIT_RandomSecondSequence
    C_INIT_RandomSecondSequence::m_nSequenceMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomSecondSequence", "m_nSequenceMin"));
    C_INIT_RandomSecondSequence::m_nSequenceMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomSecondSequence", "m_nSequenceMax"));
    // C_INIT_RandomSequence
    C_INIT_RandomSequence::m_nSequenceMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomSequence", "m_nSequenceMin"));
    C_INIT_RandomSequence::m_nSequenceMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomSequence", "m_nSequenceMax"));
    C_INIT_RandomSequence::m_bShuffle = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomSequence", "m_bShuffle"));
    C_INIT_RandomSequence::m_bLinear = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomSequence", "m_bLinear"));
    C_INIT_RandomSequence::m_WeightedList = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomSequence", "m_WeightedList"));
    // C_INIT_RandomTrailLength
    C_INIT_RandomTrailLength::m_flMinLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomTrailLength", "m_flMinLength"));
    C_INIT_RandomTrailLength::m_flMaxLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomTrailLength", "m_flMaxLength"));
    C_INIT_RandomTrailLength::m_flLengthRandExponent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomTrailLength", "m_flLengthRandExponent"));
    // C_INIT_RandomVector
    C_INIT_RandomVector::m_vecMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomVector", "m_vecMin"));
    C_INIT_RandomVector::m_vecMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomVector", "m_vecMax"));
    C_INIT_RandomVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomVector", "m_nFieldOutput"));
    C_INIT_RandomVector::m_randomnessParameters = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomVector", "m_randomnessParameters"));
    // C_INIT_RandomVectorComponent
    C_INIT_RandomVectorComponent::m_flMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomVectorComponent", "m_flMin"));
    C_INIT_RandomVectorComponent::m_flMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomVectorComponent", "m_flMax"));
    C_INIT_RandomVectorComponent::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomVectorComponent", "m_nFieldOutput"));
    C_INIT_RandomVectorComponent::m_nComponent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomVectorComponent", "m_nComponent"));
    // C_INIT_RandomYawFlip
    C_INIT_RandomYawFlip::m_flPercent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RandomYawFlip", "m_flPercent"));
    // C_INIT_RemapInitialDirectionToTransformToVector
    C_INIT_RemapInitialDirectionToTransformToVector::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapInitialDirectionToTransformToVector", "m_TransformInput"));
    C_INIT_RemapInitialDirectionToTransformToVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapInitialDirectionToTransformToVector", "m_nFieldOutput"));
    C_INIT_RemapInitialDirectionToTransformToVector::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapInitialDirectionToTransformToVector", "m_flScale"));
    C_INIT_RemapInitialDirectionToTransformToVector::m_flOffsetRot = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapInitialDirectionToTransformToVector", "m_flOffsetRot"));
    C_INIT_RemapInitialDirectionToTransformToVector::m_vecOffsetAxis = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapInitialDirectionToTransformToVector", "m_vecOffsetAxis"));
    C_INIT_RemapInitialDirectionToTransformToVector::m_bNormalize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapInitialDirectionToTransformToVector", "m_bNormalize"));
    // C_INIT_RemapInitialTransformDirectionToRotation
    C_INIT_RemapInitialTransformDirectionToRotation::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapInitialTransformDirectionToRotation", "m_TransformInput"));
    C_INIT_RemapInitialTransformDirectionToRotation::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapInitialTransformDirectionToRotation", "m_nFieldOutput"));
    C_INIT_RemapInitialTransformDirectionToRotation::m_flOffsetRot = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapInitialTransformDirectionToRotation", "m_flOffsetRot"));
    C_INIT_RemapInitialTransformDirectionToRotation::m_nComponent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapInitialTransformDirectionToRotation", "m_nComponent"));
    // C_INIT_RemapInitialVisibilityScalar
    C_INIT_RemapInitialVisibilityScalar::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapInitialVisibilityScalar", "m_nFieldOutput"));
    C_INIT_RemapInitialVisibilityScalar::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapInitialVisibilityScalar", "m_flInputMin"));
    C_INIT_RemapInitialVisibilityScalar::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapInitialVisibilityScalar", "m_flInputMax"));
    C_INIT_RemapInitialVisibilityScalar::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapInitialVisibilityScalar", "m_flOutputMin"));
    C_INIT_RemapInitialVisibilityScalar::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapInitialVisibilityScalar", "m_flOutputMax"));
    // C_INIT_RemapNamedModelElementToScalar
    C_INIT_RemapNamedModelElementToScalar::m_hModel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapNamedModelElementToScalar", "m_hModel"));
    C_INIT_RemapNamedModelElementToScalar::m_names = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapNamedModelElementToScalar", "m_names"));
    C_INIT_RemapNamedModelElementToScalar::m_values = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapNamedModelElementToScalar", "m_values"));
    C_INIT_RemapNamedModelElementToScalar::m_nFieldInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapNamedModelElementToScalar", "m_nFieldInput"));
    C_INIT_RemapNamedModelElementToScalar::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapNamedModelElementToScalar", "m_nFieldOutput"));
    C_INIT_RemapNamedModelElementToScalar::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapNamedModelElementToScalar", "m_nSetMethod"));
    C_INIT_RemapNamedModelElementToScalar::m_bModelFromRenderer = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapNamedModelElementToScalar", "m_bModelFromRenderer"));
    // C_INIT_RemapParticleCountToNamedModelElementScalar
    C_INIT_RemapParticleCountToNamedModelElementScalar::m_hModel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapParticleCountToNamedModelElementScalar", "m_hModel"));
    C_INIT_RemapParticleCountToNamedModelElementScalar::m_outputMinName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapParticleCountToNamedModelElementScalar", "m_outputMinName"));
    C_INIT_RemapParticleCountToNamedModelElementScalar::m_outputMaxName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapParticleCountToNamedModelElementScalar", "m_outputMaxName"));
    C_INIT_RemapParticleCountToNamedModelElementScalar::m_bModelFromRenderer = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapParticleCountToNamedModelElementScalar", "m_bModelFromRenderer"));
    // C_INIT_RemapParticleCountToScalar
    C_INIT_RemapParticleCountToScalar::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapParticleCountToScalar", "m_nFieldOutput"));
    C_INIT_RemapParticleCountToScalar::m_nInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapParticleCountToScalar", "m_nInputMin"));
    C_INIT_RemapParticleCountToScalar::m_nInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapParticleCountToScalar", "m_nInputMax"));
    C_INIT_RemapParticleCountToScalar::m_nScaleControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapParticleCountToScalar", "m_nScaleControlPoint"));
    C_INIT_RemapParticleCountToScalar::m_nScaleControlPointField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapParticleCountToScalar", "m_nScaleControlPointField"));
    C_INIT_RemapParticleCountToScalar::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapParticleCountToScalar", "m_flOutputMin"));
    C_INIT_RemapParticleCountToScalar::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapParticleCountToScalar", "m_flOutputMax"));
    C_INIT_RemapParticleCountToScalar::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapParticleCountToScalar", "m_nSetMethod"));
    C_INIT_RemapParticleCountToScalar::m_bActiveRange = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapParticleCountToScalar", "m_bActiveRange"));
    C_INIT_RemapParticleCountToScalar::m_bInvert = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapParticleCountToScalar", "m_bInvert"));
    C_INIT_RemapParticleCountToScalar::m_bWrap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapParticleCountToScalar", "m_bWrap"));
    C_INIT_RemapParticleCountToScalar::m_flRemapBias = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapParticleCountToScalar", "m_flRemapBias"));
    // C_INIT_RemapQAnglesToRotation
    C_INIT_RemapQAnglesToRotation::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapQAnglesToRotation", "m_TransformInput"));
    // C_INIT_RemapScalarToVector
    C_INIT_RemapScalarToVector::m_nFieldInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapScalarToVector", "m_nFieldInput"));
    C_INIT_RemapScalarToVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapScalarToVector", "m_nFieldOutput"));
    C_INIT_RemapScalarToVector::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapScalarToVector", "m_flInputMin"));
    C_INIT_RemapScalarToVector::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapScalarToVector", "m_flInputMax"));
    C_INIT_RemapScalarToVector::m_vecOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapScalarToVector", "m_vecOutputMin"));
    C_INIT_RemapScalarToVector::m_vecOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapScalarToVector", "m_vecOutputMax"));
    C_INIT_RemapScalarToVector::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapScalarToVector", "m_flStartTime"));
    C_INIT_RemapScalarToVector::m_flEndTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapScalarToVector", "m_flEndTime"));
    C_INIT_RemapScalarToVector::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapScalarToVector", "m_nSetMethod"));
    C_INIT_RemapScalarToVector::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapScalarToVector", "m_nControlPointNumber"));
    C_INIT_RemapScalarToVector::m_bLocalCoords = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapScalarToVector", "m_bLocalCoords"));
    C_INIT_RemapScalarToVector::m_flRemapBias = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapScalarToVector", "m_flRemapBias"));
    // C_INIT_RemapTransformOrientationToRotations
    C_INIT_RemapTransformOrientationToRotations::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapTransformOrientationToRotations", "m_TransformInput"));
    C_INIT_RemapTransformOrientationToRotations::m_vecRotation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapTransformOrientationToRotations", "m_vecRotation"));
    C_INIT_RemapTransformOrientationToRotations::m_bUseQuat = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapTransformOrientationToRotations", "m_bUseQuat"));
    C_INIT_RemapTransformOrientationToRotations::m_bWriteNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapTransformOrientationToRotations", "m_bWriteNormal"));
    // C_INIT_RemapTransformToVector
    C_INIT_RemapTransformToVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapTransformToVector", "m_nFieldOutput"));
    C_INIT_RemapTransformToVector::m_vInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapTransformToVector", "m_vInputMin"));
    C_INIT_RemapTransformToVector::m_vInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapTransformToVector", "m_vInputMax"));
    C_INIT_RemapTransformToVector::m_vOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapTransformToVector", "m_vOutputMin"));
    C_INIT_RemapTransformToVector::m_vOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapTransformToVector", "m_vOutputMax"));
    C_INIT_RemapTransformToVector::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapTransformToVector", "m_TransformInput"));
    C_INIT_RemapTransformToVector::m_LocalSpaceTransform = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapTransformToVector", "m_LocalSpaceTransform"));
    C_INIT_RemapTransformToVector::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapTransformToVector", "m_flStartTime"));
    C_INIT_RemapTransformToVector::m_flEndTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapTransformToVector", "m_flEndTime"));
    C_INIT_RemapTransformToVector::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapTransformToVector", "m_nSetMethod"));
    C_INIT_RemapTransformToVector::m_bOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapTransformToVector", "m_bOffset"));
    C_INIT_RemapTransformToVector::m_bAccelerate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapTransformToVector", "m_bAccelerate"));
    C_INIT_RemapTransformToVector::m_flRemapBias = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RemapTransformToVector", "m_flRemapBias"));
    // C_INIT_RingWave
    C_INIT_RingWave::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RingWave", "m_TransformInput"));
    C_INIT_RingWave::m_flParticlesPerOrbit = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RingWave", "m_flParticlesPerOrbit"));
    C_INIT_RingWave::m_flInitialRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RingWave", "m_flInitialRadius"));
    C_INIT_RingWave::m_flThickness = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RingWave", "m_flThickness"));
    C_INIT_RingWave::m_flInitialSpeedMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RingWave", "m_flInitialSpeedMin"));
    C_INIT_RingWave::m_flInitialSpeedMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RingWave", "m_flInitialSpeedMax"));
    C_INIT_RingWave::m_flRoll = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RingWave", "m_flRoll"));
    C_INIT_RingWave::m_flPitch = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RingWave", "m_flPitch"));
    C_INIT_RingWave::m_flYaw = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RingWave", "m_flYaw"));
    C_INIT_RingWave::m_bEvenDistribution = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RingWave", "m_bEvenDistribution"));
    C_INIT_RingWave::m_bXYVelocityOnly = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RingWave", "m_bXYVelocityOnly"));
    // C_INIT_RtEnvCull
    C_INIT_RtEnvCull::m_vecTestDir = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RtEnvCull", "m_vecTestDir"));
    C_INIT_RtEnvCull::m_vecTestNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RtEnvCull", "m_vecTestNormal"));
    C_INIT_RtEnvCull::m_bUseVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RtEnvCull", "m_bUseVelocity"));
    C_INIT_RtEnvCull::m_bCullOnMiss = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RtEnvCull", "m_bCullOnMiss"));
    C_INIT_RtEnvCull::m_bLifeAdjust = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RtEnvCull", "m_bLifeAdjust"));
    C_INIT_RtEnvCull::m_RtEnvName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RtEnvCull", "m_RtEnvName"));
    C_INIT_RtEnvCull::m_nRTEnvCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RtEnvCull", "m_nRTEnvCP"));
    C_INIT_RtEnvCull::m_nComponent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_RtEnvCull", "m_nComponent"));
    // C_INIT_ScaleVelocity
    C_INIT_ScaleVelocity::m_vecScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ScaleVelocity", "m_vecScale"));
    // C_INIT_ScreenSpacePositionOfTarget
    C_INIT_ScreenSpacePositionOfTarget::m_vecTargetPosition = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ScreenSpacePositionOfTarget", "m_vecTargetPosition"));
    C_INIT_ScreenSpacePositionOfTarget::m_bOututBehindness = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ScreenSpacePositionOfTarget", "m_bOututBehindness"));
    C_INIT_ScreenSpacePositionOfTarget::m_nBehindFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ScreenSpacePositionOfTarget", "m_nBehindFieldOutput"));
    C_INIT_ScreenSpacePositionOfTarget::m_flBehindOutputRemap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_ScreenSpacePositionOfTarget", "m_flBehindOutputRemap"));
    // C_INIT_SequenceFromCP
    C_INIT_SequenceFromCP::m_bKillUnused = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SequenceFromCP", "m_bKillUnused"));
    C_INIT_SequenceFromCP::m_bRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SequenceFromCP", "m_bRadiusScale"));
    C_INIT_SequenceFromCP::m_nCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SequenceFromCP", "m_nCP"));
    C_INIT_SequenceFromCP::m_vecOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SequenceFromCP", "m_vecOffset"));
    // C_INIT_SequenceLifeTime
    C_INIT_SequenceLifeTime::m_flFramerate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SequenceLifeTime", "m_flFramerate"));
    // C_INIT_SetAttributeToScalarExpression
    C_INIT_SetAttributeToScalarExpression::m_nExpression = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetAttributeToScalarExpression", "m_nExpression"));
    C_INIT_SetAttributeToScalarExpression::m_flInput1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetAttributeToScalarExpression", "m_flInput1"));
    C_INIT_SetAttributeToScalarExpression::m_flInput2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetAttributeToScalarExpression", "m_flInput2"));
    C_INIT_SetAttributeToScalarExpression::m_flOutputRemap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetAttributeToScalarExpression", "m_flOutputRemap"));
    C_INIT_SetAttributeToScalarExpression::m_nOutputField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetAttributeToScalarExpression", "m_nOutputField"));
    C_INIT_SetAttributeToScalarExpression::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetAttributeToScalarExpression", "m_nSetMethod"));
    // C_INIT_SetFloatAttributeToVectorExpression
    C_INIT_SetFloatAttributeToVectorExpression::m_nExpression = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetFloatAttributeToVectorExpression", "m_nExpression"));
    C_INIT_SetFloatAttributeToVectorExpression::m_vInput1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetFloatAttributeToVectorExpression", "m_vInput1"));
    C_INIT_SetFloatAttributeToVectorExpression::m_vInput2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetFloatAttributeToVectorExpression", "m_vInput2"));
    C_INIT_SetFloatAttributeToVectorExpression::m_flOutputRemap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetFloatAttributeToVectorExpression", "m_flOutputRemap"));
    C_INIT_SetFloatAttributeToVectorExpression::m_nOutputField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetFloatAttributeToVectorExpression", "m_nOutputField"));
    C_INIT_SetFloatAttributeToVectorExpression::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetFloatAttributeToVectorExpression", "m_nSetMethod"));
    // C_INIT_SetHitboxToClosest
    C_INIT_SetHitboxToClosest::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetHitboxToClosest", "m_nControlPointNumber"));
    C_INIT_SetHitboxToClosest::m_nDesiredHitbox = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetHitboxToClosest", "m_nDesiredHitbox"));
    C_INIT_SetHitboxToClosest::m_vecHitBoxScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetHitboxToClosest", "m_vecHitBoxScale"));
    C_INIT_SetHitboxToClosest::m_HitboxSetName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetHitboxToClosest", "m_HitboxSetName"));
    C_INIT_SetHitboxToClosest::m_bUseBones = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetHitboxToClosest", "m_bUseBones"));
    C_INIT_SetHitboxToClosest::m_bUseClosestPointOnHitbox = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetHitboxToClosest", "m_bUseClosestPointOnHitbox"));
    C_INIT_SetHitboxToClosest::m_nTestType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetHitboxToClosest", "m_nTestType"));
    C_INIT_SetHitboxToClosest::m_flHybridRatio = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetHitboxToClosest", "m_flHybridRatio"));
    C_INIT_SetHitboxToClosest::m_bUpdatePosition = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetHitboxToClosest", "m_bUpdatePosition"));
    // C_INIT_SetHitboxToModel
    C_INIT_SetHitboxToModel::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetHitboxToModel", "m_nControlPointNumber"));
    C_INIT_SetHitboxToModel::m_nForceInModel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetHitboxToModel", "m_nForceInModel"));
    C_INIT_SetHitboxToModel::m_bEvenDistribution = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetHitboxToModel", "m_bEvenDistribution"));
    C_INIT_SetHitboxToModel::m_nDesiredHitbox = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetHitboxToModel", "m_nDesiredHitbox"));
    C_INIT_SetHitboxToModel::m_vecHitBoxScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetHitboxToModel", "m_vecHitBoxScale"));
    C_INIT_SetHitboxToModel::m_vecDirectionBias = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetHitboxToModel", "m_vecDirectionBias"));
    C_INIT_SetHitboxToModel::m_bMaintainHitbox = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetHitboxToModel", "m_bMaintainHitbox"));
    C_INIT_SetHitboxToModel::m_bUseBones = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetHitboxToModel", "m_bUseBones"));
    C_INIT_SetHitboxToModel::m_HitboxSetName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetHitboxToModel", "m_HitboxSetName"));
    C_INIT_SetHitboxToModel::m_flShellSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetHitboxToModel", "m_flShellSize"));
    // C_INIT_SetRigidAttachment
    C_INIT_SetRigidAttachment::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetRigidAttachment", "m_nControlPointNumber"));
    C_INIT_SetRigidAttachment::m_nFieldInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetRigidAttachment", "m_nFieldInput"));
    C_INIT_SetRigidAttachment::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetRigidAttachment", "m_nFieldOutput"));
    C_INIT_SetRigidAttachment::m_bLocalSpace = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetRigidAttachment", "m_bLocalSpace"));
    // C_INIT_SetVectorAttributeToVectorExpression
    C_INIT_SetVectorAttributeToVectorExpression::m_nExpression = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetVectorAttributeToVectorExpression", "m_nExpression"));
    C_INIT_SetVectorAttributeToVectorExpression::m_vInput1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetVectorAttributeToVectorExpression", "m_vInput1"));
    C_INIT_SetVectorAttributeToVectorExpression::m_vInput2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetVectorAttributeToVectorExpression", "m_vInput2"));
    C_INIT_SetVectorAttributeToVectorExpression::m_flLerp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetVectorAttributeToVectorExpression", "m_flLerp"));
    C_INIT_SetVectorAttributeToVectorExpression::m_nOutputField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetVectorAttributeToVectorExpression", "m_nOutputField"));
    C_INIT_SetVectorAttributeToVectorExpression::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetVectorAttributeToVectorExpression", "m_nSetMethod"));
    C_INIT_SetVectorAttributeToVectorExpression::m_bNormalizedOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SetVectorAttributeToVectorExpression", "m_bNormalizedOutput"));
    // C_INIT_SkyVisCull
    C_INIT_SkyVisCull::m_vecTestDir = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SkyVisCull", "m_vecTestDir"));
    C_INIT_SkyVisCull::m_nTraceSet = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SkyVisCull", "m_nTraceSet"));
    C_INIT_SkyVisCull::m_bCullOnSky = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_SkyVisCull", "m_bCullOnSky"));
    // C_INIT_StatusEffect
    C_INIT_StatusEffect::m_nDetail2Combo = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffect", "m_nDetail2Combo"));
    C_INIT_StatusEffect::m_flDetail2Rotation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffect", "m_flDetail2Rotation"));
    C_INIT_StatusEffect::m_flDetail2Scale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffect", "m_flDetail2Scale"));
    C_INIT_StatusEffect::m_flDetail2BlendFactor = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffect", "m_flDetail2BlendFactor"));
    C_INIT_StatusEffect::m_flColorWarpIntensity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffect", "m_flColorWarpIntensity"));
    C_INIT_StatusEffect::m_flDiffuseWarpBlendToFull = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffect", "m_flDiffuseWarpBlendToFull"));
    C_INIT_StatusEffect::m_flEnvMapIntensity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffect", "m_flEnvMapIntensity"));
    C_INIT_StatusEffect::m_flAmbientScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffect", "m_flAmbientScale"));
    C_INIT_StatusEffect::m_specularColor = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffect", "m_specularColor"));
    C_INIT_StatusEffect::m_flSpecularScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffect", "m_flSpecularScale"));
    C_INIT_StatusEffect::m_flSpecularExponent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffect", "m_flSpecularExponent"));
    C_INIT_StatusEffect::m_flSpecularExponentBlendToFull = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffect", "m_flSpecularExponentBlendToFull"));
    C_INIT_StatusEffect::m_flSpecularBlendToFull = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffect", "m_flSpecularBlendToFull"));
    C_INIT_StatusEffect::m_rimLightColor = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffect", "m_rimLightColor"));
    C_INIT_StatusEffect::m_flRimLightScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffect", "m_flRimLightScale"));
    C_INIT_StatusEffect::m_flReflectionsTintByBaseBlendToNone = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffect", "m_flReflectionsTintByBaseBlendToNone"));
    C_INIT_StatusEffect::m_flMetalnessBlendToFull = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffect", "m_flMetalnessBlendToFull"));
    C_INIT_StatusEffect::m_flSelfIllumBlendToFull = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffect", "m_flSelfIllumBlendToFull"));
    // C_INIT_StatusEffectCitadel
    C_INIT_StatusEffectCitadel::m_flSFXColorWarpAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectCitadel", "m_flSFXColorWarpAmount"));
    C_INIT_StatusEffectCitadel::m_flSFXNormalAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectCitadel", "m_flSFXNormalAmount"));
    C_INIT_StatusEffectCitadel::m_flSFXMetalnessAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectCitadel", "m_flSFXMetalnessAmount"));
    C_INIT_StatusEffectCitadel::m_flSFXRoughnessAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectCitadel", "m_flSFXRoughnessAmount"));
    C_INIT_StatusEffectCitadel::m_flSFXSelfIllumAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectCitadel", "m_flSFXSelfIllumAmount"));
    C_INIT_StatusEffectCitadel::m_flSFXSScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectCitadel", "m_flSFXSScale"));
    C_INIT_StatusEffectCitadel::m_flSFXSScrollX = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectCitadel", "m_flSFXSScrollX"));
    C_INIT_StatusEffectCitadel::m_flSFXSScrollY = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectCitadel", "m_flSFXSScrollY"));
    C_INIT_StatusEffectCitadel::m_flSFXSScrollZ = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectCitadel", "m_flSFXSScrollZ"));
    C_INIT_StatusEffectCitadel::m_flSFXSOffsetX = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectCitadel", "m_flSFXSOffsetX"));
    C_INIT_StatusEffectCitadel::m_flSFXSOffsetY = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectCitadel", "m_flSFXSOffsetY"));
    C_INIT_StatusEffectCitadel::m_flSFXSOffsetZ = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectCitadel", "m_flSFXSOffsetZ"));
    C_INIT_StatusEffectCitadel::m_nDetailCombo = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectCitadel", "m_nDetailCombo"));
    C_INIT_StatusEffectCitadel::m_flSFXSDetailAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectCitadel", "m_flSFXSDetailAmount"));
    C_INIT_StatusEffectCitadel::m_flSFXSDetailScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectCitadel", "m_flSFXSDetailScale"));
    C_INIT_StatusEffectCitadel::m_flSFXSDetailScrollX = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectCitadel", "m_flSFXSDetailScrollX"));
    C_INIT_StatusEffectCitadel::m_flSFXSDetailScrollY = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectCitadel", "m_flSFXSDetailScrollY"));
    C_INIT_StatusEffectCitadel::m_flSFXSDetailScrollZ = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectCitadel", "m_flSFXSDetailScrollZ"));
    C_INIT_StatusEffectCitadel::m_flSFXSUseModelUVs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectCitadel", "m_flSFXSUseModelUVs"));
    // C_INIT_StatusEffectTf
    C_INIT_StatusEffectTf::m_flSFXColorWarpAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectTf", "m_flSFXColorWarpAmount"));
    C_INIT_StatusEffectTf::m_flSFXNormalAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectTf", "m_flSFXNormalAmount"));
    C_INIT_StatusEffectTf::m_flSFXMetalnessAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectTf", "m_flSFXMetalnessAmount"));
    C_INIT_StatusEffectTf::m_flSFXRoughnessAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectTf", "m_flSFXRoughnessAmount"));
    C_INIT_StatusEffectTf::m_flSFXSelfIllumAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectTf", "m_flSFXSelfIllumAmount"));
    C_INIT_StatusEffectTf::m_flSFXSScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectTf", "m_flSFXSScale"));
    C_INIT_StatusEffectTf::m_flSFXSScrollX = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectTf", "m_flSFXSScrollX"));
    C_INIT_StatusEffectTf::m_flSFXSScrollY = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectTf", "m_flSFXSScrollY"));
    C_INIT_StatusEffectTf::m_flSFXSScrollZ = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectTf", "m_flSFXSScrollZ"));
    C_INIT_StatusEffectTf::m_flSFXSOffsetX = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectTf", "m_flSFXSOffsetX"));
    C_INIT_StatusEffectTf::m_flSFXSOffsetY = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectTf", "m_flSFXSOffsetY"));
    C_INIT_StatusEffectTf::m_flSFXSOffsetZ = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectTf", "m_flSFXSOffsetZ"));
    C_INIT_StatusEffectTf::m_nDetailCombo = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectTf", "m_nDetailCombo"));
    C_INIT_StatusEffectTf::m_flSFXSDetailAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectTf", "m_flSFXSDetailAmount"));
    C_INIT_StatusEffectTf::m_flSFXSDetailScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectTf", "m_flSFXSDetailScale"));
    C_INIT_StatusEffectTf::m_flSFXSDetailScrollX = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectTf", "m_flSFXSDetailScrollX"));
    C_INIT_StatusEffectTf::m_flSFXSDetailScrollY = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectTf", "m_flSFXSDetailScrollY"));
    C_INIT_StatusEffectTf::m_flSFXSDetailScrollZ = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectTf", "m_flSFXSDetailScrollZ"));
    C_INIT_StatusEffectTf::m_flSFXSUseModelUVs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectTf", "m_flSFXSUseModelUVs"));
    C_INIT_StatusEffectTf::m_flSFXEnvMapAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_StatusEffectTf", "m_flSFXEnvMapAmount"));
    // C_INIT_VelocityFromCP
    C_INIT_VelocityFromCP::m_velocityInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityFromCP", "m_velocityInput"));
    C_INIT_VelocityFromCP::m_transformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityFromCP", "m_transformInput"));
    C_INIT_VelocityFromCP::m_flVelocityScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityFromCP", "m_flVelocityScale"));
    C_INIT_VelocityFromCP::m_bDirectionOnly = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityFromCP", "m_bDirectionOnly"));
    // C_INIT_VelocityFromNormal
    C_INIT_VelocityFromNormal::m_fSpeedMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityFromNormal", "m_fSpeedMin"));
    C_INIT_VelocityFromNormal::m_fSpeedMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityFromNormal", "m_fSpeedMax"));
    C_INIT_VelocityFromNormal::m_bIgnoreDt = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityFromNormal", "m_bIgnoreDt"));
    // C_INIT_VelocityRadialRandom
    C_INIT_VelocityRadialRandom::m_bPerParticleCenter = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityRadialRandom", "m_bPerParticleCenter"));
    C_INIT_VelocityRadialRandom::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityRadialRandom", "m_nControlPointNumber"));
    C_INIT_VelocityRadialRandom::m_vecPosition = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityRadialRandom", "m_vecPosition"));
    C_INIT_VelocityRadialRandom::m_vecFwd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityRadialRandom", "m_vecFwd"));
    C_INIT_VelocityRadialRandom::m_fSpeedMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityRadialRandom", "m_fSpeedMin"));
    C_INIT_VelocityRadialRandom::m_fSpeedMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityRadialRandom", "m_fSpeedMax"));
    C_INIT_VelocityRadialRandom::m_vecLocalCoordinateSystemSpeedScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityRadialRandom", "m_vecLocalCoordinateSystemSpeedScale"));
    C_INIT_VelocityRadialRandom::m_bIgnoreDelta = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityRadialRandom", "m_bIgnoreDelta"));
    // C_INIT_VelocityRandom
    C_INIT_VelocityRandom::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityRandom", "m_nControlPointNumber"));
    C_INIT_VelocityRandom::m_fSpeedMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityRandom", "m_fSpeedMin"));
    C_INIT_VelocityRandom::m_fSpeedMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityRandom", "m_fSpeedMax"));
    C_INIT_VelocityRandom::m_LocalCoordinateSystemSpeedMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityRandom", "m_LocalCoordinateSystemSpeedMin"));
    C_INIT_VelocityRandom::m_LocalCoordinateSystemSpeedMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityRandom", "m_LocalCoordinateSystemSpeedMax"));
    C_INIT_VelocityRandom::m_bIgnoreDT = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityRandom", "m_bIgnoreDT"));
    C_INIT_VelocityRandom::m_randomnessParameters = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_INIT_VelocityRandom", "m_randomnessParameters"));
    // C_OP_AlphaDecay
    C_OP_AlphaDecay::m_flMinAlpha = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_AlphaDecay", "m_flMinAlpha"));
    // C_OP_AttractToControlPoint
    C_OP_AttractToControlPoint::m_vecComponentScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_AttractToControlPoint", "m_vecComponentScale"));
    C_OP_AttractToControlPoint::m_fForceAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_AttractToControlPoint", "m_fForceAmount"));
    C_OP_AttractToControlPoint::m_fMinimumDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_AttractToControlPoint", "m_fMinimumDistance"));
    C_OP_AttractToControlPoint::m_fFalloffPower = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_AttractToControlPoint", "m_fFalloffPower"));
    C_OP_AttractToControlPoint::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_AttractToControlPoint", "m_TransformInput"));
    C_OP_AttractToControlPoint::m_fForceAmountMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_AttractToControlPoint", "m_fForceAmountMin"));
    C_OP_AttractToControlPoint::m_bApplyMinForce = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_AttractToControlPoint", "m_bApplyMinForce"));
    // C_OP_BasicMovement
    C_OP_BasicMovement::m_Gravity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_BasicMovement", "m_Gravity"));
    C_OP_BasicMovement::m_fDrag = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_BasicMovement", "m_fDrag"));
    C_OP_BasicMovement::m_massControls = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_BasicMovement", "m_massControls"));
    C_OP_BasicMovement::m_nMaxConstraintPasses = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_BasicMovement", "m_nMaxConstraintPasses"));
    C_OP_BasicMovement::m_bUseNewCode = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_BasicMovement", "m_bUseNewCode"));
    // C_OP_BoxConstraint
    C_OP_BoxConstraint::m_vecMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_BoxConstraint", "m_vecMin"));
    C_OP_BoxConstraint::m_vecMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_BoxConstraint", "m_vecMax"));
    C_OP_BoxConstraint::m_nCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_BoxConstraint", "m_nCP"));
    C_OP_BoxConstraint::m_bLocalSpace = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_BoxConstraint", "m_bLocalSpace"));
    C_OP_BoxConstraint::m_bAccountForRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_BoxConstraint", "m_bAccountForRadius"));
    // C_OP_CPOffsetToPercentageBetweenCPs
    C_OP_CPOffsetToPercentageBetweenCPs::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CPOffsetToPercentageBetweenCPs", "m_flInputMin"));
    C_OP_CPOffsetToPercentageBetweenCPs::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CPOffsetToPercentageBetweenCPs", "m_flInputMax"));
    C_OP_CPOffsetToPercentageBetweenCPs::m_flInputBias = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CPOffsetToPercentageBetweenCPs", "m_flInputBias"));
    C_OP_CPOffsetToPercentageBetweenCPs::m_nStartCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CPOffsetToPercentageBetweenCPs", "m_nStartCP"));
    C_OP_CPOffsetToPercentageBetweenCPs::m_nEndCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CPOffsetToPercentageBetweenCPs", "m_nEndCP"));
    C_OP_CPOffsetToPercentageBetweenCPs::m_nOffsetCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CPOffsetToPercentageBetweenCPs", "m_nOffsetCP"));
    C_OP_CPOffsetToPercentageBetweenCPs::m_nOuputCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CPOffsetToPercentageBetweenCPs", "m_nOuputCP"));
    C_OP_CPOffsetToPercentageBetweenCPs::m_nInputCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CPOffsetToPercentageBetweenCPs", "m_nInputCP"));
    C_OP_CPOffsetToPercentageBetweenCPs::m_bRadialCheck = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CPOffsetToPercentageBetweenCPs", "m_bRadialCheck"));
    C_OP_CPOffsetToPercentageBetweenCPs::m_bScaleOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CPOffsetToPercentageBetweenCPs", "m_bScaleOffset"));
    C_OP_CPOffsetToPercentageBetweenCPs::m_vecOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CPOffsetToPercentageBetweenCPs", "m_vecOffset"));
    // C_OP_CPVelocityForce
    C_OP_CPVelocityForce::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CPVelocityForce", "m_nControlPointNumber"));
    C_OP_CPVelocityForce::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CPVelocityForce", "m_flScale"));
    // C_OP_CalculateVectorAttribute
    C_OP_CalculateVectorAttribute::m_vStartValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CalculateVectorAttribute", "m_vStartValue"));
    C_OP_CalculateVectorAttribute::m_nFieldInput1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CalculateVectorAttribute", "m_nFieldInput1"));
    C_OP_CalculateVectorAttribute::m_flInputScale1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CalculateVectorAttribute", "m_flInputScale1"));
    C_OP_CalculateVectorAttribute::m_nFieldInput2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CalculateVectorAttribute", "m_nFieldInput2"));
    C_OP_CalculateVectorAttribute::m_flInputScale2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CalculateVectorAttribute", "m_flInputScale2"));
    C_OP_CalculateVectorAttribute::m_nControlPointInput1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CalculateVectorAttribute", "m_nControlPointInput1"));
    C_OP_CalculateVectorAttribute::m_flControlPointScale1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CalculateVectorAttribute", "m_flControlPointScale1"));
    C_OP_CalculateVectorAttribute::m_nControlPointInput2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CalculateVectorAttribute", "m_nControlPointInput2"));
    C_OP_CalculateVectorAttribute::m_flControlPointScale2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CalculateVectorAttribute", "m_flControlPointScale2"));
    C_OP_CalculateVectorAttribute::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CalculateVectorAttribute", "m_nFieldOutput"));
    C_OP_CalculateVectorAttribute::m_vFinalOutputScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CalculateVectorAttribute", "m_vFinalOutputScale"));
    // C_OP_ChladniWave
    C_OP_ChladniWave::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ChladniWave", "m_nFieldOutput"));
    C_OP_ChladniWave::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ChladniWave", "m_flInputMin"));
    C_OP_ChladniWave::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ChladniWave", "m_flInputMax"));
    C_OP_ChladniWave::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ChladniWave", "m_flOutputMin"));
    C_OP_ChladniWave::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ChladniWave", "m_flOutputMax"));
    C_OP_ChladniWave::m_vecWaveLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ChladniWave", "m_vecWaveLength"));
    C_OP_ChladniWave::m_vecHarmonics = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ChladniWave", "m_vecHarmonics"));
    C_OP_ChladniWave::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ChladniWave", "m_nSetMethod"));
    C_OP_ChladniWave::m_nLocalSpaceControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ChladniWave", "m_nLocalSpaceControlPoint"));
    C_OP_ChladniWave::m_b3D = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ChladniWave", "m_b3D"));
    // C_OP_ChooseRandomChildrenInGroup
    C_OP_ChooseRandomChildrenInGroup::m_nChildGroupID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ChooseRandomChildrenInGroup", "m_nChildGroupID"));
    C_OP_ChooseRandomChildrenInGroup::m_flNumberOfChildren = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ChooseRandomChildrenInGroup", "m_flNumberOfChildren"));
    // C_OP_ClampScalar
    C_OP_ClampScalar::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClampScalar", "m_nFieldOutput"));
    C_OP_ClampScalar::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClampScalar", "m_flOutputMin"));
    C_OP_ClampScalar::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClampScalar", "m_flOutputMax"));
    // C_OP_ClampVector
    C_OP_ClampVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClampVector", "m_nFieldOutput"));
    C_OP_ClampVector::m_vecOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClampVector", "m_vecOutputMin"));
    C_OP_ClampVector::m_vecOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClampVector", "m_vecOutputMax"));
    // C_OP_ClientPhysics
    C_OP_ClientPhysics::m_strPhysicsType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClientPhysics", "m_strPhysicsType"));
    C_OP_ClientPhysics::m_bStartAsleep = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClientPhysics", "m_bStartAsleep"));
    C_OP_ClientPhysics::m_flPlayerWakeRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClientPhysics", "m_flPlayerWakeRadius"));
    C_OP_ClientPhysics::m_flVehicleWakeRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClientPhysics", "m_flVehicleWakeRadius"));
    C_OP_ClientPhysics::m_bUseHighQualitySimulation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClientPhysics", "m_bUseHighQualitySimulation"));
    C_OP_ClientPhysics::m_nMaxParticleCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClientPhysics", "m_nMaxParticleCount"));
    C_OP_ClientPhysics::m_bRespectExclusionVolumes = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClientPhysics", "m_bRespectExclusionVolumes"));
    C_OP_ClientPhysics::m_bKillParticles = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClientPhysics", "m_bKillParticles"));
    C_OP_ClientPhysics::m_bDeleteSim = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClientPhysics", "m_bDeleteSim"));
    C_OP_ClientPhysics::m_nControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClientPhysics", "m_nControlPoint"));
    C_OP_ClientPhysics::m_nForcedSimId = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClientPhysics", "m_nForcedSimId"));
    C_OP_ClientPhysics::m_nColorBlendType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClientPhysics", "m_nColorBlendType"));
    C_OP_ClientPhysics::m_nForcedStatusEffects = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClientPhysics", "m_nForcedStatusEffects"));
    C_OP_ClientPhysics::m_nNoCollisionAttribute = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClientPhysics", "m_nNoCollisionAttribute"));
    C_OP_ClientPhysics::m_nZeroGravityAttribute = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ClientPhysics", "m_nZeroGravityAttribute"));
    // C_OP_CollideWithParentParticles
    C_OP_CollideWithParentParticles::m_flParentRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CollideWithParentParticles", "m_flParentRadiusScale"));
    C_OP_CollideWithParentParticles::m_flRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CollideWithParentParticles", "m_flRadiusScale"));
    // C_OP_CollideWithSelf
    C_OP_CollideWithSelf::m_flRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CollideWithSelf", "m_flRadiusScale"));
    C_OP_CollideWithSelf::m_flMinimumSpeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CollideWithSelf", "m_flMinimumSpeed"));
    // C_OP_ColorAdjustHSL
    C_OP_ColorAdjustHSL::m_flHueAdjust = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ColorAdjustHSL", "m_flHueAdjust"));
    C_OP_ColorAdjustHSL::m_flSaturationAdjust = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ColorAdjustHSL", "m_flSaturationAdjust"));
    C_OP_ColorAdjustHSL::m_flLightnessAdjust = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ColorAdjustHSL", "m_flLightnessAdjust"));
    // C_OP_ColorInterpolate
    C_OP_ColorInterpolate::m_ColorFade = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ColorInterpolate", "m_ColorFade"));
    C_OP_ColorInterpolate::m_flFadeStartTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ColorInterpolate", "m_flFadeStartTime"));
    C_OP_ColorInterpolate::m_flFadeEndTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ColorInterpolate", "m_flFadeEndTime"));
    C_OP_ColorInterpolate::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ColorInterpolate", "m_nFieldOutput"));
    C_OP_ColorInterpolate::m_bEaseInOut = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ColorInterpolate", "m_bEaseInOut"));
    // C_OP_ColorInterpolateRandom
    C_OP_ColorInterpolateRandom::m_ColorFadeMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ColorInterpolateRandom", "m_ColorFadeMin"));
    C_OP_ColorInterpolateRandom::m_ColorFadeMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ColorInterpolateRandom", "m_ColorFadeMax"));
    C_OP_ColorInterpolateRandom::m_flFadeStartTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ColorInterpolateRandom", "m_flFadeStartTime"));
    C_OP_ColorInterpolateRandom::m_flFadeEndTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ColorInterpolateRandom", "m_flFadeEndTime"));
    C_OP_ColorInterpolateRandom::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ColorInterpolateRandom", "m_nFieldOutput"));
    C_OP_ColorInterpolateRandom::m_bEaseInOut = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ColorInterpolateRandom", "m_bEaseInOut"));
    // C_OP_ConnectParentParticleToNearest
    C_OP_ConnectParentParticleToNearest::m_nFirstControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConnectParentParticleToNearest", "m_nFirstControlPoint"));
    C_OP_ConnectParentParticleToNearest::m_nSecondControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConnectParentParticleToNearest", "m_nSecondControlPoint"));
    C_OP_ConnectParentParticleToNearest::m_bUseRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConnectParentParticleToNearest", "m_bUseRadius"));
    C_OP_ConnectParentParticleToNearest::m_flRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConnectParentParticleToNearest", "m_flRadiusScale"));
    C_OP_ConnectParentParticleToNearest::m_flParentRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConnectParentParticleToNearest", "m_flParentRadiusScale"));
    // C_OP_ConstrainDistance
    C_OP_ConstrainDistance::m_fMinDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConstrainDistance", "m_fMinDistance"));
    C_OP_ConstrainDistance::m_fMaxDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConstrainDistance", "m_fMaxDistance"));
    C_OP_ConstrainDistance::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConstrainDistance", "m_nControlPointNumber"));
    C_OP_ConstrainDistance::m_CenterOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConstrainDistance", "m_CenterOffset"));
    C_OP_ConstrainDistance::m_bGlobalCenter = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConstrainDistance", "m_bGlobalCenter"));
    // C_OP_ConstrainDistanceToPath
    C_OP_ConstrainDistanceToPath::m_fMinDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConstrainDistanceToPath", "m_fMinDistance"));
    C_OP_ConstrainDistanceToPath::m_flMaxDistance0 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConstrainDistanceToPath", "m_flMaxDistance0"));
    C_OP_ConstrainDistanceToPath::m_flMaxDistanceMid = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConstrainDistanceToPath", "m_flMaxDistanceMid"));
    C_OP_ConstrainDistanceToPath::m_flMaxDistance1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConstrainDistanceToPath", "m_flMaxDistance1"));
    C_OP_ConstrainDistanceToPath::m_PathParameters = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConstrainDistanceToPath", "m_PathParameters"));
    C_OP_ConstrainDistanceToPath::m_flTravelTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConstrainDistanceToPath", "m_flTravelTime"));
    C_OP_ConstrainDistanceToPath::m_nFieldScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConstrainDistanceToPath", "m_nFieldScale"));
    C_OP_ConstrainDistanceToPath::m_nManualTField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConstrainDistanceToPath", "m_nManualTField"));
    // C_OP_ConstrainDistanceToUserSpecifiedPath
    C_OP_ConstrainDistanceToUserSpecifiedPath::m_fMinDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConstrainDistanceToUserSpecifiedPath", "m_fMinDistance"));
    C_OP_ConstrainDistanceToUserSpecifiedPath::m_flMaxDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConstrainDistanceToUserSpecifiedPath", "m_flMaxDistance"));
    C_OP_ConstrainDistanceToUserSpecifiedPath::m_flTimeScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConstrainDistanceToUserSpecifiedPath", "m_flTimeScale"));
    C_OP_ConstrainDistanceToUserSpecifiedPath::m_bLoopedPath = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConstrainDistanceToUserSpecifiedPath", "m_bLoopedPath"));
    C_OP_ConstrainDistanceToUserSpecifiedPath::m_pointList = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConstrainDistanceToUserSpecifiedPath", "m_pointList"));
    // C_OP_ConstrainLineLength
    C_OP_ConstrainLineLength::m_flMinDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConstrainLineLength", "m_flMinDistance"));
    C_OP_ConstrainLineLength::m_flMaxDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ConstrainLineLength", "m_flMaxDistance"));
    // C_OP_ContinuousEmitter
    C_OP_ContinuousEmitter::m_flEmissionDuration = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ContinuousEmitter", "m_flEmissionDuration"));
    C_OP_ContinuousEmitter::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ContinuousEmitter", "m_flStartTime"));
    C_OP_ContinuousEmitter::m_flEmitRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ContinuousEmitter", "m_flEmitRate"));
    C_OP_ContinuousEmitter::m_flEmissionScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ContinuousEmitter", "m_flEmissionScale"));
    C_OP_ContinuousEmitter::m_flScalePerParentParticle = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ContinuousEmitter", "m_flScalePerParentParticle"));
    C_OP_ContinuousEmitter::m_bInitFromKilledParentParticles = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ContinuousEmitter", "m_bInitFromKilledParentParticles"));
    C_OP_ContinuousEmitter::m_nEventType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ContinuousEmitter", "m_nEventType"));
    C_OP_ContinuousEmitter::m_nSnapshotControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ContinuousEmitter", "m_nSnapshotControlPoint"));
    C_OP_ContinuousEmitter::m_strSnapshotSubset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ContinuousEmitter", "m_strSnapshotSubset"));
    C_OP_ContinuousEmitter::m_nLimitPerUpdate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ContinuousEmitter", "m_nLimitPerUpdate"));
    C_OP_ContinuousEmitter::m_bForceEmitOnFirstUpdate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ContinuousEmitter", "m_bForceEmitOnFirstUpdate"));
    C_OP_ContinuousEmitter::m_bForceEmitOnLastUpdate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ContinuousEmitter", "m_bForceEmitOnLastUpdate"));
    // C_OP_ControlPointToRadialScreenSpace
    C_OP_ControlPointToRadialScreenSpace::m_nCPIn = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlPointToRadialScreenSpace", "m_nCPIn"));
    C_OP_ControlPointToRadialScreenSpace::m_vecCP1Pos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlPointToRadialScreenSpace", "m_vecCP1Pos"));
    C_OP_ControlPointToRadialScreenSpace::m_nCPOut = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlPointToRadialScreenSpace", "m_nCPOut"));
    C_OP_ControlPointToRadialScreenSpace::m_nCPOutField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlPointToRadialScreenSpace", "m_nCPOutField"));
    C_OP_ControlPointToRadialScreenSpace::m_nCPSSPosOut = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlPointToRadialScreenSpace", "m_nCPSSPosOut"));
    // C_OP_ControlpointLight
    C_OP_ControlpointLight::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_flScale"));
    C_OP_ControlpointLight::m_nControlPoint1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_nControlPoint1"));
    C_OP_ControlpointLight::m_nControlPoint2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_nControlPoint2"));
    C_OP_ControlpointLight::m_nControlPoint3 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_nControlPoint3"));
    C_OP_ControlpointLight::m_nControlPoint4 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_nControlPoint4"));
    C_OP_ControlpointLight::m_vecCPOffset1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_vecCPOffset1"));
    C_OP_ControlpointLight::m_vecCPOffset2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_vecCPOffset2"));
    C_OP_ControlpointLight::m_vecCPOffset3 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_vecCPOffset3"));
    C_OP_ControlpointLight::m_vecCPOffset4 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_vecCPOffset4"));
    C_OP_ControlpointLight::m_LightFiftyDist1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_LightFiftyDist1"));
    C_OP_ControlpointLight::m_LightZeroDist1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_LightZeroDist1"));
    C_OP_ControlpointLight::m_LightFiftyDist2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_LightFiftyDist2"));
    C_OP_ControlpointLight::m_LightZeroDist2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_LightZeroDist2"));
    C_OP_ControlpointLight::m_LightFiftyDist3 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_LightFiftyDist3"));
    C_OP_ControlpointLight::m_LightZeroDist3 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_LightZeroDist3"));
    C_OP_ControlpointLight::m_LightFiftyDist4 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_LightFiftyDist4"));
    C_OP_ControlpointLight::m_LightZeroDist4 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_LightZeroDist4"));
    C_OP_ControlpointLight::m_LightColor1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_LightColor1"));
    C_OP_ControlpointLight::m_LightColor2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_LightColor2"));
    C_OP_ControlpointLight::m_LightColor3 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_LightColor3"));
    C_OP_ControlpointLight::m_LightColor4 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_LightColor4"));
    C_OP_ControlpointLight::m_bLightType1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_bLightType1"));
    C_OP_ControlpointLight::m_bLightType2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_bLightType2"));
    C_OP_ControlpointLight::m_bLightType3 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_bLightType3"));
    C_OP_ControlpointLight::m_bLightType4 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_bLightType4"));
    C_OP_ControlpointLight::m_bLightDynamic1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_bLightDynamic1"));
    C_OP_ControlpointLight::m_bLightDynamic2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_bLightDynamic2"));
    C_OP_ControlpointLight::m_bLightDynamic3 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_bLightDynamic3"));
    C_OP_ControlpointLight::m_bLightDynamic4 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_bLightDynamic4"));
    C_OP_ControlpointLight::m_bUseNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_bUseNormal"));
    C_OP_ControlpointLight::m_bUseHLambert = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_bUseHLambert"));
    C_OP_ControlpointLight::m_bClampLowerRange = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_bClampLowerRange"));
    C_OP_ControlpointLight::m_bClampUpperRange = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ControlpointLight", "m_bClampUpperRange"));
    // C_OP_CreateParticleSystemRenderer
    C_OP_CreateParticleSystemRenderer::m_hEffect = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CreateParticleSystemRenderer", "m_hEffect"));
    C_OP_CreateParticleSystemRenderer::m_nEventType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CreateParticleSystemRenderer", "m_nEventType"));
    C_OP_CreateParticleSystemRenderer::m_vecCPs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CreateParticleSystemRenderer", "m_vecCPs"));
    C_OP_CreateParticleSystemRenderer::m_szParticleConfig = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CreateParticleSystemRenderer", "m_szParticleConfig"));
    C_OP_CreateParticleSystemRenderer::m_AggregationPos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CreateParticleSystemRenderer", "m_AggregationPos"));
    // C_OP_Cull
    C_OP_Cull::m_flCullPerc = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_Cull", "m_flCullPerc"));
    C_OP_Cull::m_flCullStart = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_Cull", "m_flCullStart"));
    C_OP_Cull::m_flCullEnd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_Cull", "m_flCullEnd"));
    C_OP_Cull::m_flCullExp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_Cull", "m_flCullExp"));
    // C_OP_CurlNoiseForce
    C_OP_CurlNoiseForce::m_nNoiseType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CurlNoiseForce", "m_nNoiseType"));
    C_OP_CurlNoiseForce::m_vecNoiseFreq = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CurlNoiseForce", "m_vecNoiseFreq"));
    C_OP_CurlNoiseForce::m_vecNoiseScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CurlNoiseForce", "m_vecNoiseScale"));
    C_OP_CurlNoiseForce::m_vecOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CurlNoiseForce", "m_vecOffset"));
    C_OP_CurlNoiseForce::m_vecOffsetRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CurlNoiseForce", "m_vecOffsetRate"));
    C_OP_CurlNoiseForce::m_flWorleySeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CurlNoiseForce", "m_flWorleySeed"));
    C_OP_CurlNoiseForce::m_flWorleyJitter = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CurlNoiseForce", "m_flWorleyJitter"));
    // C_OP_CycleScalar
    C_OP_CycleScalar::m_nDestField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CycleScalar", "m_nDestField"));
    C_OP_CycleScalar::m_flStartValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CycleScalar", "m_flStartValue"));
    C_OP_CycleScalar::m_flEndValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CycleScalar", "m_flEndValue"));
    C_OP_CycleScalar::m_flCycleTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CycleScalar", "m_flCycleTime"));
    C_OP_CycleScalar::m_bDoNotRepeatCycle = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CycleScalar", "m_bDoNotRepeatCycle"));
    C_OP_CycleScalar::m_bSynchronizeParticles = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CycleScalar", "m_bSynchronizeParticles"));
    C_OP_CycleScalar::m_nCPScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CycleScalar", "m_nCPScale"));
    C_OP_CycleScalar::m_nCPFieldMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CycleScalar", "m_nCPFieldMin"));
    C_OP_CycleScalar::m_nCPFieldMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CycleScalar", "m_nCPFieldMax"));
    C_OP_CycleScalar::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CycleScalar", "m_nSetMethod"));
    // C_OP_CylindricalDistanceToTransform
    C_OP_CylindricalDistanceToTransform::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CylindricalDistanceToTransform", "m_nFieldOutput"));
    C_OP_CylindricalDistanceToTransform::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CylindricalDistanceToTransform", "m_flInputMin"));
    C_OP_CylindricalDistanceToTransform::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CylindricalDistanceToTransform", "m_flInputMax"));
    C_OP_CylindricalDistanceToTransform::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CylindricalDistanceToTransform", "m_flOutputMin"));
    C_OP_CylindricalDistanceToTransform::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CylindricalDistanceToTransform", "m_flOutputMax"));
    C_OP_CylindricalDistanceToTransform::m_TransformStart = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CylindricalDistanceToTransform", "m_TransformStart"));
    C_OP_CylindricalDistanceToTransform::m_TransformEnd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CylindricalDistanceToTransform", "m_TransformEnd"));
    C_OP_CylindricalDistanceToTransform::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CylindricalDistanceToTransform", "m_nSetMethod"));
    C_OP_CylindricalDistanceToTransform::m_bActiveRange = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CylindricalDistanceToTransform", "m_bActiveRange"));
    C_OP_CylindricalDistanceToTransform::m_bAdditive = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CylindricalDistanceToTransform", "m_bAdditive"));
    C_OP_CylindricalDistanceToTransform::m_bCapsule = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_CylindricalDistanceToTransform", "m_bCapsule"));
    // C_OP_DampenToCP
    C_OP_DampenToCP::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DampenToCP", "m_nControlPointNumber"));
    C_OP_DampenToCP::m_flRange = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DampenToCP", "m_flRange"));
    C_OP_DampenToCP::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DampenToCP", "m_flScale"));
    // C_OP_Decay
    C_OP_Decay::m_bRopeDecay = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_Decay", "m_bRopeDecay"));
    C_OP_Decay::m_bForcePreserveParticleOrder = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_Decay", "m_bForcePreserveParticleOrder"));
    // C_OP_DecayClampCount
    C_OP_DecayClampCount::m_nCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DecayClampCount", "m_nCount"));
    // C_OP_DecayMaintainCount
    C_OP_DecayMaintainCount::m_nParticlesToMaintain = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DecayMaintainCount", "m_nParticlesToMaintain"));
    C_OP_DecayMaintainCount::m_flDecayDelay = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DecayMaintainCount", "m_flDecayDelay"));
    C_OP_DecayMaintainCount::m_nSnapshotControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DecayMaintainCount", "m_nSnapshotControlPoint"));
    C_OP_DecayMaintainCount::m_strSnapshotSubset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DecayMaintainCount", "m_strSnapshotSubset"));
    C_OP_DecayMaintainCount::m_bLifespanDecay = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DecayMaintainCount", "m_bLifespanDecay"));
    C_OP_DecayMaintainCount::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DecayMaintainCount", "m_flScale"));
    C_OP_DecayMaintainCount::m_bKillNewest = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DecayMaintainCount", "m_bKillNewest"));
    // C_OP_DecayOffscreen
    C_OP_DecayOffscreen::m_flOffscreenTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DecayOffscreen", "m_flOffscreenTime"));
    // C_OP_DensityForce
    C_OP_DensityForce::m_flRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DensityForce", "m_flRadiusScale"));
    C_OP_DensityForce::m_flForceScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DensityForce", "m_flForceScale"));
    C_OP_DensityForce::m_flTargetDensity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DensityForce", "m_flTargetDensity"));
    // C_OP_DifferencePreviousParticle
    C_OP_DifferencePreviousParticle::m_nFieldInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DifferencePreviousParticle", "m_nFieldInput"));
    C_OP_DifferencePreviousParticle::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DifferencePreviousParticle", "m_nFieldOutput"));
    C_OP_DifferencePreviousParticle::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DifferencePreviousParticle", "m_flInputMin"));
    C_OP_DifferencePreviousParticle::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DifferencePreviousParticle", "m_flInputMax"));
    C_OP_DifferencePreviousParticle::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DifferencePreviousParticle", "m_flOutputMin"));
    C_OP_DifferencePreviousParticle::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DifferencePreviousParticle", "m_flOutputMax"));
    C_OP_DifferencePreviousParticle::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DifferencePreviousParticle", "m_nSetMethod"));
    C_OP_DifferencePreviousParticle::m_bActiveRange = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DifferencePreviousParticle", "m_bActiveRange"));
    C_OP_DifferencePreviousParticle::m_bSetPreviousParticle = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DifferencePreviousParticle", "m_bSetPreviousParticle"));
    // C_OP_Diffusion
    C_OP_Diffusion::m_flRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_Diffusion", "m_flRadiusScale"));
    C_OP_Diffusion::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_Diffusion", "m_nFieldOutput"));
    C_OP_Diffusion::m_nVoxelGridResolution = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_Diffusion", "m_nVoxelGridResolution"));
    // C_OP_DirectionBetweenVecsToVec
    C_OP_DirectionBetweenVecsToVec::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DirectionBetweenVecsToVec", "m_nFieldOutput"));
    C_OP_DirectionBetweenVecsToVec::m_vecPoint1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DirectionBetweenVecsToVec", "m_vecPoint1"));
    C_OP_DirectionBetweenVecsToVec::m_vecPoint2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DirectionBetweenVecsToVec", "m_vecPoint2"));
    // C_OP_DistanceBetweenCPsToCP
    C_OP_DistanceBetweenCPsToCP::m_nStartCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenCPsToCP", "m_nStartCP"));
    C_OP_DistanceBetweenCPsToCP::m_nEndCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenCPsToCP", "m_nEndCP"));
    C_OP_DistanceBetweenCPsToCP::m_nOutputCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenCPsToCP", "m_nOutputCP"));
    C_OP_DistanceBetweenCPsToCP::m_nOutputCPField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenCPsToCP", "m_nOutputCPField"));
    C_OP_DistanceBetweenCPsToCP::m_bSetOnce = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenCPsToCP", "m_bSetOnce"));
    C_OP_DistanceBetweenCPsToCP::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenCPsToCP", "m_flInputMin"));
    C_OP_DistanceBetweenCPsToCP::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenCPsToCP", "m_flInputMax"));
    C_OP_DistanceBetweenCPsToCP::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenCPsToCP", "m_flOutputMin"));
    C_OP_DistanceBetweenCPsToCP::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenCPsToCP", "m_flOutputMax"));
    C_OP_DistanceBetweenCPsToCP::m_flMaxTraceLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenCPsToCP", "m_flMaxTraceLength"));
    C_OP_DistanceBetweenCPsToCP::m_flLOSScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenCPsToCP", "m_flLOSScale"));
    C_OP_DistanceBetweenCPsToCP::m_bLOS = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenCPsToCP", "m_bLOS"));
    C_OP_DistanceBetweenCPsToCP::m_CollisionGroupName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenCPsToCP", "m_CollisionGroupName"));
    C_OP_DistanceBetweenCPsToCP::m_nTraceSet = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenCPsToCP", "m_nTraceSet"));
    C_OP_DistanceBetweenCPsToCP::m_nSetParent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenCPsToCP", "m_nSetParent"));
    // C_OP_DistanceBetweenTransforms
    C_OP_DistanceBetweenTransforms::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenTransforms", "m_nFieldOutput"));
    C_OP_DistanceBetweenTransforms::m_TransformStart = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenTransforms", "m_TransformStart"));
    C_OP_DistanceBetweenTransforms::m_TransformEnd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenTransforms", "m_TransformEnd"));
    C_OP_DistanceBetweenTransforms::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenTransforms", "m_flInputMin"));
    C_OP_DistanceBetweenTransforms::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenTransforms", "m_flInputMax"));
    C_OP_DistanceBetweenTransforms::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenTransforms", "m_flOutputMin"));
    C_OP_DistanceBetweenTransforms::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenTransforms", "m_flOutputMax"));
    C_OP_DistanceBetweenTransforms::m_flMaxTraceLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenTransforms", "m_flMaxTraceLength"));
    C_OP_DistanceBetweenTransforms::m_flLOSScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenTransforms", "m_flLOSScale"));
    C_OP_DistanceBetweenTransforms::m_CollisionGroupName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenTransforms", "m_CollisionGroupName"));
    C_OP_DistanceBetweenTransforms::m_nTraceSet = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenTransforms", "m_nTraceSet"));
    C_OP_DistanceBetweenTransforms::m_bLOS = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenTransforms", "m_bLOS"));
    C_OP_DistanceBetweenTransforms::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenTransforms", "m_nSetMethod"));
    // C_OP_DistanceBetweenVecs
    C_OP_DistanceBetweenVecs::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenVecs", "m_nFieldOutput"));
    C_OP_DistanceBetweenVecs::m_vecPoint1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenVecs", "m_vecPoint1"));
    C_OP_DistanceBetweenVecs::m_vecPoint2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenVecs", "m_vecPoint2"));
    C_OP_DistanceBetweenVecs::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenVecs", "m_flInputMin"));
    C_OP_DistanceBetweenVecs::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenVecs", "m_flInputMax"));
    C_OP_DistanceBetweenVecs::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenVecs", "m_flOutputMin"));
    C_OP_DistanceBetweenVecs::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenVecs", "m_flOutputMax"));
    C_OP_DistanceBetweenVecs::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenVecs", "m_nSetMethod"));
    C_OP_DistanceBetweenVecs::m_bDeltaTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceBetweenVecs", "m_bDeltaTime"));
    // C_OP_DistanceCull
    C_OP_DistanceCull::m_nControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceCull", "m_nControlPoint"));
    C_OP_DistanceCull::m_vecPointOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceCull", "m_vecPointOffset"));
    C_OP_DistanceCull::m_flDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceCull", "m_flDistance"));
    C_OP_DistanceCull::m_bCullInside = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceCull", "m_bCullInside"));
    C_OP_DistanceCull::m_nAttribute = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceCull", "m_nAttribute"));
    // C_OP_DistanceToTransform
    C_OP_DistanceToTransform::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceToTransform", "m_nFieldOutput"));
    C_OP_DistanceToTransform::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceToTransform", "m_flInputMin"));
    C_OP_DistanceToTransform::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceToTransform", "m_flInputMax"));
    C_OP_DistanceToTransform::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceToTransform", "m_flOutputMin"));
    C_OP_DistanceToTransform::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceToTransform", "m_flOutputMax"));
    C_OP_DistanceToTransform::m_TransformStart = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceToTransform", "m_TransformStart"));
    C_OP_DistanceToTransform::m_bLOS = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceToTransform", "m_bLOS"));
    C_OP_DistanceToTransform::m_CollisionGroupName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceToTransform", "m_CollisionGroupName"));
    C_OP_DistanceToTransform::m_nTraceSet = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceToTransform", "m_nTraceSet"));
    C_OP_DistanceToTransform::m_flMaxTraceLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceToTransform", "m_flMaxTraceLength"));
    C_OP_DistanceToTransform::m_flLOSScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceToTransform", "m_flLOSScale"));
    C_OP_DistanceToTransform::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceToTransform", "m_nSetMethod"));
    C_OP_DistanceToTransform::m_bActiveRange = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceToTransform", "m_bActiveRange"));
    C_OP_DistanceToTransform::m_bAdditive = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceToTransform", "m_bAdditive"));
    C_OP_DistanceToTransform::m_vecComponentScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DistanceToTransform", "m_vecComponentScale"));
    // C_OP_DragRelativeToPlane
    C_OP_DragRelativeToPlane::m_flDragAtPlane = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DragRelativeToPlane", "m_flDragAtPlane"));
    C_OP_DragRelativeToPlane::m_flFalloff = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DragRelativeToPlane", "m_flFalloff"));
    C_OP_DragRelativeToPlane::m_bDirectional = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DragRelativeToPlane", "m_bDirectional"));
    C_OP_DragRelativeToPlane::m_vecPlaneNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DragRelativeToPlane", "m_vecPlaneNormal"));
    C_OP_DragRelativeToPlane::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DragRelativeToPlane", "m_nControlPointNumber"));
    // C_OP_DriveCPFromGlobalSoundFloat
    C_OP_DriveCPFromGlobalSoundFloat::m_nOutputControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DriveCPFromGlobalSoundFloat", "m_nOutputControlPoint"));
    C_OP_DriveCPFromGlobalSoundFloat::m_nOutputField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DriveCPFromGlobalSoundFloat", "m_nOutputField"));
    C_OP_DriveCPFromGlobalSoundFloat::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DriveCPFromGlobalSoundFloat", "m_flInputMin"));
    C_OP_DriveCPFromGlobalSoundFloat::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DriveCPFromGlobalSoundFloat", "m_flInputMax"));
    C_OP_DriveCPFromGlobalSoundFloat::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DriveCPFromGlobalSoundFloat", "m_flOutputMin"));
    C_OP_DriveCPFromGlobalSoundFloat::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DriveCPFromGlobalSoundFloat", "m_flOutputMax"));
    C_OP_DriveCPFromGlobalSoundFloat::m_StackName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DriveCPFromGlobalSoundFloat", "m_StackName"));
    C_OP_DriveCPFromGlobalSoundFloat::m_OperatorName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DriveCPFromGlobalSoundFloat", "m_OperatorName"));
    C_OP_DriveCPFromGlobalSoundFloat::m_FieldName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_DriveCPFromGlobalSoundFloat", "m_FieldName"));
    // C_OP_EnableChildrenFromParentParticleCount
    C_OP_EnableChildrenFromParentParticleCount::m_nChildGroupID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_EnableChildrenFromParentParticleCount", "m_nChildGroupID"));
    C_OP_EnableChildrenFromParentParticleCount::m_nFirstChild = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_EnableChildrenFromParentParticleCount", "m_nFirstChild"));
    C_OP_EnableChildrenFromParentParticleCount::m_nNumChildrenToEnable = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_EnableChildrenFromParentParticleCount", "m_nNumChildrenToEnable"));
    C_OP_EnableChildrenFromParentParticleCount::m_bDisableChildren = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_EnableChildrenFromParentParticleCount", "m_bDisableChildren"));
    C_OP_EnableChildrenFromParentParticleCount::m_bPlayEndcapOnStop = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_EnableChildrenFromParentParticleCount", "m_bPlayEndcapOnStop"));
    C_OP_EnableChildrenFromParentParticleCount::m_bDestroyImmediately = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_EnableChildrenFromParentParticleCount", "m_bDestroyImmediately"));
    // C_OP_EndCapTimedDecay
    C_OP_EndCapTimedDecay::m_flDecayTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_EndCapTimedDecay", "m_flDecayTime"));
    // C_OP_EndCapTimedFreeze
    C_OP_EndCapTimedFreeze::m_flFreezeTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_EndCapTimedFreeze", "m_flFreezeTime"));
    // C_OP_ExternalGameImpulseForce
    C_OP_ExternalGameImpulseForce::m_flForceScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ExternalGameImpulseForce", "m_flForceScale"));
    C_OP_ExternalGameImpulseForce::m_bRopes = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ExternalGameImpulseForce", "m_bRopes"));
    C_OP_ExternalGameImpulseForce::m_bRopesZOnly = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ExternalGameImpulseForce", "m_bRopesZOnly"));
    C_OP_ExternalGameImpulseForce::m_bExplosions = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ExternalGameImpulseForce", "m_bExplosions"));
    C_OP_ExternalGameImpulseForce::m_bParticles = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ExternalGameImpulseForce", "m_bParticles"));
    // C_OP_ExternalWindForce
    C_OP_ExternalWindForce::m_vecSamplePosition = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ExternalWindForce", "m_vecSamplePosition"));
    C_OP_ExternalWindForce::m_vecScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ExternalWindForce", "m_vecScale"));
    C_OP_ExternalWindForce::m_bSampleWind = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ExternalWindForce", "m_bSampleWind"));
    C_OP_ExternalWindForce::m_bSampleWater = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ExternalWindForce", "m_bSampleWater"));
    C_OP_ExternalWindForce::m_bDampenNearWaterPlane = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ExternalWindForce", "m_bDampenNearWaterPlane"));
    C_OP_ExternalWindForce::m_bSampleGravity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ExternalWindForce", "m_bSampleGravity"));
    C_OP_ExternalWindForce::m_vecGravityForce = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ExternalWindForce", "m_vecGravityForce"));
    C_OP_ExternalWindForce::m_bUseBasicMovementGravity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ExternalWindForce", "m_bUseBasicMovementGravity"));
    C_OP_ExternalWindForce::m_flLocalGravityScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ExternalWindForce", "m_flLocalGravityScale"));
    C_OP_ExternalWindForce::m_flLocalBuoyancyScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ExternalWindForce", "m_flLocalBuoyancyScale"));
    C_OP_ExternalWindForce::m_vecBuoyancyForce = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ExternalWindForce", "m_vecBuoyancyForce"));
    // C_OP_FadeAndKill
    C_OP_FadeAndKill::m_flStartFadeInTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeAndKill", "m_flStartFadeInTime"));
    C_OP_FadeAndKill::m_flEndFadeInTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeAndKill", "m_flEndFadeInTime"));
    C_OP_FadeAndKill::m_flStartFadeOutTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeAndKill", "m_flStartFadeOutTime"));
    C_OP_FadeAndKill::m_flEndFadeOutTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeAndKill", "m_flEndFadeOutTime"));
    C_OP_FadeAndKill::m_flStartAlpha = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeAndKill", "m_flStartAlpha"));
    C_OP_FadeAndKill::m_flEndAlpha = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeAndKill", "m_flEndAlpha"));
    C_OP_FadeAndKill::m_bForcePreserveParticleOrder = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeAndKill", "m_bForcePreserveParticleOrder"));
    // C_OP_FadeAndKillForTracers
    C_OP_FadeAndKillForTracers::m_flStartFadeInTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeAndKillForTracers", "m_flStartFadeInTime"));
    C_OP_FadeAndKillForTracers::m_flEndFadeInTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeAndKillForTracers", "m_flEndFadeInTime"));
    C_OP_FadeAndKillForTracers::m_flStartFadeOutTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeAndKillForTracers", "m_flStartFadeOutTime"));
    C_OP_FadeAndKillForTracers::m_flEndFadeOutTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeAndKillForTracers", "m_flEndFadeOutTime"));
    C_OP_FadeAndKillForTracers::m_flStartAlpha = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeAndKillForTracers", "m_flStartAlpha"));
    C_OP_FadeAndKillForTracers::m_flEndAlpha = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeAndKillForTracers", "m_flEndAlpha"));
    // C_OP_FadeIn
    C_OP_FadeIn::m_flFadeInTimeMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeIn", "m_flFadeInTimeMin"));
    C_OP_FadeIn::m_flFadeInTimeMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeIn", "m_flFadeInTimeMax"));
    C_OP_FadeIn::m_flFadeInTimeExp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeIn", "m_flFadeInTimeExp"));
    C_OP_FadeIn::m_bProportional = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeIn", "m_bProportional"));
    // C_OP_FadeInSimple
    C_OP_FadeInSimple::m_flFadeInTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeInSimple", "m_flFadeInTime"));
    C_OP_FadeInSimple::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeInSimple", "m_nFieldOutput"));
    // C_OP_FadeOut
    C_OP_FadeOut::m_flFadeOutTimeMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeOut", "m_flFadeOutTimeMin"));
    C_OP_FadeOut::m_flFadeOutTimeMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeOut", "m_flFadeOutTimeMax"));
    C_OP_FadeOut::m_flFadeOutTimeExp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeOut", "m_flFadeOutTimeExp"));
    C_OP_FadeOut::m_flFadeBias = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeOut", "m_flFadeBias"));
    C_OP_FadeOut::m_bProportional = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeOut", "m_bProportional"));
    C_OP_FadeOut::m_bEaseInAndOut = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeOut", "m_bEaseInAndOut"));
    // C_OP_FadeOutSimple
    C_OP_FadeOutSimple::m_flFadeOutTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeOutSimple", "m_flFadeOutTime"));
    C_OP_FadeOutSimple::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_FadeOutSimple", "m_nFieldOutput"));
    // C_OP_ForceBasedOnDistanceToPlane
    C_OP_ForceBasedOnDistanceToPlane::m_flMinDist = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ForceBasedOnDistanceToPlane", "m_flMinDist"));
    C_OP_ForceBasedOnDistanceToPlane::m_vecForceAtMinDist = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ForceBasedOnDistanceToPlane", "m_vecForceAtMinDist"));
    C_OP_ForceBasedOnDistanceToPlane::m_flMaxDist = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ForceBasedOnDistanceToPlane", "m_flMaxDist"));
    C_OP_ForceBasedOnDistanceToPlane::m_vecForceAtMaxDist = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ForceBasedOnDistanceToPlane", "m_vecForceAtMaxDist"));
    C_OP_ForceBasedOnDistanceToPlane::m_vecPlaneNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ForceBasedOnDistanceToPlane", "m_vecPlaneNormal"));
    C_OP_ForceBasedOnDistanceToPlane::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ForceBasedOnDistanceToPlane", "m_nControlPointNumber"));
    C_OP_ForceBasedOnDistanceToPlane::m_flExponent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ForceBasedOnDistanceToPlane", "m_flExponent"));
    // C_OP_ForceControlPointStub
    C_OP_ForceControlPointStub::m_ControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ForceControlPointStub", "m_ControlPoint"));
    // C_OP_GameDecalRenderer
    C_OP_GameDecalRenderer::m_sDecalGroupName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameDecalRenderer", "m_sDecalGroupName"));
    C_OP_GameDecalRenderer::m_nEventType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameDecalRenderer", "m_nEventType"));
    C_OP_GameDecalRenderer::m_nInteractionMask = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameDecalRenderer", "m_nInteractionMask"));
    C_OP_GameDecalRenderer::m_nCollisionGroup = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameDecalRenderer", "m_nCollisionGroup"));
    C_OP_GameDecalRenderer::m_vecStartPos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameDecalRenderer", "m_vecStartPos"));
    C_OP_GameDecalRenderer::m_vecEndPos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameDecalRenderer", "m_vecEndPos"));
    C_OP_GameDecalRenderer::m_flTraceBloat = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameDecalRenderer", "m_flTraceBloat"));
    C_OP_GameDecalRenderer::m_flDecalSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameDecalRenderer", "m_flDecalSize"));
    C_OP_GameDecalRenderer::m_nDecalGroupIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameDecalRenderer", "m_nDecalGroupIndex"));
    C_OP_GameDecalRenderer::m_flDecalRotation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameDecalRenderer", "m_flDecalRotation"));
    C_OP_GameDecalRenderer::m_vModulationColor = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameDecalRenderer", "m_vModulationColor"));
    C_OP_GameDecalRenderer::m_bUseGameDefaultDecalSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameDecalRenderer", "m_bUseGameDefaultDecalSize"));
    C_OP_GameDecalRenderer::m_bRandomDecalRotation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameDecalRenderer", "m_bRandomDecalRotation"));
    C_OP_GameDecalRenderer::m_bRandomlySelectDecalInGroup = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameDecalRenderer", "m_bRandomlySelectDecalInGroup"));
    C_OP_GameDecalRenderer::m_bNoDecalsOnOwner = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameDecalRenderer", "m_bNoDecalsOnOwner"));
    C_OP_GameDecalRenderer::m_bVisualizeTraces = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameDecalRenderer", "m_bVisualizeTraces"));
    // C_OP_GameLiquidSpill
    C_OP_GameLiquidSpill::m_flLiquidContentsField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameLiquidSpill", "m_flLiquidContentsField"));
    C_OP_GameLiquidSpill::m_flExpirationTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameLiquidSpill", "m_flExpirationTime"));
    C_OP_GameLiquidSpill::m_flRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameLiquidSpill", "m_flRadius"));
    C_OP_GameLiquidSpill::m_bCheckExposedToSky = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameLiquidSpill", "m_bCheckExposedToSky"));
    C_OP_GameLiquidSpill::m_nAmountAttribute = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GameLiquidSpill", "m_nAmountAttribute"));
    // C_OP_GlobalLight
    C_OP_GlobalLight::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GlobalLight", "m_flScale"));
    C_OP_GlobalLight::m_bClampLowerRange = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GlobalLight", "m_bClampLowerRange"));
    C_OP_GlobalLight::m_bClampUpperRange = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_GlobalLight", "m_bClampUpperRange"));
    // C_OP_HSVShiftToCP
    C_OP_HSVShiftToCP::m_nColorCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_HSVShiftToCP", "m_nColorCP"));
    C_OP_HSVShiftToCP::m_nColorGemEnableCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_HSVShiftToCP", "m_nColorGemEnableCP"));
    C_OP_HSVShiftToCP::m_nOutputCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_HSVShiftToCP", "m_nOutputCP"));
    C_OP_HSVShiftToCP::m_DefaultHSVColor = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_HSVShiftToCP", "m_DefaultHSVColor"));
    // C_OP_InheritFromParentParticles
    C_OP_InheritFromParentParticles::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InheritFromParentParticles", "m_flScale"));
    C_OP_InheritFromParentParticles::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InheritFromParentParticles", "m_nFieldOutput"));
    C_OP_InheritFromParentParticles::m_nIncrement = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InheritFromParentParticles", "m_nIncrement"));
    C_OP_InheritFromParentParticles::m_bRandomDistribution = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InheritFromParentParticles", "m_bRandomDistribution"));
    // C_OP_InheritFromParentParticlesV2
    C_OP_InheritFromParentParticlesV2::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InheritFromParentParticlesV2", "m_flScale"));
    C_OP_InheritFromParentParticlesV2::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InheritFromParentParticlesV2", "m_nFieldOutput"));
    C_OP_InheritFromParentParticlesV2::m_nIncrement = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InheritFromParentParticlesV2", "m_nIncrement"));
    C_OP_InheritFromParentParticlesV2::m_bSubSample = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InheritFromParentParticlesV2", "m_bSubSample"));
    C_OP_InheritFromParentParticlesV2::m_bRandomDistribution = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InheritFromParentParticlesV2", "m_bRandomDistribution"));
    C_OP_InheritFromParentParticlesV2::m_bReverse = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InheritFromParentParticlesV2", "m_bReverse"));
    C_OP_InheritFromParentParticlesV2::m_nMissingParentBehavior = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InheritFromParentParticlesV2", "m_nMissingParentBehavior"));
    C_OP_InheritFromParentParticlesV2::m_flInterpolation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InheritFromParentParticlesV2", "m_flInterpolation"));
    // C_OP_InheritFromPeerSystem
    C_OP_InheritFromPeerSystem::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InheritFromPeerSystem", "m_nFieldOutput"));
    C_OP_InheritFromPeerSystem::m_nFieldInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InheritFromPeerSystem", "m_nFieldInput"));
    C_OP_InheritFromPeerSystem::m_nIncrement = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InheritFromPeerSystem", "m_nIncrement"));
    C_OP_InheritFromPeerSystem::m_nGroupID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InheritFromPeerSystem", "m_nGroupID"));
    // C_OP_InstantaneousEmitter
    C_OP_InstantaneousEmitter::m_nParticlesToEmit = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InstantaneousEmitter", "m_nParticlesToEmit"));
    C_OP_InstantaneousEmitter::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InstantaneousEmitter", "m_flStartTime"));
    C_OP_InstantaneousEmitter::m_flInitFromKilledParentParticles = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InstantaneousEmitter", "m_flInitFromKilledParentParticles"));
    C_OP_InstantaneousEmitter::m_nEventType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InstantaneousEmitter", "m_nEventType"));
    C_OP_InstantaneousEmitter::m_flParentParticleScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InstantaneousEmitter", "m_flParentParticleScale"));
    C_OP_InstantaneousEmitter::m_nMaxEmittedPerFrame = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InstantaneousEmitter", "m_nMaxEmittedPerFrame"));
    C_OP_InstantaneousEmitter::m_nSnapshotControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InstantaneousEmitter", "m_nSnapshotControlPoint"));
    C_OP_InstantaneousEmitter::m_strSnapshotSubset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InstantaneousEmitter", "m_strSnapshotSubset"));
    // C_OP_InterpolateRadius
    C_OP_InterpolateRadius::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InterpolateRadius", "m_flStartTime"));
    C_OP_InterpolateRadius::m_flEndTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InterpolateRadius", "m_flEndTime"));
    C_OP_InterpolateRadius::m_flStartScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InterpolateRadius", "m_flStartScale"));
    C_OP_InterpolateRadius::m_flEndScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InterpolateRadius", "m_flEndScale"));
    C_OP_InterpolateRadius::m_bEaseInAndOut = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InterpolateRadius", "m_bEaseInAndOut"));
    C_OP_InterpolateRadius::m_flBias = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_InterpolateRadius", "m_flBias"));
    // C_OP_IntraParticleForce
    C_OP_IntraParticleForce::m_flAttractionMinDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_IntraParticleForce", "m_flAttractionMinDistance"));
    C_OP_IntraParticleForce::m_flAttractionMaxDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_IntraParticleForce", "m_flAttractionMaxDistance"));
    C_OP_IntraParticleForce::m_flAttractionMaxStrength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_IntraParticleForce", "m_flAttractionMaxStrength"));
    C_OP_IntraParticleForce::m_flRepulsionMinDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_IntraParticleForce", "m_flRepulsionMinDistance"));
    C_OP_IntraParticleForce::m_flRepulsionMaxDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_IntraParticleForce", "m_flRepulsionMaxDistance"));
    C_OP_IntraParticleForce::m_flRepulsionMaxStrength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_IntraParticleForce", "m_flRepulsionMaxStrength"));
    C_OP_IntraParticleForce::m_bUseAABB = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_IntraParticleForce", "m_bUseAABB"));
    // C_OP_LagCompensation
    C_OP_LagCompensation::m_nDesiredVelocityCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LagCompensation", "m_nDesiredVelocityCP"));
    C_OP_LagCompensation::m_nLatencyCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LagCompensation", "m_nLatencyCP"));
    C_OP_LagCompensation::m_nLatencyCPField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LagCompensation", "m_nLatencyCPField"));
    C_OP_LagCompensation::m_nDesiredVelocityCPField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LagCompensation", "m_nDesiredVelocityCPField"));
    // C_OP_LazyCullCompareFloat
    C_OP_LazyCullCompareFloat::m_flComparsion1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LazyCullCompareFloat", "m_flComparsion1"));
    C_OP_LazyCullCompareFloat::m_flComparsion2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LazyCullCompareFloat", "m_flComparsion2"));
    C_OP_LazyCullCompareFloat::m_flCullTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LazyCullCompareFloat", "m_flCullTime"));
    // C_OP_LerpEndCapScalar
    C_OP_LerpEndCapScalar::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpEndCapScalar", "m_nFieldOutput"));
    C_OP_LerpEndCapScalar::m_flOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpEndCapScalar", "m_flOutput"));
    C_OP_LerpEndCapScalar::m_flLerpTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpEndCapScalar", "m_flLerpTime"));
    // C_OP_LerpEndCapVector
    C_OP_LerpEndCapVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpEndCapVector", "m_nFieldOutput"));
    C_OP_LerpEndCapVector::m_vecOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpEndCapVector", "m_vecOutput"));
    C_OP_LerpEndCapVector::m_flLerpTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpEndCapVector", "m_flLerpTime"));
    // C_OP_LerpScalar
    C_OP_LerpScalar::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpScalar", "m_nFieldOutput"));
    C_OP_LerpScalar::m_flOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpScalar", "m_flOutput"));
    C_OP_LerpScalar::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpScalar", "m_flStartTime"));
    C_OP_LerpScalar::m_flEndTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpScalar", "m_flEndTime"));
    // C_OP_LerpToInitialPosition
    C_OP_LerpToInitialPosition::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpToInitialPosition", "m_nControlPointNumber"));
    C_OP_LerpToInitialPosition::m_flInterpolation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpToInitialPosition", "m_flInterpolation"));
    C_OP_LerpToInitialPosition::m_nCacheField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpToInitialPosition", "m_nCacheField"));
    C_OP_LerpToInitialPosition::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpToInitialPosition", "m_flScale"));
    C_OP_LerpToInitialPosition::m_vecScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpToInitialPosition", "m_vecScale"));
    // C_OP_LerpToOtherAttribute
    C_OP_LerpToOtherAttribute::m_flInterpolation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpToOtherAttribute", "m_flInterpolation"));
    C_OP_LerpToOtherAttribute::m_nFieldInputFrom = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpToOtherAttribute", "m_nFieldInputFrom"));
    C_OP_LerpToOtherAttribute::m_nFieldInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpToOtherAttribute", "m_nFieldInput"));
    C_OP_LerpToOtherAttribute::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpToOtherAttribute", "m_nFieldOutput"));
    // C_OP_LerpVector
    C_OP_LerpVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpVector", "m_nFieldOutput"));
    C_OP_LerpVector::m_vecOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpVector", "m_vecOutput"));
    C_OP_LerpVector::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpVector", "m_flStartTime"));
    C_OP_LerpVector::m_flEndTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpVector", "m_flEndTime"));
    C_OP_LerpVector::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LerpVector", "m_nSetMethod"));
    // C_OP_LightningSnapshotGenerator
    C_OP_LightningSnapshotGenerator::m_nCPSnapshot = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LightningSnapshotGenerator", "m_nCPSnapshot"));
    C_OP_LightningSnapshotGenerator::m_nCPStartPnt = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LightningSnapshotGenerator", "m_nCPStartPnt"));
    C_OP_LightningSnapshotGenerator::m_nCPEndPnt = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LightningSnapshotGenerator", "m_nCPEndPnt"));
    C_OP_LightningSnapshotGenerator::m_flSegments = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LightningSnapshotGenerator", "m_flSegments"));
    C_OP_LightningSnapshotGenerator::m_flOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LightningSnapshotGenerator", "m_flOffset"));
    C_OP_LightningSnapshotGenerator::m_flOffsetDecay = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LightningSnapshotGenerator", "m_flOffsetDecay"));
    C_OP_LightningSnapshotGenerator::m_flRecalcRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LightningSnapshotGenerator", "m_flRecalcRate"));
    C_OP_LightningSnapshotGenerator::m_flUVScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LightningSnapshotGenerator", "m_flUVScale"));
    C_OP_LightningSnapshotGenerator::m_flUVOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LightningSnapshotGenerator", "m_flUVOffset"));
    C_OP_LightningSnapshotGenerator::m_flSplitRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LightningSnapshotGenerator", "m_flSplitRate"));
    C_OP_LightningSnapshotGenerator::m_flRecursionSplitScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LightningSnapshotGenerator", "m_flRecursionSplitScale"));
    C_OP_LightningSnapshotGenerator::m_bScaleBranchDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LightningSnapshotGenerator", "m_bScaleBranchDistance"));
    C_OP_LightningSnapshotGenerator::m_flBranchDistanceScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LightningSnapshotGenerator", "m_flBranchDistanceScale"));
    C_OP_LightningSnapshotGenerator::m_bScaleBranchOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LightningSnapshotGenerator", "m_bScaleBranchOffset"));
    C_OP_LightningSnapshotGenerator::m_flBranchOffsetScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LightningSnapshotGenerator", "m_flBranchOffsetScale"));
    C_OP_LightningSnapshotGenerator::m_flBranchTwist = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LightningSnapshotGenerator", "m_flBranchTwist"));
    C_OP_LightningSnapshotGenerator::m_nBranchBehavior = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LightningSnapshotGenerator", "m_nBranchBehavior"));
    C_OP_LightningSnapshotGenerator::m_flRadiusStart = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LightningSnapshotGenerator", "m_flRadiusStart"));
    C_OP_LightningSnapshotGenerator::m_flRadiusEnd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LightningSnapshotGenerator", "m_flRadiusEnd"));
    C_OP_LightningSnapshotGenerator::m_flDedicatedPool = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LightningSnapshotGenerator", "m_flDedicatedPool"));
    // C_OP_LocalAccelerationForce
    C_OP_LocalAccelerationForce::m_nCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LocalAccelerationForce", "m_nCP"));
    C_OP_LocalAccelerationForce::m_nScaleCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LocalAccelerationForce", "m_nScaleCP"));
    C_OP_LocalAccelerationForce::m_vecAccel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LocalAccelerationForce", "m_vecAccel"));
    // C_OP_LockPoints
    C_OP_LockPoints::m_nMinCol = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockPoints", "m_nMinCol"));
    C_OP_LockPoints::m_nMaxCol = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockPoints", "m_nMaxCol"));
    C_OP_LockPoints::m_nMinRow = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockPoints", "m_nMinRow"));
    C_OP_LockPoints::m_nMaxRow = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockPoints", "m_nMaxRow"));
    C_OP_LockPoints::m_nControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockPoints", "m_nControlPoint"));
    C_OP_LockPoints::m_flBlendValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockPoints", "m_flBlendValue"));
    // C_OP_LockToBone
    C_OP_LockToBone::m_modelInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToBone", "m_modelInput"));
    C_OP_LockToBone::m_transformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToBone", "m_transformInput"));
    C_OP_LockToBone::m_flLifeTimeFadeStart = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToBone", "m_flLifeTimeFadeStart"));
    C_OP_LockToBone::m_flLifeTimeFadeEnd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToBone", "m_flLifeTimeFadeEnd"));
    C_OP_LockToBone::m_flJumpThreshold = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToBone", "m_flJumpThreshold"));
    C_OP_LockToBone::m_flPrevPosScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToBone", "m_flPrevPosScale"));
    C_OP_LockToBone::m_HitboxSetName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToBone", "m_HitboxSetName"));
    C_OP_LockToBone::m_bRigid = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToBone", "m_bRigid"));
    C_OP_LockToBone::m_bUseBones = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToBone", "m_bUseBones"));
    C_OP_LockToBone::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToBone", "m_nFieldOutput"));
    C_OP_LockToBone::m_nFieldOutputPrev = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToBone", "m_nFieldOutputPrev"));
    C_OP_LockToBone::m_nRotationSetType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToBone", "m_nRotationSetType"));
    C_OP_LockToBone::m_bRigidRotationLock = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToBone", "m_bRigidRotationLock"));
    C_OP_LockToBone::m_vecRotation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToBone", "m_vecRotation"));
    C_OP_LockToBone::m_flRotLerp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToBone", "m_flRotLerp"));
    // C_OP_LockToPointList
    C_OP_LockToPointList::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToPointList", "m_nFieldOutput"));
    C_OP_LockToPointList::m_pointList = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToPointList", "m_pointList"));
    C_OP_LockToPointList::m_bPlaceAlongPath = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToPointList", "m_bPlaceAlongPath"));
    C_OP_LockToPointList::m_bClosedLoop = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToPointList", "m_bClosedLoop"));
    C_OP_LockToPointList::m_nNumPointsAlongPath = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToPointList", "m_nNumPointsAlongPath"));
    // C_OP_LockToSavedSequentialPath
    C_OP_LockToSavedSequentialPath::m_flFadeStart = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToSavedSequentialPath", "m_flFadeStart"));
    C_OP_LockToSavedSequentialPath::m_flFadeEnd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToSavedSequentialPath", "m_flFadeEnd"));
    C_OP_LockToSavedSequentialPath::m_bCPPairs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToSavedSequentialPath", "m_bCPPairs"));
    C_OP_LockToSavedSequentialPath::m_PathParams = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToSavedSequentialPath", "m_PathParams"));
    // C_OP_LockToSavedSequentialPathV2
    C_OP_LockToSavedSequentialPathV2::m_flFadeStart = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToSavedSequentialPathV2", "m_flFadeStart"));
    C_OP_LockToSavedSequentialPathV2::m_flFadeEnd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToSavedSequentialPathV2", "m_flFadeEnd"));
    C_OP_LockToSavedSequentialPathV2::m_bCPPairs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToSavedSequentialPathV2", "m_bCPPairs"));
    C_OP_LockToSavedSequentialPathV2::m_PathParams = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_LockToSavedSequentialPathV2", "m_PathParams"));
    // C_OP_MaintainEmitter
    C_OP_MaintainEmitter::m_nParticlesToMaintain = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MaintainEmitter", "m_nParticlesToMaintain"));
    C_OP_MaintainEmitter::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MaintainEmitter", "m_flStartTime"));
    C_OP_MaintainEmitter::m_flEmissionDuration = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MaintainEmitter", "m_flEmissionDuration"));
    C_OP_MaintainEmitter::m_flEmissionRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MaintainEmitter", "m_flEmissionRate"));
    C_OP_MaintainEmitter::m_nSnapshotControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MaintainEmitter", "m_nSnapshotControlPoint"));
    C_OP_MaintainEmitter::m_strSnapshotSubset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MaintainEmitter", "m_strSnapshotSubset"));
    C_OP_MaintainEmitter::m_bEmitInstantaneously = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MaintainEmitter", "m_bEmitInstantaneously"));
    C_OP_MaintainEmitter::m_bFinalEmitOnStop = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MaintainEmitter", "m_bFinalEmitOnStop"));
    C_OP_MaintainEmitter::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MaintainEmitter", "m_flScale"));
    // C_OP_MaintainSequentialPath
    C_OP_MaintainSequentialPath::m_fMaxDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MaintainSequentialPath", "m_fMaxDistance"));
    C_OP_MaintainSequentialPath::m_flNumToAssign = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MaintainSequentialPath", "m_flNumToAssign"));
    C_OP_MaintainSequentialPath::m_flCohesionStrength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MaintainSequentialPath", "m_flCohesionStrength"));
    C_OP_MaintainSequentialPath::m_flTolerance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MaintainSequentialPath", "m_flTolerance"));
    C_OP_MaintainSequentialPath::m_bLoop = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MaintainSequentialPath", "m_bLoop"));
    C_OP_MaintainSequentialPath::m_bUseParticleCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MaintainSequentialPath", "m_bUseParticleCount"));
    C_OP_MaintainSequentialPath::m_PathParams = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MaintainSequentialPath", "m_PathParams"));
    // C_OP_MaxVelocity
    C_OP_MaxVelocity::m_flMaxVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MaxVelocity", "m_flMaxVelocity"));
    C_OP_MaxVelocity::m_flMinVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MaxVelocity", "m_flMinVelocity"));
    // C_OP_ModelCull
    C_OP_ModelCull::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelCull", "m_nControlPointNumber"));
    C_OP_ModelCull::m_bBoundBox = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelCull", "m_bBoundBox"));
    C_OP_ModelCull::m_bCullOutside = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelCull", "m_bCullOutside"));
    C_OP_ModelCull::m_bUseBones = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelCull", "m_bUseBones"));
    C_OP_ModelCull::m_HitboxSetName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelCull", "m_HitboxSetName"));
    // C_OP_ModelDampenMovement
    C_OP_ModelDampenMovement::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelDampenMovement", "m_nControlPointNumber"));
    C_OP_ModelDampenMovement::m_bBoundBox = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelDampenMovement", "m_bBoundBox"));
    C_OP_ModelDampenMovement::m_bOutside = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelDampenMovement", "m_bOutside"));
    C_OP_ModelDampenMovement::m_bUseBones = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelDampenMovement", "m_bUseBones"));
    C_OP_ModelDampenMovement::m_HitboxSetName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelDampenMovement", "m_HitboxSetName"));
    C_OP_ModelDampenMovement::m_vecPosOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelDampenMovement", "m_vecPosOffset"));
    C_OP_ModelDampenMovement::m_fDrag = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelDampenMovement", "m_fDrag"));
    // C_OP_ModelSurfaceSnapshotGenerator
    C_OP_ModelSurfaceSnapshotGenerator::m_nCPSnapshot = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelSurfaceSnapshotGenerator", "m_nCPSnapshot"));
    C_OP_ModelSurfaceSnapshotGenerator::m_modelInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelSurfaceSnapshotGenerator", "m_modelInput"));
    C_OP_ModelSurfaceSnapshotGenerator::m_flRecalcRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelSurfaceSnapshotGenerator", "m_flRecalcRate"));
    C_OP_ModelSurfaceSnapshotGenerator::m_flUSpacing = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelSurfaceSnapshotGenerator", "m_flUSpacing"));
    C_OP_ModelSurfaceSnapshotGenerator::m_flVSpacing = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelSurfaceSnapshotGenerator", "m_flVSpacing"));
    C_OP_ModelSurfaceSnapshotGenerator::m_flSurfaceOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelSurfaceSnapshotGenerator", "m_flSurfaceOffset"));
    C_OP_ModelSurfaceSnapshotGenerator::m_bSetNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelSurfaceSnapshotGenerator", "m_bSetNormal"));
    C_OP_ModelSurfaceSnapshotGenerator::m_bSetUp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelSurfaceSnapshotGenerator", "m_bSetUp"));
    C_OP_ModelSurfaceSnapshotGenerator::m_bSetGravity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelSurfaceSnapshotGenerator", "m_bSetGravity"));
    C_OP_ModelSurfaceSnapshotGenerator::m_bSetUV = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ModelSurfaceSnapshotGenerator", "m_bSetUV"));
    // C_OP_MoveToHitbox
    C_OP_MoveToHitbox::m_modelInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MoveToHitbox", "m_modelInput"));
    C_OP_MoveToHitbox::m_transformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MoveToHitbox", "m_transformInput"));
    C_OP_MoveToHitbox::m_flLifeTimeLerpStart = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MoveToHitbox", "m_flLifeTimeLerpStart"));
    C_OP_MoveToHitbox::m_flLifeTimeLerpEnd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MoveToHitbox", "m_flLifeTimeLerpEnd"));
    C_OP_MoveToHitbox::m_flPrevPosScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MoveToHitbox", "m_flPrevPosScale"));
    C_OP_MoveToHitbox::m_HitboxSetName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MoveToHitbox", "m_HitboxSetName"));
    C_OP_MoveToHitbox::m_bUseBones = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MoveToHitbox", "m_bUseBones"));
    C_OP_MoveToHitbox::m_nLerpType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MoveToHitbox", "m_nLerpType"));
    C_OP_MoveToHitbox::m_flInterpolation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MoveToHitbox", "m_flInterpolation"));
    // C_OP_MovementLoopInsideSphere
    C_OP_MovementLoopInsideSphere::m_nCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementLoopInsideSphere", "m_nCP"));
    C_OP_MovementLoopInsideSphere::m_flDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementLoopInsideSphere", "m_flDistance"));
    C_OP_MovementLoopInsideSphere::m_vecScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementLoopInsideSphere", "m_vecScale"));
    C_OP_MovementLoopInsideSphere::m_nDistSqrAttr = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementLoopInsideSphere", "m_nDistSqrAttr"));
    // C_OP_MovementMaintainOffset
    C_OP_MovementMaintainOffset::m_vecOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementMaintainOffset", "m_vecOffset"));
    C_OP_MovementMaintainOffset::m_nCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementMaintainOffset", "m_nCP"));
    C_OP_MovementMaintainOffset::m_bRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementMaintainOffset", "m_bRadiusScale"));
    // C_OP_MovementMoveAlongSkinnedCPSnapshot
    C_OP_MovementMoveAlongSkinnedCPSnapshot::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementMoveAlongSkinnedCPSnapshot", "m_nControlPointNumber"));
    C_OP_MovementMoveAlongSkinnedCPSnapshot::m_nSnapshotControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementMoveAlongSkinnedCPSnapshot", "m_nSnapshotControlPointNumber"));
    C_OP_MovementMoveAlongSkinnedCPSnapshot::m_bSetNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementMoveAlongSkinnedCPSnapshot", "m_bSetNormal"));
    C_OP_MovementMoveAlongSkinnedCPSnapshot::m_bSetRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementMoveAlongSkinnedCPSnapshot", "m_bSetRadius"));
    C_OP_MovementMoveAlongSkinnedCPSnapshot::m_flInterpolation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementMoveAlongSkinnedCPSnapshot", "m_flInterpolation"));
    C_OP_MovementMoveAlongSkinnedCPSnapshot::m_flTValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementMoveAlongSkinnedCPSnapshot", "m_flTValue"));
    // C_OP_MovementPlaceOnGround
    C_OP_MovementPlaceOnGround::m_flOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementPlaceOnGround", "m_flOffset"));
    C_OP_MovementPlaceOnGround::m_flMaxTraceLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementPlaceOnGround", "m_flMaxTraceLength"));
    C_OP_MovementPlaceOnGround::m_flTolerance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementPlaceOnGround", "m_flTolerance"));
    C_OP_MovementPlaceOnGround::m_vecTraceDir = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementPlaceOnGround", "m_vecTraceDir"));
    C_OP_MovementPlaceOnGround::m_flTraceOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementPlaceOnGround", "m_flTraceOffset"));
    C_OP_MovementPlaceOnGround::m_flLerpRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementPlaceOnGround", "m_flLerpRate"));
    C_OP_MovementPlaceOnGround::m_CollisionGroupName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementPlaceOnGround", "m_CollisionGroupName"));
    C_OP_MovementPlaceOnGround::m_nTraceSet = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementPlaceOnGround", "m_nTraceSet"));
    C_OP_MovementPlaceOnGround::m_nRefCP1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementPlaceOnGround", "m_nRefCP1"));
    C_OP_MovementPlaceOnGround::m_nRefCP2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementPlaceOnGround", "m_nRefCP2"));
    C_OP_MovementPlaceOnGround::m_nLerpCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementPlaceOnGround", "m_nLerpCP"));
    C_OP_MovementPlaceOnGround::m_nTraceMissBehavior = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementPlaceOnGround", "m_nTraceMissBehavior"));
    C_OP_MovementPlaceOnGround::m_bIncludeShotHull = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementPlaceOnGround", "m_bIncludeShotHull"));
    C_OP_MovementPlaceOnGround::m_bIncludeWater = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementPlaceOnGround", "m_bIncludeWater"));
    C_OP_MovementPlaceOnGround::m_bSetNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementPlaceOnGround", "m_bSetNormal"));
    C_OP_MovementPlaceOnGround::m_bScaleOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementPlaceOnGround", "m_bScaleOffset"));
    C_OP_MovementPlaceOnGround::m_nPreserveOffsetCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementPlaceOnGround", "m_nPreserveOffsetCP"));
    C_OP_MovementPlaceOnGround::m_nIgnoreCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementPlaceOnGround", "m_nIgnoreCP"));
    // C_OP_MovementRigidAttachToCP
    C_OP_MovementRigidAttachToCP::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementRigidAttachToCP", "m_nControlPointNumber"));
    C_OP_MovementRigidAttachToCP::m_nScaleControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementRigidAttachToCP", "m_nScaleControlPoint"));
    C_OP_MovementRigidAttachToCP::m_nScaleCPField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementRigidAttachToCP", "m_nScaleCPField"));
    C_OP_MovementRigidAttachToCP::m_nFieldInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementRigidAttachToCP", "m_nFieldInput"));
    C_OP_MovementRigidAttachToCP::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementRigidAttachToCP", "m_nFieldOutput"));
    C_OP_MovementRigidAttachToCP::m_bOffsetLocal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementRigidAttachToCP", "m_bOffsetLocal"));
    // C_OP_MovementRotateParticleAroundAxis
    C_OP_MovementRotateParticleAroundAxis::m_vecRotAxis = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementRotateParticleAroundAxis", "m_vecRotAxis"));
    C_OP_MovementRotateParticleAroundAxis::m_flRotRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementRotateParticleAroundAxis", "m_flRotRate"));
    C_OP_MovementRotateParticleAroundAxis::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementRotateParticleAroundAxis", "m_TransformInput"));
    C_OP_MovementRotateParticleAroundAxis::m_bLocalSpace = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementRotateParticleAroundAxis", "m_bLocalSpace"));
    // C_OP_MovementSkinnedPositionFromCPSnapshot
    C_OP_MovementSkinnedPositionFromCPSnapshot::m_nSnapshotControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementSkinnedPositionFromCPSnapshot", "m_nSnapshotControlPointNumber"));
    C_OP_MovementSkinnedPositionFromCPSnapshot::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementSkinnedPositionFromCPSnapshot", "m_nControlPointNumber"));
    C_OP_MovementSkinnedPositionFromCPSnapshot::m_bRandom = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementSkinnedPositionFromCPSnapshot", "m_bRandom"));
    C_OP_MovementSkinnedPositionFromCPSnapshot::m_nRandomSeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementSkinnedPositionFromCPSnapshot", "m_nRandomSeed"));
    C_OP_MovementSkinnedPositionFromCPSnapshot::m_bSetNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementSkinnedPositionFromCPSnapshot", "m_bSetNormal"));
    C_OP_MovementSkinnedPositionFromCPSnapshot::m_bSetRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementSkinnedPositionFromCPSnapshot", "m_bSetRadius"));
    C_OP_MovementSkinnedPositionFromCPSnapshot::m_nIndexType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementSkinnedPositionFromCPSnapshot", "m_nIndexType"));
    C_OP_MovementSkinnedPositionFromCPSnapshot::m_flReadIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementSkinnedPositionFromCPSnapshot", "m_flReadIndex"));
    C_OP_MovementSkinnedPositionFromCPSnapshot::m_flIncrement = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementSkinnedPositionFromCPSnapshot", "m_flIncrement"));
    C_OP_MovementSkinnedPositionFromCPSnapshot::m_nFullLoopIncrement = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementSkinnedPositionFromCPSnapshot", "m_nFullLoopIncrement"));
    C_OP_MovementSkinnedPositionFromCPSnapshot::m_nSnapShotStartPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementSkinnedPositionFromCPSnapshot", "m_nSnapShotStartPoint"));
    C_OP_MovementSkinnedPositionFromCPSnapshot::m_flInterpolation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MovementSkinnedPositionFromCPSnapshot", "m_flInterpolation"));
    // C_OP_MultiSegmentDisplaySnapshotGenerator
    C_OP_MultiSegmentDisplaySnapshotGenerator::m_nCPSnapshot = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MultiSegmentDisplaySnapshotGenerator", "m_nCPSnapshot"));
    C_OP_MultiSegmentDisplaySnapshotGenerator::m_nSegCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MultiSegmentDisplaySnapshotGenerator", "m_nSegCount"));
    C_OP_MultiSegmentDisplaySnapshotGenerator::m_nInputType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MultiSegmentDisplaySnapshotGenerator", "m_nInputType"));
    C_OP_MultiSegmentDisplaySnapshotGenerator::m_strDefaultString = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MultiSegmentDisplaySnapshotGenerator", "m_strDefaultString"));
    C_OP_MultiSegmentDisplaySnapshotGenerator::m_flValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MultiSegmentDisplaySnapshotGenerator", "m_flValue"));
    C_OP_MultiSegmentDisplaySnapshotGenerator::m_flScollOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MultiSegmentDisplaySnapshotGenerator", "m_flScollOffset"));
    C_OP_MultiSegmentDisplaySnapshotGenerator::m_SpecialCharList = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MultiSegmentDisplaySnapshotGenerator", "m_SpecialCharList"));
    C_OP_MultiSegmentDisplaySnapshotGenerator::m_vecColorUnlit = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MultiSegmentDisplaySnapshotGenerator", "m_vecColorUnlit"));
    C_OP_MultiSegmentDisplaySnapshotGenerator::m_vecColorLit = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MultiSegmentDisplaySnapshotGenerator", "m_vecColorLit"));
    C_OP_MultiSegmentDisplaySnapshotGenerator::m_flRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MultiSegmentDisplaySnapshotGenerator", "m_flRadius"));
    C_OP_MultiSegmentDisplaySnapshotGenerator::m_flSpacing = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MultiSegmentDisplaySnapshotGenerator", "m_flSpacing"));
    C_OP_MultiSegmentDisplaySnapshotGenerator::m_flMinCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MultiSegmentDisplaySnapshotGenerator", "m_flMinCount"));
    C_OP_MultiSegmentDisplaySnapshotGenerator::m_flMaxCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MultiSegmentDisplaySnapshotGenerator", "m_flMaxCount"));
    C_OP_MultiSegmentDisplaySnapshotGenerator::m_bPrependEmpty = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MultiSegmentDisplaySnapshotGenerator", "m_bPrependEmpty"));
    C_OP_MultiSegmentDisplaySnapshotGenerator::m_flDigitsAfterDecimal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_MultiSegmentDisplaySnapshotGenerator", "m_flDigitsAfterDecimal"));
    // C_OP_Noise
    C_OP_Noise::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_Noise", "m_nFieldOutput"));
    C_OP_Noise::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_Noise", "m_flOutputMin"));
    C_OP_Noise::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_Noise", "m_flOutputMax"));
    C_OP_Noise::m_fl4NoiseScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_Noise", "m_fl4NoiseScale"));
    C_OP_Noise::m_bAdditive = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_Noise", "m_bAdditive"));
    C_OP_Noise::m_flNoiseAnimationTimeScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_Noise", "m_flNoiseAnimationTimeScale"));
    // C_OP_NoiseEmitter
    C_OP_NoiseEmitter::m_flEmissionDuration = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_NoiseEmitter", "m_flEmissionDuration"));
    C_OP_NoiseEmitter::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_NoiseEmitter", "m_flStartTime"));
    C_OP_NoiseEmitter::m_flEmissionScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_NoiseEmitter", "m_flEmissionScale"));
    C_OP_NoiseEmitter::m_nScaleControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_NoiseEmitter", "m_nScaleControlPoint"));
    C_OP_NoiseEmitter::m_nScaleControlPointField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_NoiseEmitter", "m_nScaleControlPointField"));
    C_OP_NoiseEmitter::m_nWorldNoisePoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_NoiseEmitter", "m_nWorldNoisePoint"));
    C_OP_NoiseEmitter::m_bAbsVal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_NoiseEmitter", "m_bAbsVal"));
    C_OP_NoiseEmitter::m_bAbsValInv = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_NoiseEmitter", "m_bAbsValInv"));
    C_OP_NoiseEmitter::m_flOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_NoiseEmitter", "m_flOffset"));
    C_OP_NoiseEmitter::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_NoiseEmitter", "m_flOutputMin"));
    C_OP_NoiseEmitter::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_NoiseEmitter", "m_flOutputMax"));
    C_OP_NoiseEmitter::m_flNoiseScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_NoiseEmitter", "m_flNoiseScale"));
    C_OP_NoiseEmitter::m_flWorldNoiseScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_NoiseEmitter", "m_flWorldNoiseScale"));
    C_OP_NoiseEmitter::m_vecOffsetLoc = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_NoiseEmitter", "m_vecOffsetLoc"));
    C_OP_NoiseEmitter::m_flWorldTimeScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_NoiseEmitter", "m_flWorldTimeScale"));
    // C_OP_NormalLock
    C_OP_NormalLock::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_NormalLock", "m_nControlPointNumber"));
    // C_OP_NormalizeVector
    C_OP_NormalizeVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_NormalizeVector", "m_nFieldOutput"));
    C_OP_NormalizeVector::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_NormalizeVector", "m_flScale"));
    // C_OP_Orient2DRelToCP
    C_OP_Orient2DRelToCP::m_flRotOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_Orient2DRelToCP", "m_flRotOffset"));
    C_OP_Orient2DRelToCP::m_flSpinStrength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_Orient2DRelToCP", "m_flSpinStrength"));
    C_OP_Orient2DRelToCP::m_nCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_Orient2DRelToCP", "m_nCP"));
    C_OP_Orient2DRelToCP::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_Orient2DRelToCP", "m_nFieldOutput"));
    // C_OP_OrientTo2dDirection
    C_OP_OrientTo2dDirection::m_vecInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OrientTo2dDirection", "m_vecInput"));
    C_OP_OrientTo2dDirection::m_flRotOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OrientTo2dDirection", "m_flRotOffset"));
    C_OP_OrientTo2dDirection::m_flSpinStrength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OrientTo2dDirection", "m_flSpinStrength"));
    C_OP_OrientTo2dDirection::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OrientTo2dDirection", "m_nFieldOutput"));
    // C_OP_OscillateScalar
    C_OP_OscillateScalar::m_RateMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateScalar", "m_RateMin"));
    C_OP_OscillateScalar::m_RateMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateScalar", "m_RateMax"));
    C_OP_OscillateScalar::m_FrequencyMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateScalar", "m_FrequencyMin"));
    C_OP_OscillateScalar::m_FrequencyMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateScalar", "m_FrequencyMax"));
    C_OP_OscillateScalar::m_nField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateScalar", "m_nField"));
    C_OP_OscillateScalar::m_bProportional = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateScalar", "m_bProportional"));
    C_OP_OscillateScalar::m_bProportionalOp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateScalar", "m_bProportionalOp"));
    C_OP_OscillateScalar::m_flStartTime_min = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateScalar", "m_flStartTime_min"));
    C_OP_OscillateScalar::m_flStartTime_max = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateScalar", "m_flStartTime_max"));
    C_OP_OscillateScalar::m_flEndTime_min = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateScalar", "m_flEndTime_min"));
    C_OP_OscillateScalar::m_flEndTime_max = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateScalar", "m_flEndTime_max"));
    C_OP_OscillateScalar::m_flOscMult = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateScalar", "m_flOscMult"));
    C_OP_OscillateScalar::m_flOscAdd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateScalar", "m_flOscAdd"));
    // C_OP_OscillateScalarSimple
    C_OP_OscillateScalarSimple::m_Rate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateScalarSimple", "m_Rate"));
    C_OP_OscillateScalarSimple::m_Frequency = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateScalarSimple", "m_Frequency"));
    C_OP_OscillateScalarSimple::m_nField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateScalarSimple", "m_nField"));
    C_OP_OscillateScalarSimple::m_flOscMult = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateScalarSimple", "m_flOscMult"));
    C_OP_OscillateScalarSimple::m_flOscAdd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateScalarSimple", "m_flOscAdd"));
    // C_OP_OscillateVector
    C_OP_OscillateVector::m_RateMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVector", "m_RateMin"));
    C_OP_OscillateVector::m_RateMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVector", "m_RateMax"));
    C_OP_OscillateVector::m_FrequencyMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVector", "m_FrequencyMin"));
    C_OP_OscillateVector::m_FrequencyMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVector", "m_FrequencyMax"));
    C_OP_OscillateVector::m_nField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVector", "m_nField"));
    C_OP_OscillateVector::m_bProportional = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVector", "m_bProportional"));
    C_OP_OscillateVector::m_bProportionalOp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVector", "m_bProportionalOp"));
    C_OP_OscillateVector::m_bOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVector", "m_bOffset"));
    C_OP_OscillateVector::m_flStartTime_min = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVector", "m_flStartTime_min"));
    C_OP_OscillateVector::m_flStartTime_max = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVector", "m_flStartTime_max"));
    C_OP_OscillateVector::m_flEndTime_min = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVector", "m_flEndTime_min"));
    C_OP_OscillateVector::m_flEndTime_max = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVector", "m_flEndTime_max"));
    C_OP_OscillateVector::m_flOscMult = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVector", "m_flOscMult"));
    C_OP_OscillateVector::m_flOscAdd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVector", "m_flOscAdd"));
    C_OP_OscillateVector::m_flRateScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVector", "m_flRateScale"));
    // C_OP_OscillateVectorSimple
    C_OP_OscillateVectorSimple::m_Rate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVectorSimple", "m_Rate"));
    C_OP_OscillateVectorSimple::m_Frequency = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVectorSimple", "m_Frequency"));
    C_OP_OscillateVectorSimple::m_nField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVectorSimple", "m_nField"));
    C_OP_OscillateVectorSimple::m_flOscMult = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVectorSimple", "m_flOscMult"));
    C_OP_OscillateVectorSimple::m_flOscAdd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVectorSimple", "m_flOscAdd"));
    C_OP_OscillateVectorSimple::m_bOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_OscillateVectorSimple", "m_bOffset"));
    // C_OP_ParentVortices
    C_OP_ParentVortices::m_flForceScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ParentVortices", "m_flForceScale"));
    C_OP_ParentVortices::m_vecTwistAxis = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ParentVortices", "m_vecTwistAxis"));
    C_OP_ParentVortices::m_bFlipBasedOnYaw = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ParentVortices", "m_bFlipBasedOnYaw"));
    // C_OP_PerParticleForce
    C_OP_PerParticleForce::m_flForceScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PerParticleForce", "m_flForceScale"));
    C_OP_PerParticleForce::m_vForce = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PerParticleForce", "m_vForce"));
    C_OP_PerParticleForce::m_nCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PerParticleForce", "m_nCP"));
    // C_OP_PercentageBetweenTransformLerpCPs
    C_OP_PercentageBetweenTransformLerpCPs::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformLerpCPs", "m_nFieldOutput"));
    C_OP_PercentageBetweenTransformLerpCPs::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformLerpCPs", "m_flInputMin"));
    C_OP_PercentageBetweenTransformLerpCPs::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformLerpCPs", "m_flInputMax"));
    C_OP_PercentageBetweenTransformLerpCPs::m_TransformStart = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformLerpCPs", "m_TransformStart"));
    C_OP_PercentageBetweenTransformLerpCPs::m_TransformEnd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformLerpCPs", "m_TransformEnd"));
    C_OP_PercentageBetweenTransformLerpCPs::m_nOutputStartCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformLerpCPs", "m_nOutputStartCP"));
    C_OP_PercentageBetweenTransformLerpCPs::m_nOutputStartField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformLerpCPs", "m_nOutputStartField"));
    C_OP_PercentageBetweenTransformLerpCPs::m_nOutputEndCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformLerpCPs", "m_nOutputEndCP"));
    C_OP_PercentageBetweenTransformLerpCPs::m_nOutputEndField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformLerpCPs", "m_nOutputEndField"));
    C_OP_PercentageBetweenTransformLerpCPs::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformLerpCPs", "m_nSetMethod"));
    C_OP_PercentageBetweenTransformLerpCPs::m_bActiveRange = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformLerpCPs", "m_bActiveRange"));
    C_OP_PercentageBetweenTransformLerpCPs::m_bRadialCheck = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformLerpCPs", "m_bRadialCheck"));
    // C_OP_PercentageBetweenTransforms
    C_OP_PercentageBetweenTransforms::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransforms", "m_nFieldOutput"));
    C_OP_PercentageBetweenTransforms::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransforms", "m_flInputMin"));
    C_OP_PercentageBetweenTransforms::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransforms", "m_flInputMax"));
    C_OP_PercentageBetweenTransforms::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransforms", "m_flOutputMin"));
    C_OP_PercentageBetweenTransforms::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransforms", "m_flOutputMax"));
    C_OP_PercentageBetweenTransforms::m_TransformStart = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransforms", "m_TransformStart"));
    C_OP_PercentageBetweenTransforms::m_TransformEnd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransforms", "m_TransformEnd"));
    C_OP_PercentageBetweenTransforms::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransforms", "m_nSetMethod"));
    C_OP_PercentageBetweenTransforms::m_bActiveRange = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransforms", "m_bActiveRange"));
    C_OP_PercentageBetweenTransforms::m_bRadialCheck = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransforms", "m_bRadialCheck"));
    // C_OP_PercentageBetweenTransformsVector
    C_OP_PercentageBetweenTransformsVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformsVector", "m_nFieldOutput"));
    C_OP_PercentageBetweenTransformsVector::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformsVector", "m_flInputMin"));
    C_OP_PercentageBetweenTransformsVector::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformsVector", "m_flInputMax"));
    C_OP_PercentageBetweenTransformsVector::m_vecOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformsVector", "m_vecOutputMin"));
    C_OP_PercentageBetweenTransformsVector::m_vecOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformsVector", "m_vecOutputMax"));
    C_OP_PercentageBetweenTransformsVector::m_TransformStart = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformsVector", "m_TransformStart"));
    C_OP_PercentageBetweenTransformsVector::m_TransformEnd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformsVector", "m_TransformEnd"));
    C_OP_PercentageBetweenTransformsVector::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformsVector", "m_nSetMethod"));
    C_OP_PercentageBetweenTransformsVector::m_bActiveRange = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformsVector", "m_bActiveRange"));
    C_OP_PercentageBetweenTransformsVector::m_bRadialCheck = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PercentageBetweenTransformsVector", "m_bRadialCheck"));
    // C_OP_PinParticleToCP
    C_OP_PinParticleToCP::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PinParticleToCP", "m_nControlPointNumber"));
    C_OP_PinParticleToCP::m_vecOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PinParticleToCP", "m_vecOffset"));
    C_OP_PinParticleToCP::m_bOffsetLocal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PinParticleToCP", "m_bOffsetLocal"));
    C_OP_PinParticleToCP::m_nParticleSelection = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PinParticleToCP", "m_nParticleSelection"));
    C_OP_PinParticleToCP::m_nParticleNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PinParticleToCP", "m_nParticleNumber"));
    C_OP_PinParticleToCP::m_nPinBreakType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PinParticleToCP", "m_nPinBreakType"));
    C_OP_PinParticleToCP::m_flBreakDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PinParticleToCP", "m_flBreakDistance"));
    C_OP_PinParticleToCP::m_flBreakSpeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PinParticleToCP", "m_flBreakSpeed"));
    C_OP_PinParticleToCP::m_flAge = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PinParticleToCP", "m_flAge"));
    C_OP_PinParticleToCP::m_nBreakControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PinParticleToCP", "m_nBreakControlPointNumber"));
    C_OP_PinParticleToCP::m_nBreakControlPointNumber2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PinParticleToCP", "m_nBreakControlPointNumber2"));
    C_OP_PinParticleToCP::m_flBreakValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PinParticleToCP", "m_flBreakValue"));
    C_OP_PinParticleToCP::m_flInterpolation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PinParticleToCP", "m_flInterpolation"));
    C_OP_PinParticleToCP::m_bRetainInitialVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PinParticleToCP", "m_bRetainInitialVelocity"));
    // C_OP_PinRopeSegmentParticleToParent
    C_OP_PinRopeSegmentParticleToParent::m_nParticleSelection = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PinRopeSegmentParticleToParent", "m_nParticleSelection"));
    C_OP_PinRopeSegmentParticleToParent::m_nParticleNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PinRopeSegmentParticleToParent", "m_nParticleNumber"));
    C_OP_PinRopeSegmentParticleToParent::m_flInterpolation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PinRopeSegmentParticleToParent", "m_flInterpolation"));
    // C_OP_PlanarConstraint
    C_OP_PlanarConstraint::m_PointOnPlane = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PlanarConstraint", "m_PointOnPlane"));
    C_OP_PlanarConstraint::m_PlaneNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PlanarConstraint", "m_PlaneNormal"));
    C_OP_PlanarConstraint::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PlanarConstraint", "m_nControlPointNumber"));
    C_OP_PlanarConstraint::m_bGlobalOrigin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PlanarConstraint", "m_bGlobalOrigin"));
    C_OP_PlanarConstraint::m_bGlobalNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PlanarConstraint", "m_bGlobalNormal"));
    C_OP_PlanarConstraint::m_flRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PlanarConstraint", "m_flRadiusScale"));
    C_OP_PlanarConstraint::m_flMaximumDistanceToCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PlanarConstraint", "m_flMaximumDistanceToCP"));
    C_OP_PlanarConstraint::m_bUseOldCode = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PlanarConstraint", "m_bUseOldCode"));
    // C_OP_PlaneCull
    C_OP_PlaneCull::m_nPlaneControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PlaneCull", "m_nPlaneControlPoint"));
    C_OP_PlaneCull::m_vecPlaneDirection = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PlaneCull", "m_vecPlaneDirection"));
    C_OP_PlaneCull::m_bLocalSpace = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PlaneCull", "m_bLocalSpace"));
    C_OP_PlaneCull::m_flPlaneOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PlaneCull", "m_flPlaneOffset"));
    // C_OP_PlayEndCapWhenFinished
    C_OP_PlayEndCapWhenFinished::m_bFireOnEmissionEnd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PlayEndCapWhenFinished", "m_bFireOnEmissionEnd"));
    C_OP_PlayEndCapWhenFinished::m_bIncludeChildren = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PlayEndCapWhenFinished", "m_bIncludeChildren"));
    // C_OP_PointVectorAtNextParticle
    C_OP_PointVectorAtNextParticle::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PointVectorAtNextParticle", "m_nFieldOutput"));
    C_OP_PointVectorAtNextParticle::m_flInterpolation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PointVectorAtNextParticle", "m_flInterpolation"));
    C_OP_PointVectorAtNextParticle::m_bPrevious = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PointVectorAtNextParticle", "m_bPrevious"));
    // C_OP_PositionLock
    C_OP_PositionLock::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PositionLock", "m_TransformInput"));
    C_OP_PositionLock::m_flStartTime_min = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PositionLock", "m_flStartTime_min"));
    C_OP_PositionLock::m_flStartTime_max = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PositionLock", "m_flStartTime_max"));
    C_OP_PositionLock::m_flStartTime_exp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PositionLock", "m_flStartTime_exp"));
    C_OP_PositionLock::m_flEndTime_min = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PositionLock", "m_flEndTime_min"));
    C_OP_PositionLock::m_flEndTime_max = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PositionLock", "m_flEndTime_max"));
    C_OP_PositionLock::m_flEndTime_exp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PositionLock", "m_flEndTime_exp"));
    C_OP_PositionLock::m_flRange = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PositionLock", "m_flRange"));
    C_OP_PositionLock::m_flRangeBias = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PositionLock", "m_flRangeBias"));
    C_OP_PositionLock::m_flJumpThreshold = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PositionLock", "m_flJumpThreshold"));
    C_OP_PositionLock::m_flPrevPosScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PositionLock", "m_flPrevPosScale"));
    C_OP_PositionLock::m_bLockRot = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PositionLock", "m_bLockRot"));
    C_OP_PositionLock::m_vecScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PositionLock", "m_vecScale"));
    C_OP_PositionLock::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PositionLock", "m_nFieldOutput"));
    C_OP_PositionLock::m_nFieldOutputPrev = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_PositionLock", "m_nFieldOutputPrev"));
    // C_OP_QuantizeCPComponent
    C_OP_QuantizeCPComponent::m_flInputValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_QuantizeCPComponent", "m_flInputValue"));
    C_OP_QuantizeCPComponent::m_nCPOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_QuantizeCPComponent", "m_nCPOutput"));
    C_OP_QuantizeCPComponent::m_nOutVectorField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_QuantizeCPComponent", "m_nOutVectorField"));
    C_OP_QuantizeCPComponent::m_flQuantizeValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_QuantizeCPComponent", "m_flQuantizeValue"));
    // C_OP_QuantizeFloat
    C_OP_QuantizeFloat::m_InputValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_QuantizeFloat", "m_InputValue"));
    C_OP_QuantizeFloat::m_nOutputField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_QuantizeFloat", "m_nOutputField"));
    // C_OP_RadiusDecay
    C_OP_RadiusDecay::m_flMinRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RadiusDecay", "m_flMinRadius"));
    // C_OP_RampCPLinearRandom
    C_OP_RampCPLinearRandom::m_nOutControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampCPLinearRandom", "m_nOutControlPointNumber"));
    C_OP_RampCPLinearRandom::m_vecRateMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampCPLinearRandom", "m_vecRateMin"));
    C_OP_RampCPLinearRandom::m_vecRateMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampCPLinearRandom", "m_vecRateMax"));
    // C_OP_RampScalarLinear
    C_OP_RampScalarLinear::m_RateMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarLinear", "m_RateMin"));
    C_OP_RampScalarLinear::m_RateMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarLinear", "m_RateMax"));
    C_OP_RampScalarLinear::m_flStartTime_min = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarLinear", "m_flStartTime_min"));
    C_OP_RampScalarLinear::m_flStartTime_max = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarLinear", "m_flStartTime_max"));
    C_OP_RampScalarLinear::m_flEndTime_min = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarLinear", "m_flEndTime_min"));
    C_OP_RampScalarLinear::m_flEndTime_max = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarLinear", "m_flEndTime_max"));
    C_OP_RampScalarLinear::m_nField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarLinear", "m_nField"));
    C_OP_RampScalarLinear::m_bProportionalOp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarLinear", "m_bProportionalOp"));
    // C_OP_RampScalarLinearSimple
    C_OP_RampScalarLinearSimple::m_Rate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarLinearSimple", "m_Rate"));
    C_OP_RampScalarLinearSimple::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarLinearSimple", "m_flStartTime"));
    C_OP_RampScalarLinearSimple::m_flEndTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarLinearSimple", "m_flEndTime"));
    C_OP_RampScalarLinearSimple::m_nField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarLinearSimple", "m_nField"));
    // C_OP_RampScalarSpline
    C_OP_RampScalarSpline::m_RateMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarSpline", "m_RateMin"));
    C_OP_RampScalarSpline::m_RateMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarSpline", "m_RateMax"));
    C_OP_RampScalarSpline::m_flStartTime_min = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarSpline", "m_flStartTime_min"));
    C_OP_RampScalarSpline::m_flStartTime_max = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarSpline", "m_flStartTime_max"));
    C_OP_RampScalarSpline::m_flEndTime_min = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarSpline", "m_flEndTime_min"));
    C_OP_RampScalarSpline::m_flEndTime_max = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarSpline", "m_flEndTime_max"));
    C_OP_RampScalarSpline::m_flBias = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarSpline", "m_flBias"));
    C_OP_RampScalarSpline::m_nField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarSpline", "m_nField"));
    C_OP_RampScalarSpline::m_bProportionalOp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarSpline", "m_bProportionalOp"));
    C_OP_RampScalarSpline::m_bEaseOut = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarSpline", "m_bEaseOut"));
    // C_OP_RampScalarSplineSimple
    C_OP_RampScalarSplineSimple::m_Rate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarSplineSimple", "m_Rate"));
    C_OP_RampScalarSplineSimple::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarSplineSimple", "m_flStartTime"));
    C_OP_RampScalarSplineSimple::m_flEndTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarSplineSimple", "m_flEndTime"));
    C_OP_RampScalarSplineSimple::m_nField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarSplineSimple", "m_nField"));
    C_OP_RampScalarSplineSimple::m_bEaseOut = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RampScalarSplineSimple", "m_bEaseOut"));
    // C_OP_RandomForce
    C_OP_RandomForce::m_MinForce = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RandomForce", "m_MinForce"));
    C_OP_RandomForce::m_MaxForce = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RandomForce", "m_MaxForce"));
    // C_OP_ReadFromNeighboringParticle
    C_OP_ReadFromNeighboringParticle::m_nFieldInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ReadFromNeighboringParticle", "m_nFieldInput"));
    C_OP_ReadFromNeighboringParticle::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ReadFromNeighboringParticle", "m_nFieldOutput"));
    C_OP_ReadFromNeighboringParticle::m_nIncrement = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ReadFromNeighboringParticle", "m_nIncrement"));
    C_OP_ReadFromNeighboringParticle::m_DistanceCheck = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ReadFromNeighboringParticle", "m_DistanceCheck"));
    C_OP_ReadFromNeighboringParticle::m_flInterpolation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ReadFromNeighboringParticle", "m_flInterpolation"));
    // C_OP_ReinitializeScalarEndCap
    C_OP_ReinitializeScalarEndCap::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ReinitializeScalarEndCap", "m_nFieldOutput"));
    C_OP_ReinitializeScalarEndCap::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ReinitializeScalarEndCap", "m_flOutputMin"));
    C_OP_ReinitializeScalarEndCap::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ReinitializeScalarEndCap", "m_flOutputMax"));
    // C_OP_RemapAverageHitboxSpeedtoCP
    C_OP_RemapAverageHitboxSpeedtoCP::m_nInControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapAverageHitboxSpeedtoCP", "m_nInControlPointNumber"));
    C_OP_RemapAverageHitboxSpeedtoCP::m_nOutControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapAverageHitboxSpeedtoCP", "m_nOutControlPointNumber"));
    C_OP_RemapAverageHitboxSpeedtoCP::m_nField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapAverageHitboxSpeedtoCP", "m_nField"));
    C_OP_RemapAverageHitboxSpeedtoCP::m_nHitboxDataType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapAverageHitboxSpeedtoCP", "m_nHitboxDataType"));
    C_OP_RemapAverageHitboxSpeedtoCP::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapAverageHitboxSpeedtoCP", "m_flInputMin"));
    C_OP_RemapAverageHitboxSpeedtoCP::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapAverageHitboxSpeedtoCP", "m_flInputMax"));
    C_OP_RemapAverageHitboxSpeedtoCP::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapAverageHitboxSpeedtoCP", "m_flOutputMin"));
    C_OP_RemapAverageHitboxSpeedtoCP::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapAverageHitboxSpeedtoCP", "m_flOutputMax"));
    C_OP_RemapAverageHitboxSpeedtoCP::m_nHeightControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapAverageHitboxSpeedtoCP", "m_nHeightControlPointNumber"));
    C_OP_RemapAverageHitboxSpeedtoCP::m_vecComparisonVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapAverageHitboxSpeedtoCP", "m_vecComparisonVelocity"));
    C_OP_RemapAverageHitboxSpeedtoCP::m_HitboxSetName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapAverageHitboxSpeedtoCP", "m_HitboxSetName"));
    // C_OP_RemapAverageScalarValuetoCP
    C_OP_RemapAverageScalarValuetoCP::m_nExpression = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapAverageScalarValuetoCP", "m_nExpression"));
    C_OP_RemapAverageScalarValuetoCP::m_flDecimalPlaces = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapAverageScalarValuetoCP", "m_flDecimalPlaces"));
    C_OP_RemapAverageScalarValuetoCP::m_nOutControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapAverageScalarValuetoCP", "m_nOutControlPointNumber"));
    C_OP_RemapAverageScalarValuetoCP::m_nOutVectorField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapAverageScalarValuetoCP", "m_nOutVectorField"));
    C_OP_RemapAverageScalarValuetoCP::m_nField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapAverageScalarValuetoCP", "m_nField"));
    C_OP_RemapAverageScalarValuetoCP::m_flOutputRemap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapAverageScalarValuetoCP", "m_flOutputRemap"));
    // C_OP_RemapBoundingVolumetoCP
    C_OP_RemapBoundingVolumetoCP::m_nOutControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapBoundingVolumetoCP", "m_nOutControlPointNumber"));
    C_OP_RemapBoundingVolumetoCP::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapBoundingVolumetoCP", "m_flInputMin"));
    C_OP_RemapBoundingVolumetoCP::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapBoundingVolumetoCP", "m_flInputMax"));
    C_OP_RemapBoundingVolumetoCP::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapBoundingVolumetoCP", "m_flOutputMin"));
    C_OP_RemapBoundingVolumetoCP::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapBoundingVolumetoCP", "m_flOutputMax"));
    // C_OP_RemapCPVelocityToVector
    C_OP_RemapCPVelocityToVector::m_nControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPVelocityToVector", "m_nControlPoint"));
    C_OP_RemapCPVelocityToVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPVelocityToVector", "m_nFieldOutput"));
    C_OP_RemapCPVelocityToVector::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPVelocityToVector", "m_flScale"));
    C_OP_RemapCPVelocityToVector::m_bNormalize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPVelocityToVector", "m_bNormalize"));
    // C_OP_RemapCPtoCP
    C_OP_RemapCPtoCP::m_nInputControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoCP", "m_nInputControlPoint"));
    C_OP_RemapCPtoCP::m_nOutputControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoCP", "m_nOutputControlPoint"));
    C_OP_RemapCPtoCP::m_nInputField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoCP", "m_nInputField"));
    C_OP_RemapCPtoCP::m_nOutputField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoCP", "m_nOutputField"));
    C_OP_RemapCPtoCP::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoCP", "m_flInputMin"));
    C_OP_RemapCPtoCP::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoCP", "m_flInputMax"));
    C_OP_RemapCPtoCP::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoCP", "m_flOutputMin"));
    C_OP_RemapCPtoCP::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoCP", "m_flOutputMax"));
    C_OP_RemapCPtoCP::m_bDerivative = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoCP", "m_bDerivative"));
    C_OP_RemapCPtoCP::m_flInterpRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoCP", "m_flInterpRate"));
    // C_OP_RemapCPtoScalar
    C_OP_RemapCPtoScalar::m_nCPInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoScalar", "m_nCPInput"));
    C_OP_RemapCPtoScalar::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoScalar", "m_nFieldOutput"));
    C_OP_RemapCPtoScalar::m_nField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoScalar", "m_nField"));
    C_OP_RemapCPtoScalar::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoScalar", "m_flInputMin"));
    C_OP_RemapCPtoScalar::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoScalar", "m_flInputMax"));
    C_OP_RemapCPtoScalar::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoScalar", "m_flOutputMin"));
    C_OP_RemapCPtoScalar::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoScalar", "m_flOutputMax"));
    C_OP_RemapCPtoScalar::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoScalar", "m_flStartTime"));
    C_OP_RemapCPtoScalar::m_flEndTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoScalar", "m_flEndTime"));
    C_OP_RemapCPtoScalar::m_flInterpRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoScalar", "m_flInterpRate"));
    C_OP_RemapCPtoScalar::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoScalar", "m_nSetMethod"));
    // C_OP_RemapCPtoVector
    C_OP_RemapCPtoVector::m_nCPInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoVector", "m_nCPInput"));
    C_OP_RemapCPtoVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoVector", "m_nFieldOutput"));
    C_OP_RemapCPtoVector::m_nLocalSpaceCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoVector", "m_nLocalSpaceCP"));
    C_OP_RemapCPtoVector::m_vInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoVector", "m_vInputMin"));
    C_OP_RemapCPtoVector::m_vInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoVector", "m_vInputMax"));
    C_OP_RemapCPtoVector::m_vOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoVector", "m_vOutputMin"));
    C_OP_RemapCPtoVector::m_vOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoVector", "m_vOutputMax"));
    C_OP_RemapCPtoVector::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoVector", "m_flStartTime"));
    C_OP_RemapCPtoVector::m_flEndTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoVector", "m_flEndTime"));
    C_OP_RemapCPtoVector::m_flInterpRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoVector", "m_flInterpRate"));
    C_OP_RemapCPtoVector::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoVector", "m_nSetMethod"));
    C_OP_RemapCPtoVector::m_bOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoVector", "m_bOffset"));
    C_OP_RemapCPtoVector::m_bAccelerate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCPtoVector", "m_bAccelerate"));
    // C_OP_RemapControlPointDirectionToVector
    C_OP_RemapControlPointDirectionToVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapControlPointDirectionToVector", "m_nFieldOutput"));
    C_OP_RemapControlPointDirectionToVector::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapControlPointDirectionToVector", "m_flScale"));
    C_OP_RemapControlPointDirectionToVector::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapControlPointDirectionToVector", "m_nControlPointNumber"));
    // C_OP_RemapControlPointOrientationToRotation
    C_OP_RemapControlPointOrientationToRotation::m_nCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapControlPointOrientationToRotation", "m_nCP"));
    C_OP_RemapControlPointOrientationToRotation::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapControlPointOrientationToRotation", "m_nFieldOutput"));
    C_OP_RemapControlPointOrientationToRotation::m_flOffsetRot = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapControlPointOrientationToRotation", "m_flOffsetRot"));
    C_OP_RemapControlPointOrientationToRotation::m_nComponent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapControlPointOrientationToRotation", "m_nComponent"));
    // C_OP_RemapCrossProductOfTwoVectorsToVector
    C_OP_RemapCrossProductOfTwoVectorsToVector::m_InputVec1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCrossProductOfTwoVectorsToVector", "m_InputVec1"));
    C_OP_RemapCrossProductOfTwoVectorsToVector::m_InputVec2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCrossProductOfTwoVectorsToVector", "m_InputVec2"));
    C_OP_RemapCrossProductOfTwoVectorsToVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCrossProductOfTwoVectorsToVector", "m_nFieldOutput"));
    C_OP_RemapCrossProductOfTwoVectorsToVector::m_bNormalize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapCrossProductOfTwoVectorsToVector", "m_bNormalize"));
    // C_OP_RemapDensityGradientToVectorAttribute
    C_OP_RemapDensityGradientToVectorAttribute::m_flRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDensityGradientToVectorAttribute", "m_flRadiusScale"));
    C_OP_RemapDensityGradientToVectorAttribute::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDensityGradientToVectorAttribute", "m_nFieldOutput"));
    // C_OP_RemapDensityToVector
    C_OP_RemapDensityToVector::m_flRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDensityToVector", "m_flRadiusScale"));
    C_OP_RemapDensityToVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDensityToVector", "m_nFieldOutput"));
    C_OP_RemapDensityToVector::m_flDensityMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDensityToVector", "m_flDensityMin"));
    C_OP_RemapDensityToVector::m_flDensityMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDensityToVector", "m_flDensityMax"));
    C_OP_RemapDensityToVector::m_vecOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDensityToVector", "m_vecOutputMin"));
    C_OP_RemapDensityToVector::m_vecOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDensityToVector", "m_vecOutputMax"));
    C_OP_RemapDensityToVector::m_bUseParentDensity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDensityToVector", "m_bUseParentDensity"));
    C_OP_RemapDensityToVector::m_nVoxelGridResolution = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDensityToVector", "m_nVoxelGridResolution"));
    // C_OP_RemapDirectionToCPToVector
    C_OP_RemapDirectionToCPToVector::m_nCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDirectionToCPToVector", "m_nCP"));
    C_OP_RemapDirectionToCPToVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDirectionToCPToVector", "m_nFieldOutput"));
    C_OP_RemapDirectionToCPToVector::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDirectionToCPToVector", "m_flScale"));
    C_OP_RemapDirectionToCPToVector::m_flOffsetRot = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDirectionToCPToVector", "m_flOffsetRot"));
    C_OP_RemapDirectionToCPToVector::m_vecOffsetAxis = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDirectionToCPToVector", "m_vecOffsetAxis"));
    C_OP_RemapDirectionToCPToVector::m_bNormalize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDirectionToCPToVector", "m_bNormalize"));
    C_OP_RemapDirectionToCPToVector::m_nFieldStrength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDirectionToCPToVector", "m_nFieldStrength"));
    // C_OP_RemapDistanceToLineSegmentBase
    C_OP_RemapDistanceToLineSegmentBase::m_nCP0 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDistanceToLineSegmentBase", "m_nCP0"));
    C_OP_RemapDistanceToLineSegmentBase::m_nCP1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDistanceToLineSegmentBase", "m_nCP1"));
    C_OP_RemapDistanceToLineSegmentBase::m_flMinInputValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDistanceToLineSegmentBase", "m_flMinInputValue"));
    C_OP_RemapDistanceToLineSegmentBase::m_flMaxInputValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDistanceToLineSegmentBase", "m_flMaxInputValue"));
    C_OP_RemapDistanceToLineSegmentBase::m_bInfiniteLine = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDistanceToLineSegmentBase", "m_bInfiniteLine"));
    // C_OP_RemapDistanceToLineSegmentToScalar
    C_OP_RemapDistanceToLineSegmentToScalar::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDistanceToLineSegmentToScalar", "m_nFieldOutput"));
    C_OP_RemapDistanceToLineSegmentToScalar::m_flMinOutputValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDistanceToLineSegmentToScalar", "m_flMinOutputValue"));
    C_OP_RemapDistanceToLineSegmentToScalar::m_flMaxOutputValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDistanceToLineSegmentToScalar", "m_flMaxOutputValue"));
    // C_OP_RemapDistanceToLineSegmentToVector
    C_OP_RemapDistanceToLineSegmentToVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDistanceToLineSegmentToVector", "m_nFieldOutput"));
    C_OP_RemapDistanceToLineSegmentToVector::m_vMinOutputValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDistanceToLineSegmentToVector", "m_vMinOutputValue"));
    C_OP_RemapDistanceToLineSegmentToVector::m_vMaxOutputValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDistanceToLineSegmentToVector", "m_vMaxOutputValue"));
    // C_OP_RemapDotProductToCP
    C_OP_RemapDotProductToCP::m_nInputCP1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDotProductToCP", "m_nInputCP1"));
    C_OP_RemapDotProductToCP::m_nInputCP2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDotProductToCP", "m_nInputCP2"));
    C_OP_RemapDotProductToCP::m_nOutputCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDotProductToCP", "m_nOutputCP"));
    C_OP_RemapDotProductToCP::m_nOutVectorField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDotProductToCP", "m_nOutVectorField"));
    C_OP_RemapDotProductToCP::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDotProductToCP", "m_flInputMin"));
    C_OP_RemapDotProductToCP::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDotProductToCP", "m_flInputMax"));
    C_OP_RemapDotProductToCP::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDotProductToCP", "m_flOutputMin"));
    C_OP_RemapDotProductToCP::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDotProductToCP", "m_flOutputMax"));
    // C_OP_RemapDotProductToScalar
    C_OP_RemapDotProductToScalar::m_nInputCP1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDotProductToScalar", "m_nInputCP1"));
    C_OP_RemapDotProductToScalar::m_nInputCP2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDotProductToScalar", "m_nInputCP2"));
    C_OP_RemapDotProductToScalar::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDotProductToScalar", "m_nFieldOutput"));
    C_OP_RemapDotProductToScalar::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDotProductToScalar", "m_flInputMin"));
    C_OP_RemapDotProductToScalar::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDotProductToScalar", "m_flInputMax"));
    C_OP_RemapDotProductToScalar::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDotProductToScalar", "m_flOutputMin"));
    C_OP_RemapDotProductToScalar::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDotProductToScalar", "m_flOutputMax"));
    C_OP_RemapDotProductToScalar::m_bUseParticleVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDotProductToScalar", "m_bUseParticleVelocity"));
    C_OP_RemapDotProductToScalar::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDotProductToScalar", "m_nSetMethod"));
    C_OP_RemapDotProductToScalar::m_bActiveRange = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDotProductToScalar", "m_bActiveRange"));
    C_OP_RemapDotProductToScalar::m_bUseParticleNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapDotProductToScalar", "m_bUseParticleNormal"));
    // C_OP_RemapExternalWindToCP
    C_OP_RemapExternalWindToCP::m_nCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapExternalWindToCP", "m_nCP"));
    C_OP_RemapExternalWindToCP::m_nCPOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapExternalWindToCP", "m_nCPOutput"));
    C_OP_RemapExternalWindToCP::m_vecScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapExternalWindToCP", "m_vecScale"));
    C_OP_RemapExternalWindToCP::m_bSetMagnitude = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapExternalWindToCP", "m_bSetMagnitude"));
    C_OP_RemapExternalWindToCP::m_nOutVectorField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapExternalWindToCP", "m_nOutVectorField"));
    // C_OP_RemapGravityToVector
    C_OP_RemapGravityToVector::m_vInput1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapGravityToVector", "m_vInput1"));
    C_OP_RemapGravityToVector::m_nOutputField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapGravityToVector", "m_nOutputField"));
    C_OP_RemapGravityToVector::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapGravityToVector", "m_nSetMethod"));
    C_OP_RemapGravityToVector::m_bNormalizedOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapGravityToVector", "m_bNormalizedOutput"));
    // C_OP_RemapModelVolumetoCP
    C_OP_RemapModelVolumetoCP::m_nBBoxType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapModelVolumetoCP", "m_nBBoxType"));
    C_OP_RemapModelVolumetoCP::m_nInControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapModelVolumetoCP", "m_nInControlPointNumber"));
    C_OP_RemapModelVolumetoCP::m_nOutControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapModelVolumetoCP", "m_nOutControlPointNumber"));
    C_OP_RemapModelVolumetoCP::m_nOutControlPointMaxNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapModelVolumetoCP", "m_nOutControlPointMaxNumber"));
    C_OP_RemapModelVolumetoCP::m_nField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapModelVolumetoCP", "m_nField"));
    C_OP_RemapModelVolumetoCP::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapModelVolumetoCP", "m_flInputMin"));
    C_OP_RemapModelVolumetoCP::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapModelVolumetoCP", "m_flInputMax"));
    C_OP_RemapModelVolumetoCP::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapModelVolumetoCP", "m_flOutputMin"));
    C_OP_RemapModelVolumetoCP::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapModelVolumetoCP", "m_flOutputMax"));
    C_OP_RemapModelVolumetoCP::m_bBBoxOnly = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapModelVolumetoCP", "m_bBBoxOnly"));
    C_OP_RemapModelVolumetoCP::m_bCubeRoot = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapModelVolumetoCP", "m_bCubeRoot"));
    // C_OP_RemapNamedModelElementEndCap
    C_OP_RemapNamedModelElementEndCap::m_hModel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapNamedModelElementEndCap", "m_hModel"));
    C_OP_RemapNamedModelElementEndCap::m_inNames = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapNamedModelElementEndCap", "m_inNames"));
    C_OP_RemapNamedModelElementEndCap::m_outNames = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapNamedModelElementEndCap", "m_outNames"));
    C_OP_RemapNamedModelElementEndCap::m_fallbackNames = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapNamedModelElementEndCap", "m_fallbackNames"));
    C_OP_RemapNamedModelElementEndCap::m_bModelFromRenderer = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapNamedModelElementEndCap", "m_bModelFromRenderer"));
    C_OP_RemapNamedModelElementEndCap::m_nFieldInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapNamedModelElementEndCap", "m_nFieldInput"));
    C_OP_RemapNamedModelElementEndCap::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapNamedModelElementEndCap", "m_nFieldOutput"));
    // C_OP_RemapNamedModelElementOnceTimed
    C_OP_RemapNamedModelElementOnceTimed::m_hModel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapNamedModelElementOnceTimed", "m_hModel"));
    C_OP_RemapNamedModelElementOnceTimed::m_inNames = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapNamedModelElementOnceTimed", "m_inNames"));
    C_OP_RemapNamedModelElementOnceTimed::m_outNames = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapNamedModelElementOnceTimed", "m_outNames"));
    C_OP_RemapNamedModelElementOnceTimed::m_fallbackNames = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapNamedModelElementOnceTimed", "m_fallbackNames"));
    C_OP_RemapNamedModelElementOnceTimed::m_bModelFromRenderer = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapNamedModelElementOnceTimed", "m_bModelFromRenderer"));
    C_OP_RemapNamedModelElementOnceTimed::m_bProportional = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapNamedModelElementOnceTimed", "m_bProportional"));
    C_OP_RemapNamedModelElementOnceTimed::m_nFieldInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapNamedModelElementOnceTimed", "m_nFieldInput"));
    C_OP_RemapNamedModelElementOnceTimed::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapNamedModelElementOnceTimed", "m_nFieldOutput"));
    C_OP_RemapNamedModelElementOnceTimed::m_flRemapTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapNamedModelElementOnceTimed", "m_flRemapTime"));
    // C_OP_RemapParticleCountOnScalarEndCap
    C_OP_RemapParticleCountOnScalarEndCap::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapParticleCountOnScalarEndCap", "m_nFieldOutput"));
    C_OP_RemapParticleCountOnScalarEndCap::m_nInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapParticleCountOnScalarEndCap", "m_nInputMin"));
    C_OP_RemapParticleCountOnScalarEndCap::m_nInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapParticleCountOnScalarEndCap", "m_nInputMax"));
    C_OP_RemapParticleCountOnScalarEndCap::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapParticleCountOnScalarEndCap", "m_flOutputMin"));
    C_OP_RemapParticleCountOnScalarEndCap::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapParticleCountOnScalarEndCap", "m_flOutputMax"));
    C_OP_RemapParticleCountOnScalarEndCap::m_bBackwards = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapParticleCountOnScalarEndCap", "m_bBackwards"));
    C_OP_RemapParticleCountOnScalarEndCap::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapParticleCountOnScalarEndCap", "m_nSetMethod"));
    // C_OP_RemapParticleCountToScalar
    C_OP_RemapParticleCountToScalar::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapParticleCountToScalar", "m_nFieldOutput"));
    C_OP_RemapParticleCountToScalar::m_nInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapParticleCountToScalar", "m_nInputMin"));
    C_OP_RemapParticleCountToScalar::m_nInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapParticleCountToScalar", "m_nInputMax"));
    C_OP_RemapParticleCountToScalar::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapParticleCountToScalar", "m_flOutputMin"));
    C_OP_RemapParticleCountToScalar::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapParticleCountToScalar", "m_flOutputMax"));
    C_OP_RemapParticleCountToScalar::m_bActiveRange = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapParticleCountToScalar", "m_bActiveRange"));
    C_OP_RemapParticleCountToScalar::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapParticleCountToScalar", "m_nSetMethod"));
    // C_OP_RemapScalar
    C_OP_RemapScalar::m_nFieldInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalar", "m_nFieldInput"));
    C_OP_RemapScalar::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalar", "m_nFieldOutput"));
    C_OP_RemapScalar::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalar", "m_flInputMin"));
    C_OP_RemapScalar::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalar", "m_flInputMax"));
    C_OP_RemapScalar::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalar", "m_flOutputMin"));
    C_OP_RemapScalar::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalar", "m_flOutputMax"));
    C_OP_RemapScalar::m_bOldCode = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalar", "m_bOldCode"));
    // C_OP_RemapScalarEndCap
    C_OP_RemapScalarEndCap::m_nFieldInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalarEndCap", "m_nFieldInput"));
    C_OP_RemapScalarEndCap::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalarEndCap", "m_nFieldOutput"));
    C_OP_RemapScalarEndCap::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalarEndCap", "m_flInputMin"));
    C_OP_RemapScalarEndCap::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalarEndCap", "m_flInputMax"));
    C_OP_RemapScalarEndCap::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalarEndCap", "m_flOutputMin"));
    C_OP_RemapScalarEndCap::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalarEndCap", "m_flOutputMax"));
    // C_OP_RemapScalarOnceTimed
    C_OP_RemapScalarOnceTimed::m_bProportional = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalarOnceTimed", "m_bProportional"));
    C_OP_RemapScalarOnceTimed::m_nFieldInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalarOnceTimed", "m_nFieldInput"));
    C_OP_RemapScalarOnceTimed::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalarOnceTimed", "m_nFieldOutput"));
    C_OP_RemapScalarOnceTimed::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalarOnceTimed", "m_flInputMin"));
    C_OP_RemapScalarOnceTimed::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalarOnceTimed", "m_flInputMax"));
    C_OP_RemapScalarOnceTimed::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalarOnceTimed", "m_flOutputMin"));
    C_OP_RemapScalarOnceTimed::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalarOnceTimed", "m_flOutputMax"));
    C_OP_RemapScalarOnceTimed::m_flRemapTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapScalarOnceTimed", "m_flRemapTime"));
    // C_OP_RemapSpeed
    C_OP_RemapSpeed::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapSpeed", "m_nFieldOutput"));
    C_OP_RemapSpeed::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapSpeed", "m_flInputMin"));
    C_OP_RemapSpeed::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapSpeed", "m_flInputMax"));
    C_OP_RemapSpeed::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapSpeed", "m_flOutputMin"));
    C_OP_RemapSpeed::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapSpeed", "m_flOutputMax"));
    C_OP_RemapSpeed::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapSpeed", "m_nSetMethod"));
    C_OP_RemapSpeed::m_bIgnoreDelta = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapSpeed", "m_bIgnoreDelta"));
    // C_OP_RemapSpeedtoCP
    C_OP_RemapSpeedtoCP::m_nInControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapSpeedtoCP", "m_nInControlPointNumber"));
    C_OP_RemapSpeedtoCP::m_nOutControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapSpeedtoCP", "m_nOutControlPointNumber"));
    C_OP_RemapSpeedtoCP::m_nField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapSpeedtoCP", "m_nField"));
    C_OP_RemapSpeedtoCP::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapSpeedtoCP", "m_flInputMin"));
    C_OP_RemapSpeedtoCP::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapSpeedtoCP", "m_flInputMax"));
    C_OP_RemapSpeedtoCP::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapSpeedtoCP", "m_flOutputMin"));
    C_OP_RemapSpeedtoCP::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapSpeedtoCP", "m_flOutputMax"));
    C_OP_RemapSpeedtoCP::m_bUseDeltaV = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapSpeedtoCP", "m_bUseDeltaV"));
    // C_OP_RemapTransformOrientationToRotations
    C_OP_RemapTransformOrientationToRotations::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformOrientationToRotations", "m_TransformInput"));
    C_OP_RemapTransformOrientationToRotations::m_vecRotation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformOrientationToRotations", "m_vecRotation"));
    C_OP_RemapTransformOrientationToRotations::m_bUseQuat = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformOrientationToRotations", "m_bUseQuat"));
    C_OP_RemapTransformOrientationToRotations::m_bWriteNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformOrientationToRotations", "m_bWriteNormal"));
    // C_OP_RemapTransformOrientationToYaw
    C_OP_RemapTransformOrientationToYaw::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformOrientationToYaw", "m_TransformInput"));
    C_OP_RemapTransformOrientationToYaw::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformOrientationToYaw", "m_nFieldOutput"));
    C_OP_RemapTransformOrientationToYaw::m_flRotOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformOrientationToYaw", "m_flRotOffset"));
    C_OP_RemapTransformOrientationToYaw::m_flSpinStrength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformOrientationToYaw", "m_flSpinStrength"));
    // C_OP_RemapTransformToVelocity
    C_OP_RemapTransformToVelocity::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformToVelocity", "m_TransformInput"));
    // C_OP_RemapTransformVisibilityToScalar
    C_OP_RemapTransformVisibilityToScalar::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformVisibilityToScalar", "m_nSetMethod"));
    C_OP_RemapTransformVisibilityToScalar::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformVisibilityToScalar", "m_TransformInput"));
    C_OP_RemapTransformVisibilityToScalar::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformVisibilityToScalar", "m_nFieldOutput"));
    C_OP_RemapTransformVisibilityToScalar::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformVisibilityToScalar", "m_flInputMin"));
    C_OP_RemapTransformVisibilityToScalar::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformVisibilityToScalar", "m_flInputMax"));
    C_OP_RemapTransformVisibilityToScalar::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformVisibilityToScalar", "m_flOutputMin"));
    C_OP_RemapTransformVisibilityToScalar::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformVisibilityToScalar", "m_flOutputMax"));
    C_OP_RemapTransformVisibilityToScalar::m_flRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformVisibilityToScalar", "m_flRadius"));
    // C_OP_RemapTransformVisibilityToVector
    C_OP_RemapTransformVisibilityToVector::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformVisibilityToVector", "m_nSetMethod"));
    C_OP_RemapTransformVisibilityToVector::m_TransformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformVisibilityToVector", "m_TransformInput"));
    C_OP_RemapTransformVisibilityToVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformVisibilityToVector", "m_nFieldOutput"));
    C_OP_RemapTransformVisibilityToVector::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformVisibilityToVector", "m_flInputMin"));
    C_OP_RemapTransformVisibilityToVector::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformVisibilityToVector", "m_flInputMax"));
    C_OP_RemapTransformVisibilityToVector::m_vecOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformVisibilityToVector", "m_vecOutputMin"));
    C_OP_RemapTransformVisibilityToVector::m_vecOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformVisibilityToVector", "m_vecOutputMax"));
    C_OP_RemapTransformVisibilityToVector::m_flRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapTransformVisibilityToVector", "m_flRadius"));
    // C_OP_RemapVectorComponentToScalar
    C_OP_RemapVectorComponentToScalar::m_nFieldInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapVectorComponentToScalar", "m_nFieldInput"));
    C_OP_RemapVectorComponentToScalar::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapVectorComponentToScalar", "m_nFieldOutput"));
    C_OP_RemapVectorComponentToScalar::m_nComponent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapVectorComponentToScalar", "m_nComponent"));
    // C_OP_RemapVectorToRotations
    C_OP_RemapVectorToRotations::m_vecInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapVectorToRotations", "m_vecInput"));
    C_OP_RemapVectorToRotations::m_vecRotation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapVectorToRotations", "m_vecRotation"));
    // C_OP_RemapVectortoCP
    C_OP_RemapVectortoCP::m_nOutControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapVectortoCP", "m_nOutControlPointNumber"));
    C_OP_RemapVectortoCP::m_nFieldInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapVectortoCP", "m_nFieldInput"));
    C_OP_RemapVectortoCP::m_nParticleNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapVectortoCP", "m_nParticleNumber"));
    // C_OP_RemapVelocityToVector
    C_OP_RemapVelocityToVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapVelocityToVector", "m_nFieldOutput"));
    C_OP_RemapVelocityToVector::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapVelocityToVector", "m_flScale"));
    C_OP_RemapVelocityToVector::m_bNormalize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapVelocityToVector", "m_bNormalize"));
    // C_OP_RemapVisibilityScalar
    C_OP_RemapVisibilityScalar::m_nFieldInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapVisibilityScalar", "m_nFieldInput"));
    C_OP_RemapVisibilityScalar::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapVisibilityScalar", "m_nFieldOutput"));
    C_OP_RemapVisibilityScalar::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapVisibilityScalar", "m_flInputMin"));
    C_OP_RemapVisibilityScalar::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapVisibilityScalar", "m_flInputMax"));
    C_OP_RemapVisibilityScalar::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapVisibilityScalar", "m_flOutputMin"));
    C_OP_RemapVisibilityScalar::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapVisibilityScalar", "m_flOutputMax"));
    C_OP_RemapVisibilityScalar::m_flRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RemapVisibilityScalar", "m_flRadiusScale"));
    // C_OP_RenderAsModels
    C_OP_RenderAsModels::m_ModelList = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderAsModels", "m_ModelList"));
    C_OP_RenderAsModels::m_flModelScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderAsModels", "m_flModelScale"));
    C_OP_RenderAsModels::m_bFitToModelSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderAsModels", "m_bFitToModelSize"));
    C_OP_RenderAsModels::m_bNonUniformScaling = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderAsModels", "m_bNonUniformScaling"));
    C_OP_RenderAsModels::m_nXAxisScalingAttribute = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderAsModels", "m_nXAxisScalingAttribute"));
    C_OP_RenderAsModels::m_nYAxisScalingAttribute = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderAsModels", "m_nYAxisScalingAttribute"));
    C_OP_RenderAsModels::m_nZAxisScalingAttribute = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderAsModels", "m_nZAxisScalingAttribute"));
    C_OP_RenderAsModels::m_nSizeCullBloat = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderAsModels", "m_nSizeCullBloat"));
    // C_OP_RenderBlobs
    C_OP_RenderBlobs::m_cubeWidth = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderBlobs", "m_cubeWidth"));
    C_OP_RenderBlobs::m_cutoffRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderBlobs", "m_cutoffRadius"));
    C_OP_RenderBlobs::m_renderRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderBlobs", "m_renderRadius"));
    C_OP_RenderBlobs::m_nVertexCountKb = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderBlobs", "m_nVertexCountKb"));
    C_OP_RenderBlobs::m_nIndexCountKb = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderBlobs", "m_nIndexCountKb"));
    C_OP_RenderBlobs::m_nScaleCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderBlobs", "m_nScaleCP"));
    C_OP_RenderBlobs::m_MaterialVars = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderBlobs", "m_MaterialVars"));
    C_OP_RenderBlobs::m_hMaterial = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderBlobs", "m_hMaterial"));
    // C_OP_RenderCables
    C_OP_RenderCables::m_flRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_flRadiusScale"));
    C_OP_RenderCables::m_flAlphaScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_flAlphaScale"));
    C_OP_RenderCables::m_vecColorScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_vecColorScale"));
    C_OP_RenderCables::m_nColorBlendType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_nColorBlendType"));
    C_OP_RenderCables::m_hMaterial = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_hMaterial"));
    C_OP_RenderCables::m_nTextureRepetitionMode = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_nTextureRepetitionMode"));
    C_OP_RenderCables::m_flTextureRepeatsPerSegment = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_flTextureRepeatsPerSegment"));
    C_OP_RenderCables::m_flTextureRepeatsCircumference = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_flTextureRepeatsCircumference"));
    C_OP_RenderCables::m_flColorMapOffsetV = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_flColorMapOffsetV"));
    C_OP_RenderCables::m_flColorMapOffsetU = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_flColorMapOffsetU"));
    C_OP_RenderCables::m_flNormalMapOffsetV = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_flNormalMapOffsetV"));
    C_OP_RenderCables::m_flNormalMapOffsetU = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_flNormalMapOffsetU"));
    C_OP_RenderCables::m_bDrawCableCaps = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_bDrawCableCaps"));
    C_OP_RenderCables::m_flCapRoundness = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_flCapRoundness"));
    C_OP_RenderCables::m_flCapOffsetAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_flCapOffsetAmount"));
    C_OP_RenderCables::m_flTessScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_flTessScale"));
    C_OP_RenderCables::m_nMinTesselation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_nMinTesselation"));
    C_OP_RenderCables::m_nMaxTesselation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_nMaxTesselation"));
    C_OP_RenderCables::m_nRoundness = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_nRoundness"));
    C_OP_RenderCables::m_nForceRoundnessFixed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_nForceRoundnessFixed"));
    C_OP_RenderCables::m_bOnlyRenderInEffectsBloomPass = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_bOnlyRenderInEffectsBloomPass"));
    C_OP_RenderCables::m_LightingTransform = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_LightingTransform"));
    C_OP_RenderCables::m_MaterialFloatVars = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_MaterialFloatVars"));
    C_OP_RenderCables::m_MaterialVecVars = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderCables", "m_MaterialVecVars"));
    // C_OP_RenderClientPhysicsImpulse
    C_OP_RenderClientPhysicsImpulse::m_flRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderClientPhysicsImpulse", "m_flRadius"));
    C_OP_RenderClientPhysicsImpulse::m_flMagnitude = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderClientPhysicsImpulse", "m_flMagnitude"));
    C_OP_RenderClientPhysicsImpulse::m_nSimIdFilter = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderClientPhysicsImpulse", "m_nSimIdFilter"));
    // C_OP_RenderDeferredLight
    C_OP_RenderDeferredLight::m_flRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderDeferredLight", "m_flRadiusScale"));
    C_OP_RenderDeferredLight::m_flAlphaScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderDeferredLight", "m_flAlphaScale"));
    C_OP_RenderDeferredLight::m_nAlpha2Field = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderDeferredLight", "m_nAlpha2Field"));
    C_OP_RenderDeferredLight::m_vecColorScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderDeferredLight", "m_vecColorScale"));
    C_OP_RenderDeferredLight::m_nColorBlendType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderDeferredLight", "m_nColorBlendType"));
    C_OP_RenderDeferredLight::m_bUseTexture = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderDeferredLight", "m_bUseTexture"));
    C_OP_RenderDeferredLight::m_bUseAlphaTestWindow = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderDeferredLight", "m_bUseAlphaTestWindow"));
    C_OP_RenderDeferredLight::m_hTexture = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderDeferredLight", "m_hTexture"));
    C_OP_RenderDeferredLight::m_nAlphaTestPointField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderDeferredLight", "m_nAlphaTestPointField"));
    C_OP_RenderDeferredLight::m_nAlphaTestRangeField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderDeferredLight", "m_nAlphaTestRangeField"));
    C_OP_RenderDeferredLight::m_nAlphaTestSharpnessField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderDeferredLight", "m_nAlphaTestSharpnessField"));
    C_OP_RenderDeferredLight::m_flLightDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderDeferredLight", "m_flLightDistance"));
    C_OP_RenderDeferredLight::m_flStartFalloff = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderDeferredLight", "m_flStartFalloff"));
    C_OP_RenderDeferredLight::m_flDistanceFalloff = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderDeferredLight", "m_flDistanceFalloff"));
    C_OP_RenderDeferredLight::m_flSpotFoV = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderDeferredLight", "m_flSpotFoV"));
    C_OP_RenderDeferredLight::m_nHSVShiftControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderDeferredLight", "m_nHSVShiftControlPoint"));
    // C_OP_RenderFlattenGrass
    C_OP_RenderFlattenGrass::m_flFlattenStrength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderFlattenGrass", "m_flFlattenStrength"));
    C_OP_RenderFlattenGrass::m_nStrengthFieldOverride = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderFlattenGrass", "m_nStrengthFieldOverride"));
    C_OP_RenderFlattenGrass::m_flRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderFlattenGrass", "m_flRadiusScale"));
    // C_OP_RenderGpuImplicit
    C_OP_RenderGpuImplicit::m_bUsePerParticleRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderGpuImplicit", "m_bUsePerParticleRadius"));
    C_OP_RenderGpuImplicit::m_nVertexCountKb = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderGpuImplicit", "m_nVertexCountKb"));
    C_OP_RenderGpuImplicit::m_nIndexCountKb = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderGpuImplicit", "m_nIndexCountKb"));
    C_OP_RenderGpuImplicit::m_fGridSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderGpuImplicit", "m_fGridSize"));
    C_OP_RenderGpuImplicit::m_fRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderGpuImplicit", "m_fRadiusScale"));
    C_OP_RenderGpuImplicit::m_fIsosurfaceThreshold = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderGpuImplicit", "m_fIsosurfaceThreshold"));
    C_OP_RenderGpuImplicit::m_nScaleCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderGpuImplicit", "m_nScaleCP"));
    C_OP_RenderGpuImplicit::m_hMaterial = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderGpuImplicit", "m_hMaterial"));
    // C_OP_RenderLightBeam
    C_OP_RenderLightBeam::m_nMaxAllowed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLightBeam", "m_nMaxAllowed"));
    C_OP_RenderLightBeam::m_vColorBlend = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLightBeam", "m_vColorBlend"));
    C_OP_RenderLightBeam::m_nColorBlendType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLightBeam", "m_nColorBlendType"));
    C_OP_RenderLightBeam::m_strLightStyle = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLightBeam", "m_strLightStyle"));
    C_OP_RenderLightBeam::m_flLightStyleTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLightBeam", "m_flLightStyleTime"));
    C_OP_RenderLightBeam::m_flBrightnessLumensPerMeter = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLightBeam", "m_flBrightnessLumensPerMeter"));
    C_OP_RenderLightBeam::m_flNumberOfLightsToCreate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLightBeam", "m_flNumberOfLightsToCreate"));
    C_OP_RenderLightBeam::m_bCastShadows = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLightBeam", "m_bCastShadows"));
    C_OP_RenderLightBeam::m_bDynamicBounce = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLightBeam", "m_bDynamicBounce"));
    C_OP_RenderLightBeam::m_flBounceScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLightBeam", "m_flBounceScale"));
    C_OP_RenderLightBeam::m_flSkirt = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLightBeam", "m_flSkirt"));
    C_OP_RenderLightBeam::m_flRange = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLightBeam", "m_flRange"));
    C_OP_RenderLightBeam::m_flThickness = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLightBeam", "m_flThickness"));
    C_OP_RenderLightBeam::m_flInnerConeAngle = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLightBeam", "m_flInnerConeAngle"));
    C_OP_RenderLightBeam::m_flOuterConeAngle = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLightBeam", "m_flOuterConeAngle"));
    C_OP_RenderLightBeam::m_vecConeRotationOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLightBeam", "m_vecConeRotationOffset"));
    C_OP_RenderLightBeam::m_nFogLightingMode = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLightBeam", "m_nFogLightingMode"));
    C_OP_RenderLightBeam::m_flFogContribution = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLightBeam", "m_flFogContribution"));
    C_OP_RenderLightBeam::m_flRenderFilter = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLightBeam", "m_flRenderFilter"));
    C_OP_RenderLightBeam::m_bDebugOrientation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLightBeam", "m_bDebugOrientation"));
    // C_OP_RenderLights
    C_OP_RenderLights::m_flAnimationRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLights", "m_flAnimationRate"));
    C_OP_RenderLights::m_nAnimationType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLights", "m_nAnimationType"));
    C_OP_RenderLights::m_bAnimateInFPS = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLights", "m_bAnimateInFPS"));
    C_OP_RenderLights::m_flMinSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLights", "m_flMinSize"));
    C_OP_RenderLights::m_flMaxSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLights", "m_flMaxSize"));
    C_OP_RenderLights::m_flStartFadeSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLights", "m_flStartFadeSize"));
    C_OP_RenderLights::m_flEndFadeSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderLights", "m_flEndFadeSize"));
    // C_OP_RenderMaterialProxy
    C_OP_RenderMaterialProxy::m_nMaterialControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderMaterialProxy", "m_nMaterialControlPoint"));
    C_OP_RenderMaterialProxy::m_nProxyType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderMaterialProxy", "m_nProxyType"));
    C_OP_RenderMaterialProxy::m_MaterialVars = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderMaterialProxy", "m_MaterialVars"));
    C_OP_RenderMaterialProxy::m_hOverrideMaterial = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderMaterialProxy", "m_hOverrideMaterial"));
    C_OP_RenderMaterialProxy::m_flMaterialOverrideEnabled = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderMaterialProxy", "m_flMaterialOverrideEnabled"));
    C_OP_RenderMaterialProxy::m_vecColorScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderMaterialProxy", "m_vecColorScale"));
    C_OP_RenderMaterialProxy::m_flAlpha = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderMaterialProxy", "m_flAlpha"));
    C_OP_RenderMaterialProxy::m_nColorBlendType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderMaterialProxy", "m_nColorBlendType"));
    // C_OP_RenderModels
    C_OP_RenderModels::m_bOnlyRenderInEffectsBloomPass = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bOnlyRenderInEffectsBloomPass"));
    C_OP_RenderModels::m_bOnlyRenderInEffectsWaterPass = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bOnlyRenderInEffectsWaterPass"));
    C_OP_RenderModels::m_bUseMixedResolutionRendering = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bUseMixedResolutionRendering"));
    C_OP_RenderModels::m_bOnlyRenderInEffecsGameOverlay = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bOnlyRenderInEffecsGameOverlay"));
    C_OP_RenderModels::m_ModelList = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_ModelList"));
    C_OP_RenderModels::m_nBodyGroupField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_nBodyGroupField"));
    C_OP_RenderModels::m_nSubModelField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_nSubModelField"));
    C_OP_RenderModels::m_bIgnoreNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bIgnoreNormal"));
    C_OP_RenderModels::m_bOrientZ = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bOrientZ"));
    C_OP_RenderModels::m_bCenterOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bCenterOffset"));
    C_OP_RenderModels::m_vecLocalOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_vecLocalOffset"));
    C_OP_RenderModels::m_vecLocalRotation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_vecLocalRotation"));
    C_OP_RenderModels::m_bIgnoreRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bIgnoreRadius"));
    C_OP_RenderModels::m_nModelScaleCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_nModelScaleCP"));
    C_OP_RenderModels::m_vecComponentScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_vecComponentScale"));
    C_OP_RenderModels::m_bLocalScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bLocalScale"));
    C_OP_RenderModels::m_nSizeCullBloat = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_nSizeCullBloat"));
    C_OP_RenderModels::m_bAnimated = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bAnimated"));
    C_OP_RenderModels::m_flAnimationRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_flAnimationRate"));
    C_OP_RenderModels::m_bScaleAnimationRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bScaleAnimationRate"));
    C_OP_RenderModels::m_bForceLoopingAnimation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bForceLoopingAnimation"));
    C_OP_RenderModels::m_bResetAnimOnStop = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bResetAnimOnStop"));
    C_OP_RenderModels::m_bManualAnimFrame = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bManualAnimFrame"));
    C_OP_RenderModels::m_nAnimationScaleField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_nAnimationScaleField"));
    C_OP_RenderModels::m_nAnimationField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_nAnimationField"));
    C_OP_RenderModels::m_nManualFrameField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_nManualFrameField"));
    C_OP_RenderModels::m_ActivityName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_ActivityName"));
    C_OP_RenderModels::m_SequenceName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_SequenceName"));
    C_OP_RenderModels::m_bEnableClothSimulation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bEnableClothSimulation"));
    C_OP_RenderModels::m_bDisableClothGroundCollision = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bDisableClothGroundCollision"));
    C_OP_RenderModels::m_ClothEffectName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_ClothEffectName"));
    C_OP_RenderModels::m_hOverrideMaterial = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_hOverrideMaterial"));
    C_OP_RenderModels::m_bOverrideTranslucentMaterials = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bOverrideTranslucentMaterials"));
    C_OP_RenderModels::m_nSkin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_nSkin"));
    C_OP_RenderModels::m_MaterialVars = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_MaterialVars"));
    C_OP_RenderModels::m_flRenderFilter = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_flRenderFilter"));
    C_OP_RenderModels::m_flManualModelSelection = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_flManualModelSelection"));
    C_OP_RenderModels::m_modelInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_modelInput"));
    C_OP_RenderModels::m_nLOD = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_nLOD"));
    C_OP_RenderModels::m_EconSlotName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_EconSlotName"));
    C_OP_RenderModels::m_bOriginalModel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bOriginalModel"));
    C_OP_RenderModels::m_bSuppressTint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bSuppressTint"));
    C_OP_RenderModels::m_nSubModelFieldType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_nSubModelFieldType"));
    C_OP_RenderModels::m_bDisableShadows = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bDisableShadows"));
    C_OP_RenderModels::m_bDisableDepthPrepass = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bDisableDepthPrepass"));
    C_OP_RenderModels::m_bAcceptsDecals = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bAcceptsDecals"));
    C_OP_RenderModels::m_bForceDrawInterlevedWithSiblings = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bForceDrawInterlevedWithSiblings"));
    C_OP_RenderModels::m_bDoNotDrawInParticlePass = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bDoNotDrawInParticlePass"));
    C_OP_RenderModels::m_bAllowApproximateTransforms = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_bAllowApproximateTransforms"));
    C_OP_RenderModels::m_szRenderAttribute = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_szRenderAttribute"));
    C_OP_RenderModels::m_flRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_flRadiusScale"));
    C_OP_RenderModels::m_flAlphaScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_flAlphaScale"));
    C_OP_RenderModels::m_flRollScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_flRollScale"));
    C_OP_RenderModels::m_nAlpha2Field = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_nAlpha2Field"));
    C_OP_RenderModels::m_vecColorScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_vecColorScale"));
    C_OP_RenderModels::m_nColorBlendType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_nColorBlendType"));
    C_OP_RenderModels::m_strLightStyle = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_strLightStyle"));
    C_OP_RenderModels::m_flLightStyleTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderModels", "m_flLightStyleTime"));
    // C_OP_RenderOmni2Light
    C_OP_RenderOmni2Light::m_nLightType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_nLightType"));
    C_OP_RenderOmni2Light::m_nMaxAllowed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_nMaxAllowed"));
    C_OP_RenderOmni2Light::m_vColorBlend = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_vColorBlend"));
    C_OP_RenderOmni2Light::m_nColorBlendType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_nColorBlendType"));
    C_OP_RenderOmni2Light::m_strLightStyle = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_strLightStyle"));
    C_OP_RenderOmni2Light::m_flLightStyleTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_flLightStyleTime"));
    C_OP_RenderOmni2Light::m_nBrightnessUnit = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_nBrightnessUnit"));
    C_OP_RenderOmni2Light::m_flBrightnessLumens = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_flBrightnessLumens"));
    C_OP_RenderOmni2Light::m_flBrightnessCandelas = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_flBrightnessCandelas"));
    C_OP_RenderOmni2Light::m_bCastShadows = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_bCastShadows"));
    C_OP_RenderOmni2Light::m_bDynamicBounce = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_bDynamicBounce"));
    C_OP_RenderOmni2Light::m_flBounceScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_flBounceScale"));
    C_OP_RenderOmni2Light::m_bFog = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_bFog"));
    C_OP_RenderOmni2Light::m_flFogScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_flFogScale"));
    C_OP_RenderOmni2Light::m_flLuminaireRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_flLuminaireRadius"));
    C_OP_RenderOmni2Light::m_nOrientationType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_nOrientationType"));
    C_OP_RenderOmni2Light::m_vNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_vNormal"));
    C_OP_RenderOmni2Light::m_vTarget = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_vTarget"));
    C_OP_RenderOmni2Light::m_flFOVAngle = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_flFOVAngle"));
    C_OP_RenderOmni2Light::m_flBarnShape = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_flBarnShape"));
    C_OP_RenderOmni2Light::m_flBarnNearSizeX = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_flBarnNearSizeX"));
    C_OP_RenderOmni2Light::m_flBarnNearSizeY = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_flBarnNearSizeY"));
    C_OP_RenderOmni2Light::m_flBarnSoftX = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_flBarnSoftX"));
    C_OP_RenderOmni2Light::m_flBarnSoftY = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_flBarnSoftY"));
    C_OP_RenderOmni2Light::m_flSkirt = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_flSkirt"));
    C_OP_RenderOmni2Light::m_flRange = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_flRange"));
    C_OP_RenderOmni2Light::m_flInnerConeAngle = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_flInnerConeAngle"));
    C_OP_RenderOmni2Light::m_flOuterConeAngle = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_flOuterConeAngle"));
    C_OP_RenderOmni2Light::m_hLightCookie = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_hLightCookie"));
    C_OP_RenderOmni2Light::m_bSphericalCookie = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderOmni2Light", "m_bSphericalCookie"));
    // C_OP_RenderPoints
    C_OP_RenderPoints::m_hMaterial = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderPoints", "m_hMaterial"));
    // C_OP_RenderPostProcessing
    C_OP_RenderPostProcessing::m_flPostProcessStrength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderPostProcessing", "m_flPostProcessStrength"));
    C_OP_RenderPostProcessing::m_hPostTexture = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderPostProcessing", "m_hPostTexture"));
    C_OP_RenderPostProcessing::m_nPriority = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderPostProcessing", "m_nPriority"));
    // C_OP_RenderProjected
    C_OP_RenderProjected::m_bProjectCharacter = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderProjected", "m_bProjectCharacter"));
    C_OP_RenderProjected::m_bProjectWorld = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderProjected", "m_bProjectWorld"));
    C_OP_RenderProjected::m_bProjectWater = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderProjected", "m_bProjectWater"));
    C_OP_RenderProjected::m_bFlipHorizontal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderProjected", "m_bFlipHorizontal"));
    C_OP_RenderProjected::m_bEnableProjectedDepthControls = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderProjected", "m_bEnableProjectedDepthControls"));
    C_OP_RenderProjected::m_flMinProjectionDepth = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderProjected", "m_flMinProjectionDepth"));
    C_OP_RenderProjected::m_flMaxProjectionDepth = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderProjected", "m_flMaxProjectionDepth"));
    C_OP_RenderProjected::m_vecProjectedMaterials = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderProjected", "m_vecProjectedMaterials"));
    C_OP_RenderProjected::m_flMaterialSelection = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderProjected", "m_flMaterialSelection"));
    C_OP_RenderProjected::m_flAnimationTimeScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderProjected", "m_flAnimationTimeScale"));
    C_OP_RenderProjected::m_bOrientToNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderProjected", "m_bOrientToNormal"));
    C_OP_RenderProjected::m_MaterialVars = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderProjected", "m_MaterialVars"));
    C_OP_RenderProjected::m_flRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderProjected", "m_flRadiusScale"));
    C_OP_RenderProjected::m_flAlphaScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderProjected", "m_flAlphaScale"));
    C_OP_RenderProjected::m_flRollScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderProjected", "m_flRollScale"));
    C_OP_RenderProjected::m_nAlpha2Field = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderProjected", "m_nAlpha2Field"));
    C_OP_RenderProjected::m_vecColorScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderProjected", "m_vecColorScale"));
    C_OP_RenderProjected::m_nColorBlendType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderProjected", "m_nColorBlendType"));
    // C_OP_RenderRopes
    C_OP_RenderRopes::m_bEnableFadingAndClamping = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_bEnableFadingAndClamping"));
    C_OP_RenderRopes::m_flMinSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_flMinSize"));
    C_OP_RenderRopes::m_flMaxSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_flMaxSize"));
    C_OP_RenderRopes::m_flStartFadeSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_flStartFadeSize"));
    C_OP_RenderRopes::m_flEndFadeSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_flEndFadeSize"));
    C_OP_RenderRopes::m_flStartFadeDot = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_flStartFadeDot"));
    C_OP_RenderRopes::m_flEndFadeDot = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_flEndFadeDot"));
    C_OP_RenderRopes::m_flSubPixelAAScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_flSubPixelAAScale"));
    C_OP_RenderRopes::m_flRadiusTaper = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_flRadiusTaper"));
    C_OP_RenderRopes::m_nMinTesselation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_nMinTesselation"));
    C_OP_RenderRopes::m_nMaxTesselation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_nMaxTesselation"));
    C_OP_RenderRopes::m_flTessScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_flTessScale"));
    C_OP_RenderRopes::m_flTextureVWorldSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_flTextureVWorldSize"));
    C_OP_RenderRopes::m_flTextureVScrollRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_flTextureVScrollRate"));
    C_OP_RenderRopes::m_flTextureVOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_flTextureVOffset"));
    C_OP_RenderRopes::m_nTextureVParamsCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_nTextureVParamsCP"));
    C_OP_RenderRopes::m_bClampV = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_bClampV"));
    C_OP_RenderRopes::m_nScaleCP1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_nScaleCP1"));
    C_OP_RenderRopes::m_nScaleCP2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_nScaleCP2"));
    C_OP_RenderRopes::m_flScaleVSizeByControlPointDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_flScaleVSizeByControlPointDistance"));
    C_OP_RenderRopes::m_flScaleVScrollByControlPointDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_flScaleVScrollByControlPointDistance"));
    C_OP_RenderRopes::m_flScaleVOffsetByControlPointDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_flScaleVOffsetByControlPointDistance"));
    C_OP_RenderRopes::m_bUseScalarForTextureCoordinate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_bUseScalarForTextureCoordinate"));
    C_OP_RenderRopes::m_nScalarFieldForTextureCoordinate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_nScalarFieldForTextureCoordinate"));
    C_OP_RenderRopes::m_flScalarAttributeTextureCoordScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_flScalarAttributeTextureCoordScale"));
    C_OP_RenderRopes::m_bReverseOrder = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_bReverseOrder"));
    C_OP_RenderRopes::m_bClosedLoop = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_bClosedLoop"));
    C_OP_RenderRopes::m_nSplitField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_nSplitField"));
    C_OP_RenderRopes::m_bSortBySegmentID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_bSortBySegmentID"));
    C_OP_RenderRopes::m_nOrientationType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_nOrientationType"));
    C_OP_RenderRopes::m_nVectorFieldForOrientation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_nVectorFieldForOrientation"));
    C_OP_RenderRopes::m_bDrawAsOpaque = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_bDrawAsOpaque"));
    C_OP_RenderRopes::m_bGenerateNormals = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderRopes", "m_bGenerateNormals"));
    // C_OP_RenderScreenShake
    C_OP_RenderScreenShake::m_flDurationScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderScreenShake", "m_flDurationScale"));
    C_OP_RenderScreenShake::m_flRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderScreenShake", "m_flRadiusScale"));
    C_OP_RenderScreenShake::m_flFrequencyScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderScreenShake", "m_flFrequencyScale"));
    C_OP_RenderScreenShake::m_flAmplitudeScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderScreenShake", "m_flAmplitudeScale"));
    C_OP_RenderScreenShake::m_nRadiusField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderScreenShake", "m_nRadiusField"));
    C_OP_RenderScreenShake::m_nDurationField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderScreenShake", "m_nDurationField"));
    C_OP_RenderScreenShake::m_nFrequencyField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderScreenShake", "m_nFrequencyField"));
    C_OP_RenderScreenShake::m_nAmplitudeField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderScreenShake", "m_nAmplitudeField"));
    C_OP_RenderScreenShake::m_nFilterCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderScreenShake", "m_nFilterCP"));
    // C_OP_RenderScreenVelocityRotate
    C_OP_RenderScreenVelocityRotate::m_flRotateRateDegrees = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderScreenVelocityRotate", "m_flRotateRateDegrees"));
    C_OP_RenderScreenVelocityRotate::m_flForwardDegrees = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderScreenVelocityRotate", "m_flForwardDegrees"));
    // C_OP_RenderSimpleModelCollection
    C_OP_RenderSimpleModelCollection::m_bCenterOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSimpleModelCollection", "m_bCenterOffset"));
    C_OP_RenderSimpleModelCollection::m_hModel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSimpleModelCollection", "m_hModel"));
    C_OP_RenderSimpleModelCollection::m_modelInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSimpleModelCollection", "m_modelInput"));
    C_OP_RenderSimpleModelCollection::m_fSizeCullScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSimpleModelCollection", "m_fSizeCullScale"));
    C_OP_RenderSimpleModelCollection::m_bDisableShadows = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSimpleModelCollection", "m_bDisableShadows"));
    C_OP_RenderSimpleModelCollection::m_bDisableMotionBlur = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSimpleModelCollection", "m_bDisableMotionBlur"));
    C_OP_RenderSimpleModelCollection::m_bAcceptsDecals = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSimpleModelCollection", "m_bAcceptsDecals"));
    C_OP_RenderSimpleModelCollection::m_fDrawFilter = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSimpleModelCollection", "m_fDrawFilter"));
    C_OP_RenderSimpleModelCollection::m_nAngularVelocityField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSimpleModelCollection", "m_nAngularVelocityField"));
    // C_OP_RenderSound
    C_OP_RenderSound::m_flDurationScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSound", "m_flDurationScale"));
    C_OP_RenderSound::m_flSndLvlScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSound", "m_flSndLvlScale"));
    C_OP_RenderSound::m_flPitchScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSound", "m_flPitchScale"));
    C_OP_RenderSound::m_flVolumeScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSound", "m_flVolumeScale"));
    C_OP_RenderSound::m_nSndLvlField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSound", "m_nSndLvlField"));
    C_OP_RenderSound::m_nDurationField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSound", "m_nDurationField"));
    C_OP_RenderSound::m_nPitchField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSound", "m_nPitchField"));
    C_OP_RenderSound::m_nVolumeField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSound", "m_nVolumeField"));
    C_OP_RenderSound::m_nChannel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSound", "m_nChannel"));
    C_OP_RenderSound::m_nCPReference = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSound", "m_nCPReference"));
    C_OP_RenderSound::m_pszSoundName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSound", "m_pszSoundName"));
    C_OP_RenderSound::m_bSuppressStopSoundEvent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSound", "m_bSuppressStopSoundEvent"));
    // C_OP_RenderSprites
    C_OP_RenderSprites::m_nSequenceOverride = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_nSequenceOverride"));
    C_OP_RenderSprites::m_bSequenceNumbersAreRawSequenceIndices = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_bSequenceNumbersAreRawSequenceIndices"));
    C_OP_RenderSprites::m_nOrientationType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_nOrientationType"));
    C_OP_RenderSprites::m_nOrientationControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_nOrientationControlPoint"));
    C_OP_RenderSprites::m_bUseYawWithNormalAligned = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_bUseYawWithNormalAligned"));
    C_OP_RenderSprites::m_flMinSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_flMinSize"));
    C_OP_RenderSprites::m_flMaxSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_flMaxSize"));
    C_OP_RenderSprites::m_flSubPixelAAScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_flSubPixelAAScale"));
    C_OP_RenderSprites::m_flStartFadeSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_flStartFadeSize"));
    C_OP_RenderSprites::m_flEndFadeSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_flEndFadeSize"));
    C_OP_RenderSprites::m_flStartFadeDot = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_flStartFadeDot"));
    C_OP_RenderSprites::m_flEndFadeDot = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_flEndFadeDot"));
    C_OP_RenderSprites::m_bDistanceAlpha = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_bDistanceAlpha"));
    C_OP_RenderSprites::m_bSoftEdges = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_bSoftEdges"));
    C_OP_RenderSprites::m_flEdgeSoftnessStart = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_flEdgeSoftnessStart"));
    C_OP_RenderSprites::m_flEdgeSoftnessEnd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_flEdgeSoftnessEnd"));
    C_OP_RenderSprites::m_bOutline = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_bOutline"));
    C_OP_RenderSprites::m_OutlineColor = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_OutlineColor"));
    C_OP_RenderSprites::m_nOutlineAlpha = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_nOutlineAlpha"));
    C_OP_RenderSprites::m_flOutlineStart0 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_flOutlineStart0"));
    C_OP_RenderSprites::m_flOutlineStart1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_flOutlineStart1"));
    C_OP_RenderSprites::m_flOutlineEnd0 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_flOutlineEnd0"));
    C_OP_RenderSprites::m_flOutlineEnd1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_flOutlineEnd1"));
    C_OP_RenderSprites::m_nLightingMode = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_nLightingMode"));
    C_OP_RenderSprites::m_vecLightingOverride = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_vecLightingOverride"));
    C_OP_RenderSprites::m_flLightingTessellation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_flLightingTessellation"));
    C_OP_RenderSprites::m_flLightingDirectionality = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_flLightingDirectionality"));
    C_OP_RenderSprites::m_bParticleShadows = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_bParticleShadows"));
    C_OP_RenderSprites::m_flShadowDensity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderSprites", "m_flShadowDensity"));
    // C_OP_RenderStandardLight
    C_OP_RenderStandardLight::m_nLightType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_nLightType"));
    C_OP_RenderStandardLight::m_nMaxAllowed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_nMaxAllowed"));
    C_OP_RenderStandardLight::m_vecColorScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_vecColorScale"));
    C_OP_RenderStandardLight::m_nColorBlendType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_nColorBlendType"));
    C_OP_RenderStandardLight::m_strLightStyle = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_strLightStyle"));
    C_OP_RenderStandardLight::m_flLightStyleTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_flLightStyleTime"));
    C_OP_RenderStandardLight::m_flIntensity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_flIntensity"));
    C_OP_RenderStandardLight::m_bCastShadows = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_bCastShadows"));
    C_OP_RenderStandardLight::m_bDynamicBounce = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_bDynamicBounce"));
    C_OP_RenderStandardLight::m_flBounceScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_flBounceScale"));
    C_OP_RenderStandardLight::m_flTheta = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_flTheta"));
    C_OP_RenderStandardLight::m_flPhi = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_flPhi"));
    C_OP_RenderStandardLight::m_flRadiusMultiplier = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_flRadiusMultiplier"));
    C_OP_RenderStandardLight::m_nAttenuationStyle = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_nAttenuationStyle"));
    C_OP_RenderStandardLight::m_flFalloffLinearity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_flFalloffLinearity"));
    C_OP_RenderStandardLight::m_flFiftyPercentFalloff = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_flFiftyPercentFalloff"));
    C_OP_RenderStandardLight::m_flZeroPercentFalloff = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_flZeroPercentFalloff"));
    C_OP_RenderStandardLight::m_bRenderDiffuse = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_bRenderDiffuse"));
    C_OP_RenderStandardLight::m_bRenderSpecular = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_bRenderSpecular"));
    C_OP_RenderStandardLight::m_lightCookie = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_lightCookie"));
    C_OP_RenderStandardLight::m_nPriority = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_nPriority"));
    C_OP_RenderStandardLight::m_nFogLightingMode = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_nFogLightingMode"));
    C_OP_RenderStandardLight::m_flFogContribution = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_flFogContribution"));
    C_OP_RenderStandardLight::m_nCapsuleLightBehavior = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_nCapsuleLightBehavior"));
    C_OP_RenderStandardLight::m_flCapsuleLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_flCapsuleLength"));
    C_OP_RenderStandardLight::m_bReverseOrder = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_bReverseOrder"));
    C_OP_RenderStandardLight::m_bClosedLoop = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_bClosedLoop"));
    C_OP_RenderStandardLight::m_nPrevPntSource = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_nPrevPntSource"));
    C_OP_RenderStandardLight::m_flMaxLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_flMaxLength"));
    C_OP_RenderStandardLight::m_flMinLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_flMinLength"));
    C_OP_RenderStandardLight::m_bIgnoreDT = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_bIgnoreDT"));
    C_OP_RenderStandardLight::m_flConstrainRadiusToLengthRatio = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_flConstrainRadiusToLengthRatio"));
    C_OP_RenderStandardLight::m_flLengthScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_flLengthScale"));
    C_OP_RenderStandardLight::m_flLengthFadeInTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStandardLight", "m_flLengthFadeInTime"));
    // C_OP_RenderStatusEffect
    C_OP_RenderStatusEffect::m_pTextureColorWarp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStatusEffect", "m_pTextureColorWarp"));
    C_OP_RenderStatusEffect::m_pTextureDetail2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStatusEffect", "m_pTextureDetail2"));
    C_OP_RenderStatusEffect::m_pTextureDiffuseWarp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStatusEffect", "m_pTextureDiffuseWarp"));
    C_OP_RenderStatusEffect::m_pTextureFresnelColorWarp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStatusEffect", "m_pTextureFresnelColorWarp"));
    C_OP_RenderStatusEffect::m_pTextureFresnelWarp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStatusEffect", "m_pTextureFresnelWarp"));
    C_OP_RenderStatusEffect::m_pTextureSpecularWarp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStatusEffect", "m_pTextureSpecularWarp"));
    C_OP_RenderStatusEffect::m_pTextureEnvMap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStatusEffect", "m_pTextureEnvMap"));
    // C_OP_RenderStatusEffectCitadel
    C_OP_RenderStatusEffectCitadel::m_pTextureColorWarp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStatusEffectCitadel", "m_pTextureColorWarp"));
    C_OP_RenderStatusEffectCitadel::m_pTextureNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStatusEffectCitadel", "m_pTextureNormal"));
    C_OP_RenderStatusEffectCitadel::m_pTextureMetalness = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStatusEffectCitadel", "m_pTextureMetalness"));
    C_OP_RenderStatusEffectCitadel::m_pTextureRoughness = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStatusEffectCitadel", "m_pTextureRoughness"));
    C_OP_RenderStatusEffectCitadel::m_pTextureSelfIllum = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStatusEffectCitadel", "m_pTextureSelfIllum"));
    C_OP_RenderStatusEffectCitadel::m_pTextureDetail = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStatusEffectCitadel", "m_pTextureDetail"));
    // C_OP_RenderStatusEffectTf
    C_OP_RenderStatusEffectTf::m_pTextureColorWarp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStatusEffectTf", "m_pTextureColorWarp"));
    C_OP_RenderStatusEffectTf::m_pTextureNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStatusEffectTf", "m_pTextureNormal"));
    C_OP_RenderStatusEffectTf::m_pTextureMetalness = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStatusEffectTf", "m_pTextureMetalness"));
    C_OP_RenderStatusEffectTf::m_pTextureRoughness = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStatusEffectTf", "m_pTextureRoughness"));
    C_OP_RenderStatusEffectTf::m_pTextureSelfIllum = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStatusEffectTf", "m_pTextureSelfIllum"));
    C_OP_RenderStatusEffectTf::m_pTextureDetail = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStatusEffectTf", "m_pTextureDetail"));
    C_OP_RenderStatusEffectTf::m_pTextureEnvMap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderStatusEffectTf", "m_pTextureEnvMap"));
    // C_OP_RenderText
    C_OP_RenderText::m_OutlineColor = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderText", "m_OutlineColor"));
    C_OP_RenderText::m_DefaultText = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderText", "m_DefaultText"));
    // C_OP_RenderTrails
    C_OP_RenderTrails::m_bEnableFadingAndClamping = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTrails", "m_bEnableFadingAndClamping"));
    C_OP_RenderTrails::m_flStartFadeDot = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTrails", "m_flStartFadeDot"));
    C_OP_RenderTrails::m_flEndFadeDot = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTrails", "m_flEndFadeDot"));
    C_OP_RenderTrails::m_nPrevPntSource = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTrails", "m_nPrevPntSource"));
    C_OP_RenderTrails::m_flMaxLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTrails", "m_flMaxLength"));
    C_OP_RenderTrails::m_flMinLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTrails", "m_flMinLength"));
    C_OP_RenderTrails::m_bIgnoreDT = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTrails", "m_bIgnoreDT"));
    C_OP_RenderTrails::m_flConstrainRadiusToLengthRatio = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTrails", "m_flConstrainRadiusToLengthRatio"));
    C_OP_RenderTrails::m_flLengthScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTrails", "m_flLengthScale"));
    C_OP_RenderTrails::m_flLengthFadeInTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTrails", "m_flLengthFadeInTime"));
    C_OP_RenderTrails::m_flRadiusHeadTaper = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTrails", "m_flRadiusHeadTaper"));
    C_OP_RenderTrails::m_vecHeadColorScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTrails", "m_vecHeadColorScale"));
    C_OP_RenderTrails::m_flHeadAlphaScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTrails", "m_flHeadAlphaScale"));
    C_OP_RenderTrails::m_flRadiusTaper = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTrails", "m_flRadiusTaper"));
    C_OP_RenderTrails::m_vecTailColorScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTrails", "m_vecTailColorScale"));
    C_OP_RenderTrails::m_flTailAlphaScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTrails", "m_flTailAlphaScale"));
    C_OP_RenderTrails::m_nHorizCropField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTrails", "m_nHorizCropField"));
    C_OP_RenderTrails::m_nVertCropField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTrails", "m_nVertCropField"));
    C_OP_RenderTrails::m_flForwardShift = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTrails", "m_flForwardShift"));
    C_OP_RenderTrails::m_bFlipUVBasedOnPitchYaw = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTrails", "m_bFlipUVBasedOnPitchYaw"));
    // C_OP_RenderTreeShake
    C_OP_RenderTreeShake::m_flPeakStrength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTreeShake", "m_flPeakStrength"));
    C_OP_RenderTreeShake::m_nPeakStrengthFieldOverride = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTreeShake", "m_nPeakStrengthFieldOverride"));
    C_OP_RenderTreeShake::m_flRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTreeShake", "m_flRadius"));
    C_OP_RenderTreeShake::m_nRadiusFieldOverride = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTreeShake", "m_nRadiusFieldOverride"));
    C_OP_RenderTreeShake::m_flShakeDuration = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTreeShake", "m_flShakeDuration"));
    C_OP_RenderTreeShake::m_flTransitionTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTreeShake", "m_flTransitionTime"));
    C_OP_RenderTreeShake::m_flTwistAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTreeShake", "m_flTwistAmount"));
    C_OP_RenderTreeShake::m_flRadialAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTreeShake", "m_flRadialAmount"));
    C_OP_RenderTreeShake::m_flControlPointOrientationAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTreeShake", "m_flControlPointOrientationAmount"));
    C_OP_RenderTreeShake::m_nControlPointForLinearDirection = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderTreeShake", "m_nControlPointForLinearDirection"));
    // C_OP_RenderVRHapticEvent
    C_OP_RenderVRHapticEvent::m_nHand = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderVRHapticEvent", "m_nHand"));
    C_OP_RenderVRHapticEvent::m_nOutputHandCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderVRHapticEvent", "m_nOutputHandCP"));
    C_OP_RenderVRHapticEvent::m_nOutputField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderVRHapticEvent", "m_nOutputField"));
    C_OP_RenderVRHapticEvent::m_flAmplitude = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderVRHapticEvent", "m_flAmplitude"));
    // C_OP_RenderVolumetricEmitter
    C_OP_RenderVolumetricEmitter::m_strChannelType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderVolumetricEmitter", "m_strChannelType"));
    C_OP_RenderVolumetricEmitter::m_nType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderVolumetricEmitter", "m_nType"));
    C_OP_RenderVolumetricEmitter::m_nCreationType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderVolumetricEmitter", "m_nCreationType"));
    C_OP_RenderVolumetricEmitter::m_nEventType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderVolumetricEmitter", "m_nEventType"));
    C_OP_RenderVolumetricEmitter::m_vecPos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderVolumetricEmitter", "m_vecPos"));
    C_OP_RenderVolumetricEmitter::m_vecVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderVolumetricEmitter", "m_vecVelocity"));
    C_OP_RenderVolumetricEmitter::m_vPrevPosition = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderVolumetricEmitter", "m_vPrevPosition"));
    C_OP_RenderVolumetricEmitter::m_flSpeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderVolumetricEmitter", "m_flSpeed"));
    C_OP_RenderVolumetricEmitter::m_flRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderVolumetricEmitter", "m_flRadius"));
    C_OP_RenderVolumetricEmitter::m_flDensity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderVolumetricEmitter", "m_flDensity"));
    C_OP_RenderVolumetricEmitter::m_flTemperature = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderVolumetricEmitter", "m_flTemperature"));
    C_OP_RenderVolumetricEmitter::m_flMagnitude = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderVolumetricEmitter", "m_flMagnitude"));
    C_OP_RenderVolumetricEmitter::m_flKillRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderVolumetricEmitter", "m_flKillRadius"));
    C_OP_RenderVolumetricEmitter::m_flKillDensityScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderVolumetricEmitter", "m_flKillDensityScale"));
    C_OP_RenderVolumetricEmitter::m_flFalloff = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RenderVolumetricEmitter", "m_flFalloff"));
    // C_OP_RepeatedTriggerChildGroup
    C_OP_RepeatedTriggerChildGroup::m_nChildGroupID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RepeatedTriggerChildGroup", "m_nChildGroupID"));
    C_OP_RepeatedTriggerChildGroup::m_flClusterRefireTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RepeatedTriggerChildGroup", "m_flClusterRefireTime"));
    C_OP_RepeatedTriggerChildGroup::m_flClusterSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RepeatedTriggerChildGroup", "m_flClusterSize"));
    C_OP_RepeatedTriggerChildGroup::m_flClusterCooldown = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RepeatedTriggerChildGroup", "m_flClusterCooldown"));
    C_OP_RepeatedTriggerChildGroup::m_bLimitChildCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RepeatedTriggerChildGroup", "m_bLimitChildCount"));
    // C_OP_RestartAfterDuration
    C_OP_RestartAfterDuration::m_flDurationMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RestartAfterDuration", "m_flDurationMin"));
    C_OP_RestartAfterDuration::m_flDurationMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RestartAfterDuration", "m_flDurationMax"));
    C_OP_RestartAfterDuration::m_nCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RestartAfterDuration", "m_nCP"));
    C_OP_RestartAfterDuration::m_nCPField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RestartAfterDuration", "m_nCPField"));
    C_OP_RestartAfterDuration::m_nChildGroupID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RestartAfterDuration", "m_nChildGroupID"));
    C_OP_RestartAfterDuration::m_bOnlyChildren = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RestartAfterDuration", "m_bOnlyChildren"));
    // C_OP_RopeSpringConstraint
    C_OP_RopeSpringConstraint::m_flRestLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RopeSpringConstraint", "m_flRestLength"));
    C_OP_RopeSpringConstraint::m_flMinDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RopeSpringConstraint", "m_flMinDistance"));
    C_OP_RopeSpringConstraint::m_flMaxDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RopeSpringConstraint", "m_flMaxDistance"));
    C_OP_RopeSpringConstraint::m_flAdjustmentScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RopeSpringConstraint", "m_flAdjustmentScale"));
    C_OP_RopeSpringConstraint::m_flInitialRestingLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RopeSpringConstraint", "m_flInitialRestingLength"));
    // C_OP_RotateVector
    C_OP_RotateVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RotateVector", "m_nFieldOutput"));
    C_OP_RotateVector::m_vecRotAxisMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RotateVector", "m_vecRotAxisMin"));
    C_OP_RotateVector::m_vecRotAxisMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RotateVector", "m_vecRotAxisMax"));
    C_OP_RotateVector::m_flRotRateMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RotateVector", "m_flRotRateMin"));
    C_OP_RotateVector::m_flRotRateMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RotateVector", "m_flRotRateMax"));
    C_OP_RotateVector::m_bNormalize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RotateVector", "m_bNormalize"));
    C_OP_RotateVector::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RotateVector", "m_flScale"));
    // C_OP_RtEnvCull
    C_OP_RtEnvCull::m_vecTestDir = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RtEnvCull", "m_vecTestDir"));
    C_OP_RtEnvCull::m_vecTestNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RtEnvCull", "m_vecTestNormal"));
    C_OP_RtEnvCull::m_bCullOnMiss = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RtEnvCull", "m_bCullOnMiss"));
    C_OP_RtEnvCull::m_bStickInsteadOfCull = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RtEnvCull", "m_bStickInsteadOfCull"));
    C_OP_RtEnvCull::m_RtEnvName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RtEnvCull", "m_RtEnvName"));
    C_OP_RtEnvCull::m_nRTEnvCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RtEnvCull", "m_nRTEnvCP"));
    C_OP_RtEnvCull::m_nComponent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_RtEnvCull", "m_nComponent"));
    // C_OP_ScreenSpaceDistanceToEdge
    C_OP_ScreenSpaceDistanceToEdge::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ScreenSpaceDistanceToEdge", "m_nFieldOutput"));
    C_OP_ScreenSpaceDistanceToEdge::m_flMaxDistFromEdge = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ScreenSpaceDistanceToEdge", "m_flMaxDistFromEdge"));
    C_OP_ScreenSpaceDistanceToEdge::m_flOutputRemap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ScreenSpaceDistanceToEdge", "m_flOutputRemap"));
    C_OP_ScreenSpaceDistanceToEdge::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ScreenSpaceDistanceToEdge", "m_nSetMethod"));
    // C_OP_ScreenSpacePositionOfTarget
    C_OP_ScreenSpacePositionOfTarget::m_vecTargetPosition = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ScreenSpacePositionOfTarget", "m_vecTargetPosition"));
    C_OP_ScreenSpacePositionOfTarget::m_bOututBehindness = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ScreenSpacePositionOfTarget", "m_bOututBehindness"));
    C_OP_ScreenSpacePositionOfTarget::m_nBehindFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ScreenSpacePositionOfTarget", "m_nBehindFieldOutput"));
    C_OP_ScreenSpacePositionOfTarget::m_flBehindOutputRemap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ScreenSpacePositionOfTarget", "m_flBehindOutputRemap"));
    C_OP_ScreenSpacePositionOfTarget::m_nBehindSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ScreenSpacePositionOfTarget", "m_nBehindSetMethod"));
    // C_OP_ScreenSpaceRotateTowardTarget
    C_OP_ScreenSpaceRotateTowardTarget::m_vecTargetPosition = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ScreenSpaceRotateTowardTarget", "m_vecTargetPosition"));
    C_OP_ScreenSpaceRotateTowardTarget::m_flOutputRemap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ScreenSpaceRotateTowardTarget", "m_flOutputRemap"));
    C_OP_ScreenSpaceRotateTowardTarget::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ScreenSpaceRotateTowardTarget", "m_nSetMethod"));
    C_OP_ScreenSpaceRotateTowardTarget::m_flScreenEdgeAlignmentDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ScreenSpaceRotateTowardTarget", "m_flScreenEdgeAlignmentDistance"));
    // C_OP_SelectivelyEnableChildren
    C_OP_SelectivelyEnableChildren::m_nChildGroupID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SelectivelyEnableChildren", "m_nChildGroupID"));
    C_OP_SelectivelyEnableChildren::m_nFirstChild = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SelectivelyEnableChildren", "m_nFirstChild"));
    C_OP_SelectivelyEnableChildren::m_nNumChildrenToEnable = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SelectivelyEnableChildren", "m_nNumChildrenToEnable"));
    C_OP_SelectivelyEnableChildren::m_bPlayEndcapOnStop = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SelectivelyEnableChildren", "m_bPlayEndcapOnStop"));
    C_OP_SelectivelyEnableChildren::m_bDestroyImmediately = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SelectivelyEnableChildren", "m_bDestroyImmediately"));
    // C_OP_SequenceFromModel
    C_OP_SequenceFromModel::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SequenceFromModel", "m_nControlPointNumber"));
    C_OP_SequenceFromModel::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SequenceFromModel", "m_nFieldOutput"));
    C_OP_SequenceFromModel::m_nFieldOutputAnim = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SequenceFromModel", "m_nFieldOutputAnim"));
    C_OP_SequenceFromModel::m_flInputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SequenceFromModel", "m_flInputMin"));
    C_OP_SequenceFromModel::m_flInputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SequenceFromModel", "m_flInputMax"));
    C_OP_SequenceFromModel::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SequenceFromModel", "m_flOutputMin"));
    C_OP_SequenceFromModel::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SequenceFromModel", "m_flOutputMax"));
    C_OP_SequenceFromModel::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SequenceFromModel", "m_nSetMethod"));
    // C_OP_SetAttributeToScalarExpression
    C_OP_SetAttributeToScalarExpression::m_nExpression = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetAttributeToScalarExpression", "m_nExpression"));
    C_OP_SetAttributeToScalarExpression::m_flInput1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetAttributeToScalarExpression", "m_flInput1"));
    C_OP_SetAttributeToScalarExpression::m_flInput2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetAttributeToScalarExpression", "m_flInput2"));
    C_OP_SetAttributeToScalarExpression::m_flOutputRemap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetAttributeToScalarExpression", "m_flOutputRemap"));
    C_OP_SetAttributeToScalarExpression::m_nOutputField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetAttributeToScalarExpression", "m_nOutputField"));
    C_OP_SetAttributeToScalarExpression::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetAttributeToScalarExpression", "m_nSetMethod"));
    // C_OP_SetCPOrientationToDirection
    C_OP_SetCPOrientationToDirection::m_nInputControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetCPOrientationToDirection", "m_nInputControlPoint"));
    C_OP_SetCPOrientationToDirection::m_nOutputControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetCPOrientationToDirection", "m_nOutputControlPoint"));
    // C_OP_SetCPOrientationToGroundNormal
    C_OP_SetCPOrientationToGroundNormal::m_flInterpRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetCPOrientationToGroundNormal", "m_flInterpRate"));
    C_OP_SetCPOrientationToGroundNormal::m_flMaxTraceLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetCPOrientationToGroundNormal", "m_flMaxTraceLength"));
    C_OP_SetCPOrientationToGroundNormal::m_flTolerance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetCPOrientationToGroundNormal", "m_flTolerance"));
    C_OP_SetCPOrientationToGroundNormal::m_flTraceOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetCPOrientationToGroundNormal", "m_flTraceOffset"));
    C_OP_SetCPOrientationToGroundNormal::m_CollisionGroupName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetCPOrientationToGroundNormal", "m_CollisionGroupName"));
    C_OP_SetCPOrientationToGroundNormal::m_nTraceSet = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetCPOrientationToGroundNormal", "m_nTraceSet"));
    C_OP_SetCPOrientationToGroundNormal::m_nInputCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetCPOrientationToGroundNormal", "m_nInputCP"));
    C_OP_SetCPOrientationToGroundNormal::m_nOutputCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetCPOrientationToGroundNormal", "m_nOutputCP"));
    C_OP_SetCPOrientationToGroundNormal::m_bIncludeWater = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetCPOrientationToGroundNormal", "m_bIncludeWater"));
    // C_OP_SetCPOrientationToPointAtCP
    C_OP_SetCPOrientationToPointAtCP::m_nInputCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetCPOrientationToPointAtCP", "m_nInputCP"));
    C_OP_SetCPOrientationToPointAtCP::m_nOutputCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetCPOrientationToPointAtCP", "m_nOutputCP"));
    C_OP_SetCPOrientationToPointAtCP::m_flInterpolation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetCPOrientationToPointAtCP", "m_flInterpolation"));
    C_OP_SetCPOrientationToPointAtCP::m_b2DOrientation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetCPOrientationToPointAtCP", "m_b2DOrientation"));
    C_OP_SetCPOrientationToPointAtCP::m_bAvoidSingularity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetCPOrientationToPointAtCP", "m_bAvoidSingularity"));
    C_OP_SetCPOrientationToPointAtCP::m_bPointAway = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetCPOrientationToPointAtCP", "m_bPointAway"));
    // C_OP_SetCPtoVector
    C_OP_SetCPtoVector::m_nCPInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetCPtoVector", "m_nCPInput"));
    C_OP_SetCPtoVector::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetCPtoVector", "m_nFieldOutput"));
    // C_OP_SetChildControlPoints
    C_OP_SetChildControlPoints::m_nChildGroupID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetChildControlPoints", "m_nChildGroupID"));
    C_OP_SetChildControlPoints::m_nFirstControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetChildControlPoints", "m_nFirstControlPoint"));
    C_OP_SetChildControlPoints::m_nNumControlPoints = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetChildControlPoints", "m_nNumControlPoints"));
    C_OP_SetChildControlPoints::m_nFirstSourcePoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetChildControlPoints", "m_nFirstSourcePoint"));
    C_OP_SetChildControlPoints::m_bReverse = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetChildControlPoints", "m_bReverse"));
    C_OP_SetChildControlPoints::m_bSetOrientation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetChildControlPoints", "m_bSetOrientation"));
    C_OP_SetChildControlPoints::m_nOrientation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetChildControlPoints", "m_nOrientation"));
    // C_OP_SetControlPointFieldFromVectorExpression
    C_OP_SetControlPointFieldFromVectorExpression::m_nExpression = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointFieldFromVectorExpression", "m_nExpression"));
    C_OP_SetControlPointFieldFromVectorExpression::m_vecInput1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointFieldFromVectorExpression", "m_vecInput1"));
    C_OP_SetControlPointFieldFromVectorExpression::m_vecInput2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointFieldFromVectorExpression", "m_vecInput2"));
    C_OP_SetControlPointFieldFromVectorExpression::m_flLerp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointFieldFromVectorExpression", "m_flLerp"));
    C_OP_SetControlPointFieldFromVectorExpression::m_flOutputRemap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointFieldFromVectorExpression", "m_flOutputRemap"));
    C_OP_SetControlPointFieldFromVectorExpression::m_nOutputCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointFieldFromVectorExpression", "m_nOutputCP"));
    C_OP_SetControlPointFieldFromVectorExpression::m_nOutVectorField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointFieldFromVectorExpression", "m_nOutVectorField"));
    // C_OP_SetControlPointFieldToScalarExpression
    C_OP_SetControlPointFieldToScalarExpression::m_nExpression = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointFieldToScalarExpression", "m_nExpression"));
    C_OP_SetControlPointFieldToScalarExpression::m_flInput1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointFieldToScalarExpression", "m_flInput1"));
    C_OP_SetControlPointFieldToScalarExpression::m_flInput2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointFieldToScalarExpression", "m_flInput2"));
    C_OP_SetControlPointFieldToScalarExpression::m_flOutputRemap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointFieldToScalarExpression", "m_flOutputRemap"));
    C_OP_SetControlPointFieldToScalarExpression::m_nOutputCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointFieldToScalarExpression", "m_nOutputCP"));
    C_OP_SetControlPointFieldToScalarExpression::m_nOutVectorField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointFieldToScalarExpression", "m_nOutVectorField"));
    C_OP_SetControlPointFieldToScalarExpression::m_flInterpolation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointFieldToScalarExpression", "m_flInterpolation"));
    // C_OP_SetControlPointFieldToWater
    C_OP_SetControlPointFieldToWater::m_nSourceCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointFieldToWater", "m_nSourceCP"));
    C_OP_SetControlPointFieldToWater::m_nDestCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointFieldToWater", "m_nDestCP"));
    C_OP_SetControlPointFieldToWater::m_nCPField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointFieldToWater", "m_nCPField"));
    // C_OP_SetControlPointFromObjectScale
    C_OP_SetControlPointFromObjectScale::m_nCPInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointFromObjectScale", "m_nCPInput"));
    C_OP_SetControlPointFromObjectScale::m_nCPOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointFromObjectScale", "m_nCPOutput"));
    // C_OP_SetControlPointOrientation
    C_OP_SetControlPointOrientation::m_bUseWorldLocation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointOrientation", "m_bUseWorldLocation"));
    C_OP_SetControlPointOrientation::m_bRandomize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointOrientation", "m_bRandomize"));
    C_OP_SetControlPointOrientation::m_bSetOnce = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointOrientation", "m_bSetOnce"));
    C_OP_SetControlPointOrientation::m_nCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointOrientation", "m_nCP"));
    C_OP_SetControlPointOrientation::m_nHeadLocation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointOrientation", "m_nHeadLocation"));
    C_OP_SetControlPointOrientation::m_vecRotation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointOrientation", "m_vecRotation"));
    C_OP_SetControlPointOrientation::m_vecRotationB = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointOrientation", "m_vecRotationB"));
    C_OP_SetControlPointOrientation::m_flInterpolation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointOrientation", "m_flInterpolation"));
    // C_OP_SetControlPointOrientationToCPVelocity
    C_OP_SetControlPointOrientationToCPVelocity::m_nCPInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointOrientationToCPVelocity", "m_nCPInput"));
    C_OP_SetControlPointOrientationToCPVelocity::m_nCPOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointOrientationToCPVelocity", "m_nCPOutput"));
    // C_OP_SetControlPointPositionToRandomActiveCP
    C_OP_SetControlPointPositionToRandomActiveCP::m_nCP1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointPositionToRandomActiveCP", "m_nCP1"));
    C_OP_SetControlPointPositionToRandomActiveCP::m_nHeadLocationMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointPositionToRandomActiveCP", "m_nHeadLocationMin"));
    C_OP_SetControlPointPositionToRandomActiveCP::m_nHeadLocationMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointPositionToRandomActiveCP", "m_nHeadLocationMax"));
    C_OP_SetControlPointPositionToRandomActiveCP::m_flResetRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointPositionToRandomActiveCP", "m_flResetRate"));
    // C_OP_SetControlPointPositionToTimeOfDayValue
    C_OP_SetControlPointPositionToTimeOfDayValue::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointPositionToTimeOfDayValue", "m_nControlPointNumber"));
    C_OP_SetControlPointPositionToTimeOfDayValue::m_pszTimeOfDayParameter = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointPositionToTimeOfDayValue", "m_pszTimeOfDayParameter"));
    C_OP_SetControlPointPositionToTimeOfDayValue::m_vecDefaultValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointPositionToTimeOfDayValue", "m_vecDefaultValue"));
    // C_OP_SetControlPointPositions
    C_OP_SetControlPointPositions::m_bUseWorldLocation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointPositions", "m_bUseWorldLocation"));
    C_OP_SetControlPointPositions::m_bOrient = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointPositions", "m_bOrient"));
    C_OP_SetControlPointPositions::m_bSetOnce = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointPositions", "m_bSetOnce"));
    C_OP_SetControlPointPositions::m_nCP1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointPositions", "m_nCP1"));
    C_OP_SetControlPointPositions::m_nCP2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointPositions", "m_nCP2"));
    C_OP_SetControlPointPositions::m_nCP3 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointPositions", "m_nCP3"));
    C_OP_SetControlPointPositions::m_nCP4 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointPositions", "m_nCP4"));
    C_OP_SetControlPointPositions::m_vecCP1Pos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointPositions", "m_vecCP1Pos"));
    C_OP_SetControlPointPositions::m_vecCP2Pos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointPositions", "m_vecCP2Pos"));
    C_OP_SetControlPointPositions::m_vecCP3Pos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointPositions", "m_vecCP3Pos"));
    C_OP_SetControlPointPositions::m_vecCP4Pos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointPositions", "m_vecCP4Pos"));
    C_OP_SetControlPointPositions::m_nHeadLocation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointPositions", "m_nHeadLocation"));
    // C_OP_SetControlPointRotation
    C_OP_SetControlPointRotation::m_vecRotAxis = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointRotation", "m_vecRotAxis"));
    C_OP_SetControlPointRotation::m_flRotRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointRotation", "m_flRotRate"));
    C_OP_SetControlPointRotation::m_nCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointRotation", "m_nCP"));
    C_OP_SetControlPointRotation::m_nLocalCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointRotation", "m_nLocalCP"));
    // C_OP_SetControlPointToCPVelocity
    C_OP_SetControlPointToCPVelocity::m_nCPInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToCPVelocity", "m_nCPInput"));
    C_OP_SetControlPointToCPVelocity::m_nCPOutputVel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToCPVelocity", "m_nCPOutputVel"));
    C_OP_SetControlPointToCPVelocity::m_bNormalize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToCPVelocity", "m_bNormalize"));
    C_OP_SetControlPointToCPVelocity::m_nCPOutputMag = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToCPVelocity", "m_nCPOutputMag"));
    C_OP_SetControlPointToCPVelocity::m_nCPField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToCPVelocity", "m_nCPField"));
    C_OP_SetControlPointToCPVelocity::m_vecComparisonVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToCPVelocity", "m_vecComparisonVelocity"));
    // C_OP_SetControlPointToCenter
    C_OP_SetControlPointToCenter::m_nCP1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToCenter", "m_nCP1"));
    C_OP_SetControlPointToCenter::m_vecCP1Pos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToCenter", "m_vecCP1Pos"));
    C_OP_SetControlPointToCenter::m_bUseAvgParticlePos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToCenter", "m_bUseAvgParticlePos"));
    C_OP_SetControlPointToCenter::m_nSetParent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToCenter", "m_nSetParent"));
    // C_OP_SetControlPointToHMD
    C_OP_SetControlPointToHMD::m_nCP1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToHMD", "m_nCP1"));
    C_OP_SetControlPointToHMD::m_vecCP1Pos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToHMD", "m_vecCP1Pos"));
    C_OP_SetControlPointToHMD::m_bOrientToHMD = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToHMD", "m_bOrientToHMD"));
    // C_OP_SetControlPointToHand
    C_OP_SetControlPointToHand::m_nCP1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToHand", "m_nCP1"));
    C_OP_SetControlPointToHand::m_nHand = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToHand", "m_nHand"));
    C_OP_SetControlPointToHand::m_vecCP1Pos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToHand", "m_vecCP1Pos"));
    C_OP_SetControlPointToHand::m_bOrientToHand = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToHand", "m_bOrientToHand"));
    // C_OP_SetControlPointToImpactPoint
    C_OP_SetControlPointToImpactPoint::m_nCPOut = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToImpactPoint", "m_nCPOut"));
    C_OP_SetControlPointToImpactPoint::m_nCPIn = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToImpactPoint", "m_nCPIn"));
    C_OP_SetControlPointToImpactPoint::m_flUpdateRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToImpactPoint", "m_flUpdateRate"));
    C_OP_SetControlPointToImpactPoint::m_flTraceLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToImpactPoint", "m_flTraceLength"));
    C_OP_SetControlPointToImpactPoint::m_flStartOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToImpactPoint", "m_flStartOffset"));
    C_OP_SetControlPointToImpactPoint::m_flOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToImpactPoint", "m_flOffset"));
    C_OP_SetControlPointToImpactPoint::m_vecTraceDir = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToImpactPoint", "m_vecTraceDir"));
    C_OP_SetControlPointToImpactPoint::m_CollisionGroupName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToImpactPoint", "m_CollisionGroupName"));
    C_OP_SetControlPointToImpactPoint::m_nTraceSet = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToImpactPoint", "m_nTraceSet"));
    C_OP_SetControlPointToImpactPoint::m_bSetToEndpoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToImpactPoint", "m_bSetToEndpoint"));
    C_OP_SetControlPointToImpactPoint::m_bTraceToClosestSurface = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToImpactPoint", "m_bTraceToClosestSurface"));
    C_OP_SetControlPointToImpactPoint::m_bIncludeWater = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToImpactPoint", "m_bIncludeWater"));
    // C_OP_SetControlPointToPlayer
    C_OP_SetControlPointToPlayer::m_nCP1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToPlayer", "m_nCP1"));
    C_OP_SetControlPointToPlayer::m_vecCP1Pos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToPlayer", "m_vecCP1Pos"));
    C_OP_SetControlPointToPlayer::m_bOrientToEyes = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToPlayer", "m_bOrientToEyes"));
    C_OP_SetControlPointToPlayer::m_nPosition = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToPlayer", "m_nPosition"));
    C_OP_SetControlPointToPlayer::m_nRadiusCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToPlayer", "m_nRadiusCP"));
    C_OP_SetControlPointToPlayer::m_nRadiusCPField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToPlayer", "m_nRadiusCPField"));
    // C_OP_SetControlPointToVectorExpression
    C_OP_SetControlPointToVectorExpression::m_nExpression = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToVectorExpression", "m_nExpression"));
    C_OP_SetControlPointToVectorExpression::m_nOutputCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToVectorExpression", "m_nOutputCP"));
    C_OP_SetControlPointToVectorExpression::m_vInput1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToVectorExpression", "m_vInput1"));
    C_OP_SetControlPointToVectorExpression::m_vInput2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToVectorExpression", "m_vInput2"));
    C_OP_SetControlPointToVectorExpression::m_flLerp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToVectorExpression", "m_flLerp"));
    C_OP_SetControlPointToVectorExpression::m_bNormalizedOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToVectorExpression", "m_bNormalizedOutput"));
    // C_OP_SetControlPointToWaterSurface
    C_OP_SetControlPointToWaterSurface::m_nSourceCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToWaterSurface", "m_nSourceCP"));
    C_OP_SetControlPointToWaterSurface::m_nDestCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToWaterSurface", "m_nDestCP"));
    C_OP_SetControlPointToWaterSurface::m_nFlowCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToWaterSurface", "m_nFlowCP"));
    C_OP_SetControlPointToWaterSurface::m_nActiveCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToWaterSurface", "m_nActiveCP"));
    C_OP_SetControlPointToWaterSurface::m_nActiveCPField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToWaterSurface", "m_nActiveCPField"));
    C_OP_SetControlPointToWaterSurface::m_flRetestRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToWaterSurface", "m_flRetestRate"));
    C_OP_SetControlPointToWaterSurface::m_bAdaptiveThreshold = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointToWaterSurface", "m_bAdaptiveThreshold"));
    // C_OP_SetControlPointsToModelParticles
    C_OP_SetControlPointsToModelParticles::m_HitboxSetName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointsToModelParticles", "m_HitboxSetName"));
    C_OP_SetControlPointsToModelParticles::m_AttachmentName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointsToModelParticles", "m_AttachmentName"));
    C_OP_SetControlPointsToModelParticles::m_nFirstControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointsToModelParticles", "m_nFirstControlPoint"));
    C_OP_SetControlPointsToModelParticles::m_nNumControlPoints = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointsToModelParticles", "m_nNumControlPoints"));
    C_OP_SetControlPointsToModelParticles::m_nFirstSourcePoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointsToModelParticles", "m_nFirstSourcePoint"));
    C_OP_SetControlPointsToModelParticles::m_bSkin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointsToModelParticles", "m_bSkin"));
    C_OP_SetControlPointsToModelParticles::m_bAttachment = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointsToModelParticles", "m_bAttachment"));
    // C_OP_SetControlPointsToParticle
    C_OP_SetControlPointsToParticle::m_nChildGroupID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointsToParticle", "m_nChildGroupID"));
    C_OP_SetControlPointsToParticle::m_nFirstControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointsToParticle", "m_nFirstControlPoint"));
    C_OP_SetControlPointsToParticle::m_nNumControlPoints = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointsToParticle", "m_nNumControlPoints"));
    C_OP_SetControlPointsToParticle::m_nFirstSourcePoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointsToParticle", "m_nFirstSourcePoint"));
    C_OP_SetControlPointsToParticle::m_bReverse = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointsToParticle", "m_bReverse"));
    C_OP_SetControlPointsToParticle::m_bSetOrientation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointsToParticle", "m_bSetOrientation"));
    C_OP_SetControlPointsToParticle::m_nOrientationMode = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointsToParticle", "m_nOrientationMode"));
    C_OP_SetControlPointsToParticle::m_nSetParent = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetControlPointsToParticle", "m_nSetParent"));
    // C_OP_SetFloat
    C_OP_SetFloat::m_InputValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFloat", "m_InputValue"));
    C_OP_SetFloat::m_nOutputField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFloat", "m_nOutputField"));
    C_OP_SetFloat::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFloat", "m_nSetMethod"));
    C_OP_SetFloat::m_Lerp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFloat", "m_Lerp"));
    // C_OP_SetFloatAttributeToVectorExpression
    C_OP_SetFloatAttributeToVectorExpression::m_nExpression = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFloatAttributeToVectorExpression", "m_nExpression"));
    C_OP_SetFloatAttributeToVectorExpression::m_vInput1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFloatAttributeToVectorExpression", "m_vInput1"));
    C_OP_SetFloatAttributeToVectorExpression::m_vInput2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFloatAttributeToVectorExpression", "m_vInput2"));
    C_OP_SetFloatAttributeToVectorExpression::m_flOutputRemap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFloatAttributeToVectorExpression", "m_flOutputRemap"));
    C_OP_SetFloatAttributeToVectorExpression::m_nOutputField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFloatAttributeToVectorExpression", "m_nOutputField"));
    C_OP_SetFloatAttributeToVectorExpression::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFloatAttributeToVectorExpression", "m_nSetMethod"));
    // C_OP_SetFloatCollection
    C_OP_SetFloatCollection::m_InputValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFloatCollection", "m_InputValue"));
    C_OP_SetFloatCollection::m_nOutputField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFloatCollection", "m_nOutputField"));
    C_OP_SetFloatCollection::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFloatCollection", "m_nSetMethod"));
    C_OP_SetFloatCollection::m_Lerp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFloatCollection", "m_Lerp"));
    // C_OP_SetFromCPSnapshot
    C_OP_SetFromCPSnapshot::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFromCPSnapshot", "m_nControlPointNumber"));
    C_OP_SetFromCPSnapshot::m_strSnapshotSubset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFromCPSnapshot", "m_strSnapshotSubset"));
    C_OP_SetFromCPSnapshot::m_nAttributeToRead = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFromCPSnapshot", "m_nAttributeToRead"));
    C_OP_SetFromCPSnapshot::m_nAttributeToWrite = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFromCPSnapshot", "m_nAttributeToWrite"));
    C_OP_SetFromCPSnapshot::m_nLocalSpaceCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFromCPSnapshot", "m_nLocalSpaceCP"));
    C_OP_SetFromCPSnapshot::m_bRandom = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFromCPSnapshot", "m_bRandom"));
    C_OP_SetFromCPSnapshot::m_bReverse = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFromCPSnapshot", "m_bReverse"));
    C_OP_SetFromCPSnapshot::m_nRandomSeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFromCPSnapshot", "m_nRandomSeed"));
    C_OP_SetFromCPSnapshot::m_nSnapShotStartPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFromCPSnapshot", "m_nSnapShotStartPoint"));
    C_OP_SetFromCPSnapshot::m_nSnapShotIncrement = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFromCPSnapshot", "m_nSnapShotIncrement"));
    C_OP_SetFromCPSnapshot::m_flInterpolation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFromCPSnapshot", "m_flInterpolation"));
    C_OP_SetFromCPSnapshot::m_bSubSample = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFromCPSnapshot", "m_bSubSample"));
    C_OP_SetFromCPSnapshot::m_bPrev = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetFromCPSnapshot", "m_bPrev"));
    // C_OP_SetGravityToCP
    C_OP_SetGravityToCP::m_nCPInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetGravityToCP", "m_nCPInput"));
    C_OP_SetGravityToCP::m_nCPOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetGravityToCP", "m_nCPOutput"));
    C_OP_SetGravityToCP::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetGravityToCP", "m_flScale"));
    C_OP_SetGravityToCP::m_bSetPosition = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetGravityToCP", "m_bSetPosition"));
    C_OP_SetGravityToCP::m_bSetOrientation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetGravityToCP", "m_bSetOrientation"));
    C_OP_SetGravityToCP::m_bSetZDown = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetGravityToCP", "m_bSetZDown"));
    // C_OP_SetParentControlPointsToChildCP
    C_OP_SetParentControlPointsToChildCP::m_nChildGroupID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetParentControlPointsToChildCP", "m_nChildGroupID"));
    C_OP_SetParentControlPointsToChildCP::m_nChildControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetParentControlPointsToChildCP", "m_nChildControlPoint"));
    C_OP_SetParentControlPointsToChildCP::m_nNumControlPoints = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetParentControlPointsToChildCP", "m_nNumControlPoints"));
    C_OP_SetParentControlPointsToChildCP::m_nFirstSourcePoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetParentControlPointsToChildCP", "m_nFirstSourcePoint"));
    C_OP_SetParentControlPointsToChildCP::m_bSetOrientation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetParentControlPointsToChildCP", "m_bSetOrientation"));
    // C_OP_SetPerChildControlPoint
    C_OP_SetPerChildControlPoint::m_nChildGroupID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetPerChildControlPoint", "m_nChildGroupID"));
    C_OP_SetPerChildControlPoint::m_nFirstControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetPerChildControlPoint", "m_nFirstControlPoint"));
    C_OP_SetPerChildControlPoint::m_nNumControlPoints = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetPerChildControlPoint", "m_nNumControlPoints"));
    C_OP_SetPerChildControlPoint::m_nParticleIncrement = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetPerChildControlPoint", "m_nParticleIncrement"));
    C_OP_SetPerChildControlPoint::m_nFirstSourcePoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetPerChildControlPoint", "m_nFirstSourcePoint"));
    C_OP_SetPerChildControlPoint::m_bSetOrientation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetPerChildControlPoint", "m_bSetOrientation"));
    C_OP_SetPerChildControlPoint::m_nOrientationField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetPerChildControlPoint", "m_nOrientationField"));
    C_OP_SetPerChildControlPoint::m_bNumBasedOnParticleCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetPerChildControlPoint", "m_bNumBasedOnParticleCount"));
    // C_OP_SetPerChildControlPointFromAttribute
    C_OP_SetPerChildControlPointFromAttribute::m_nChildGroupID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetPerChildControlPointFromAttribute", "m_nChildGroupID"));
    C_OP_SetPerChildControlPointFromAttribute::m_nFirstControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetPerChildControlPointFromAttribute", "m_nFirstControlPoint"));
    C_OP_SetPerChildControlPointFromAttribute::m_nNumControlPoints = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetPerChildControlPointFromAttribute", "m_nNumControlPoints"));
    C_OP_SetPerChildControlPointFromAttribute::m_nParticleIncrement = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetPerChildControlPointFromAttribute", "m_nParticleIncrement"));
    C_OP_SetPerChildControlPointFromAttribute::m_nFirstSourcePoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetPerChildControlPointFromAttribute", "m_nFirstSourcePoint"));
    C_OP_SetPerChildControlPointFromAttribute::m_bNumBasedOnParticleCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetPerChildControlPointFromAttribute", "m_bNumBasedOnParticleCount"));
    C_OP_SetPerChildControlPointFromAttribute::m_nAttributeToRead = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetPerChildControlPointFromAttribute", "m_nAttributeToRead"));
    C_OP_SetPerChildControlPointFromAttribute::m_nCPField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetPerChildControlPointFromAttribute", "m_nCPField"));
    // C_OP_SetRandomControlPointPosition
    C_OP_SetRandomControlPointPosition::m_bUseWorldLocation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetRandomControlPointPosition", "m_bUseWorldLocation"));
    C_OP_SetRandomControlPointPosition::m_bOrient = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetRandomControlPointPosition", "m_bOrient"));
    C_OP_SetRandomControlPointPosition::m_nCP1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetRandomControlPointPosition", "m_nCP1"));
    C_OP_SetRandomControlPointPosition::m_nHeadLocation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetRandomControlPointPosition", "m_nHeadLocation"));
    C_OP_SetRandomControlPointPosition::m_flReRandomRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetRandomControlPointPosition", "m_flReRandomRate"));
    C_OP_SetRandomControlPointPosition::m_vecCPMinPos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetRandomControlPointPosition", "m_vecCPMinPos"));
    C_OP_SetRandomControlPointPosition::m_vecCPMaxPos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetRandomControlPointPosition", "m_vecCPMaxPos"));
    C_OP_SetRandomControlPointPosition::m_flInterpolation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetRandomControlPointPosition", "m_flInterpolation"));
    // C_OP_SetSimulationRate
    C_OP_SetSimulationRate::m_flSimulationScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetSimulationRate", "m_flSimulationScale"));
    // C_OP_SetSingleControlPointPosition
    C_OP_SetSingleControlPointPosition::m_bSetOnce = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetSingleControlPointPosition", "m_bSetOnce"));
    C_OP_SetSingleControlPointPosition::m_nCP1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetSingleControlPointPosition", "m_nCP1"));
    C_OP_SetSingleControlPointPosition::m_vecCP1Pos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetSingleControlPointPosition", "m_vecCP1Pos"));
    C_OP_SetSingleControlPointPosition::m_transformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetSingleControlPointPosition", "m_transformInput"));
    // C_OP_SetToCP
    C_OP_SetToCP::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetToCP", "m_nControlPointNumber"));
    C_OP_SetToCP::m_vecOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetToCP", "m_vecOffset"));
    C_OP_SetToCP::m_bOffsetLocal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetToCP", "m_bOffsetLocal"));
    // C_OP_SetUserEvent
    C_OP_SetUserEvent::m_flInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetUserEvent", "m_flInput"));
    C_OP_SetUserEvent::m_flRisingEdge = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetUserEvent", "m_flRisingEdge"));
    C_OP_SetUserEvent::m_nRisingEventType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetUserEvent", "m_nRisingEventType"));
    C_OP_SetUserEvent::m_flFallingEdge = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetUserEvent", "m_flFallingEdge"));
    C_OP_SetUserEvent::m_nFallingEventType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetUserEvent", "m_nFallingEventType"));
    // C_OP_SetVariable
    C_OP_SetVariable::m_variableReference = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetVariable", "m_variableReference"));
    C_OP_SetVariable::m_transformInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetVariable", "m_transformInput"));
    C_OP_SetVariable::m_positionOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetVariable", "m_positionOffset"));
    C_OP_SetVariable::m_rotationOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetVariable", "m_rotationOffset"));
    C_OP_SetVariable::m_vecInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetVariable", "m_vecInput"));
    C_OP_SetVariable::m_floatInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetVariable", "m_floatInput"));
    // C_OP_SetVec
    C_OP_SetVec::m_InputValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetVec", "m_InputValue"));
    C_OP_SetVec::m_nOutputField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetVec", "m_nOutputField"));
    C_OP_SetVec::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetVec", "m_nSetMethod"));
    C_OP_SetVec::m_Lerp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetVec", "m_Lerp"));
    C_OP_SetVec::m_bNormalizedOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetVec", "m_bNormalizedOutput"));
    // C_OP_SetVectorAttributeToVectorExpression
    C_OP_SetVectorAttributeToVectorExpression::m_nExpression = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetVectorAttributeToVectorExpression", "m_nExpression"));
    C_OP_SetVectorAttributeToVectorExpression::m_vInput1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetVectorAttributeToVectorExpression", "m_vInput1"));
    C_OP_SetVectorAttributeToVectorExpression::m_vInput2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetVectorAttributeToVectorExpression", "m_vInput2"));
    C_OP_SetVectorAttributeToVectorExpression::m_flLerp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetVectorAttributeToVectorExpression", "m_flLerp"));
    C_OP_SetVectorAttributeToVectorExpression::m_nOutputField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetVectorAttributeToVectorExpression", "m_nOutputField"));
    C_OP_SetVectorAttributeToVectorExpression::m_nSetMethod = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetVectorAttributeToVectorExpression", "m_nSetMethod"));
    C_OP_SetVectorAttributeToVectorExpression::m_bNormalizedOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SetVectorAttributeToVectorExpression", "m_bNormalizedOutput"));
    // C_OP_ShapeMatchingConstraint
    C_OP_ShapeMatchingConstraint::m_flShapeRestorationTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_ShapeMatchingConstraint", "m_flShapeRestorationTime"));
    // C_OP_SnapshotRigidSkinToBones
    C_OP_SnapshotRigidSkinToBones::m_bTransformNormals = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SnapshotRigidSkinToBones", "m_bTransformNormals"));
    C_OP_SnapshotRigidSkinToBones::m_bTransformRadii = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SnapshotRigidSkinToBones", "m_bTransformRadii"));
    C_OP_SnapshotRigidSkinToBones::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SnapshotRigidSkinToBones", "m_nControlPointNumber"));
    // C_OP_SnapshotSkinToBones
    C_OP_SnapshotSkinToBones::m_bTransformNormals = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SnapshotSkinToBones", "m_bTransformNormals"));
    C_OP_SnapshotSkinToBones::m_bTransformRadii = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SnapshotSkinToBones", "m_bTransformRadii"));
    C_OP_SnapshotSkinToBones::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SnapshotSkinToBones", "m_nControlPointNumber"));
    C_OP_SnapshotSkinToBones::m_flLifeTimeFadeStart = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SnapshotSkinToBones", "m_flLifeTimeFadeStart"));
    C_OP_SnapshotSkinToBones::m_flLifeTimeFadeEnd = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SnapshotSkinToBones", "m_flLifeTimeFadeEnd"));
    C_OP_SnapshotSkinToBones::m_flJumpThreshold = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SnapshotSkinToBones", "m_flJumpThreshold"));
    C_OP_SnapshotSkinToBones::m_flPrevPosScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SnapshotSkinToBones", "m_flPrevPosScale"));
    // C_OP_SpringToVectorConstraint
    C_OP_SpringToVectorConstraint::m_flRestLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SpringToVectorConstraint", "m_flRestLength"));
    C_OP_SpringToVectorConstraint::m_flMinDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SpringToVectorConstraint", "m_flMinDistance"));
    C_OP_SpringToVectorConstraint::m_flMaxDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SpringToVectorConstraint", "m_flMaxDistance"));
    C_OP_SpringToVectorConstraint::m_flRestingLength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SpringToVectorConstraint", "m_flRestingLength"));
    C_OP_SpringToVectorConstraint::m_vecAnchorVector = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_SpringToVectorConstraint", "m_vecAnchorVector"));
    // C_OP_StopAfterCPDuration
    C_OP_StopAfterCPDuration::m_flDuration = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_StopAfterCPDuration", "m_flDuration"));
    C_OP_StopAfterCPDuration::m_bDestroyImmediately = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_StopAfterCPDuration", "m_bDestroyImmediately"));
    C_OP_StopAfterCPDuration::m_bPlayEndCap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_StopAfterCPDuration", "m_bPlayEndCap"));
    // C_OP_TeleportBeam
    C_OP_TeleportBeam::m_nCPPosition = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TeleportBeam", "m_nCPPosition"));
    C_OP_TeleportBeam::m_nCPVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TeleportBeam", "m_nCPVelocity"));
    C_OP_TeleportBeam::m_nCPMisc = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TeleportBeam", "m_nCPMisc"));
    C_OP_TeleportBeam::m_nCPColor = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TeleportBeam", "m_nCPColor"));
    C_OP_TeleportBeam::m_nCPInvalidColor = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TeleportBeam", "m_nCPInvalidColor"));
    C_OP_TeleportBeam::m_nCPExtraArcData = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TeleportBeam", "m_nCPExtraArcData"));
    C_OP_TeleportBeam::m_vGravity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TeleportBeam", "m_vGravity"));
    C_OP_TeleportBeam::m_flArcMaxDuration = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TeleportBeam", "m_flArcMaxDuration"));
    C_OP_TeleportBeam::m_flSegmentBreak = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TeleportBeam", "m_flSegmentBreak"));
    C_OP_TeleportBeam::m_flArcSpeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TeleportBeam", "m_flArcSpeed"));
    C_OP_TeleportBeam::m_flAlpha = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TeleportBeam", "m_flAlpha"));
    // C_OP_TimeVaryingForce
    C_OP_TimeVaryingForce::m_flStartLerpTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TimeVaryingForce", "m_flStartLerpTime"));
    C_OP_TimeVaryingForce::m_StartingForce = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TimeVaryingForce", "m_StartingForce"));
    C_OP_TimeVaryingForce::m_flEndLerpTime = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TimeVaryingForce", "m_flEndLerpTime"));
    C_OP_TimeVaryingForce::m_EndingForce = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TimeVaryingForce", "m_EndingForce"));
    // C_OP_TurbulenceForce
    C_OP_TurbulenceForce::m_flNoiseCoordScale0 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TurbulenceForce", "m_flNoiseCoordScale0"));
    C_OP_TurbulenceForce::m_flNoiseCoordScale1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TurbulenceForce", "m_flNoiseCoordScale1"));
    C_OP_TurbulenceForce::m_flNoiseCoordScale2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TurbulenceForce", "m_flNoiseCoordScale2"));
    C_OP_TurbulenceForce::m_flNoiseCoordScale3 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TurbulenceForce", "m_flNoiseCoordScale3"));
    C_OP_TurbulenceForce::m_vecNoiseAmount0 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TurbulenceForce", "m_vecNoiseAmount0"));
    C_OP_TurbulenceForce::m_vecNoiseAmount1 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TurbulenceForce", "m_vecNoiseAmount1"));
    C_OP_TurbulenceForce::m_vecNoiseAmount2 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TurbulenceForce", "m_vecNoiseAmount2"));
    C_OP_TurbulenceForce::m_vecNoiseAmount3 = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TurbulenceForce", "m_vecNoiseAmount3"));
    // C_OP_TwistAroundAxis
    C_OP_TwistAroundAxis::m_fForceAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TwistAroundAxis", "m_fForceAmount"));
    C_OP_TwistAroundAxis::m_TwistAxis = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TwistAroundAxis", "m_TwistAxis"));
    C_OP_TwistAroundAxis::m_bLocalSpace = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TwistAroundAxis", "m_bLocalSpace"));
    C_OP_TwistAroundAxis::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_TwistAroundAxis", "m_nControlPointNumber"));
    // C_OP_UpdateLightSource
    C_OP_UpdateLightSource::m_vColorTint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_UpdateLightSource", "m_vColorTint"));
    C_OP_UpdateLightSource::m_flBrightnessScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_UpdateLightSource", "m_flBrightnessScale"));
    C_OP_UpdateLightSource::m_flRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_UpdateLightSource", "m_flRadiusScale"));
    C_OP_UpdateLightSource::m_flMinimumLightingRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_UpdateLightSource", "m_flMinimumLightingRadius"));
    C_OP_UpdateLightSource::m_flMaximumLightingRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_UpdateLightSource", "m_flMaximumLightingRadius"));
    C_OP_UpdateLightSource::m_flPositionDampingConstant = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_UpdateLightSource", "m_flPositionDampingConstant"));
    // C_OP_VectorFieldSnapshot
    C_OP_VectorFieldSnapshot::m_nControlPointNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VectorFieldSnapshot", "m_nControlPointNumber"));
    C_OP_VectorFieldSnapshot::m_nAttributeToWrite = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VectorFieldSnapshot", "m_nAttributeToWrite"));
    C_OP_VectorFieldSnapshot::m_nLocalSpaceCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VectorFieldSnapshot", "m_nLocalSpaceCP"));
    C_OP_VectorFieldSnapshot::m_flInterpolation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VectorFieldSnapshot", "m_flInterpolation"));
    C_OP_VectorFieldSnapshot::m_vecScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VectorFieldSnapshot", "m_vecScale"));
    C_OP_VectorFieldSnapshot::m_flBoundaryDampening = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VectorFieldSnapshot", "m_flBoundaryDampening"));
    C_OP_VectorFieldSnapshot::m_bSetVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VectorFieldSnapshot", "m_bSetVelocity"));
    C_OP_VectorFieldSnapshot::m_bLockToSurface = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VectorFieldSnapshot", "m_bLockToSurface"));
    C_OP_VectorFieldSnapshot::m_flGridSpacing = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VectorFieldSnapshot", "m_flGridSpacing"));
    // C_OP_VectorNoise
    C_OP_VectorNoise::m_nFieldOutput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VectorNoise", "m_nFieldOutput"));
    C_OP_VectorNoise::m_vecOutputMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VectorNoise", "m_vecOutputMin"));
    C_OP_VectorNoise::m_vecOutputMax = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VectorNoise", "m_vecOutputMax"));
    C_OP_VectorNoise::m_fl4NoiseScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VectorNoise", "m_fl4NoiseScale"));
    C_OP_VectorNoise::m_bAdditive = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VectorNoise", "m_bAdditive"));
    C_OP_VectorNoise::m_bOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VectorNoise", "m_bOffset"));
    C_OP_VectorNoise::m_flNoiseAnimationTimeScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VectorNoise", "m_flNoiseAnimationTimeScale"));
    // C_OP_VelocityDecay
    C_OP_VelocityDecay::m_flMinVelocity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VelocityDecay", "m_flMinVelocity"));
    // C_OP_VelocityMatchingForce
    C_OP_VelocityMatchingForce::m_flDirScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VelocityMatchingForce", "m_flDirScale"));
    C_OP_VelocityMatchingForce::m_flSpdScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VelocityMatchingForce", "m_flSpdScale"));
    C_OP_VelocityMatchingForce::m_flNeighborDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VelocityMatchingForce", "m_flNeighborDistance"));
    C_OP_VelocityMatchingForce::m_flFacingStrength = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VelocityMatchingForce", "m_flFacingStrength"));
    C_OP_VelocityMatchingForce::m_bUseAABB = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VelocityMatchingForce", "m_bUseAABB"));
    C_OP_VelocityMatchingForce::m_nCPBroadcast = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_VelocityMatchingForce", "m_nCPBroadcast"));
    // C_OP_WaterImpulseRenderer
    C_OP_WaterImpulseRenderer::m_vecPos = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WaterImpulseRenderer", "m_vecPos"));
    C_OP_WaterImpulseRenderer::m_flRadius = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WaterImpulseRenderer", "m_flRadius"));
    C_OP_WaterImpulseRenderer::m_flMagnitude = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WaterImpulseRenderer", "m_flMagnitude"));
    C_OP_WaterImpulseRenderer::m_flShape = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WaterImpulseRenderer", "m_flShape"));
    C_OP_WaterImpulseRenderer::m_flWindSpeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WaterImpulseRenderer", "m_flWindSpeed"));
    C_OP_WaterImpulseRenderer::m_flWobble = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WaterImpulseRenderer", "m_flWobble"));
    C_OP_WaterImpulseRenderer::m_bIsRadialWind = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WaterImpulseRenderer", "m_bIsRadialWind"));
    C_OP_WaterImpulseRenderer::m_nEventType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WaterImpulseRenderer", "m_nEventType"));
    // C_OP_WindForce
    C_OP_WindForce::m_vForce = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WindForce", "m_vForce"));
    // C_OP_WorldTraceConstraint
    C_OP_WorldTraceConstraint::m_nCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_nCP"));
    C_OP_WorldTraceConstraint::m_vecCpOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_vecCpOffset"));
    C_OP_WorldTraceConstraint::m_nCollisionMode = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_nCollisionMode"));
    C_OP_WorldTraceConstraint::m_nCollisionModeMin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_nCollisionModeMin"));
    C_OP_WorldTraceConstraint::m_nTraceSet = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_nTraceSet"));
    C_OP_WorldTraceConstraint::m_CollisionGroupName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_CollisionGroupName"));
    C_OP_WorldTraceConstraint::m_bWorldOnly = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_bWorldOnly"));
    C_OP_WorldTraceConstraint::m_bBrushOnly = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_bBrushOnly"));
    C_OP_WorldTraceConstraint::m_bIncludeWater = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_bIncludeWater"));
    C_OP_WorldTraceConstraint::m_nIgnoreCP = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_nIgnoreCP"));
    C_OP_WorldTraceConstraint::m_flCpMovementTolerance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_flCpMovementTolerance"));
    C_OP_WorldTraceConstraint::m_flRetestRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_flRetestRate"));
    C_OP_WorldTraceConstraint::m_flTraceTolerance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_flTraceTolerance"));
    C_OP_WorldTraceConstraint::m_flCollisionConfirmationSpeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_flCollisionConfirmationSpeed"));
    C_OP_WorldTraceConstraint::m_nMaxTracesPerFrame = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_nMaxTracesPerFrame"));
    C_OP_WorldTraceConstraint::m_flRadiusScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_flRadiusScale"));
    C_OP_WorldTraceConstraint::m_flBounceAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_flBounceAmount"));
    C_OP_WorldTraceConstraint::m_flSlideAmount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_flSlideAmount"));
    C_OP_WorldTraceConstraint::m_flRandomDirScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_flRandomDirScale"));
    C_OP_WorldTraceConstraint::m_bDecayBounce = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_bDecayBounce"));
    C_OP_WorldTraceConstraint::m_bKillonContact = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_bKillonContact"));
    C_OP_WorldTraceConstraint::m_flMinSpeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_flMinSpeed"));
    C_OP_WorldTraceConstraint::m_bKillonContactBounce = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_bKillonContactBounce"));
    C_OP_WorldTraceConstraint::m_bSetNormal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_bSetNormal"));
    C_OP_WorldTraceConstraint::m_nStickOnCollisionField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_nStickOnCollisionField"));
    C_OP_WorldTraceConstraint::m_flStopSpeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_flStopSpeed"));
    C_OP_WorldTraceConstraint::m_nEntityStickDataField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_nEntityStickDataField"));
    C_OP_WorldTraceConstraint::m_nEntityStickNormalField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "C_OP_WorldTraceConstraint", "m_nEntityStickNormalField"));
    // ClutterSceneObject_t
    ClutterSceneObject_t::m_Bounds = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ClutterSceneObject_t", "m_Bounds"));
    ClutterSceneObject_t::m_flags = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ClutterSceneObject_t", "m_flags"));
    ClutterSceneObject_t::m_nLayer = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ClutterSceneObject_t", "m_nLayer"));
    ClutterSceneObject_t::m_instancePositions = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ClutterSceneObject_t", "m_instancePositions"));
    ClutterSceneObject_t::m_instanceScales = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ClutterSceneObject_t", "m_instanceScales"));
    ClutterSceneObject_t::m_instanceTintSrgb = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ClutterSceneObject_t", "m_instanceTintSrgb"));
    ClutterSceneObject_t::m_tiles = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ClutterSceneObject_t", "m_tiles"));
    ClutterSceneObject_t::m_renderableModel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ClutterSceneObject_t", "m_renderableModel"));
    ClutterSceneObject_t::m_materialGroup = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ClutterSceneObject_t", "m_materialGroup"));
    ClutterSceneObject_t::m_flBeginCullSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ClutterSceneObject_t", "m_flBeginCullSize"));
    ClutterSceneObject_t::m_flEndCullSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ClutterSceneObject_t", "m_flEndCullSize"));
    // ClutterTile_t
    ClutterTile_t::m_nFirstInstance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ClutterTile_t", "m_nFirstInstance"));
    ClutterTile_t::m_nLastInstance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ClutterTile_t", "m_nLastInstance"));
    ClutterTile_t::m_BoundsWs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ClutterTile_t", "m_BoundsWs"));
    // CollisionGroupContext_t
    CollisionGroupContext_t::m_nCollisionGroupNumber = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "CollisionGroupContext_t", "m_nCollisionGroupNumber"));
    // ControlPointReference_t
    ControlPointReference_t::m_controlPointNameString = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ControlPointReference_t", "m_controlPointNameString"));
    ControlPointReference_t::m_vOffsetFromControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ControlPointReference_t", "m_vOffsetFromControlPoint"));
    ControlPointReference_t::m_bOffsetInLocalSpace = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ControlPointReference_t", "m_bOffsetInLocalSpace"));
    // EntityIOConnectionData_t
    EntityIOConnectionData_t::m_outputName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "EntityIOConnectionData_t", "m_outputName"));
    EntityIOConnectionData_t::m_targetType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "EntityIOConnectionData_t", "m_targetType"));
    EntityIOConnectionData_t::m_targetName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "EntityIOConnectionData_t", "m_targetName"));
    EntityIOConnectionData_t::m_inputName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "EntityIOConnectionData_t", "m_inputName"));
    EntityIOConnectionData_t::m_overrideParam = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "EntityIOConnectionData_t", "m_overrideParam"));
    EntityIOConnectionData_t::m_flDelay = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "EntityIOConnectionData_t", "m_flDelay"));
    EntityIOConnectionData_t::m_nTimesToFire = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "EntityIOConnectionData_t", "m_nTimesToFire"));
    EntityIOConnectionData_t::m_paramMap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "EntityIOConnectionData_t", "m_paramMap"));
    // EntityKeyValueData_t
    EntityKeyValueData_t::m_connections = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "EntityKeyValueData_t", "m_connections"));
    EntityKeyValueData_t::m_keyValuesData = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "EntityKeyValueData_t", "m_keyValuesData"));
    // ExtraVertexStreamOverride_t
    ExtraVertexStreamOverride_t::m_nSubSceneObject = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ExtraVertexStreamOverride_t", "m_nSubSceneObject"));
    ExtraVertexStreamOverride_t::m_nDrawCallIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ExtraVertexStreamOverride_t", "m_nDrawCallIndex"));
    ExtraVertexStreamOverride_t::m_nAdditionalMeshDrawPrimitiveFlags = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ExtraVertexStreamOverride_t", "m_nAdditionalMeshDrawPrimitiveFlags"));
    ExtraVertexStreamOverride_t::m_extraBufferBinding = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ExtraVertexStreamOverride_t", "m_extraBufferBinding"));
    // FloatInputMaterialVariable_t
    FloatInputMaterialVariable_t::m_strVariable = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "FloatInputMaterialVariable_t", "m_strVariable"));
    FloatInputMaterialVariable_t::m_flInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "FloatInputMaterialVariable_t", "m_flInput"));
    // MaterialOverride_t
    MaterialOverride_t::m_nSubSceneObject = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "MaterialOverride_t", "m_nSubSceneObject"));
    MaterialOverride_t::m_nDrawCallIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "MaterialOverride_t", "m_nDrawCallIndex"));
    MaterialOverride_t::m_pMaterial = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "MaterialOverride_t", "m_pMaterial"));
    MaterialOverride_t::m_vLinearTintColor = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "MaterialOverride_t", "m_vLinearTintColor"));
    // MaterialVariable_t
    MaterialVariable_t::m_strVariable = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "MaterialVariable_t", "m_strVariable"));
    MaterialVariable_t::m_nVariableField = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "MaterialVariable_t", "m_nVariableField"));
    MaterialVariable_t::m_flScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "MaterialVariable_t", "m_flScale"));
    // ModelReference_t
    ModelReference_t::m_model = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ModelReference_t", "m_model"));
    ModelReference_t::m_flRelativeProbabilityOfSpawn = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ModelReference_t", "m_flRelativeProbabilityOfSpawn"));
    // NodeData_t
    NodeData_t::m_vOrigin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "NodeData_t", "m_vOrigin"));
    NodeData_t::m_vMinBounds = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "NodeData_t", "m_vMinBounds"));
    NodeData_t::m_vMaxBounds = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "NodeData_t", "m_vMaxBounds"));
    NodeData_t::m_worldNodePrefix = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "NodeData_t", "m_worldNodePrefix"));
    // OutflowWithRequirements_t
    OutflowWithRequirements_t::m_Connection = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "OutflowWithRequirements_t", "m_Connection"));
    OutflowWithRequirements_t::m_DestinationFlowNodeID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "OutflowWithRequirements_t", "m_DestinationFlowNodeID"));
    OutflowWithRequirements_t::m_RequirementNodeIDs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "OutflowWithRequirements_t", "m_RequirementNodeIDs"));
    OutflowWithRequirements_t::m_nCursorStateBlockIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "OutflowWithRequirements_t", "m_nCursorStateBlockIndex"));
    // ParticleChildrenInfo_t
    ParticleChildrenInfo_t::m_ChildRef = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticleChildrenInfo_t", "m_ChildRef"));
    ParticleChildrenInfo_t::m_flDelay = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticleChildrenInfo_t", "m_flDelay"));
    ParticleChildrenInfo_t::m_bEndCap = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticleChildrenInfo_t", "m_bEndCap"));
    ParticleChildrenInfo_t::m_bDisableChild = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticleChildrenInfo_t", "m_bDisableChild"));
    ParticleChildrenInfo_t::m_nDetailLevel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticleChildrenInfo_t", "m_nDetailLevel"));
    // ParticleControlPointConfiguration_t
    ParticleControlPointConfiguration_t::m_name = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticleControlPointConfiguration_t", "m_name"));
    ParticleControlPointConfiguration_t::m_drivers = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticleControlPointConfiguration_t", "m_drivers"));
    ParticleControlPointConfiguration_t::m_previewState = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticleControlPointConfiguration_t", "m_previewState"));
    // ParticleControlPointDriver_t
    ParticleControlPointDriver_t::m_iControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticleControlPointDriver_t", "m_iControlPoint"));
    ParticleControlPointDriver_t::m_iAttachType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticleControlPointDriver_t", "m_iAttachType"));
    ParticleControlPointDriver_t::m_attachmentName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticleControlPointDriver_t", "m_attachmentName"));
    ParticleControlPointDriver_t::m_vecOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticleControlPointDriver_t", "m_vecOffset"));
    ParticleControlPointDriver_t::m_angOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticleControlPointDriver_t", "m_angOffset"));
    ParticleControlPointDriver_t::m_entityName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticleControlPointDriver_t", "m_entityName"));
    // ParticlePreviewBodyGroup_t
    ParticlePreviewBodyGroup_t::m_bodyGroupName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticlePreviewBodyGroup_t", "m_bodyGroupName"));
    ParticlePreviewBodyGroup_t::m_nValue = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticlePreviewBodyGroup_t", "m_nValue"));
    // ParticlePreviewState_t
    ParticlePreviewState_t::m_previewModel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticlePreviewState_t", "m_previewModel"));
    ParticlePreviewState_t::m_nModSpecificData = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticlePreviewState_t", "m_nModSpecificData"));
    ParticlePreviewState_t::m_groundType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticlePreviewState_t", "m_groundType"));
    ParticlePreviewState_t::m_sequenceName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticlePreviewState_t", "m_sequenceName"));
    ParticlePreviewState_t::m_nFireParticleOnSequenceFrame = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticlePreviewState_t", "m_nFireParticleOnSequenceFrame"));
    ParticlePreviewState_t::m_hitboxSetName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticlePreviewState_t", "m_hitboxSetName"));
    ParticlePreviewState_t::m_materialGroupName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticlePreviewState_t", "m_materialGroupName"));
    ParticlePreviewState_t::m_vecBodyGroups = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticlePreviewState_t", "m_vecBodyGroups"));
    ParticlePreviewState_t::m_flPlaybackSpeed = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticlePreviewState_t", "m_flPlaybackSpeed"));
    ParticlePreviewState_t::m_flParticleSimulationRate = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticlePreviewState_t", "m_flParticleSimulationRate"));
    ParticlePreviewState_t::m_bShouldDrawHitboxes = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticlePreviewState_t", "m_bShouldDrawHitboxes"));
    ParticlePreviewState_t::m_bShouldDrawAttachments = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticlePreviewState_t", "m_bShouldDrawAttachments"));
    ParticlePreviewState_t::m_bShouldDrawAttachmentNames = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticlePreviewState_t", "m_bShouldDrawAttachmentNames"));
    ParticlePreviewState_t::m_bShouldDrawControlPointAxes = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticlePreviewState_t", "m_bShouldDrawControlPointAxes"));
    ParticlePreviewState_t::m_bAnimationNonLooping = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticlePreviewState_t", "m_bAnimationNonLooping"));
    ParticlePreviewState_t::m_bSequenceNameIsAnimClipPath = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticlePreviewState_t", "m_bSequenceNameIsAnimClipPath"));
    ParticlePreviewState_t::m_vecPreviewGravity = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticlePreviewState_t", "m_vecPreviewGravity"));
    ParticlePreviewState_t::m_vecPreviewWind = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "ParticlePreviewState_t", "m_vecPreviewWind"));
    // PermEntityLumpData_t
    PermEntityLumpData_t::m_name = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "PermEntityLumpData_t", "m_name"));
    PermEntityLumpData_t::m_childLumps = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "PermEntityLumpData_t", "m_childLumps"));
    PermEntityLumpData_t::m_entityKeyValues = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "PermEntityLumpData_t", "m_entityKeyValues"));
    // PointDefinitionWithTimeValues_t
    PointDefinitionWithTimeValues_t::m_flTimeDuration = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "PointDefinitionWithTimeValues_t", "m_flTimeDuration"));
    // PointDefinition_t
    PointDefinition_t::m_nControlPoint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "PointDefinition_t", "m_nControlPoint"));
    PointDefinition_t::m_bLocalCoords = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "PointDefinition_t", "m_bLocalCoords"));
    PointDefinition_t::m_vOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "PointDefinition_t", "m_vOffset"));
    // PulseNodeDynamicOutflows_t
    PulseNodeDynamicOutflows_t::m_Outflows = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "PulseNodeDynamicOutflows_t", "m_Outflows"));
    // PulseSelectorOutflowList_t
    PulseSelectorOutflowList_t::m_Outflows = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "PulseSelectorOutflowList_t", "m_Outflows"));
    // RTProxyBLAS_t
    RTProxyBLAS_t::m_nFirstIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "RTProxyBLAS_t", "m_nFirstIndex"));
    RTProxyBLAS_t::m_nIndexCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "RTProxyBLAS_t", "m_nIndexCount"));
    RTProxyBLAS_t::m_nVBByteOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "RTProxyBLAS_t", "m_nVBByteOffset"));
    RTProxyBLAS_t::m_nBaseVertex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "RTProxyBLAS_t", "m_nBaseVertex"));
    RTProxyBLAS_t::m_nVertexCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "RTProxyBLAS_t", "m_nVertexCount"));
    RTProxyBLAS_t::m_albedoFormat = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "RTProxyBLAS_t", "m_albedoFormat"));
    RTProxyBLAS_t::m_boundLs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "RTProxyBLAS_t", "m_boundLs"));
    RTProxyBLAS_t::m_vVertexOriginLs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "RTProxyBLAS_t", "m_vVertexOriginLs"));
    RTProxyBLAS_t::m_vVertexExtentLs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "RTProxyBLAS_t", "m_vVertexExtentLs"));
    // RTProxyInstanceInfo_t
    RTProxyInstanceInfo_t::m_nFlags = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "RTProxyInstanceInfo_t", "m_nFlags"));
    RTProxyInstanceInfo_t::m_albedoFormat = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "RTProxyInstanceInfo_t", "m_albedoFormat"));
    RTProxyInstanceInfo_t::m_emissiveFormat = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "RTProxyInstanceInfo_t", "m_emissiveFormat"));
    RTProxyInstanceInfo_t::m_nBLASCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "RTProxyInstanceInfo_t", "m_nBLASCount"));
    RTProxyInstanceInfo_t::m_nBLASIndex = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "RTProxyInstanceInfo_t", "m_nBLASIndex"));
    RTProxyInstanceInfo_t::m_nVertexAlbedoByteOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "RTProxyInstanceInfo_t", "m_nVertexAlbedoByteOffset"));
    RTProxyInstanceInfo_t::m_nVertexEmissiveByteOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "RTProxyInstanceInfo_t", "m_nVertexEmissiveByteOffset"));
    RTProxyInstanceInfo_t::m_fEmissiveFactor = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "RTProxyInstanceInfo_t", "m_fEmissiveFactor"));
    RTProxyInstanceInfo_t::m_mWorldFromLocal = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "RTProxyInstanceInfo_t", "m_mWorldFromLocal"));
    RTProxyInstanceInfo_t::m_vTintColorSRGB = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "RTProxyInstanceInfo_t", "m_vTintColorSRGB"));
    // RenderProjectedMaterial_t
    RenderProjectedMaterial_t::m_hMaterial = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "RenderProjectedMaterial_t", "m_hMaterial"));
    // SceneObject_t
    SceneObject_t::m_nObjectID = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "SceneObject_t", "m_nObjectID"));
    SceneObject_t::m_vTransform = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "SceneObject_t", "m_vTransform"));
    SceneObject_t::m_flFadeStartDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "SceneObject_t", "m_flFadeStartDistance"));
    SceneObject_t::m_flFadeEndDistance = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "SceneObject_t", "m_flFadeEndDistance"));
    SceneObject_t::m_vTintColor = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "SceneObject_t", "m_vTintColor"));
    SceneObject_t::m_skin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "SceneObject_t", "m_skin"));
    SceneObject_t::m_nObjectTypeFlags = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "SceneObject_t", "m_nObjectTypeFlags"));
    SceneObject_t::m_vLightingOrigin = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "SceneObject_t", "m_vLightingOrigin"));
    SceneObject_t::m_nOverlayRenderOrder = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "SceneObject_t", "m_nOverlayRenderOrder"));
    SceneObject_t::m_nLODOverride = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "SceneObject_t", "m_nLODOverride"));
    SceneObject_t::m_nCubeMapPrecomputedHandshake = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "SceneObject_t", "m_nCubeMapPrecomputedHandshake"));
    SceneObject_t::m_nLightProbeVolumePrecomputedHandshake = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "SceneObject_t", "m_nLightProbeVolumePrecomputedHandshake"));
    SceneObject_t::m_flEmissiveLightingBoost = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "SceneObject_t", "m_flEmissiveLightingBoost"));
    SceneObject_t::m_renderableModel = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "SceneObject_t", "m_renderableModel"));
    SceneObject_t::m_renderable = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "SceneObject_t", "m_renderable"));
    // SequenceWeightedList_t
    SequenceWeightedList_t::m_nSequence = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "SequenceWeightedList_t", "m_nSequence"));
    SequenceWeightedList_t::m_flRelativeWeight = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "SequenceWeightedList_t", "m_flRelativeWeight"));
    // TestComponent_t
    TestComponent_t::m_ComponentData = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TestComponent_t", "m_ComponentData"));
    // TextureControls_t
    TextureControls_t::m_flFinalTextureScaleU = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureControls_t", "m_flFinalTextureScaleU"));
    TextureControls_t::m_flFinalTextureScaleV = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureControls_t", "m_flFinalTextureScaleV"));
    TextureControls_t::m_flFinalTextureOffsetU = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureControls_t", "m_flFinalTextureOffsetU"));
    TextureControls_t::m_flFinalTextureOffsetV = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureControls_t", "m_flFinalTextureOffsetV"));
    TextureControls_t::m_flFinalTextureUVRotation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureControls_t", "m_flFinalTextureUVRotation"));
    TextureControls_t::m_flZoomScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureControls_t", "m_flZoomScale"));
    TextureControls_t::m_flDistortion = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureControls_t", "m_flDistortion"));
    TextureControls_t::m_bRandomizeOffsets = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureControls_t", "m_bRandomizeOffsets"));
    TextureControls_t::m_bClampUVs = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureControls_t", "m_bClampUVs"));
    TextureControls_t::m_nPerParticleBlend = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureControls_t", "m_nPerParticleBlend"));
    TextureControls_t::m_nPerParticleScale = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureControls_t", "m_nPerParticleScale"));
    TextureControls_t::m_nPerParticleOffsetU = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureControls_t", "m_nPerParticleOffsetU"));
    TextureControls_t::m_nPerParticleOffsetV = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureControls_t", "m_nPerParticleOffsetV"));
    TextureControls_t::m_nPerParticleRotation = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureControls_t", "m_nPerParticleRotation"));
    TextureControls_t::m_nPerParticleZoom = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureControls_t", "m_nPerParticleZoom"));
    TextureControls_t::m_nPerParticleDistortion = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureControls_t", "m_nPerParticleDistortion"));
    // TextureGroup_t
    TextureGroup_t::m_bEnabled = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureGroup_t", "m_bEnabled"));
    TextureGroup_t::m_bReplaceTextureWithGradient = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureGroup_t", "m_bReplaceTextureWithGradient"));
    TextureGroup_t::m_hTexture = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureGroup_t", "m_hTexture"));
    TextureGroup_t::m_Gradient = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureGroup_t", "m_Gradient"));
    TextureGroup_t::m_nTextureType = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureGroup_t", "m_nTextureType"));
    TextureGroup_t::m_nTextureChannels = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureGroup_t", "m_nTextureChannels"));
    TextureGroup_t::m_nTextureBlendMode = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureGroup_t", "m_nTextureBlendMode"));
    TextureGroup_t::m_flTextureBlend = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureGroup_t", "m_flTextureBlend"));
    TextureGroup_t::m_TextureControls = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "TextureGroup_t", "m_TextureControls"));
    // VecInputMaterialVariable_t
    VecInputMaterialVariable_t::m_strVariable = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "VecInputMaterialVariable_t", "m_strVariable"));
    VecInputMaterialVariable_t::m_vecInput = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "VecInputMaterialVariable_t", "m_vecInput"));
    // VoxelVisBlockOffset_t
    VoxelVisBlockOffset_t::m_nOffset = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "VoxelVisBlockOffset_t", "m_nOffset"));
    VoxelVisBlockOffset_t::m_nElementCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "VoxelVisBlockOffset_t", "m_nElementCount"));
    // WorldBuilderParams_t
    WorldBuilderParams_t::m_flMinDrawVolumeSize = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldBuilderParams_t", "m_flMinDrawVolumeSize"));
    WorldBuilderParams_t::m_bBuildBakedLighting = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldBuilderParams_t", "m_bBuildBakedLighting"));
    WorldBuilderParams_t::m_bAggregateInstanceStreams = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldBuilderParams_t", "m_bAggregateInstanceStreams"));
    WorldBuilderParams_t::m_bakedLightingInfo = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldBuilderParams_t", "m_bakedLightingInfo"));
    WorldBuilderParams_t::m_nCompileTimestamp = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldBuilderParams_t", "m_nCompileTimestamp"));
    WorldBuilderParams_t::m_nCompileFingerprint = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldBuilderParams_t", "m_nCompileFingerprint"));
    // WorldNodeOnDiskBufferData_t
    WorldNodeOnDiskBufferData_t::m_nElementCount = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldNodeOnDiskBufferData_t", "m_nElementCount"));
    WorldNodeOnDiskBufferData_t::m_nElementSizeInBytes = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldNodeOnDiskBufferData_t", "m_nElementSizeInBytes"));
    WorldNodeOnDiskBufferData_t::m_inputLayoutFields = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldNodeOnDiskBufferData_t", "m_inputLayoutFields"));
    WorldNodeOnDiskBufferData_t::m_pData = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldNodeOnDiskBufferData_t", "m_pData"));
    // WorldNode_t
    WorldNode_t::m_sceneObjects = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldNode_t", "m_sceneObjects"));
    WorldNode_t::m_visClusterMembership = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldNode_t", "m_visClusterMembership"));
    WorldNode_t::m_aggregateSceneObjects = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldNode_t", "m_aggregateSceneObjects"));
    WorldNode_t::m_clutterSceneObjects = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldNode_t", "m_clutterSceneObjects"));
    WorldNode_t::m_rtProxies = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldNode_t", "m_rtProxies"));
    WorldNode_t::m_extraVertexStreamOverrides = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldNode_t", "m_extraVertexStreamOverrides"));
    WorldNode_t::m_materialOverrides = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldNode_t", "m_materialOverrides"));
    WorldNode_t::m_extraVertexStreams = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldNode_t", "m_extraVertexStreams"));
    WorldNode_t::m_aggregateInstanceStreams = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldNode_t", "m_aggregateInstanceStreams"));
    WorldNode_t::m_vertexAlbedoStreams = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldNode_t", "m_vertexAlbedoStreams"));
    WorldNode_t::m_vertexEmissiveStreams = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldNode_t", "m_vertexEmissiveStreams"));
    WorldNode_t::m_layerNames = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldNode_t", "m_layerNames"));
    WorldNode_t::m_sceneObjectLayerIndices = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldNode_t", "m_sceneObjectLayerIndices"));
    WorldNode_t::m_grassFileName = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldNode_t", "m_grassFileName"));
    WorldNode_t::m_nodeLightingInfo = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldNode_t", "m_nodeLightingInfo"));
    WorldNode_t::m_bHasBakedGeometryFlag = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "WorldNode_t", "m_bHasBakedGeometryFlag"));
    // World_t
    World_t::m_builderParams = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "World_t", "m_builderParams"));
    World_t::m_worldNodes = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "World_t", "m_worldNodes"));
    World_t::m_worldLightingInfo = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "World_t", "m_worldLightingInfo"));
    World_t::m_entityLumps = static_cast<std::ptrdiff_t>(resolve("worldrenderer.dll", "World_t", "m_entityLumps"));
}
} // namespace detail

} // namespace cs2::internal::sdk::Offsets::worldrenderer
