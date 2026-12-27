#pragma once

#include <cstddef>
#include <cstdint>

// Module: animationsystem.dll (932 schema classes from live schemasystem.dll)
// ZERO hardcoded offsets: every field initializes to 0 and binds dynamically at runtime.
namespace cs2::internal::sdk::Offsets::animationsystem {

namespace AimCameraOpFixedSettings_t {
    inline std::ptrdiff_t m_nChainIndex = 0; // int32
    inline std::ptrdiff_t m_nCameraJointIndex = 0; // int32
    inline std::ptrdiff_t m_nPelvisJointIndex = 0; // int32
    inline std::ptrdiff_t m_nClavicleLeftJointIndex = 0; // int32
    inline std::ptrdiff_t m_nClavicleRightJointIndex = 0; // int32
    inline std::ptrdiff_t m_nDepenetrationJointIndex = 0; // int32
    inline std::ptrdiff_t m_propJoints = 0; // CUtlVector< int32 >
} // namespace AimCameraOpFixedSettings_t

namespace AimMatrixOpFixedSettings_t {
    inline std::ptrdiff_t m_attachment = 0; // CAnimAttachment
    inline std::ptrdiff_t m_damping = 0; // CAnimInputDamping
    inline std::ptrdiff_t m_poseCacheHandles = 0; // CPoseHandle[10]
    inline std::ptrdiff_t m_eBlendMode = 0; // AimMatrixBlendMode
    inline std::ptrdiff_t m_flMaxYawAngle = 0; // float32
    inline std::ptrdiff_t m_flMaxPitchAngle = 0; // float32
    inline std::ptrdiff_t m_nSequenceMaxFrame = 0; // int32
    inline std::ptrdiff_t m_nBoneMaskIndex = 0; // int32
    inline std::ptrdiff_t m_bTargetIsPosition = 0; // bool
    inline std::ptrdiff_t m_bUseBiasAndClamp = 0; // bool
    inline std::ptrdiff_t m_flBiasAndClampYawOffset = 0; // float32
    inline std::ptrdiff_t m_flBiasAndClampPitchOffset = 0; // float32
    inline std::ptrdiff_t m_biasAndClampBlendCurve = 0; // CBlendCurve
} // namespace AimMatrixOpFixedSettings_t

namespace AnimComponentID {
    inline std::ptrdiff_t m_id = 0; // uint32
} // namespace AnimComponentID

namespace AnimNodeID {
    inline std::ptrdiff_t m_id = 0; // uint32
} // namespace AnimNodeID

namespace AnimNodeOutputID {
    inline std::ptrdiff_t m_id = 0; // uint32
} // namespace AnimNodeOutputID

namespace AnimParamID {
    inline std::ptrdiff_t m_id = 0; // uint32
} // namespace AnimParamID

namespace AnimScriptHandle {
    inline std::ptrdiff_t m_id = 0; // uint32
} // namespace AnimScriptHandle

namespace AnimStateID {
    inline std::ptrdiff_t m_id = 0; // uint32
} // namespace AnimStateID

namespace AnimTagID {
    inline std::ptrdiff_t m_id = 0; // uint32
} // namespace AnimTagID

namespace AnimationDecodeDebugDumpElement_t {
    inline std::ptrdiff_t m_nEntityIndex = 0; // int32
    inline std::ptrdiff_t m_modelName = 0; // CUtlString
    inline std::ptrdiff_t m_poseParams = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_decodeOps = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_internalOps = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_decodedAnims = 0; // CUtlVector< CUtlString >
} // namespace AnimationDecodeDebugDumpElement_t

namespace AnimationDecodeDebugDump_t {
    inline std::ptrdiff_t m_processingType = 0; // AnimationProcessingType_t
    inline std::ptrdiff_t m_elems = 0; // CUtlVector< AnimationDecodeDebugDumpElement_t >
} // namespace AnimationDecodeDebugDump_t

namespace AnimationSnapshot_t {
    inline std::ptrdiff_t m_nEntIndex = 0; // int32
    inline std::ptrdiff_t m_modelName = 0; // CUtlString
} // namespace AnimationSnapshot_t

namespace AttachmentHandle_t {
    inline std::ptrdiff_t m_Value = 0; // uint8
} // namespace AttachmentHandle_t

namespace BlendItem_t {
    inline std::ptrdiff_t m_tags = 0; // CUtlVector< TagSpan_t >
    inline std::ptrdiff_t m_pChild = 0; // CAnimUpdateNodeRef
    inline std::ptrdiff_t m_hSequence = 0; // HSequence
    inline std::ptrdiff_t m_vPos = 0; // Vector2D
    inline std::ptrdiff_t m_flDuration = 0; // float32
    inline std::ptrdiff_t m_bUseCustomDuration = 0; // bool
} // namespace BlendItem_t

namespace BoneDemoCaptureSettings_t {
    inline std::ptrdiff_t m_boneName = 0; // CUtlString
    inline std::ptrdiff_t m_flErrorSplineRotationMax = 0; // float32
    inline std::ptrdiff_t m_flErrorSplineTranslationMax = 0; // float32
    inline std::ptrdiff_t m_flErrorSplineScaleMax = 0; // float32
    inline std::ptrdiff_t m_flErrorQuantizationRotationMax = 0; // float32
    inline std::ptrdiff_t m_flErrorQuantizationTranslationMax = 0; // float32
    inline std::ptrdiff_t m_flErrorQuantizationScaleMax = 0; // float32
} // namespace BoneDemoCaptureSettings_t

namespace CActionComponentUpdater {
    inline std::ptrdiff_t m_actions = 0; // CUtlVector< CSmartPtr< CAnimActionUpdater > >
} // namespace CActionComponentUpdater

namespace CAddUpdateNode {
    inline std::ptrdiff_t m_footMotionTiming = 0; // BinaryNodeChildOption
    inline std::ptrdiff_t m_bApplyToFootMotion = 0; // bool
    inline std::ptrdiff_t m_bApplyChannelsSeparately = 0; // bool
    inline std::ptrdiff_t m_bUseModelSpace = 0; // bool
    inline std::ptrdiff_t m_bApplyScale = 0; // bool
} // namespace CAddUpdateNode

namespace CAimCameraUpdateNode {
    inline std::ptrdiff_t m_hParameterPosition = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hParameterOrientation = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hParameterPelvisOffset = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hParameterCameraOnly = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hParameterWeaponDepenetrationDistance = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hParameterWeaponDepenetrationDelta = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hParameterCameraClearanceDistance = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_opFixedSettings = 0; // AimCameraOpFixedSettings_t
} // namespace CAimCameraUpdateNode

namespace CAimConstraint {
    inline std::ptrdiff_t m_qAimOffset = 0; // Quaternion
    inline std::ptrdiff_t m_nUpType = 0; // uint32
} // namespace CAimConstraint

namespace CAimMatrixUpdateNode {
    inline std::ptrdiff_t m_opFixedSettings = 0; // AimMatrixOpFixedSettings_t
    inline std::ptrdiff_t m_target = 0; // AnimVectorSource
    inline std::ptrdiff_t m_paramIndex = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hSequence = 0; // HSequence
    inline std::ptrdiff_t m_bResetChild = 0; // bool
    inline std::ptrdiff_t m_bLockWhenWaning = 0; // bool
} // namespace CAimMatrixUpdateNode

namespace CAnimActivity {
    inline std::ptrdiff_t m_name = 0; // CBufferString
    inline std::ptrdiff_t m_nActivity = 0; // int32
    inline std::ptrdiff_t m_nFlags = 0; // int32
    inline std::ptrdiff_t m_nWeight = 0; // int32
} // namespace CAnimActivity

namespace CAnimBone {
    inline std::ptrdiff_t m_name = 0; // CBufferString
    inline std::ptrdiff_t m_parent = 0; // int32
    inline std::ptrdiff_t m_pos = 0; // Vector
    inline std::ptrdiff_t m_quat = 0; // QuaternionStorage
    inline std::ptrdiff_t m_scale = 0; // float32
    inline std::ptrdiff_t m_qAlignment = 0; // QuaternionStorage
    inline std::ptrdiff_t m_flags = 0; // int32
} // namespace CAnimBone

namespace CAnimBoneDifference {
    inline std::ptrdiff_t m_name = 0; // CBufferString
    inline std::ptrdiff_t m_parent = 0; // CBufferString
    inline std::ptrdiff_t m_posError = 0; // Vector
    inline std::ptrdiff_t m_bHasRotation = 0; // bool
    inline std::ptrdiff_t m_bHasMovement = 0; // bool
} // namespace CAnimBoneDifference

namespace CAnimComponentUpdater {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_id = 0; // AnimComponentID
    inline std::ptrdiff_t m_networkMode = 0; // AnimNodeNetworkMode
    inline std::ptrdiff_t m_bStartEnabled = 0; // bool
} // namespace CAnimComponentUpdater

namespace CAnimData {
    inline std::ptrdiff_t m_name = 0; // CBufferString
    inline std::ptrdiff_t m_animArray = 0; // CUtlVector< CAnimDesc >
    inline std::ptrdiff_t m_decoderArray = 0; // CUtlVector< CAnimDecoder >
    inline std::ptrdiff_t m_nMaxUniqueFrameIndex = 0; // int32
    inline std::ptrdiff_t m_segmentArray = 0; // CUtlVector< CAnimFrameSegment >
} // namespace CAnimData

namespace CAnimDataChannelDesc {
    inline std::ptrdiff_t m_szChannelClass = 0; // CBufferString
    inline std::ptrdiff_t m_szVariableName = 0; // CBufferString
    inline std::ptrdiff_t m_nFlags = 0; // int32
    inline std::ptrdiff_t m_nType = 0; // int32
    inline std::ptrdiff_t m_szGrouping = 0; // CBufferString
    inline std::ptrdiff_t m_szDescription = 0; // CBufferString
    inline std::ptrdiff_t m_szElementNameArray = 0; // CUtlVector< CBufferString >
    inline std::ptrdiff_t m_nElementIndexArray = 0; // CUtlVector< int32 >
    inline std::ptrdiff_t m_nElementMaskArray = 0; // CUtlVector< uint32 >
} // namespace CAnimDataChannelDesc

namespace CAnimDecoder {
    inline std::ptrdiff_t m_szName = 0; // CBufferString
    inline std::ptrdiff_t m_nVersion = 0; // int32
    inline std::ptrdiff_t m_nType = 0; // int32
} // namespace CAnimDecoder

namespace CAnimDemoCaptureSettings {
    inline std::ptrdiff_t m_vecErrorRangeSplineRotation = 0; // Vector2D
    inline std::ptrdiff_t m_vecErrorRangeSplineTranslation = 0; // Vector2D
    inline std::ptrdiff_t m_vecErrorRangeSplineScale = 0; // Vector2D
    inline std::ptrdiff_t m_flIkRotation_MaxSplineError = 0; // float32
    inline std::ptrdiff_t m_flIkTranslation_MaxSplineError = 0; // float32
    inline std::ptrdiff_t m_vecErrorRangeQuantizationRotation = 0; // Vector2D
    inline std::ptrdiff_t m_vecErrorRangeQuantizationTranslation = 0; // Vector2D
    inline std::ptrdiff_t m_vecErrorRangeQuantizationScale = 0; // Vector2D
    inline std::ptrdiff_t m_flIkRotation_MaxQuantizationError = 0; // float32
    inline std::ptrdiff_t m_flIkTranslation_MaxQuantizationError = 0; // float32
    inline std::ptrdiff_t m_baseSequence = 0; // CUtlString
    inline std::ptrdiff_t m_nBaseSequenceFrame = 0; // int32
    inline std::ptrdiff_t m_boneSelectionMode = 0; // EDemoBoneSelectionMode
    inline std::ptrdiff_t m_bones = 0; // CUtlVector< BoneDemoCaptureSettings_t >
    inline std::ptrdiff_t m_ikChains = 0; // CUtlVector< IKDemoCaptureSettings_t >
} // namespace CAnimDemoCaptureSettings

namespace CAnimDesc {
    inline std::ptrdiff_t m_name = 0; // CBufferString
    inline std::ptrdiff_t m_flags = 0; // CAnimDesc_Flag
    inline std::ptrdiff_t fps = 0; // float32
    inline std::ptrdiff_t m_Data = 0; // CAnimEncodedFrames
    inline std::ptrdiff_t m_movementArray = 0; // CUtlVector< CAnimMovement >
    inline std::ptrdiff_t m_xInitialOffset = 0; // CTransform
    inline std::ptrdiff_t m_eventArray = 0; // CUtlVector< CAnimEventDefinition >
    inline std::ptrdiff_t m_activityArray = 0; // CUtlVector< CAnimActivity >
    inline std::ptrdiff_t m_hierarchyArray = 0; // CUtlVector< CAnimLocalHierarchy >
    inline std::ptrdiff_t framestalltime = 0; // float32
    inline std::ptrdiff_t m_vecRootMin = 0; // Vector
    inline std::ptrdiff_t m_vecRootMax = 0; // Vector
    inline std::ptrdiff_t m_vecBoneWorldMin = 0; // CUtlVector< Vector >
    inline std::ptrdiff_t m_vecBoneWorldMax = 0; // CUtlVector< Vector >
    inline std::ptrdiff_t m_sequenceParams = 0; // CAnimSequenceParams
} // namespace CAnimDesc

namespace CAnimDesc_Flag {
    inline std::ptrdiff_t m_bLooping = 0; // bool
    inline std::ptrdiff_t m_bAllZeros = 0; // bool
    inline std::ptrdiff_t m_bHidden = 0; // bool
    inline std::ptrdiff_t m_bDelta = 0; // bool
    inline std::ptrdiff_t m_bLegacyWorldspace = 0; // bool
    inline std::ptrdiff_t m_bModelDoc = 0; // bool
    inline std::ptrdiff_t m_bImplicitSeqIgnoreDelta = 0; // bool
    inline std::ptrdiff_t m_bAnimGraphAdditive = 0; // bool
} // namespace CAnimDesc_Flag

namespace CAnimEncodeDifference {
    inline std::ptrdiff_t m_boneArray = 0; // CUtlVector< CAnimBoneDifference >
    inline std::ptrdiff_t m_morphArray = 0; // CUtlVector< CAnimMorphDifference >
    inline std::ptrdiff_t m_userArray = 0; // CUtlVector< CAnimUserDifference >
    inline std::ptrdiff_t m_bHasRotationBitArray = 0; // CUtlVector< uint8 >
    inline std::ptrdiff_t m_bHasMovementBitArray = 0; // CUtlVector< uint8 >
    inline std::ptrdiff_t m_bHasMorphBitArray = 0; // CUtlVector< uint8 >
    inline std::ptrdiff_t m_bHasUserBitArray = 0; // CUtlVector< uint8 >
} // namespace CAnimEncodeDifference

namespace CAnimEncodedFrames {
    inline std::ptrdiff_t m_fileName = 0; // CBufferString
    inline std::ptrdiff_t m_nFrames = 0; // int32
    inline std::ptrdiff_t m_nFramesPerBlock = 0; // int32
    inline std::ptrdiff_t m_frameblockArray = 0; // CUtlVector< CAnimFrameBlockAnim >
    inline std::ptrdiff_t m_usageDifferences = 0; // CAnimEncodeDifference
} // namespace CAnimEncodedFrames

namespace CAnimEnum {
    inline std::ptrdiff_t m_value = 0; // uint8
} // namespace CAnimEnum

namespace CAnimEventDefinition {
    inline std::ptrdiff_t m_nFrame = 0; // int32
    inline std::ptrdiff_t m_nEndFrame = 0; // int32
    inline std::ptrdiff_t m_flCycle = 0; // float32
    inline std::ptrdiff_t m_flDuration = 0; // float32
    inline std::ptrdiff_t m_EventData = 0; // KeyValues3
    inline std::ptrdiff_t m_sLegacyOptions = 0; // CBufferString
    inline std::ptrdiff_t m_sEventName = 0; // CGlobalSymbol
} // namespace CAnimEventDefinition

namespace CAnimFoot {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_vBallOffset = 0; // Vector
    inline std::ptrdiff_t m_vHeelOffset = 0; // Vector
    inline std::ptrdiff_t m_ankleBoneIndex = 0; // int32
    inline std::ptrdiff_t m_toeBoneIndex = 0; // int32
} // namespace CAnimFoot

namespace CAnimFrameBlockAnim {
    inline std::ptrdiff_t m_nStartFrame = 0; // int32
    inline std::ptrdiff_t m_nEndFrame = 0; // int32
    inline std::ptrdiff_t m_segmentIndexArray = 0; // CUtlVector< int32 >
} // namespace CAnimFrameBlockAnim

namespace CAnimFrameSegment {
    inline std::ptrdiff_t m_nUniqueFrameIndex = 0; // int32
    inline std::ptrdiff_t m_nLocalElementMasks = 0; // uint32
    inline std::ptrdiff_t m_nLocalChannel = 0; // int32
    inline std::ptrdiff_t m_container = 0; // CUtlBinaryBlock
} // namespace CAnimFrameSegment

namespace CAnimGraphDebugReplay {
    inline std::ptrdiff_t m_animGraphFileName = 0; // CUtlString
    inline std::ptrdiff_t m_frameList = 0; // CUtlVector< CSmartPtr< CAnimReplayFrame > >
    inline std::ptrdiff_t m_startIndex = 0; // int32
    inline std::ptrdiff_t m_writeIndex = 0; // int32
    inline std::ptrdiff_t m_frameCount = 0; // int32
} // namespace CAnimGraphDebugReplay

namespace CAnimGraphModelBinding {
    inline std::ptrdiff_t m_modelName = 0; // CUtlString
    inline std::ptrdiff_t m_pSharedData = 0; // CSmartPtr< CAnimUpdateSharedData >
} // namespace CAnimGraphModelBinding

namespace CAnimGraphNetworkSettings {
    inline std::ptrdiff_t m_bNetworkingEnabled = 0; // bool
} // namespace CAnimGraphNetworkSettings

namespace CAnimGraphSettingsManager {
    inline std::ptrdiff_t m_settingsGroups = 0; // CUtlVector< CSmartPtr< CAnimGraphSettingsGroup > >
} // namespace CAnimGraphSettingsManager

namespace CAnimInputDamping {
    inline std::ptrdiff_t m_speedFunction = 0; // DampingSpeedFunction
    inline std::ptrdiff_t m_fSpeedScale = 0; // float32
    inline std::ptrdiff_t m_fFallingSpeedScale = 0; // float32
} // namespace CAnimInputDamping

namespace CAnimKeyData {
    inline std::ptrdiff_t m_name = 0; // CBufferString
    inline std::ptrdiff_t m_boneArray = 0; // CUtlVector< CAnimBone >
    inline std::ptrdiff_t m_userArray = 0; // CUtlVector< CAnimUser >
    inline std::ptrdiff_t m_morphArray = 0; // CUtlVector< CBufferString >
    inline std::ptrdiff_t m_nChannelElements = 0; // int32
    inline std::ptrdiff_t m_dataChannelArray = 0; // CUtlVector< CAnimDataChannelDesc >
} // namespace CAnimKeyData

namespace CAnimLocalHierarchy {
    inline std::ptrdiff_t m_sBone = 0; // CBufferString
    inline std::ptrdiff_t m_sNewParent = 0; // CBufferString
    inline std::ptrdiff_t m_nStartFrame = 0; // int32
    inline std::ptrdiff_t m_nPeakFrame = 0; // int32
    inline std::ptrdiff_t m_nTailFrame = 0; // int32
    inline std::ptrdiff_t m_nEndFrame = 0; // int32
} // namespace CAnimLocalHierarchy

namespace CAnimMorphDifference {
    inline std::ptrdiff_t m_name = 0; // CBufferString
} // namespace CAnimMorphDifference

namespace CAnimMotorUpdaterBase {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_bDefault = 0; // bool
} // namespace CAnimMotorUpdaterBase

namespace CAnimNodePath {
    inline std::ptrdiff_t m_path = 0; // AnimNodeID[11]
    inline std::ptrdiff_t m_nCount = 0; // int32
} // namespace CAnimNodePath

namespace CAnimParamHandle {
    inline std::ptrdiff_t m_type = 0; // AnimParamType_t
    inline std::ptrdiff_t m_index = 0; // uint8
} // namespace CAnimParamHandle

namespace CAnimParamHandleMap {
    inline std::ptrdiff_t m_list = 0; // CUtlHashtable< uint16, int16 >
} // namespace CAnimParamHandleMap

namespace CAnimParameterBase {
    inline std::ptrdiff_t m_name = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_sComment = 0; // CUtlString
    inline std::ptrdiff_t m_group = 0; // CUtlString
    inline std::ptrdiff_t m_id = 0; // AnimParamID
    inline std::ptrdiff_t m_componentName = 0; // CUtlString
    inline std::ptrdiff_t m_bNetworkingRequested = 0; // bool
    inline std::ptrdiff_t m_bIsReferenced = 0; // bool
} // namespace CAnimParameterBase

namespace CAnimParameterManagerUpdater {
    inline std::ptrdiff_t m_parameters = 0; // CUtlVector< CSmartPtr< CAnimParameterBase > >
    inline std::ptrdiff_t m_idToIndexMap = 0; // CUtlHashtable< AnimParamID, int32 >
    inline std::ptrdiff_t m_nameToIndexMap = 0; // CUtlHashtable< CUtlString, int32 >
    inline std::ptrdiff_t m_indexToHandle = 0; // CUtlVector< CAnimParamHandle >
    inline std::ptrdiff_t m_autoResetParams = 0; // CUtlVector< std::pair< CAnimParamHandle, CAnimVariant > >
    inline std::ptrdiff_t m_autoResetMap = 0; // CUtlHashtable< CAnimParamHandle, int16 >
} // namespace CAnimParameterManagerUpdater

namespace CAnimReplayFrame {
    inline std::ptrdiff_t m_inputDataBlocks = 0; // CUtlVector< CUtlBinaryBlock >
    inline std::ptrdiff_t m_instanceData = 0; // CUtlBinaryBlock
    inline std::ptrdiff_t m_startingLocalToWorldTransform = 0; // CTransform
    inline std::ptrdiff_t m_localToWorldTransform = 0; // CTransform
    inline std::ptrdiff_t m_timeStamp = 0; // float32
} // namespace CAnimReplayFrame

namespace CAnimScriptComponentUpdater {
    inline std::ptrdiff_t m_hScript = 0; // AnimScriptHandle
} // namespace CAnimScriptComponentUpdater

namespace CAnimScriptManager {
    inline std::ptrdiff_t m_scriptInfo = 0; // CUtlVector< ScriptInfo_t >
} // namespace CAnimScriptManager

namespace CAnimSequenceParams {
    inline std::ptrdiff_t m_flFadeInTime = 0; // float32
    inline std::ptrdiff_t m_flFadeOutTime = 0; // float32
} // namespace CAnimSequenceParams

namespace CAnimStateMachineUpdater {
    inline std::ptrdiff_t m_states = 0; // CUtlVector< CStateUpdateData >
    inline std::ptrdiff_t m_transitions = 0; // CUtlVector< CTransitionUpdateData >
    inline std::ptrdiff_t m_startStateIndex = 0; // int32
} // namespace CAnimStateMachineUpdater

namespace CAnimTagBase {
    inline std::ptrdiff_t m_name = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_sComment = 0; // CUtlString
    inline std::ptrdiff_t m_group = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_tagID = 0; // AnimTagID
    inline std::ptrdiff_t m_bIsReferenced = 0; // bool
} // namespace CAnimTagBase

namespace CAnimUpdateNodeBase {
    inline std::ptrdiff_t m_nodePath = 0; // CAnimNodePath
    inline std::ptrdiff_t m_networkMode = 0; // AnimNodeNetworkMode
    inline std::ptrdiff_t m_name = 0; // CUtlString
} // namespace CAnimUpdateNodeBase

namespace CAnimUpdateNodeRef {
    inline std::ptrdiff_t m_nodeIndex = 0; // int32
} // namespace CAnimUpdateNodeRef

namespace CAnimUpdateSharedData {
    inline std::ptrdiff_t m_nodes = 0; // CUtlVector< CSmartPtr< CAnimUpdateNodeBase > >
    inline std::ptrdiff_t m_nodeIndexMap = 0; // CUtlHashtable< CAnimNodePath, int32 >
    inline std::ptrdiff_t m_components = 0; // CUtlVector< CSmartPtr< CAnimComponentUpdater > >
    inline std::ptrdiff_t m_pParamListUpdater = 0; // CSmartPtr< CAnimParameterManagerUpdater >
    inline std::ptrdiff_t m_pTagManagerUpdater = 0; // CSmartPtr< CAnimTagManagerUpdater >
    inline std::ptrdiff_t m_scriptManager = 0; // CSmartPtr< CAnimScriptManager >
    inline std::ptrdiff_t m_settings = 0; // CAnimGraphSettingsManager
    inline std::ptrdiff_t m_pStaticPoseCache = 0; // CSmartPtr< CStaticPoseCacheBuilder >
    inline std::ptrdiff_t m_pSkeleton = 0; // CSmartPtr< CAnimSkeleton >
    inline std::ptrdiff_t m_rootNodePath = 0; // CAnimNodePath
} // namespace CAnimUpdateSharedData

namespace CAnimUser {
    inline std::ptrdiff_t m_name = 0; // CBufferString
    inline std::ptrdiff_t m_nType = 0; // int32
} // namespace CAnimUser

namespace CAnimUserDifference {
    inline std::ptrdiff_t m_name = 0; // CBufferString
    inline std::ptrdiff_t m_nType = 0; // int32
} // namespace CAnimUserDifference

namespace CAnimationGraphInstance {
    inline std::ptrdiff_t m_bTagDispatchDirty = 0; // bool
} // namespace CAnimationGraphInstance

namespace CAnimationGraphVisualizerAxis {
    inline std::ptrdiff_t m_xWsTransform = 0; // CTransform
    inline std::ptrdiff_t m_flAxisSize = 0; // float32
} // namespace CAnimationGraphVisualizerAxis

namespace CAnimationGraphVisualizerLine {
    inline std::ptrdiff_t m_vWsPositionStart = 0; // VectorAligned
    inline std::ptrdiff_t m_vWsPositionEnd = 0; // VectorAligned
    inline std::ptrdiff_t m_Color = 0; // Color
} // namespace CAnimationGraphVisualizerLine

namespace CAnimationGraphVisualizerPie {
    inline std::ptrdiff_t m_vWsCenter = 0; // VectorAligned
    inline std::ptrdiff_t m_vWsStart = 0; // VectorAligned
    inline std::ptrdiff_t m_vWsEnd = 0; // VectorAligned
    inline std::ptrdiff_t m_Color = 0; // Color
} // namespace CAnimationGraphVisualizerPie

namespace CAnimationGraphVisualizerPrimitiveBase {
    inline std::ptrdiff_t m_Type = 0; // CAnimationGraphVisualizerPrimitiveType
    inline std::ptrdiff_t m_OwningAnimNodePaths = 0; // AnimNodeID[11]
    inline std::ptrdiff_t m_nOwningAnimNodePathCount = 0; // int32
} // namespace CAnimationGraphVisualizerPrimitiveBase

namespace CAnimationGraphVisualizerSphere {
    inline std::ptrdiff_t m_vWsPosition = 0; // VectorAligned
    inline std::ptrdiff_t m_flRadius = 0; // float32
    inline std::ptrdiff_t m_Color = 0; // Color
} // namespace CAnimationGraphVisualizerSphere

namespace CAnimationGraphVisualizerText {
    inline std::ptrdiff_t m_vWsPosition = 0; // VectorAligned
    inline std::ptrdiff_t m_Color = 0; // Color
    inline std::ptrdiff_t m_Text = 0; // CUtlString
} // namespace CAnimationGraphVisualizerText

namespace CAnimationGroup {
    inline std::ptrdiff_t m_nFlags = 0; // uint32
    inline std::ptrdiff_t m_name = 0; // CBufferString
    inline std::ptrdiff_t m_localHAnimArray_Handle = 0; // CUtlVector< CStrongHandle< InfoForResourceTypeCAnimData > >
    inline std::ptrdiff_t m_includedGroupArray_Handle = 0; // CUtlVector< CStrongHandle< InfoForResourceTypeCAnimationGroup > >
    inline std::ptrdiff_t m_directHSeqGroup_Handle = 0; // CStrongHandle< InfoForResourceTypeCSequenceGroupData >
    inline std::ptrdiff_t m_decodeKey = 0; // CAnimKeyData
    inline std::ptrdiff_t m_szScripts = 0; // CUtlVector< CBufferString >
    inline std::ptrdiff_t m_AdditionalExtRefs = 0; // CUtlVector< CStrongHandleVoid >
} // namespace CAnimationGroup

namespace CAnimationLayer {
    inline std::ptrdiff_t m_hSequence = 0; // CAnimNetVar< int32 >
    inline std::ptrdiff_t m_flPrevCycle = 0; // float32
    inline std::ptrdiff_t m_flCycle = 0; // CAnimNetVar< float32 >
    inline std::ptrdiff_t m_flWeight = 0; // CAnimNetVar< float32 >
    inline std::ptrdiff_t m_nOrder = 0; // CAnimNetVar< int32 >
    inline std::ptrdiff_t m_bLooping = 0; // bool
    inline std::ptrdiff_t m_nFlags = 0; // int32
    inline std::ptrdiff_t m_bSequenceFinished = 0; // bool
    inline std::ptrdiff_t m_flKillRate = 0; // float32
    inline std::ptrdiff_t m_flKillDelay = 0; // float32
    inline std::ptrdiff_t m_nPriority = 0; // int32
} // namespace CAnimationLayer

namespace CAudioAnimTag {
    inline std::ptrdiff_t m_clipName = 0; // CUtlString
    inline std::ptrdiff_t m_attachmentName = 0; // CUtlString
    inline std::ptrdiff_t m_flVolume = 0; // float32
    inline std::ptrdiff_t m_bStopWhenTagEnds = 0; // bool
    inline std::ptrdiff_t m_bStopWhenGraphEnds = 0; // bool
    inline std::ptrdiff_t m_bPlayOnServer = 0; // bool
    inline std::ptrdiff_t m_bPlayOnClient = 0; // bool
} // namespace CAudioAnimTag

namespace CBaseConstraint {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_vUpVector = 0; // Vector
    inline std::ptrdiff_t m_slaves = 0; // CUtlLeanVector< CConstraintSlave >
    inline std::ptrdiff_t m_targets = 0; // CUtlVector< CConstraintTarget >
} // namespace CBaseConstraint

namespace CBlend2DInstanceData {
    inline std::ptrdiff_t m_dampedValue = 0; // Vector2D
    inline std::ptrdiff_t m_flCycle = 0; // float32
    inline std::ptrdiff_t m_flPrevCycle = 0; // float32
} // namespace CBlend2DInstanceData

namespace CBlend2DUpdateNode {
    inline std::ptrdiff_t m_items = 0; // CUtlVector< BlendItem_t >
    inline std::ptrdiff_t m_tags = 0; // CUtlVector< TagSpan_t >
    inline std::ptrdiff_t m_paramSpans = 0; // CParamSpanUpdater
    inline std::ptrdiff_t m_nodeItemIndices = 0; // CUtlVector< int32 >
    inline std::ptrdiff_t m_damping = 0; // CAnimInputDamping
    inline std::ptrdiff_t m_blendSourceX = 0; // AnimValueSource
    inline std::ptrdiff_t m_paramX = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_blendSourceY = 0; // AnimValueSource
    inline std::ptrdiff_t m_paramY = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_eBlendMode = 0; // Blend2DMode
    inline std::ptrdiff_t m_playbackSpeed = 0; // float32
    inline std::ptrdiff_t m_bLoop = 0; // bool
    inline std::ptrdiff_t m_bLockBlendOnReset = 0; // bool
    inline std::ptrdiff_t m_bLockWhenWaning = 0; // bool
    inline std::ptrdiff_t m_bAnimEventsAndTagsOnMostWeightedOnly = 0; // bool
} // namespace CBlend2DUpdateNode

namespace CBlendUpdateNode {
    inline std::ptrdiff_t m_children = 0; // CUtlVector< CAnimUpdateNodeRef >
    inline std::ptrdiff_t m_sortedOrder = 0; // CUtlVector< uint8 >
    inline std::ptrdiff_t m_targetValues = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_blendValueSource = 0; // AnimValueSource
    inline std::ptrdiff_t m_eLinearRootMotionBlendMode = 0; // LinearRootMotionBlendMode_t
    inline std::ptrdiff_t m_paramIndex = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_damping = 0; // CAnimInputDamping
    inline std::ptrdiff_t m_blendKeyType = 0; // BlendKeyType
    inline std::ptrdiff_t m_bLockBlendOnReset = 0; // bool
    inline std::ptrdiff_t m_bSyncCycles = 0; // bool
    inline std::ptrdiff_t m_bLoop = 0; // bool
    inline std::ptrdiff_t m_bLockWhenWaning = 0; // bool
    inline std::ptrdiff_t m_bIsAngle = 0; // bool
} // namespace CBlendUpdateNode

namespace CBodyGroupAnimTag {
    inline std::ptrdiff_t m_nPriority = 0; // int32
    inline std::ptrdiff_t m_bodyGroupSettings = 0; // CUtlVector< CBodyGroupSetting >
} // namespace CBodyGroupAnimTag

namespace CBodyGroupSetting {
    inline std::ptrdiff_t m_BodyGroupName = 0; // CUtlString
    inline std::ptrdiff_t m_nBodyGroupOption = 0; // int32
} // namespace CBodyGroupSetting

namespace CBoneConstraintDotToMorph {
    inline std::ptrdiff_t m_sBoneName = 0; // CUtlString
    inline std::ptrdiff_t m_sTargetBoneName = 0; // CUtlString
    inline std::ptrdiff_t m_sMorphChannelName = 0; // CUtlString
    inline std::ptrdiff_t m_flRemap = 0; // float32[4]
} // namespace CBoneConstraintDotToMorph

namespace CBoneConstraintPoseSpaceBone {
    inline std::ptrdiff_t m_inputList = 0; // CUtlVector< CBoneConstraintPoseSpaceBone::Input_t >
} // namespace CBoneConstraintPoseSpaceBone

namespace CBoneConstraintPoseSpaceMorph {
    inline std::ptrdiff_t m_sBoneName = 0; // CUtlString
    inline std::ptrdiff_t m_sAttachmentName = 0; // CUtlString
    inline std::ptrdiff_t m_outputMorph = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_inputList = 0; // CUtlVector< CBoneConstraintPoseSpaceMorph::Input_t >
    inline std::ptrdiff_t m_bClamp = 0; // bool
} // namespace CBoneConstraintPoseSpaceMorph

namespace CBoneConstraintRbf {
    inline std::ptrdiff_t m_inputBones = 0; // CUtlVector< std::pair< CUtlString, uint32 > >
    inline std::ptrdiff_t m_outputBones = 0; // CUtlVector< std::pair< CUtlString, uint32 > >
} // namespace CBoneConstraintRbf

namespace CBoneMaskUpdateNode {
    inline std::ptrdiff_t m_nWeightListIndex = 0; // int32
    inline std::ptrdiff_t m_flRootMotionBlend = 0; // float32
    inline std::ptrdiff_t m_blendSpace = 0; // BoneMaskBlendSpace
    inline std::ptrdiff_t m_footMotionTiming = 0; // BinaryNodeChildOption
    inline std::ptrdiff_t m_bUseBlendScale = 0; // bool
    inline std::ptrdiff_t m_blendValueSource = 0; // AnimValueSource
    inline std::ptrdiff_t m_hBlendParameter = 0; // CAnimParamHandle
} // namespace CBoneMaskUpdateNode

namespace CBonePositionMetricEvaluator {
    inline std::ptrdiff_t m_nBoneIndex = 0; // int32
} // namespace CBonePositionMetricEvaluator

namespace CBoneVelocityMetricEvaluator {
    inline std::ptrdiff_t m_nBoneIndex = 0; // int32
} // namespace CBoneVelocityMetricEvaluator

namespace CBoolAnimParameter {
    inline std::ptrdiff_t m_bDefaultValue = 0; // bool
} // namespace CBoolAnimParameter

namespace CCPPScriptComponentUpdater {
    inline std::ptrdiff_t m_scriptsToRun = 0; // CUtlVector< CGlobalSymbol >
} // namespace CCPPScriptComponentUpdater

namespace CCachedPose {
    inline std::ptrdiff_t m_transforms = 0; // CUtlVector< CTransform >
    inline std::ptrdiff_t m_morphWeights = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_hSequence = 0; // HSequence
    inline std::ptrdiff_t m_flCycle = 0; // float32
} // namespace CCachedPose

namespace CChoiceInstanceData {
    inline std::ptrdiff_t m_currentChoice = 0; // CAnimNetVar< int32 >
    inline std::ptrdiff_t m_previousChoice = 0; // int32
    inline std::ptrdiff_t m_flClipStartTime = 0; // CAnimNetVar< float32 >
    inline std::ptrdiff_t m_choicePreviousCycle = 0; // float32
} // namespace CChoiceInstanceData

namespace CChoiceUpdateNode {
    inline std::ptrdiff_t m_children = 0; // CUtlVector< CAnimUpdateNodeRef >
    inline std::ptrdiff_t m_weights = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_blendTimes = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_choiceMethod = 0; // ChoiceMethod
    inline std::ptrdiff_t m_choiceChangeMethod = 0; // ChoiceChangeMethod
    inline std::ptrdiff_t m_blendMethod = 0; // ChoiceBlendMethod
    inline std::ptrdiff_t m_blendTime = 0; // float32
    inline std::ptrdiff_t m_bCrossFade = 0; // bool
    inline std::ptrdiff_t m_bResetChosen = 0; // bool
    inline std::ptrdiff_t m_bDontResetSameSelection = 0; // bool
} // namespace CChoiceUpdateNode

namespace CChoreoInstanceData {
    inline std::ptrdiff_t m_AnimOverlay = 0; // CAnimationLayer[12]
} // namespace CChoreoInstanceData

namespace CClothSettingsAnimTag {
    inline std::ptrdiff_t m_flStiffness = 0; // float32
    inline std::ptrdiff_t m_flEaseIn = 0; // float32
    inline std::ptrdiff_t m_flEaseOut = 0; // float32
    inline std::ptrdiff_t m_nVertexSet = 0; // CUtlString
} // namespace CClothSettingsAnimTag

namespace CConcreteAnimParameter {
    inline std::ptrdiff_t m_previewButton = 0; // AnimParamButton_t
    inline std::ptrdiff_t m_eNetworkSetting = 0; // AnimParamNetworkSetting
    inline std::ptrdiff_t m_bUseMostRecentValue = 0; // bool
    inline std::ptrdiff_t m_bAutoReset = 0; // bool
    inline std::ptrdiff_t m_bGameWritable = 0; // bool
    inline std::ptrdiff_t m_bGraphWritable = 0; // bool
} // namespace CConcreteAnimParameter

namespace CConstraintSlave {
    inline std::ptrdiff_t m_qBaseOrientation = 0; // Quaternion
    inline std::ptrdiff_t m_vBasePosition = 0; // Vector
    inline std::ptrdiff_t m_nBoneHash = 0; // uint32
    inline std::ptrdiff_t m_flWeight = 0; // float32
    inline std::ptrdiff_t m_sName = 0; // CUtlString
} // namespace CConstraintSlave

namespace CCycleBase {
    inline std::ptrdiff_t m_flCycle = 0; // float32
} // namespace CCycleBase

namespace CCycleClipInstanceData {
    inline std::ptrdiff_t m_flCycle = 0; // CAnimNetVar< float32 >
    inline std::ptrdiff_t m_flPrevCycle = 0; // CAnimNetVar< float32 >
} // namespace CCycleClipInstanceData

namespace CCycleControlClipUpdateNode {
    inline std::ptrdiff_t m_tags = 0; // CUtlVector< TagSpan_t >
    inline std::ptrdiff_t m_hSequence = 0; // HSequence
    inline std::ptrdiff_t m_duration = 0; // float32
    inline std::ptrdiff_t m_valueSource = 0; // AnimValueSource
    inline std::ptrdiff_t m_paramIndex = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_bLockWhenWaning = 0; // bool
} // namespace CCycleControlClipUpdateNode

namespace CCycleControlUpdateNode {
    inline std::ptrdiff_t m_valueSource = 0; // AnimValueSource
    inline std::ptrdiff_t m_paramIndex = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_bLockWhenWaning = 0; // bool
} // namespace CCycleControlUpdateNode

namespace CDampedPathAnimMotorUpdater {
    inline std::ptrdiff_t m_flAnticipationTime = 0; // float32
    inline std::ptrdiff_t m_flMinSpeedScale = 0; // float32
    inline std::ptrdiff_t m_hAnticipationPosParam = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hAnticipationHeadingParam = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_flSpringConstant = 0; // float32
    inline std::ptrdiff_t m_flMinSpringTension = 0; // float32
    inline std::ptrdiff_t m_flMaxSpringTension = 0; // float32
} // namespace CDampedPathAnimMotorUpdater

namespace CDampedValueComponentUpdater {
    inline std::ptrdiff_t m_items = 0; // CUtlVector< CDampedValueUpdateItem >
} // namespace CDampedValueComponentUpdater

namespace CDampedValueUpdateItem {
    inline std::ptrdiff_t m_damping = 0; // CAnimInputDamping
    inline std::ptrdiff_t m_hParamIn = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hParamOut = 0; // CAnimParamHandle
} // namespace CDampedValueUpdateItem

namespace CDemoSettingsComponentUpdater {
    inline std::ptrdiff_t m_settings = 0; // CAnimDemoCaptureSettings
} // namespace CDemoSettingsComponentUpdater

namespace CDirectPlaybackInstanceData {
    inline std::ptrdiff_t m_vTargetPosition = 0; // Vector
    inline std::ptrdiff_t m_flTargetFacing = 0; // float32
    inline std::ptrdiff_t m_flInterpEndTime = 0; // float32
    inline std::ptrdiff_t m_weights = 0; // float32[4]
    inline std::ptrdiff_t m_sequences = 0; // SequenceData[4]
    inline std::ptrdiff_t m_currentSequenceIndex = 0; // uint32
    inline std::ptrdiff_t m_currentSequenceData = 0; // CAnimNetVar< uint64 >
    inline std::ptrdiff_t m_flFadeInTime = 0; // float32
    inline std::ptrdiff_t m_flFadeOutTime = 0; // float32
    inline std::ptrdiff_t m_flForcedCycle = 0; // CAnimNetVar< float32 >
    inline std::ptrdiff_t m_bResetPending = 0; // bool
    inline std::ptrdiff_t m_SequenceCycleZeroTime = 0; // CAnimNetVar< float32 >
} // namespace CDirectPlaybackInstanceData

namespace CDirectPlaybackTagData {
    inline std::ptrdiff_t m_sequenceName = 0; // CUtlString
    inline std::ptrdiff_t m_tags = 0; // CUtlVector< TagSpan_t >
} // namespace CDirectPlaybackTagData

namespace CDirectPlaybackUpdateNode {
    inline std::ptrdiff_t m_bFinishEarly = 0; // bool
    inline std::ptrdiff_t m_bResetOnFinish = 0; // bool
    inline std::ptrdiff_t m_allTags = 0; // CUtlVector< CDirectPlaybackTagData >
} // namespace CDirectPlaybackUpdateNode

namespace CDirectionalBlendInstanceData {
    inline std::ptrdiff_t m_dampedValue = 0; // float32
    inline std::ptrdiff_t m_flCycle = 0; // float32
    inline std::ptrdiff_t m_flPrevCycle = 0; // float32
    inline std::ptrdiff_t m_flPlaybackRate = 0; // CAnimNetVar< float32 >
    inline std::ptrdiff_t m_flCycleZeroTime = 0; // CAnimNetVar< float32 >
    inline std::ptrdiff_t m_resetCycleValue = 0; // CAnimNetVar< float32 >
    inline std::ptrdiff_t m_resetCount = 0; // CAnimNetVar< float32 >
} // namespace CDirectionalBlendInstanceData

namespace CDirectionalBlendUpdateNode {
    inline std::ptrdiff_t m_hSequences = 0; // HSequence[8]
    inline std::ptrdiff_t m_damping = 0; // CAnimInputDamping
    inline std::ptrdiff_t m_blendValueSource = 0; // AnimValueSource
    inline std::ptrdiff_t m_paramIndex = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_playbackSpeed = 0; // float32
    inline std::ptrdiff_t m_duration = 0; // float32
    inline std::ptrdiff_t m_bLoop = 0; // bool
    inline std::ptrdiff_t m_bLockBlendOnReset = 0; // bool
} // namespace CDirectionalBlendUpdateNode

namespace CDistanceRemainingMetricEvaluator {
    inline std::ptrdiff_t m_flMaxDistance = 0; // float32
    inline std::ptrdiff_t m_flMinDistance = 0; // float32
    inline std::ptrdiff_t m_flStartGoalFilterDistance = 0; // float32
    inline std::ptrdiff_t m_flMaxGoalOvershootScale = 0; // float32
    inline std::ptrdiff_t m_bFilterFixedMinDistance = 0; // bool
    inline std::ptrdiff_t m_bFilterGoalDistance = 0; // bool
    inline std::ptrdiff_t m_bFilterGoalOvershoot = 0; // bool
} // namespace CDistanceRemainingMetricEvaluator

namespace CDrawCullingData {
    inline std::ptrdiff_t m_ConeAxis = 0; // int8[3]
    inline std::ptrdiff_t m_ConeCutoff = 0; // int8
} // namespace CDrawCullingData

namespace CEmitTagActionUpdater {
    inline std::ptrdiff_t m_nTagIndex = 0; // int32
    inline std::ptrdiff_t m_bIsZeroDuration = 0; // bool
} // namespace CEmitTagActionUpdater

namespace CEnumAnimParameter {
    inline std::ptrdiff_t m_defaultValue = 0; // uint8
    inline std::ptrdiff_t m_enumOptions = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_vecEnumReferenced = 0; // CUtlVector< uint64 >
} // namespace CEnumAnimParameter

namespace CFeIndexedJiggleBone {
    inline std::ptrdiff_t m_nNode = 0; // uint32
    inline std::ptrdiff_t m_nJiggleParent = 0; // uint32
    inline std::ptrdiff_t m_jiggleBone = 0; // CFeJiggleBone
} // namespace CFeIndexedJiggleBone

namespace CFeJiggleBone {
    inline std::ptrdiff_t m_nFlags = 0; // uint32
    inline std::ptrdiff_t m_flLength = 0; // float32
    inline std::ptrdiff_t m_flTipMass = 0; // float32
    inline std::ptrdiff_t m_flYawStiffness = 0; // float32
    inline std::ptrdiff_t m_flYawDamping = 0; // float32
    inline std::ptrdiff_t m_flPitchStiffness = 0; // float32
    inline std::ptrdiff_t m_flPitchDamping = 0; // float32
    inline std::ptrdiff_t m_flAlongStiffness = 0; // float32
    inline std::ptrdiff_t m_flAlongDamping = 0; // float32
    inline std::ptrdiff_t m_flAngleLimit = 0; // float32
    inline std::ptrdiff_t m_flMinYaw = 0; // float32
    inline std::ptrdiff_t m_flMaxYaw = 0; // float32
    inline std::ptrdiff_t m_flYawFriction = 0; // float32
    inline std::ptrdiff_t m_flYawBounce = 0; // float32
    inline std::ptrdiff_t m_flMinPitch = 0; // float32
    inline std::ptrdiff_t m_flMaxPitch = 0; // float32
    inline std::ptrdiff_t m_flPitchFriction = 0; // float32
    inline std::ptrdiff_t m_flPitchBounce = 0; // float32
    inline std::ptrdiff_t m_flBaseMass = 0; // float32
    inline std::ptrdiff_t m_flBaseStiffness = 0; // float32
    inline std::ptrdiff_t m_flBaseDamping = 0; // float32
    inline std::ptrdiff_t m_flBaseMinLeft = 0; // float32
    inline std::ptrdiff_t m_flBaseMaxLeft = 0; // float32
    inline std::ptrdiff_t m_flBaseLeftFriction = 0; // float32
    inline std::ptrdiff_t m_flBaseMinUp = 0; // float32
    inline std::ptrdiff_t m_flBaseMaxUp = 0; // float32
    inline std::ptrdiff_t m_flBaseUpFriction = 0; // float32
    inline std::ptrdiff_t m_flBaseMinForward = 0; // float32
    inline std::ptrdiff_t m_flBaseMaxForward = 0; // float32
    inline std::ptrdiff_t m_flBaseForwardFriction = 0; // float32
    inline std::ptrdiff_t m_flRadius0 = 0; // float32
    inline std::ptrdiff_t m_flRadius1 = 0; // float32
    inline std::ptrdiff_t m_vPoint0 = 0; // Vector
    inline std::ptrdiff_t m_vPoint1 = 0; // Vector
    inline std::ptrdiff_t m_nCollisionMask = 0; // uint16
} // namespace CFeJiggleBone

namespace CFeMorphLayer {
    inline std::ptrdiff_t m_Name = 0; // CUtlString
    inline std::ptrdiff_t m_nNameHash = 0; // uint32
    inline std::ptrdiff_t m_Nodes = 0; // CUtlVector< uint16 >
    inline std::ptrdiff_t m_InitPos = 0; // CUtlVector< Vector >
    inline std::ptrdiff_t m_Gravity = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_GoalStrength = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_GoalDamping = 0; // CUtlVector< float32 >
} // namespace CFeMorphLayer

namespace CFeNamedJiggleBone {
    inline std::ptrdiff_t m_strParentBone = 0; // CUtlString
    inline std::ptrdiff_t m_transform = 0; // CTransform
    inline std::ptrdiff_t m_nJiggleParent = 0; // uint32
    inline std::ptrdiff_t m_jiggleBone = 0; // CFeJiggleBone
} // namespace CFeNamedJiggleBone

namespace CFeVertexMapBuildArray {
    inline std::ptrdiff_t m_Array = 0; // CUtlVector< FeVertexMapBuild_t* >
} // namespace CFeVertexMapBuildArray

namespace CFlexController {
    inline std::ptrdiff_t m_szName = 0; // CUtlString
    inline std::ptrdiff_t m_szType = 0; // CUtlString
    inline std::ptrdiff_t min = 0; // float32
    inline std::ptrdiff_t max = 0; // float32
} // namespace CFlexController

namespace CFlexDesc {
    inline std::ptrdiff_t m_szFacs = 0; // CUtlString
} // namespace CFlexDesc

namespace CFloatAnimParameter {
    inline std::ptrdiff_t m_fDefaultValue = 0; // float32
    inline std::ptrdiff_t m_fMinValue = 0; // float32
    inline std::ptrdiff_t m_fMaxValue = 0; // float32
    inline std::ptrdiff_t m_bInterpolate = 0; // bool
} // namespace CFloatAnimParameter

namespace CFollowAttachmentUpdateNode {
    inline std::ptrdiff_t m_opFixedData = 0; // FollowAttachmentSettings_t
} // namespace CFollowAttachmentUpdateNode

namespace CFollowPathInstanceData {
    inline std::ptrdiff_t m_xLastPredictedTransformsDeltas = 0; // CRelativeArray< CMotionTransform >
    inline std::ptrdiff_t m_dampedTurnValue = 0; // float32
    inline std::ptrdiff_t m_flTurnAmount = 0; // float32
    inline std::ptrdiff_t m_flPredictionScale = 0; // CAnimNetVar< float32 >
    inline std::ptrdiff_t m_flLastPathTime = 0; // float32
} // namespace CFollowPathInstanceData

namespace CFollowPathUpdateNode {
    inline std::ptrdiff_t m_flBlendOutTime = 0; // float32
    inline std::ptrdiff_t m_bBlockNonPathMovement = 0; // bool
    inline std::ptrdiff_t m_bStopFeetAtGoal = 0; // bool
    inline std::ptrdiff_t m_bScaleSpeed = 0; // bool
    inline std::ptrdiff_t m_flScale = 0; // float32
    inline std::ptrdiff_t m_flMinAngle = 0; // float32
    inline std::ptrdiff_t m_flMaxAngle = 0; // float32
    inline std::ptrdiff_t m_flSpeedScaleBlending = 0; // float32
    inline std::ptrdiff_t m_turnDamping = 0; // CAnimInputDamping
    inline std::ptrdiff_t m_facingTarget = 0; // AnimValueSource
    inline std::ptrdiff_t m_hParam = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_flTurnToFaceOffset = 0; // float32
    inline std::ptrdiff_t m_bTurnToFace = 0; // bool
} // namespace CFollowPathUpdateNode

namespace CFollowTargetUpdateNode {
    inline std::ptrdiff_t m_opFixedData = 0; // FollowTargetOpFixedSettings_t
    inline std::ptrdiff_t m_hParameterPosition = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hParameterOrientation = 0; // CAnimParamHandle
} // namespace CFollowTargetUpdateNode

namespace CFootAdjustmentInstanceData {
    inline std::ptrdiff_t m_flStartTime = 0; // CAnimNetVar< float32 >
    inline std::ptrdiff_t m_flDuration = 0; // CAnimNetVar< float32 >
    inline std::ptrdiff_t m_flStartHeadingWS = 0; // float32
} // namespace CFootAdjustmentInstanceData

namespace CFootAdjustmentUpdateNode {
    inline std::ptrdiff_t m_clips = 0; // CUtlVector< HSequence >
    inline std::ptrdiff_t m_hBasePoseCacheHandle = 0; // CPoseHandle
    inline std::ptrdiff_t m_facingTarget = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_flTurnTimeMin = 0; // float32
    inline std::ptrdiff_t m_flTurnTimeMax = 0; // float32
    inline std::ptrdiff_t m_flStepHeightMax = 0; // float32
    inline std::ptrdiff_t m_flStepHeightMaxAngle = 0; // float32
    inline std::ptrdiff_t m_bResetChild = 0; // bool
    inline std::ptrdiff_t m_bAnimationDriven = 0; // bool
} // namespace CFootAdjustmentUpdateNode

namespace CFootCycleDefinition {
    inline std::ptrdiff_t m_vStancePositionMS = 0; // Vector
    inline std::ptrdiff_t m_vMidpointPositionMS = 0; // Vector
    inline std::ptrdiff_t m_flStanceDirectionMS = 0; // float32
    inline std::ptrdiff_t m_vToStrideStartPos = 0; // Vector
    inline std::ptrdiff_t m_stanceCycle = 0; // CAnimCycle
    inline std::ptrdiff_t m_footLiftCycle = 0; // CFootCycle
    inline std::ptrdiff_t m_footOffCycle = 0; // CFootCycle
    inline std::ptrdiff_t m_footStrikeCycle = 0; // CFootCycle
    inline std::ptrdiff_t m_footLandCycle = 0; // CFootCycle
} // namespace CFootCycleDefinition

namespace CFootCycleMetricEvaluator {
    inline std::ptrdiff_t m_footIndices = 0; // CUtlVector< int32 >
} // namespace CFootCycleMetricEvaluator

namespace CFootDefinition {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_ankleBoneName = 0; // CUtlString
    inline std::ptrdiff_t m_toeBoneName = 0; // CUtlString
    inline std::ptrdiff_t m_vBallOffset = 0; // Vector
    inline std::ptrdiff_t m_vHeelOffset = 0; // Vector
    inline std::ptrdiff_t m_flFootLength = 0; // float32
    inline std::ptrdiff_t m_flBindPoseDirectionMS = 0; // float32
    inline std::ptrdiff_t m_flTraceHeight = 0; // float32
    inline std::ptrdiff_t m_flTraceRadius = 0; // float32
} // namespace CFootDefinition

namespace CFootFallAnimTag {
    inline std::ptrdiff_t m_foot = 0; // FootFallTagFoot_t
} // namespace CFootFallAnimTag

namespace CFootLockUpdateNode {
    inline std::ptrdiff_t m_opFixedSettings = 0; // FootLockPoseOpFixedSettings
    inline std::ptrdiff_t m_footSettings = 0; // CUtlVector< FootFixedSettings >
    inline std::ptrdiff_t m_hipShiftDamping = 0; // CAnimInputDamping
    inline std::ptrdiff_t m_rootHeightDamping = 0; // CAnimInputDamping
    inline std::ptrdiff_t m_flStrideCurveScale = 0; // float32
    inline std::ptrdiff_t m_flStrideCurveLimitScale = 0; // float32
    inline std::ptrdiff_t m_flStepHeightIncreaseScale = 0; // float32
    inline std::ptrdiff_t m_flStepHeightDecreaseScale = 0; // float32
    inline std::ptrdiff_t m_flHipShiftScale = 0; // float32
    inline std::ptrdiff_t m_flBlendTime = 0; // float32
    inline std::ptrdiff_t m_flMaxRootHeightOffset = 0; // float32
    inline std::ptrdiff_t m_flMinRootHeightOffset = 0; // float32
    inline std::ptrdiff_t m_flTiltPlanePitchSpringStrength = 0; // float32
    inline std::ptrdiff_t m_flTiltPlaneRollSpringStrength = 0; // float32
    inline std::ptrdiff_t m_bApplyFootRotationLimits = 0; // bool
    inline std::ptrdiff_t m_bApplyHipShift = 0; // bool
    inline std::ptrdiff_t m_bModulateStepHeight = 0; // bool
    inline std::ptrdiff_t m_bResetChild = 0; // bool
    inline std::ptrdiff_t m_bEnableVerticalCurvedPaths = 0; // bool
    inline std::ptrdiff_t m_bEnableRootHeightDamping = 0; // bool
} // namespace CFootLockUpdateNode

namespace CFootMotion {
    inline std::ptrdiff_t m_strides = 0; // CUtlVector< CFootStride >
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_bAdditive = 0; // bool
} // namespace CFootMotion

namespace CFootPinningUpdateNode {
    inline std::ptrdiff_t m_poseOpFixedData = 0; // FootPinningPoseOpFixedData_t
    inline std::ptrdiff_t m_eTimingSource = 0; // FootPinningTimingSource
    inline std::ptrdiff_t m_params = 0; // CUtlVector< CAnimParamHandle >
    inline std::ptrdiff_t m_bResetChild = 0; // bool
} // namespace CFootPinningUpdateNode

namespace CFootPositionMetricEvaluator {
    inline std::ptrdiff_t m_footIndices = 0; // CUtlVector< int32 >
    inline std::ptrdiff_t m_bIgnoreSlope = 0; // bool
} // namespace CFootPositionMetricEvaluator

namespace CFootStepTriggerUpdateNode {
    inline std::ptrdiff_t m_triggers = 0; // CUtlVector< FootStepTrigger >
    inline std::ptrdiff_t m_flTolerance = 0; // float32
} // namespace CFootStepTriggerUpdateNode

namespace CFootStride {
    inline std::ptrdiff_t m_definition = 0; // CFootCycleDefinition
    inline std::ptrdiff_t m_trajectories = 0; // CFootTrajectories
} // namespace CFootStride

namespace CFootTrajectories {
    inline std::ptrdiff_t m_trajectories = 0; // CUtlVector< CFootTrajectory >
} // namespace CFootTrajectories

namespace CFootTrajectory {
    inline std::ptrdiff_t m_vOffset = 0; // Vector
    inline std::ptrdiff_t m_flRotationOffset = 0; // float32
    inline std::ptrdiff_t m_flProgression = 0; // float32
} // namespace CFootTrajectory

namespace CFutureFacingMetricEvaluator {
    inline std::ptrdiff_t m_flDistance = 0; // float32
    inline std::ptrdiff_t m_flTime = 0; // float32
} // namespace CFutureFacingMetricEvaluator

namespace CFutureVelocityMetricEvaluator {
    inline std::ptrdiff_t m_flDistance = 0; // float32
    inline std::ptrdiff_t m_flStoppingDistance = 0; // float32
    inline std::ptrdiff_t m_flTargetSpeed = 0; // float32
    inline std::ptrdiff_t m_eMode = 0; // VelocityMetricMode
} // namespace CFutureVelocityMetricEvaluator

namespace CGenericShapeProxy {
    inline std::ptrdiff_t m_verts = 0; // CUtlLeanVectorFixedGrowable< Vector, 8 >
} // namespace CGenericShapeProxy

namespace CHandshakeAnimTagBase {
    inline std::ptrdiff_t m_bIsDisableTag = 0; // bool
} // namespace CHandshakeAnimTagBase

namespace CHitBox {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_sSurfaceProperty = 0; // CUtlString
    inline std::ptrdiff_t m_sBoneName = 0; // CUtlString
    inline std::ptrdiff_t m_vMinBounds = 0; // Vector
    inline std::ptrdiff_t m_vMaxBounds = 0; // Vector
    inline std::ptrdiff_t m_flShapeRadius = 0; // float32
    inline std::ptrdiff_t m_nBoneNameHash = 0; // uint32
    inline std::ptrdiff_t m_nGroupId = 0; // int32
    inline std::ptrdiff_t m_nShapeType = 0; // uint8
    inline std::ptrdiff_t m_bTranslationOnly = 0; // bool
    inline std::ptrdiff_t m_CRC = 0; // uint32
    inline std::ptrdiff_t m_cRenderColor = 0; // Color
    inline std::ptrdiff_t m_nHitBoxIndex = 0; // uint16
} // namespace CHitBox

namespace CHitBoxSet {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_nNameHash = 0; // uint32
    inline std::ptrdiff_t m_HitBoxes = 0; // CUtlVector< CHitBox >
    inline std::ptrdiff_t m_SourceFilename = 0; // CUtlString
} // namespace CHitBoxSet

namespace CHitBoxSetList {
    inline std::ptrdiff_t m_HitBoxSets = 0; // CUtlVector< CHitBoxSet >
} // namespace CHitBoxSetList

namespace CIntAnimParameter {
    inline std::ptrdiff_t m_defaultValue = 0; // int32
    inline std::ptrdiff_t m_minValue = 0; // int32
    inline std::ptrdiff_t m_maxValue = 0; // int32
} // namespace CIntAnimParameter

namespace CJiggleBoneUpdateNode {
    inline std::ptrdiff_t m_opFixedData = 0; // JiggleBoneSettingsList_t
} // namespace CJiggleBoneUpdateNode

namespace CJumpHelperUpdateNode {
    inline std::ptrdiff_t m_hTargetParam = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_flOriginalJumpMovement = 0; // Vector
    inline std::ptrdiff_t m_flOriginalJumpDuration = 0; // float32
    inline std::ptrdiff_t m_flJumpStartCycle = 0; // float32
    inline std::ptrdiff_t m_flJumpEndCycle = 0; // float32
    inline std::ptrdiff_t m_eCorrectionMethod = 0; // JumpCorrectionMethod
    inline std::ptrdiff_t m_bTranslationAxis = 0; // bool[3]
    inline std::ptrdiff_t m_bScaleSpeed = 0; // bool
} // namespace CJumpHelperUpdateNode

namespace CLODComponentUpdater {
    inline std::ptrdiff_t m_nServerLOD = 0; // int32
} // namespace CLODComponentUpdater

namespace CLeanMatrixInstanceData {
    inline std::ptrdiff_t m_flValueY = 0; // float32
    inline std::ptrdiff_t m_flValueX = 0; // float32
} // namespace CLeanMatrixInstanceData

namespace CLeanMatrixUpdateNode {
    inline std::ptrdiff_t m_frameCorners = 0; // int32[3][3]
    inline std::ptrdiff_t m_poses = 0; // CPoseHandle[9]
    inline std::ptrdiff_t m_damping = 0; // CAnimInputDamping
    inline std::ptrdiff_t m_blendSource = 0; // AnimVectorSource
    inline std::ptrdiff_t m_paramIndex = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_verticalAxis = 0; // Vector
    inline std::ptrdiff_t m_horizontalAxis = 0; // Vector
    inline std::ptrdiff_t m_hSequence = 0; // HSequence
    inline std::ptrdiff_t m_flMaxValue = 0; // float32
    inline std::ptrdiff_t m_nSequenceMaxFrame = 0; // int32
} // namespace CLeanMatrixUpdateNode

namespace CLookAtUpdateNode {
    inline std::ptrdiff_t m_opFixedSettings = 0; // LookAtOpFixedSettings_t
    inline std::ptrdiff_t m_target = 0; // AnimVectorSource
    inline std::ptrdiff_t m_paramIndex = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_weightParamIndex = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_bResetChild = 0; // bool
    inline std::ptrdiff_t m_bLockWhenWaning = 0; // bool
} // namespace CLookAtUpdateNode

namespace CLookComponentUpdater {
    inline std::ptrdiff_t m_hLookHeading = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hLookHeadingNormalized = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hLookHeadingVelocity = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hLookPitch = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hLookDistance = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hLookDirection = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hLookTarget = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hLookTargetWorldSpace = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_bNetworkLookTarget = 0; // bool
} // namespace CLookComponentUpdater

namespace CMaterialAttributeAnimTag {
    inline std::ptrdiff_t m_AttributeName = 0; // CUtlString
    inline std::ptrdiff_t m_AttributeType = 0; // MatterialAttributeTagType_t
    inline std::ptrdiff_t m_flValue = 0; // float32
    inline std::ptrdiff_t m_Color = 0; // Color
} // namespace CMaterialAttributeAnimTag

namespace CMeshletDescriptor {
    inline std::ptrdiff_t m_PackedAABB = 0; // PackedAABB_t
    inline std::ptrdiff_t m_CullingData = 0; // CDrawCullingData
    inline std::ptrdiff_t m_nVertexOffset = 0; // uint32
    inline std::ptrdiff_t m_nTriangleOffset = 0; // uint32
    inline std::ptrdiff_t m_nVertexCount = 0; // uint8
    inline std::ptrdiff_t m_nTriangleCount = 0; // uint8
    inline std::ptrdiff_t m_nBoneIndex = 0; // uint16
} // namespace CMeshletDescriptor

namespace CModelConfig {
    inline std::ptrdiff_t m_ConfigName = 0; // CUtlString
    inline std::ptrdiff_t m_Elements = 0; // CUtlVector< CModelConfigElement* >
    inline std::ptrdiff_t m_bTopLevel = 0; // bool
    inline std::ptrdiff_t m_bActiveInEditorByDefault = 0; // bool
} // namespace CModelConfig

namespace CModelConfigElement {
    inline std::ptrdiff_t m_ElementName = 0; // CUtlString
    inline std::ptrdiff_t m_NestedElements = 0; // CUtlVector< CModelConfigElement* >
} // namespace CModelConfigElement

namespace CModelConfigElement_AttachedModel {
    inline std::ptrdiff_t m_InstanceName = 0; // CUtlString
    inline std::ptrdiff_t m_EntityClass = 0; // CUtlString
    inline std::ptrdiff_t m_hModel = 0; // CStrongHandle< InfoForResourceTypeCModel >
    inline std::ptrdiff_t m_vOffset = 0; // Vector
    inline std::ptrdiff_t m_aAngOffset = 0; // QAngle
    inline std::ptrdiff_t m_AttachmentName = 0; // CUtlString
    inline std::ptrdiff_t m_LocalAttachmentOffsetName = 0; // CUtlString
    inline std::ptrdiff_t m_AttachmentType = 0; // ModelConfigAttachmentType_t
    inline std::ptrdiff_t m_bBoneMergeFlex = 0; // bool
    inline std::ptrdiff_t m_bUserSpecifiedColor = 0; // bool
    inline std::ptrdiff_t m_bUserSpecifiedMaterialGroup = 0; // bool
    inline std::ptrdiff_t m_BodygroupOnOtherModels = 0; // CUtlString
    inline std::ptrdiff_t m_MaterialGroupOnOtherModels = 0; // CUtlString
    inline std::ptrdiff_t m_bCollideWithHierarchy = 0; // bool
    inline std::ptrdiff_t m_bCollideOutsideHierarchy = 0; // bool
} // namespace CModelConfigElement_AttachedModel

namespace CModelConfigElement_Command {
    inline std::ptrdiff_t m_Command = 0; // CUtlString
    inline std::ptrdiff_t m_Args = 0; // KeyValues3
} // namespace CModelConfigElement_Command

namespace CModelConfigElement_RandomColor {
    inline std::ptrdiff_t m_Gradient = 0; // CColorGradient
} // namespace CModelConfigElement_RandomColor

namespace CModelConfigElement_RandomPick {
    inline std::ptrdiff_t m_Choices = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_ChoiceWeights = 0; // CUtlVector< float32 >
} // namespace CModelConfigElement_RandomPick

namespace CModelConfigElement_SetBodygroup {
    inline std::ptrdiff_t m_GroupName = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_nChoice = 0; // int32
} // namespace CModelConfigElement_SetBodygroup

namespace CModelConfigElement_SetMaterialGroup {
    inline std::ptrdiff_t m_MaterialGroupName = 0; // CUtlString
} // namespace CModelConfigElement_SetMaterialGroup

namespace CModelConfigElement_SetRenderColor {
    inline std::ptrdiff_t m_Color = 0; // Color
} // namespace CModelConfigElement_SetRenderColor

namespace CModelConfigList {
    inline std::ptrdiff_t m_bHideMaterialGroupInTools = 0; // bool
    inline std::ptrdiff_t m_bHideRenderColorInTools = 0; // bool
    inline std::ptrdiff_t m_Configs = 0; // CUtlVector< CModelConfig* >
} // namespace CModelConfigList

namespace CMoodVData {
    inline std::ptrdiff_t m_sModelName = 0; // CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > >
    inline std::ptrdiff_t m_nMoodType = 0; // MoodType_t
    inline std::ptrdiff_t m_animationLayers = 0; // CUtlVector< MoodAnimationLayer_t >
} // namespace CMoodVData

namespace CMorphBundleData {
    inline std::ptrdiff_t m_flULeftSrc = 0; // float32
    inline std::ptrdiff_t m_flVTopSrc = 0; // float32
    inline std::ptrdiff_t m_offsets = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_ranges = 0; // CUtlVector< float32 >
} // namespace CMorphBundleData

namespace CMorphConstraint {
    inline std::ptrdiff_t m_sTargetMorph = 0; // CUtlString
    inline std::ptrdiff_t m_nSlaveChannel = 0; // int32
    inline std::ptrdiff_t m_flMin = 0; // float32
    inline std::ptrdiff_t m_flMax = 0; // float32
} // namespace CMorphConstraint

namespace CMorphData {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_morphRectDatas = 0; // CUtlVector< CMorphRectData >
} // namespace CMorphData

namespace CMorphSetData {
    inline std::ptrdiff_t m_nWidth = 0; // int32
    inline std::ptrdiff_t m_nHeight = 0; // int32
    inline std::ptrdiff_t m_bundleTypes = 0; // CUtlVector< MorphBundleType_t >
    inline std::ptrdiff_t m_morphDatas = 0; // CUtlVector< CMorphData >
    inline std::ptrdiff_t m_pTextureAtlas = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_FlexDesc = 0; // CUtlVector< CFlexDesc >
    inline std::ptrdiff_t m_FlexControllers = 0; // CUtlVector< CFlexController >
    inline std::ptrdiff_t m_FlexRules = 0; // CUtlVector< CFlexRule >
} // namespace CMorphSetData

namespace CMotionGraph {
    inline std::ptrdiff_t m_paramSpans = 0; // CParamSpanUpdater
    inline std::ptrdiff_t m_tags = 0; // CUtlVector< TagSpan_t >
    inline std::ptrdiff_t m_pRootNode = 0; // CSmartPtr< CMotionNode >
    inline std::ptrdiff_t m_nParameterCount = 0; // int32
    inline std::ptrdiff_t m_nConfigStartIndex = 0; // int32
    inline std::ptrdiff_t m_nConfigCount = 0; // int32
    inline std::ptrdiff_t m_bLoop = 0; // bool
} // namespace CMotionGraph

namespace CMotionGraphConfig {
    inline std::ptrdiff_t m_paramValues = 0; // float32[4]
    inline std::ptrdiff_t m_flDuration = 0; // float32
    inline std::ptrdiff_t m_nMotionIndex = 0; // MotionIndex
    inline std::ptrdiff_t m_nSampleStart = 0; // int32
    inline std::ptrdiff_t m_nSampleCount = 0; // int32
} // namespace CMotionGraphConfig

namespace CMotionGraphGroup {
    inline std::ptrdiff_t m_searchDB = 0; // CMotionSearchDB
    inline std::ptrdiff_t m_motionGraphs = 0; // CUtlVector< CSmartPtr< CMotionGraph > >
    inline std::ptrdiff_t m_motionGraphConfigs = 0; // CUtlVector< CMotionGraphConfig >
    inline std::ptrdiff_t m_sampleToConfig = 0; // CUtlVector< int32 >
    inline std::ptrdiff_t m_hIsActiveScript = 0; // AnimScriptHandle
} // namespace CMotionGraphGroup

namespace CMotionMatchingUpdateNode {
    inline std::ptrdiff_t m_dataSet = 0; // CMotionDataSet
    inline std::ptrdiff_t m_metrics = 0; // CUtlVector< CSmartPtr< CMotionMetricEvaluator > >
    inline std::ptrdiff_t m_weights = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_bSearchEveryTick = 0; // bool
    inline std::ptrdiff_t m_flSearchInterval = 0; // float32
    inline std::ptrdiff_t m_bSearchWhenClipEnds = 0; // bool
    inline std::ptrdiff_t m_bSearchWhenGoalChanges = 0; // bool
    inline std::ptrdiff_t m_blendCurve = 0; // CBlendCurve
    inline std::ptrdiff_t m_flSampleRate = 0; // float32
    inline std::ptrdiff_t m_flBlendTime = 0; // float32
    inline std::ptrdiff_t m_bLockClipWhenWaning = 0; // bool
    inline std::ptrdiff_t m_flSelectionThreshold = 0; // float32
    inline std::ptrdiff_t m_flReselectionTimeWindow = 0; // float32
    inline std::ptrdiff_t m_bEnableRotationCorrection = 0; // bool
    inline std::ptrdiff_t m_bGoalAssist = 0; // bool
    inline std::ptrdiff_t m_flGoalAssistDistance = 0; // float32
    inline std::ptrdiff_t m_flGoalAssistTolerance = 0; // float32
    inline std::ptrdiff_t m_distanceScale_Damping = 0; // CAnimInputDamping
    inline std::ptrdiff_t m_flDistanceScale_OuterRadius = 0; // float32
    inline std::ptrdiff_t m_flDistanceScale_InnerRadius = 0; // float32
    inline std::ptrdiff_t m_flDistanceScale_MaxScale = 0; // float32
    inline std::ptrdiff_t m_flDistanceScale_MinScale = 0; // float32
    inline std::ptrdiff_t m_bEnableDistanceScaling = 0; // bool
} // namespace CMotionMatchingUpdateNode

namespace CMotionMetricEvaluator {
    inline std::ptrdiff_t m_means = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_standardDeviations = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_flWeight = 0; // float32
    inline std::ptrdiff_t m_nDimensionStartIndex = 0; // int32
} // namespace CMotionMetricEvaluator

namespace CMotionNode {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_id = 0; // AnimNodeID
} // namespace CMotionNode

namespace CMotionNodeBlend1D {
    inline std::ptrdiff_t m_blendItems = 0; // CUtlVector< MotionBlendItem >
    inline std::ptrdiff_t m_nParamIndex = 0; // int32
} // namespace CMotionNodeBlend1D

namespace CMotionNodeSequence {
    inline std::ptrdiff_t m_tags = 0; // CUtlVector< TagSpan_t >
    inline std::ptrdiff_t m_hSequence = 0; // HSequence
    inline std::ptrdiff_t m_flPlaybackSpeed = 0; // float32
} // namespace CMotionNodeSequence

namespace CMotionSearchDB {
    inline std::ptrdiff_t m_rootNode = 0; // CMotionSearchNode
    inline std::ptrdiff_t m_residualQuantizer = 0; // CProductQuantizer
    inline std::ptrdiff_t m_codeIndices = 0; // CUtlVector< MotionDBIndex >
} // namespace CMotionSearchDB

namespace CMotionSearchNode {
    inline std::ptrdiff_t m_children = 0; // CUtlVector< CMotionSearchNode* >
    inline std::ptrdiff_t m_quantizer = 0; // CVectorQuantizer
    inline std::ptrdiff_t m_sampleCodes = 0; // CUtlVector< CUtlVector< SampleCode > >
    inline std::ptrdiff_t m_sampleIndices = 0; // CUtlVector< CUtlVector< int32 > >
    inline std::ptrdiff_t m_selectableSamples = 0; // CUtlVector< int32 >
} // namespace CMotionSearchNode

namespace CMovementComponentUpdater {
    inline std::ptrdiff_t m_motors = 0; // CUtlVector< CSmartPtr< CAnimMotorUpdaterBase > >
    inline std::ptrdiff_t m_facingDamping = 0; // CAnimInputDamping
    inline std::ptrdiff_t m_nDefaultMotorIndex = 0; // int32
    inline std::ptrdiff_t m_flDefaultRunSpeed = 0; // float32
    inline std::ptrdiff_t m_bMoveVarsDisabled = 0; // bool
    inline std::ptrdiff_t m_bNetworkPath = 0; // bool
    inline std::ptrdiff_t m_bNetworkFacing = 0; // bool
    inline std::ptrdiff_t m_paramHandles = 0; // CAnimParamHandle[34]
} // namespace CMovementComponentUpdater

namespace CMoverInstanceData {
    inline std::ptrdiff_t m_flDampedValue = 0; // float32
    inline std::ptrdiff_t m_vMovement = 0; // Vector
    inline std::ptrdiff_t m_Rotation = 0; // CRotation
    inline std::ptrdiff_t m_TargetOrientation = 0; // CRotation
} // namespace CMoverInstanceData

namespace CMoverUpdateNode {
    inline std::ptrdiff_t m_damping = 0; // CAnimInputDamping
    inline std::ptrdiff_t m_facingTarget = 0; // AnimValueSource
    inline std::ptrdiff_t m_hMoveVecParam = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hMoveHeadingParam = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hTurnToFaceParam = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_flTurnToFaceOffset = 0; // float32
    inline std::ptrdiff_t m_flTurnToFaceLimit = 0; // float32
    inline std::ptrdiff_t m_bAdditive = 0; // bool
    inline std::ptrdiff_t m_bApplyMovement = 0; // bool
    inline std::ptrdiff_t m_bOrientMovement = 0; // bool
    inline std::ptrdiff_t m_bApplyRotation = 0; // bool
    inline std::ptrdiff_t m_bLimitOnly = 0; // bool
} // namespace CMoverUpdateNode

namespace CNPCPhysicsHull {
    inline std::ptrdiff_t m_sName = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_eType = 0; // NPCPhysicsHullType_t
    inline std::ptrdiff_t m_flCapsuleHeight = 0; // float32
    inline std::ptrdiff_t m_flCapsuleRadius = 0; // float32
    inline std::ptrdiff_t m_vCapsuleCenter1 = 0; // Vector
    inline std::ptrdiff_t m_vCapsuleCenter2 = 0; // Vector
    inline std::ptrdiff_t m_flGroundBoxHeight = 0; // float32
    inline std::ptrdiff_t m_flGroundBoxWidth = 0; // float32
} // namespace CNPCPhysicsHull

namespace CNewParticleEffect {
    inline std::ptrdiff_t m_pNext = 0; // CNewParticleEffect*
    inline std::ptrdiff_t m_pPrev = 0; // CNewParticleEffect*
    inline std::ptrdiff_t m_pParticles = 0; // IParticleCollection*
    inline std::ptrdiff_t m_pDebugName = 0; // char*
    inline std::ptrdiff_t m_bDontRemove = 0; // bitfield:1
    inline std::ptrdiff_t m_bRemove = 0; // bitfield:1
    inline std::ptrdiff_t m_bNeedsBBoxUpdate = 0; // bitfield:1
    inline std::ptrdiff_t m_bIsFirstFrame = 0; // bitfield:1
    inline std::ptrdiff_t m_bAutoUpdateBBox = 0; // bitfield:1
    inline std::ptrdiff_t m_bAllocated = 0; // bitfield:1
    inline std::ptrdiff_t m_bSimulate = 0; // bitfield:1
    inline std::ptrdiff_t m_bShouldPerformCullCheck = 0; // bitfield:1
    inline std::ptrdiff_t m_bForceNoDraw = 0; // bitfield:1
    inline std::ptrdiff_t m_bSuppressScreenSpaceEffect = 0; // bitfield:1
    inline std::ptrdiff_t m_bShouldSave = 0; // bitfield:1
    inline std::ptrdiff_t m_bShouldSimulateDuringGamePaused = 0; // bitfield:1
    inline std::ptrdiff_t m_bShouldCheckFoW = 0; // bitfield:1
    inline std::ptrdiff_t m_bIsAsyncCreate = 0; // bitfield:1
    inline std::ptrdiff_t m_bFreezeTransitionActive = 0; // bitfield:1
    inline std::ptrdiff_t m_bFreezeTargetState = 0; // bitfield:1
    inline std::ptrdiff_t m_bCanFreeze = 0; // bitfield:1
    inline std::ptrdiff_t m_vSortOrigin = 0; // Vector
    inline std::ptrdiff_t m_flScale = 0; // float32
    inline std::ptrdiff_t m_hOwner = 0; // PARTICLE_EHANDLE__*
    inline std::ptrdiff_t m_pOwningParticleProperty = 0; // CParticleProperty*
    inline std::ptrdiff_t m_flFreezeTransitionStart = 0; // float32
    inline std::ptrdiff_t m_flFreezeTransitionDuration = 0; // float32
    inline std::ptrdiff_t m_flFreezeTransitionOverride = 0; // float32
    inline std::ptrdiff_t m_LastMin = 0; // Vector
    inline std::ptrdiff_t m_LastMax = 0; // Vector
    inline std::ptrdiff_t m_nSplitScreenUser = 0; // CSplitScreenSlot
    inline std::ptrdiff_t m_vecAggregationCenter = 0; // Vector
    inline std::ptrdiff_t m_RefCount = 0; // int32
} // namespace CNewParticleEffect

namespace CNmBitFlags {
    inline std::ptrdiff_t m_flags = 0; // uint32
} // namespace CNmBitFlags

namespace CNmBodyGroupEvent {
    inline std::ptrdiff_t m_target = 0; // CNmEventTargetEntity_t
    inline std::ptrdiff_t m_groupName = 0; // CUtlString
    inline std::ptrdiff_t m_choiceName = 0; // CUtlString
} // namespace CNmBodyGroupEvent

namespace CNmBoneWeightList {
    inline std::ptrdiff_t m_skeletonName = 0; // CResourceName
    inline std::ptrdiff_t m_boneIDs = 0; // CUtlVector< CGlobalSymbol >
    inline std::ptrdiff_t m_weights = 0; // CUtlVector< float32 >
} // namespace CNmBoneWeightList

namespace CNmCameraDOFEvent {
    inline std::ptrdiff_t m_curve = 0; // CPiecewiseCurve
} // namespace CNmCameraDOFEvent

namespace CNmClip {
    inline std::ptrdiff_t m_skeleton = 0; // CStrongHandle< InfoForResourceTypeCNmSkeleton >
    inline std::ptrdiff_t m_nNumFrames = 0; // uint32
    inline std::ptrdiff_t m_flDuration = 0; // float32
    inline std::ptrdiff_t m_compressedPoseData = 0; // CUtlBinaryBlock
    inline std::ptrdiff_t m_trackCompressionSettings = 0; // CUtlVector< NmCompressionSettings_t >
    inline std::ptrdiff_t m_compressedPoseOffsets = 0; // CUtlVector< uint32 >
    inline std::ptrdiff_t m_secondaryAnimations = 0; // CUtlVectorFixedGrowable< CNmClip*, 1 >
    inline std::ptrdiff_t m_floatChannelData = 0; // CUtlVectorFixedGrowable< CNmFloatChannelData*, 2 >
    inline std::ptrdiff_t m_syncTrack = 0; // CNmSyncTrack
    inline std::ptrdiff_t m_rootMotion = 0; // CNmRootMotionData
    inline std::ptrdiff_t m_bIsAdditive = 0; // bool
    inline std::ptrdiff_t m_modelSpaceSamplingChain = 0; // CUtlVector< CNmClip::ModelSpaceSamplingChainLink_t >
    inline std::ptrdiff_t m_modelSpaceBoneSamplingIndices = 0; // CUtlVector< int32 >
} // namespace CNmClip

namespace CNmClothEvent {
    inline std::ptrdiff_t m_type = 0; // CNmClothEvent::Type_t
    inline std::ptrdiff_t m_flStiffness = 0; // float32
    inline std::ptrdiff_t m_flSpeedIn = 0; // float32
    inline std::ptrdiff_t m_flSpeedOut = 0; // float32
    inline std::ptrdiff_t m_flLengthSeconds = 0; // float32
    inline std::ptrdiff_t m_vertexSetName = 0; // CUtlString
    inline std::ptrdiff_t m_effectName = 0; // CUtlString
} // namespace CNmClothEvent

namespace CNmContactEvent {
    inline std::ptrdiff_t m_configID = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_probeBoneID = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_vBoneLocalProbeDir = 0; // Vector
    inline std::ptrdiff_t m_flProbeMaxDist = 0; // float32
    inline std::ptrdiff_t m_audioInfo = 0; // NmContactAudioInfo_t
} // namespace CNmContactEvent

namespace CNmEntityAttributeEventBase {
    inline std::ptrdiff_t m_target = 0; // CNmEventTargetEntity_t
    inline std::ptrdiff_t m_attributeName = 0; // CUtlString
} // namespace CNmEntityAttributeEventBase

namespace CNmEntityAttributeFloatEvent {
    inline std::ptrdiff_t m_FloatValue = 0; // CPiecewiseCurve
} // namespace CNmEntityAttributeFloatEvent

namespace CNmEntityAttributeIntEvent {
    inline std::ptrdiff_t m_nIntValue = 0; // int32
} // namespace CNmEntityAttributeIntEvent

namespace CNmEvent {
    inline std::ptrdiff_t m_flStartTime = 0; // NmPercent_t
    inline std::ptrdiff_t m_flDuration = 0; // NmPercent_t
    inline std::ptrdiff_t m_syncID = 0; // CGlobalSymbol
} // namespace CNmEvent

namespace CNmFloatChannelData {
    inline std::ptrdiff_t m_skeleton = 0; // CStrongHandle< InfoForResourceTypeCNmSkeleton >
    inline std::ptrdiff_t m_setID = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_channelSettings = 0; // CUtlVector< CNmFloatChannelData::ChannelSettings_t >
    inline std::ptrdiff_t m_compressedData = 0; // CUtlVector< uint16 >
    inline std::ptrdiff_t m_compressedOffsets = 0; // CUtlVector< uint32 >
} // namespace CNmFloatChannelData

namespace CNmFloatChannelSet_t {
    inline std::ptrdiff_t m_ID = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_channelIDs = 0; // CUtlLeanVector< CGlobalSymbol >
} // namespace CNmFloatChannelSet_t

namespace CNmFloatCurveEvent {
    inline std::ptrdiff_t m_ID = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_curve = 0; // CPiecewiseCurve
} // namespace CNmFloatCurveEvent

namespace CNmFootEvent {
    inline std::ptrdiff_t m_phase = 0; // NmFootPhase_t
} // namespace CNmFootEvent

namespace CNmFootIKTask {
    inline std::ptrdiff_t m_nLeftEffectorBoneIdx = 0; // int32
    inline std::ptrdiff_t m_nRightEffectorBoneIdx = 0; // int32
    inline std::ptrdiff_t m_leftTargetTransform = 0; // CTransform
    inline std::ptrdiff_t m_rightTargetTransform = 0; // CTransform
    inline std::ptrdiff_t m_nLeftTargetBoneIdx = 0; // int32
    inline std::ptrdiff_t m_nRightTargetBoneIdx = 0; // int32
    inline std::ptrdiff_t m_leftTarget = 0; // CNmTarget
    inline std::ptrdiff_t m_rightTarget = 0; // CNmTarget
    inline std::ptrdiff_t m_blendMode = 0; // NmIKBlendMode_t
    inline std::ptrdiff_t m_flBlendWeight = 0; // float32
    inline std::ptrdiff_t m_bIsTargetInWorldSpace = 0; // bool
    inline std::ptrdiff_t m_bIsRunningFromDeserializedData = 0; // bool
} // namespace CNmFootIKTask

namespace CNmFrameSnapEvent {
    inline std::ptrdiff_t m_frameSnapMode = 0; // NmFrameSnapEventMode_t
} // namespace CNmFrameSnapEvent

namespace CNmGraphDefinition {
    inline std::ptrdiff_t m_variationID = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_skeleton = 0; // CStrongHandle< InfoForResourceTypeCNmSkeleton >
    inline std::ptrdiff_t m_supportedSecondarySkeletons = 0; // CUtlVector< CStrongHandle< InfoForResourceTypeCNmSkeleton > >
    inline std::ptrdiff_t m_pUserData = 0; // CNmGraphVariationUserData*
    inline std::ptrdiff_t m_persistentNodeIndices = 0; // CUtlVector< int16 >
    inline std::ptrdiff_t m_nRootNodeIdx = 0; // int16
    inline std::ptrdiff_t m_controlParameterIDs = 0; // CUtlVector< CGlobalSymbol >
    inline std::ptrdiff_t m_virtualParameterIDs = 0; // CUtlVector< CGlobalSymbol >
    inline std::ptrdiff_t m_virtualParameterNodeIndices = 0; // CUtlVector< int16 >
    inline std::ptrdiff_t m_referencedGraphSlots = 0; // CUtlVector< CNmGraphDefinition::ReferencedGraphSlot_t >
    inline std::ptrdiff_t m_externalGraphSlots = 0; // CUtlVector< CNmGraphDefinition::ExternalGraphSlot_t >
    inline std::ptrdiff_t m_externalPoseSlots = 0; // CUtlVector< CNmGraphDefinition::ExternalPoseSlot_t >
    inline std::ptrdiff_t m_nodePaths = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_resources = 0; // CUtlVector< CStrongHandleVoid >
} // namespace CNmGraphDefinition

namespace CNmIDEvent {
    inline std::ptrdiff_t m_ID = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_secondaryID = 0; // CGlobalSymbol
} // namespace CNmIDEvent

namespace CNmMaterialAttributeEvent {
    inline std::ptrdiff_t m_target = 0; // CNmEventTargetEntity_t
    inline std::ptrdiff_t m_attributeName = 0; // CUtlString
    inline std::ptrdiff_t m_attributeNameToken = 0; // CUtlStringToken
    inline std::ptrdiff_t m_x = 0; // CPiecewiseCurve
    inline std::ptrdiff_t m_y = 0; // CPiecewiseCurve
    inline std::ptrdiff_t m_z = 0; // CPiecewiseCurve
    inline std::ptrdiff_t m_w = 0; // CPiecewiseCurve
} // namespace CNmMaterialAttributeEvent

namespace CNmParticleEvent {
    inline std::ptrdiff_t m_relevance = 0; // CNmEventRelevance_t
    inline std::ptrdiff_t m_type = 0; // CNmParticleEvent::Type_t
    inline std::ptrdiff_t m_target = 0; // CNmEventTargetEntity_t
    inline std::ptrdiff_t m_hParticleSystem = 0; // CStrongHandle< InfoForResourceTypeIParticleSystemDefinition >
    inline std::ptrdiff_t m_tags = 0; // CUtlString
    inline std::ptrdiff_t m_bStopImmediately = 0; // bool
    inline std::ptrdiff_t m_bDetachFromOwner = 0; // bool
    inline std::ptrdiff_t m_bPlayEndCap = 0; // bool
    inline std::ptrdiff_t m_attachmentPoint0 = 0; // CUtlString
    inline std::ptrdiff_t m_attachmentType0 = 0; // ParticleAttachment_t
    inline std::ptrdiff_t m_attachmentPoint1 = 0; // CUtlString
    inline std::ptrdiff_t m_attachmentType1 = 0; // ParticleAttachment_t
    inline std::ptrdiff_t m_config = 0; // CUtlString
    inline std::ptrdiff_t m_effectForConfig = 0; // CUtlString
} // namespace CNmParticleEvent

namespace CNmRootMotionEvent {
    inline std::ptrdiff_t m_flBlendTimeSeconds = 0; // float32
} // namespace CNmRootMotionEvent

namespace CNmSkeleton {
    inline std::ptrdiff_t m_ID = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_boneIDs = 0; // CUtlLeanVector< CGlobalSymbol >
    inline std::ptrdiff_t m_parentIndices = 0; // CUtlVector< int32 >
    inline std::ptrdiff_t m_parentSpaceReferencePose = 0; // CUtlVector< CTransform >
    inline std::ptrdiff_t m_modelSpaceReferencePose = 0; // CUtlVector< CTransform >
    inline std::ptrdiff_t m_numBonesToSampleAtLowLOD = 0; // int32
    inline std::ptrdiff_t m_bIsPropSkeleton = 0; // bool
    inline std::ptrdiff_t m_maskDefinitions = 0; // CUtlLeanVector< NmBoneMaskSetDefinition_t >
    inline std::ptrdiff_t m_secondarySkeletons = 0; // CUtlLeanVector< CNmSkeleton::SecondarySkeleton_t >
    inline std::ptrdiff_t m_floatChannelSets = 0; // CUtlLeanVector< CNmFloatChannelSet_t >
    inline std::ptrdiff_t m_contactConfigs = 0; // CUtlVector< CNmSkeleton::ContactConfig_t >
    inline std::ptrdiff_t m_gameplayRelevantBoneIndices = 0; // CUtlVector< int32 >
    inline std::ptrdiff_t m_nSpecialDependencyHash = 0; // int64
} // namespace CNmSkeleton

namespace CNmSoundEvent {
    inline std::ptrdiff_t m_relevance = 0; // CNmEventRelevance_t
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_position = 0; // CNmSoundEvent::Position_t
    inline std::ptrdiff_t m_attachmentName = 0; // CUtlString
    inline std::ptrdiff_t m_tags = 0; // CUtlString
    inline std::ptrdiff_t m_bContinuePlayingSoundAtDurationEnd = 0; // bool
    inline std::ptrdiff_t m_flDurationInterruptionThreshold = 0; // float32
} // namespace CNmSoundEvent

namespace CNmSyncTrack {
    inline std::ptrdiff_t m_syncEvents = 0; // CUtlLeanVectorFixedGrowable< CNmSyncTrack::Event_t, 10 >
    inline std::ptrdiff_t m_nStartEventOffset = 0; // int32
} // namespace CNmSyncTrack

namespace CNmTarget {
    inline std::ptrdiff_t m_transform = 0; // CTransform
    inline std::ptrdiff_t m_boneID = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_bIsBoneTarget = 0; // bool
    inline std::ptrdiff_t m_bIsUsingBoneSpaceOffsets = 0; // bool
    inline std::ptrdiff_t m_bHasOffsets = 0; // bool
    inline std::ptrdiff_t m_bIsSet = 0; // bool
} // namespace CNmTarget

namespace CNmTargetWarpEvent {
    inline std::ptrdiff_t m_rule = 0; // NmTargetWarpRule_t
    inline std::ptrdiff_t m_algorithm = 0; // NmTargetWarpAlgorithm_t
} // namespace CNmTargetWarpEvent

namespace CNmTransitionEvent {
    inline std::ptrdiff_t m_rule = 0; // NmTransitionRule_t
    inline std::ptrdiff_t m_ID = 0; // CGlobalSymbol
} // namespace CNmTransitionEvent

namespace CNmTwoBoneIKTask {
    inline std::ptrdiff_t m_nEffectorBoneIdx = 0; // int32
    inline std::ptrdiff_t m_nEffectorTargetBoneIdx = 0; // int32
    inline std::ptrdiff_t m_targetTransform = 0; // CTransform
} // namespace CNmTwoBoneIKTask

namespace COrientationWarpUpdateNode {
    inline std::ptrdiff_t m_eMode = 0; // OrientationWarpMode_t
    inline std::ptrdiff_t m_hTargetParam = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hTargetPositionParam = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hFallbackTargetPositionParam = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_eTargetOffsetMode = 0; // OrientationWarpTargetOffsetMode_t
    inline std::ptrdiff_t m_flTargetOffset = 0; // float32
    inline std::ptrdiff_t m_hTargetOffsetParam = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_damping = 0; // CAnimInputDamping
    inline std::ptrdiff_t m_eRootMotionSource = 0; // OrientationWarpRootMotionSource_t
    inline std::ptrdiff_t m_flMaxRootMotionScale = 0; // float32
    inline std::ptrdiff_t m_bEnablePreferredRotationDirection = 0; // bool
    inline std::ptrdiff_t m_ePreferredRotationDirection = 0; // AnimValueSource
    inline std::ptrdiff_t m_flPreferredRotationThreshold = 0; // float32
} // namespace COrientationWarpUpdateNode

namespace CPairedSequenceUpdateNode {
    inline std::ptrdiff_t m_sPairedSequenceRole = 0; // CGlobalSymbol
} // namespace CPairedSequenceUpdateNode

namespace CParamSpanUpdater {
    inline std::ptrdiff_t m_spans = 0; // CUtlVector< ParamSpan_t >
} // namespace CParamSpanUpdater

namespace CParticleAnimTag {
    inline std::ptrdiff_t m_hParticleSystem = 0; // CStrongHandle< InfoForResourceTypeIParticleSystemDefinition >
    inline std::ptrdiff_t m_particleSystemName = 0; // CUtlString
    inline std::ptrdiff_t m_configName = 0; // CUtlString
    inline std::ptrdiff_t m_bDetachFromOwner = 0; // bool
    inline std::ptrdiff_t m_bAggregate = 0; // bool
    inline std::ptrdiff_t m_bStopWhenTagEnds = 0; // bool
    inline std::ptrdiff_t m_bTagEndStopIsInstant = 0; // bool
    inline std::ptrdiff_t m_attachmentName = 0; // CUtlString
    inline std::ptrdiff_t m_attachmentType = 0; // ParticleAttachment_t
    inline std::ptrdiff_t m_attachmentCP1Name = 0; // CUtlString
    inline std::ptrdiff_t m_attachmentCP1Type = 0; // ParticleAttachment_t
} // namespace CParticleAnimTag

namespace CParticleFloatInput {
    inline std::ptrdiff_t m_nType = 0; // ParticleFloatType_t
    inline std::ptrdiff_t m_nMapType = 0; // ParticleFloatMapType_t
    inline std::ptrdiff_t m_flLiteralValue = 0; // float32
    inline std::ptrdiff_t m_NamedValue = 0; // CParticleNamedValueRef
    inline std::ptrdiff_t m_nControlPoint = 0; // int32
    inline std::ptrdiff_t m_nScalarAttribute = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nVectorAttribute = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_nVectorComponent = 0; // int32
    inline std::ptrdiff_t m_bReverseOrder = 0; // bool
    inline std::ptrdiff_t m_flRandomMin = 0; // float32
    inline std::ptrdiff_t m_flRandomMax = 0; // float32
    inline std::ptrdiff_t m_bHasRandomSignFlip = 0; // bool
    inline std::ptrdiff_t m_nRandomSeed = 0; // int32
    inline std::ptrdiff_t m_nRandomMode = 0; // ParticleFloatRandomMode_t
    inline std::ptrdiff_t m_strSnapshotSubset = 0; // CUtlString
    inline std::ptrdiff_t m_flLOD0 = 0; // float32
    inline std::ptrdiff_t m_flLOD1 = 0; // float32
    inline std::ptrdiff_t m_flLOD2 = 0; // float32
    inline std::ptrdiff_t m_flLOD3 = 0; // float32
    inline std::ptrdiff_t m_nNoiseInputVectorAttribute = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_flNoiseOutputMin = 0; // float32
    inline std::ptrdiff_t m_flNoiseOutputMax = 0; // float32
    inline std::ptrdiff_t m_flNoiseScale = 0; // float32
    inline std::ptrdiff_t m_vecNoiseOffsetRate = 0; // Vector
    inline std::ptrdiff_t m_flNoiseOffset = 0; // float32
    inline std::ptrdiff_t m_nNoiseOctaves = 0; // int32
    inline std::ptrdiff_t m_nNoiseTurbulence = 0; // PFNoiseTurbulence_t
    inline std::ptrdiff_t m_nNoiseType = 0; // PFNoiseType_t
    inline std::ptrdiff_t m_nNoiseModifier = 0; // PFNoiseModifier_t
    inline std::ptrdiff_t m_flNoiseTurbulenceScale = 0; // float32
    inline std::ptrdiff_t m_flNoiseTurbulenceMix = 0; // float32
    inline std::ptrdiff_t m_flNoiseImgPreviewScale = 0; // float32
    inline std::ptrdiff_t m_bNoiseImgPreviewLive = 0; // bool
    inline std::ptrdiff_t m_flNoCameraFallback = 0; // float32
    inline std::ptrdiff_t m_bUseBoundsCenter = 0; // bool
    inline std::ptrdiff_t m_nInputMode = 0; // ParticleFloatInputMode_t
    inline std::ptrdiff_t m_flMultFactor = 0; // float32
    inline std::ptrdiff_t m_flInput0 = 0; // float32
    inline std::ptrdiff_t m_flInput1 = 0; // float32
    inline std::ptrdiff_t m_flOutput0 = 0; // float32
    inline std::ptrdiff_t m_flOutput1 = 0; // float32
    inline std::ptrdiff_t m_flNotchedRangeMin = 0; // float32
    inline std::ptrdiff_t m_flNotchedRangeMax = 0; // float32
    inline std::ptrdiff_t m_flNotchedOutputOutside = 0; // float32
    inline std::ptrdiff_t m_flNotchedOutputInside = 0; // float32
    inline std::ptrdiff_t m_nRoundType = 0; // ParticleFloatRoundType_t
    inline std::ptrdiff_t m_nBiasType = 0; // ParticleFloatBiasType_t
    inline std::ptrdiff_t m_flBiasParameter = 0; // float32
    inline std::ptrdiff_t m_Curve = 0; // CPiecewiseCurve
    inline std::ptrdiff_t m_flCompareValue = 0; // float32
} // namespace CParticleFloatInput

namespace CParticleModelInput {
    inline std::ptrdiff_t m_nType = 0; // ParticleModelType_t
    inline std::ptrdiff_t m_NamedValue = 0; // CParticleNamedValueRef
    inline std::ptrdiff_t m_nControlPoint = 0; // int32
} // namespace CParticleModelInput

namespace CParticleTransformInput {
    inline std::ptrdiff_t m_nType = 0; // ParticleTransformType_t
    inline std::ptrdiff_t m_NamedValue = 0; // CParticleNamedValueRef
    inline std::ptrdiff_t m_bFollowNamedValue = 0; // bool
    inline std::ptrdiff_t m_bSupportsDisabled = 0; // bool
    inline std::ptrdiff_t m_bUseOrientation = 0; // bool
    inline std::ptrdiff_t m_nControlPoint = 0; // int32
    inline std::ptrdiff_t m_nControlPointRangeMax = 0; // int32
    inline std::ptrdiff_t m_flEndCPGrowthTime = 0; // float32
} // namespace CParticleTransformInput

namespace CParticleVariableRef {
    inline std::ptrdiff_t m_variableName = 0; // CKV3MemberNameWithStorage
    inline std::ptrdiff_t m_variableType = 0; // CPulseValueFullType
} // namespace CParticleVariableRef

namespace CParticleVecInput {
    inline std::ptrdiff_t m_nType = 0; // ParticleVecType_t
    inline std::ptrdiff_t m_vLiteralValue = 0; // Vector
    inline std::ptrdiff_t m_LiteralColor = 0; // Color
    inline std::ptrdiff_t m_NamedValue = 0; // CParticleNamedValueRef
    inline std::ptrdiff_t m_bFollowNamedValue = 0; // bool
    inline std::ptrdiff_t m_nVectorAttribute = 0; // ParticleAttributeIndex_t
    inline std::ptrdiff_t m_vVectorAttributeScale = 0; // Vector
    inline std::ptrdiff_t m_nControlPoint = 0; // int32
    inline std::ptrdiff_t m_nDeltaControlPoint = 0; // int32
    inline std::ptrdiff_t m_vCPValueScale = 0; // Vector
    inline std::ptrdiff_t m_vCPRelativePosition = 0; // Vector
    inline std::ptrdiff_t m_vCPRelativeDir = 0; // Vector
    inline std::ptrdiff_t m_FloatComponentX = 0; // CParticleFloatInput
    inline std::ptrdiff_t m_FloatComponentY = 0; // CParticleFloatInput
    inline std::ptrdiff_t m_FloatComponentZ = 0; // CParticleFloatInput
    inline std::ptrdiff_t m_FloatInterp = 0; // CParticleFloatInput
    inline std::ptrdiff_t m_flInterpInput0 = 0; // float32
    inline std::ptrdiff_t m_flInterpInput1 = 0; // float32
    inline std::ptrdiff_t m_vInterpOutput0 = 0; // Vector
    inline std::ptrdiff_t m_vInterpOutput1 = 0; // Vector
    inline std::ptrdiff_t m_Gradient = 0; // CColorGradient
    inline std::ptrdiff_t m_vRandomMin = 0; // Vector
    inline std::ptrdiff_t m_vRandomMax = 0; // Vector
} // namespace CParticleVecInput

namespace CPathAnimMotorUpdaterBase {
    inline std::ptrdiff_t m_bLockToPath = 0; // bool
} // namespace CPathAnimMotorUpdaterBase

namespace CPathHelperUpdateNode {
    inline std::ptrdiff_t m_flStoppingRadius = 0; // float32
    inline std::ptrdiff_t m_flStoppingSpeedScale = 0; // float32
} // namespace CPathHelperUpdateNode

namespace CPathMetricEvaluator {
    inline std::ptrdiff_t m_pathTimeSamples = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_flDistance = 0; // float32
    inline std::ptrdiff_t m_bExtrapolateMovement = 0; // bool
    inline std::ptrdiff_t m_flMinExtrapolationSpeed = 0; // float32
} // namespace CPathMetricEvaluator

namespace CPhysSurfaceProperties {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_nameHash = 0; // uint32
    inline std::ptrdiff_t m_baseNameHash = 0; // uint32
    inline std::ptrdiff_t m_bHidden = 0; // bool
    inline std::ptrdiff_t m_description = 0; // CUtlString
    inline std::ptrdiff_t m_physics = 0; // CPhysSurfacePropertiesPhysics
    inline std::ptrdiff_t m_vehicleParams = 0; // CPhysSurfacePropertiesVehicle
    inline std::ptrdiff_t m_audioSounds = 0; // CPhysSurfacePropertiesSoundNames
    inline std::ptrdiff_t m_audioParams = 0; // CPhysSurfacePropertiesAudio
} // namespace CPhysSurfaceProperties

namespace CPhysSurfacePropertiesAudio {
    inline std::ptrdiff_t m_reflectivity = 0; // float32
    inline std::ptrdiff_t m_hardnessFactor = 0; // float32
    inline std::ptrdiff_t m_roughnessFactor = 0; // float32
    inline std::ptrdiff_t m_roughThreshold = 0; // float32
    inline std::ptrdiff_t m_hardThreshold = 0; // float32
    inline std::ptrdiff_t m_hardVelocityThreshold = 0; // float32
    inline std::ptrdiff_t m_flStaticImpactVolume = 0; // float32
    inline std::ptrdiff_t m_flOcclusionFactor = 0; // float32
} // namespace CPhysSurfacePropertiesAudio

namespace CPhysSurfacePropertiesPhysics {
    inline std::ptrdiff_t m_friction = 0; // float32
    inline std::ptrdiff_t m_elasticity = 0; // float32
    inline std::ptrdiff_t m_density = 0; // float32
    inline std::ptrdiff_t m_thickness = 0; // float32
    inline std::ptrdiff_t m_softContactFrequency = 0; // float32
    inline std::ptrdiff_t m_softContactDampingRatio = 0; // float32
} // namespace CPhysSurfacePropertiesPhysics

namespace CPhysSurfacePropertiesSoundNames {
    inline std::ptrdiff_t m_impactSoft = 0; // CUtlString
    inline std::ptrdiff_t m_impactHard = 0; // CUtlString
    inline std::ptrdiff_t m_scrapeSmooth = 0; // CUtlString
    inline std::ptrdiff_t m_scrapeRough = 0; // CUtlString
    inline std::ptrdiff_t m_bulletImpact = 0; // CUtlString
    inline std::ptrdiff_t m_rolling = 0; // CUtlString
    inline std::ptrdiff_t m_break = 0; // CUtlString
    inline std::ptrdiff_t m_strain = 0; // CUtlString
    inline std::ptrdiff_t m_meleeImpact = 0; // CUtlString
    inline std::ptrdiff_t m_pushOff = 0; // CUtlString
    inline std::ptrdiff_t m_skidStop = 0; // CUtlString
    inline std::ptrdiff_t m_resonant = 0; // CUtlString
} // namespace CPhysSurfacePropertiesSoundNames

namespace CPhysSurfacePropertiesVehicle {
    inline std::ptrdiff_t m_wheelDrag = 0; // float32
    inline std::ptrdiff_t m_wheelFrictionScale = 0; // float32
} // namespace CPhysSurfacePropertiesVehicle

namespace CPlayerInputAnimMotorUpdater {
    inline std::ptrdiff_t m_sampleTimes = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_flSpringConstant = 0; // float32
    inline std::ptrdiff_t m_flAnticipationDistance = 0; // float32
    inline std::ptrdiff_t m_hAnticipationPosParam = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hAnticipationHeadingParam = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_bUseAcceleration = 0; // bool
} // namespace CPlayerInputAnimMotorUpdater

namespace CPoseHandle {
    inline std::ptrdiff_t m_nIndex = 0; // uint16
    inline std::ptrdiff_t m_eType = 0; // PoseType_t
} // namespace CPoseHandle

namespace CPulseBreakpointLocation {
    inline std::ptrdiff_t m_NodeID = 0; // PulseDocNodeID_t
    inline std::ptrdiff_t m_SequencePoint = 0; // PulseSymbol_t
    inline std::ptrdiff_t m_PortName = 0; // PulseSymbol_t
    inline std::ptrdiff_t m_bDeferBreak = 0; // bool
} // namespace CPulseBreakpointLocation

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

namespace CPulseGraphExecutionHistory {
    inline std::ptrdiff_t m_nInstanceID = 0; // PulseGraphInstanceID_t
    inline std::ptrdiff_t m_strFileName = 0; // CUtlString
    inline std::ptrdiff_t m_vecHistory = 0; // CUtlVector< PulseGraphExecutionHistoryEntry_t* >
    inline std::ptrdiff_t m_mapCellDesc = 0; // CUtlOrderedMap< PulseDocNodeID_t, PulseGraphExecutionHistoryNodeDesc_t* >
    inline std::ptrdiff_t m_mapCursorDesc = 0; // CUtlOrderedMap< PulseCursorID_t, PulseGraphExecutionHistoryCursorDesc_t* >
} // namespace CPulseGraphExecutionHistory

namespace CPulseRuntimeMethodArg {
    inline std::ptrdiff_t m_Name = 0; // CKV3MemberNameWithStorage
    inline std::ptrdiff_t m_Description = 0; // CUtlString
    inline std::ptrdiff_t m_Type = 0; // CPulseValueFullType
} // namespace CPulseRuntimeMethodArg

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

namespace CPulse_Chunk {
    inline std::ptrdiff_t m_Instructions = 0; // CUtlLeanVector< PGDInstruction_t >
    inline std::ptrdiff_t m_Registers = 0; // CUtlLeanVector< CPulse_RegisterInfo >
    inline std::ptrdiff_t m_InstructionDebugInfos = 0; // CUtlLeanVector< CPulse_InstructionDebug >
    inline std::ptrdiff_t m_nTempVarBank = 0; // PulseRuntimeTempVarBankIndex_t
} // namespace CPulse_Chunk

namespace CPulse_Constant {
    inline std::ptrdiff_t m_Type = 0; // CPulseValueFullType
    inline std::ptrdiff_t m_Value = 0; // KeyValues3
} // namespace CPulse_Constant

namespace CPulse_DomainValue {
    inline std::ptrdiff_t m_nType = 0; // PulseDomainValueType_t
    inline std::ptrdiff_t m_Value = 0; // CGlobalSymbolCaseSensitive
    inline std::ptrdiff_t m_RequiredRuntimeType = 0; // CPulseValueFullType
} // namespace CPulse_DomainValue

namespace CPulse_InstructionDebug {
    inline std::ptrdiff_t m_nFlowNodeID = 0; // PulseDocNodeID_t
    inline std::ptrdiff_t m_nValueNodeID = 0; // PulseDocNodeID_t
    inline std::ptrdiff_t m_SequencePointName = 0; // PulseSymbol_t
} // namespace CPulse_InstructionDebug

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

namespace CPulse_OutputConnection {
    inline std::ptrdiff_t m_SourceOutput = 0; // PulseSymbol_t
    inline std::ptrdiff_t m_TargetEntity = 0; // PulseSymbol_t
    inline std::ptrdiff_t m_TargetInput = 0; // PulseSymbol_t
    inline std::ptrdiff_t m_Param = 0; // PulseSymbol_t
} // namespace CPulse_OutputConnection

namespace CPulse_PublicOutput {
    inline std::ptrdiff_t m_Name = 0; // PulseSymbol_t
    inline std::ptrdiff_t m_Description = 0; // CUtlString
    inline std::ptrdiff_t m_Args = 0; // CUtlLeanVector< CPulseRuntimeMethodArg >
} // namespace CPulse_PublicOutput

namespace CPulse_RegisterInfo {
    inline std::ptrdiff_t m_nReg = 0; // PulseRuntimeRegisterIndex_t
    inline std::ptrdiff_t m_Type = 0; // CPulseValueFullType
    inline std::ptrdiff_t m_OriginName = 0; // CKV3MemberNameWithStorage
    inline std::ptrdiff_t m_nWrittenByInstruction = 0; // int32
    inline std::ptrdiff_t m_nLastReadByInstruction = 0; // int32
} // namespace CPulse_RegisterInfo

namespace CPulse_TempVarBankDefinition {
    inline std::ptrdiff_t m_TempVars = 0; // CUtlVector< CPulse_TempVarInfo >
} // namespace CPulse_TempVarBankDefinition

namespace CPulse_TempVarInfo {
    inline std::ptrdiff_t m_Name = 0; // PulseSymbol_t
    inline std::ptrdiff_t m_Type = 0; // CPulseValueFullType
    inline std::ptrdiff_t m_nEditorNodeID = 0; // PulseDocNodeID_t
    inline std::ptrdiff_t m_bIsObservable = 0; // bool
} // namespace CPulse_TempVarInfo

namespace CPulse_Variable {
    inline std::ptrdiff_t m_Name = 0; // PulseSymbol_t
    inline std::ptrdiff_t m_Description = 0; // CUtlString
    inline std::ptrdiff_t m_Type = 0; // CPulseValueFullType
    inline std::ptrdiff_t m_DefaultValue = 0; // KeyValues3
    inline std::ptrdiff_t m_nKeysSource = 0; // PulseVariableKeysSource_t
    inline std::ptrdiff_t m_bIsPublicBlackboardVariable = 0; // bool
    inline std::ptrdiff_t m_bIsObservable = 0; // bool
    inline std::ptrdiff_t m_nEditorNodeID = 0; // PulseDocNodeID_t
    inline std::ptrdiff_t m_Metadata = 0; // KeyValues3
} // namespace CPulse_Variable

namespace CQuaternionAnimParameter {
    inline std::ptrdiff_t m_defaultValue = 0; // Quaternion
    inline std::ptrdiff_t m_bInterpolate = 0; // bool
} // namespace CQuaternionAnimParameter

namespace CRagdollAnimTag {
    inline std::ptrdiff_t m_profileName = 0; // CGlobalSymbol
} // namespace CRagdollAnimTag

namespace CRagdollComponentUpdater {
    inline std::ptrdiff_t m_ragdollNodePaths = 0; // CUtlVector< CAnimNodePath >
    inline std::ptrdiff_t m_followAttachmentNodePaths = 0; // CUtlVector< CAnimNodePath >
    inline std::ptrdiff_t m_boneIndices = 0; // CUtlVector< int32 >
    inline std::ptrdiff_t m_boneNames = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_weightLists = 0; // CUtlVector< WeightList >
    inline std::ptrdiff_t m_boneToWeightIndices = 0; // CUtlVector< int32 >
    inline std::ptrdiff_t m_flSpringFrequencyMin = 0; // float32
    inline std::ptrdiff_t m_flSpringFrequencyMax = 0; // float32
    inline std::ptrdiff_t m_flMaxStretch = 0; // float32
    inline std::ptrdiff_t m_bSolidCollisionAtZeroWeight = 0; // bool
} // namespace CRagdollComponentUpdater

namespace CRagdollUpdateNode {
    inline std::ptrdiff_t m_nWeightListIndex = 0; // int32
    inline std::ptrdiff_t m_poseControlMethod = 0; // RagdollPoseControl
} // namespace CRagdollUpdateNode

namespace CRegionSVM {
    inline std::ptrdiff_t m_Planes = 0; // CUtlVector< RnPlane_t >
    inline std::ptrdiff_t m_Nodes = 0; // CUtlVector< uint32 >
} // namespace CRegionSVM

namespace CRemapValueComponentUpdater {
    inline std::ptrdiff_t m_items = 0; // CUtlVector< CRemapValueUpdateItem >
} // namespace CRemapValueComponentUpdater

namespace CRemapValueUpdateItem {
    inline std::ptrdiff_t m_hParamIn = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hParamOut = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_flMinInputValue = 0; // float32
    inline std::ptrdiff_t m_flMaxInputValue = 0; // float32
    inline std::ptrdiff_t m_flMinOutputValue = 0; // float32
    inline std::ptrdiff_t m_flMaxOutputValue = 0; // float32
} // namespace CRemapValueUpdateItem

namespace CRenderBufferBinding {
    inline std::ptrdiff_t m_hBuffer = 0; // uint64
    inline std::ptrdiff_t m_nBindOffsetBytes = 0; // uint32
} // namespace CRenderBufferBinding

namespace CRenderGroom {
    inline std::ptrdiff_t m_hairs = 0; // CUtlVector< RenderHairStrandInfo_t >
    inline std::ptrdiff_t m_hairPositionOffsets = 0; // CUtlVector< uint32 >
    inline std::ptrdiff_t m_hSimParamsMat = 0; // CStrongHandleCopyable< InfoForResourceTypeIMaterial2 >
    inline std::ptrdiff_t m_strandSegmentCountHist = 0; // CUtlVector< int32 >
    inline std::ptrdiff_t m_nMaxSegmentsPerHairStrand = 0; // int32
    inline std::ptrdiff_t m_nGuideHairCount = 0; // int32
    inline std::ptrdiff_t m_nHairCount = 0; // int32
    inline std::ptrdiff_t m_nTotalVertexCount = 0; // int32
    inline std::ptrdiff_t m_nTotalSegmentCount = 0; // int32
    inline std::ptrdiff_t m_nGroomGroupID = 0; // int32
    inline std::ptrdiff_t m_nAttachBoneIdx = 0; // int32
    inline std::ptrdiff_t m_nAttachMeshIdx = 0; // int32
    inline std::ptrdiff_t m_nAttachMeshDrawCallIdx = 0; // int32
    inline std::ptrdiff_t m_bEnableSimulation = 0; // bool
} // namespace CRenderGroom

namespace CRenderMesh {
    inline std::ptrdiff_t m_sceneObjects = 0; // CUtlLeanVectorFixedGrowable< CSceneObjectData, 1 >
    inline std::ptrdiff_t m_constraints = 0; // CUtlLeanVector< CBaseConstraint* >
    inline std::ptrdiff_t m_skeleton = 0; // CRenderSkeleton
    inline std::ptrdiff_t m_bUseUV2ForCharting = 0; // bool
    inline std::ptrdiff_t m_bEmbeddedMapMesh = 0; // bool
    inline std::ptrdiff_t m_meshDeformParams = 0; // DynamicMeshDeformParams_t
    inline std::ptrdiff_t m_pGroomData = 0; // CRenderGroom*
} // namespace CRenderMesh

namespace CRenderSkeleton {
    inline std::ptrdiff_t m_bones = 0; // CUtlVector< RenderSkeletonBone_t >
    inline std::ptrdiff_t m_boneParents = 0; // CUtlVector< int32 >
    inline std::ptrdiff_t m_nBoneWeightCount = 0; // int32
} // namespace CRenderSkeleton

namespace CRootMotion {
    inline std::ptrdiff_t m_deltaTransform = 0; // CMotionTransform
    inline std::ptrdiff_t m_vVelocityMS = 0; // Vector
    inline std::ptrdiff_t m_vUpOverride = 0; // Vector
} // namespace CRootMotion

namespace CSceneObjectData {
    inline std::ptrdiff_t m_vMinBounds = 0; // Vector
    inline std::ptrdiff_t m_vMaxBounds = 0; // Vector
    inline std::ptrdiff_t m_drawCalls = 0; // CUtlLeanVector< CMaterialDrawDescriptor >
    inline std::ptrdiff_t m_drawBounds = 0; // CUtlLeanVector< AABB_t >
    inline std::ptrdiff_t m_meshlets = 0; // CUtlLeanVector< CMeshletDescriptor >
    inline std::ptrdiff_t m_rtProxyDrawCalls = 0; // CUtlLeanVector< CSceneObjectData::RTProxyDrawDescriptor_t >
    inline std::ptrdiff_t m_vTintColor = 0; // Vector4D
} // namespace CSceneObjectData

namespace CSelectorUpdateNode {
    inline std::ptrdiff_t m_children = 0; // CUtlVector< CAnimUpdateNodeRef >
    inline std::ptrdiff_t m_tags = 0; // CUtlVector< int8 >
    inline std::ptrdiff_t m_blendCurve = 0; // CBlendCurve
    inline std::ptrdiff_t m_flBlendTime = 0; // CAnimValue< float32 >
    inline std::ptrdiff_t m_hParameter = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_nTagIndex = 0; // int32
    inline std::ptrdiff_t m_eTagBehavior = 0; // SelectorTagBehavior_t
    inline std::ptrdiff_t m_bResetOnChange = 0; // bool
    inline std::ptrdiff_t m_bLockWhenWaning = 0; // bool
    inline std::ptrdiff_t m_bSyncCyclesOnChange = 0; // bool
} // namespace CSelectorUpdateNode

namespace CSeqAutoLayer {
    inline std::ptrdiff_t m_nLocalReference = 0; // int16
    inline std::ptrdiff_t m_nLocalPose = 0; // int16
    inline std::ptrdiff_t m_flags = 0; // CSeqAutoLayerFlag
    inline std::ptrdiff_t m_start = 0; // float32
    inline std::ptrdiff_t m_peak = 0; // float32
    inline std::ptrdiff_t m_tail = 0; // float32
    inline std::ptrdiff_t m_end = 0; // float32
} // namespace CSeqAutoLayer

namespace CSeqAutoLayerFlag {
    inline std::ptrdiff_t m_bPost = 0; // bool
    inline std::ptrdiff_t m_bSpline = 0; // bool
    inline std::ptrdiff_t m_bXFade = 0; // bool
    inline std::ptrdiff_t m_bNoBlend = 0; // bool
    inline std::ptrdiff_t m_bLocal = 0; // bool
    inline std::ptrdiff_t m_bPose = 0; // bool
    inline std::ptrdiff_t m_bFetchFrame = 0; // bool
    inline std::ptrdiff_t m_bSubtract = 0; // bool
} // namespace CSeqAutoLayerFlag

namespace CSeqBoneMaskList {
    inline std::ptrdiff_t m_sName = 0; // CBufferString
    inline std::ptrdiff_t m_nLocalBoneArray = 0; // CUtlVector< int16 >
    inline std::ptrdiff_t m_flBoneWeightArray = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_flDefaultMorphCtrlWeight = 0; // float32
    inline std::ptrdiff_t m_morphCtrlWeightArray = 0; // CUtlVector< std::pair< CBufferString, float32 > >
} // namespace CSeqBoneMaskList

namespace CSeqCmdLayer {
    inline std::ptrdiff_t m_cmd = 0; // int16
    inline std::ptrdiff_t m_nLocalReference = 0; // int16
    inline std::ptrdiff_t m_nLocalBonemask = 0; // int16
    inline std::ptrdiff_t m_nDstResult = 0; // int16
    inline std::ptrdiff_t m_nSrcResult = 0; // int16
    inline std::ptrdiff_t m_bSpline = 0; // bool
    inline std::ptrdiff_t m_flVar1 = 0; // float32
    inline std::ptrdiff_t m_flVar2 = 0; // float32
    inline std::ptrdiff_t m_nLineNumber = 0; // int16
} // namespace CSeqCmdLayer

namespace CSeqCmdSeqDesc {
    inline std::ptrdiff_t m_sName = 0; // CBufferString
    inline std::ptrdiff_t m_flags = 0; // CSeqSeqDescFlag
    inline std::ptrdiff_t m_transition = 0; // CSeqTransition
    inline std::ptrdiff_t m_nFrameRangeSequence = 0; // int16
    inline std::ptrdiff_t m_nFrameCount = 0; // int16
    inline std::ptrdiff_t m_flFPS = 0; // float32
    inline std::ptrdiff_t m_nSubCycles = 0; // int16
    inline std::ptrdiff_t m_numLocalResults = 0; // int16
    inline std::ptrdiff_t m_cmdLayerArray = 0; // CUtlVector< CSeqCmdLayer >
    inline std::ptrdiff_t m_eventArray = 0; // CUtlVector< CAnimEventDefinition >
    inline std::ptrdiff_t m_activityArray = 0; // CUtlVector< CAnimActivity >
    inline std::ptrdiff_t m_poseSettingArray = 0; // CUtlVector< CSeqPoseSetting >
} // namespace CSeqCmdSeqDesc

namespace CSeqIKLock {
    inline std::ptrdiff_t m_flPosWeight = 0; // float32
    inline std::ptrdiff_t m_flAngleWeight = 0; // float32
    inline std::ptrdiff_t m_nLocalBone = 0; // int16
    inline std::ptrdiff_t m_bBonesOrientedAlongPositiveX = 0; // bool
} // namespace CSeqIKLock

namespace CSeqMultiFetch {
    inline std::ptrdiff_t m_flags = 0; // CSeqMultiFetchFlag
    inline std::ptrdiff_t m_localReferenceArray = 0; // CUtlVector< int16 >
    inline std::ptrdiff_t m_nGroupSize = 0; // int32[2]
    inline std::ptrdiff_t m_nLocalPose = 0; // int32[2]
    inline std::ptrdiff_t m_poseKeyArray0 = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_poseKeyArray1 = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_nLocalCyclePoseParameter = 0; // int32
    inline std::ptrdiff_t m_bCalculatePoseParameters = 0; // bool
    inline std::ptrdiff_t m_bFixedBlendWeight = 0; // bool
    inline std::ptrdiff_t m_flFixedBlendWeightVals = 0; // float32[2]
} // namespace CSeqMultiFetch

namespace CSeqMultiFetchFlag {
    inline std::ptrdiff_t m_bRealtime = 0; // bool
    inline std::ptrdiff_t m_bCylepose = 0; // bool
    inline std::ptrdiff_t m_b0D = 0; // bool
    inline std::ptrdiff_t m_b1D = 0; // bool
    inline std::ptrdiff_t m_b2D = 0; // bool
    inline std::ptrdiff_t m_b2D_TRI = 0; // bool
} // namespace CSeqMultiFetchFlag

namespace CSeqPoseParamDesc {
    inline std::ptrdiff_t m_sName = 0; // CBufferString
    inline std::ptrdiff_t m_flStart = 0; // float32
    inline std::ptrdiff_t m_flEnd = 0; // float32
    inline std::ptrdiff_t m_flLoop = 0; // float32
    inline std::ptrdiff_t m_bLooping = 0; // bool
} // namespace CSeqPoseParamDesc

namespace CSeqPoseSetting {
    inline std::ptrdiff_t m_sPoseParameter = 0; // CBufferString
    inline std::ptrdiff_t m_sAttachment = 0; // CBufferString
    inline std::ptrdiff_t m_sReferenceSequence = 0; // CBufferString
    inline std::ptrdiff_t m_flValue = 0; // float32
    inline std::ptrdiff_t m_bX = 0; // bool
    inline std::ptrdiff_t m_bY = 0; // bool
    inline std::ptrdiff_t m_bZ = 0; // bool
    inline std::ptrdiff_t m_eType = 0; // int32
} // namespace CSeqPoseSetting

namespace CSeqS1SeqDesc {
    inline std::ptrdiff_t m_sName = 0; // CBufferString
    inline std::ptrdiff_t m_flags = 0; // CSeqSeqDescFlag
    inline std::ptrdiff_t m_fetch = 0; // CSeqMultiFetch
    inline std::ptrdiff_t m_nLocalWeightlist = 0; // int32
    inline std::ptrdiff_t m_autoLayerArray = 0; // CUtlVector< CSeqAutoLayer >
    inline std::ptrdiff_t m_IKLockArray = 0; // CUtlVector< CSeqIKLock >
    inline std::ptrdiff_t m_transition = 0; // CSeqTransition
    inline std::ptrdiff_t m_SequenceKeys = 0; // KeyValues3
    inline std::ptrdiff_t m_LegacyKeyValueText = 0; // CBufferString
    inline std::ptrdiff_t m_activityArray = 0; // CUtlVector< CAnimActivity >
    inline std::ptrdiff_t m_footMotion = 0; // CUtlVector< CFootMotion >
} // namespace CSeqS1SeqDesc

namespace CSeqScaleSet {
    inline std::ptrdiff_t m_sName = 0; // CBufferString
    inline std::ptrdiff_t m_bRootOffset = 0; // bool
    inline std::ptrdiff_t m_vRootOffset = 0; // Vector
    inline std::ptrdiff_t m_nLocalBoneArray = 0; // CUtlVector< int16 >
    inline std::ptrdiff_t m_flBoneScaleArray = 0; // CUtlVector< float32 >
} // namespace CSeqScaleSet

namespace CSeqSeqDescFlag {
    inline std::ptrdiff_t m_bLooping = 0; // bool
    inline std::ptrdiff_t m_bSnap = 0; // bool
    inline std::ptrdiff_t m_bAutoplay = 0; // bool
    inline std::ptrdiff_t m_bPost = 0; // bool
    inline std::ptrdiff_t m_bHidden = 0; // bool
    inline std::ptrdiff_t m_bMulti = 0; // bool
    inline std::ptrdiff_t m_bLegacyDelta = 0; // bool
    inline std::ptrdiff_t m_bLegacyWorldspace = 0; // bool
    inline std::ptrdiff_t m_bLegacyCyclepose = 0; // bool
    inline std::ptrdiff_t m_bLegacyRealtime = 0; // bool
    inline std::ptrdiff_t m_bModelDoc = 0; // bool
} // namespace CSeqSeqDescFlag

namespace CSeqSynthAnimDesc {
    inline std::ptrdiff_t m_sName = 0; // CBufferString
    inline std::ptrdiff_t m_flags = 0; // CSeqSeqDescFlag
    inline std::ptrdiff_t m_transition = 0; // CSeqTransition
    inline std::ptrdiff_t m_nLocalBaseReference = 0; // int16
    inline std::ptrdiff_t m_nLocalBoneMask = 0; // int16
    inline std::ptrdiff_t m_activityArray = 0; // CUtlVector< CAnimActivity >
} // namespace CSeqSynthAnimDesc

namespace CSeqTransition {
    inline std::ptrdiff_t m_flFadeInTime = 0; // float32
    inline std::ptrdiff_t m_flFadeOutTime = 0; // float32
} // namespace CSeqTransition

namespace CSequenceFinishedAnimTag {
    inline std::ptrdiff_t m_sequenceName = 0; // CUtlString
} // namespace CSequenceFinishedAnimTag

namespace CSequenceGroupData {
    inline std::ptrdiff_t m_sName = 0; // CBufferString
    inline std::ptrdiff_t m_nFlags = 0; // uint32
    inline std::ptrdiff_t m_localSequenceNameArray = 0; // CUtlVector< CBufferString >
    inline std::ptrdiff_t m_localS1SeqDescArray = 0; // CUtlVector< CSeqS1SeqDesc >
    inline std::ptrdiff_t m_localMultiSeqDescArray = 0; // CUtlVector< CSeqS1SeqDesc >
    inline std::ptrdiff_t m_localSynthAnimDescArray = 0; // CUtlVector< CSeqSynthAnimDesc >
    inline std::ptrdiff_t m_localCmdSeqDescArray = 0; // CUtlVector< CSeqCmdSeqDesc >
    inline std::ptrdiff_t m_localBoneMaskArray = 0; // CUtlVector< CSeqBoneMaskList >
    inline std::ptrdiff_t m_localScaleSetArray = 0; // CUtlVector< CSeqScaleSet >
    inline std::ptrdiff_t m_localBoneNameArray = 0; // CUtlVector< CBufferString >
    inline std::ptrdiff_t m_localNodeName = 0; // CBufferString
    inline std::ptrdiff_t m_localPoseParamArray = 0; // CUtlVector< CSeqPoseParamDesc >
    inline std::ptrdiff_t m_keyValues = 0; // KeyValues3
    inline std::ptrdiff_t m_localIKAutoplayLockArray = 0; // CUtlVector< CSeqIKLock >
} // namespace CSequenceGroupData

namespace CSequenceTagSpans {
    inline std::ptrdiff_t m_sSequenceName = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_tags = 0; // CUtlVector< TagSpan_t >
} // namespace CSequenceTagSpans

namespace CSequenceUpdateNode {
    inline std::ptrdiff_t m_hSequence = 0; // HSequence
    inline std::ptrdiff_t m_duration = 0; // float32
    inline std::ptrdiff_t m_paramSpans = 0; // CParamSpanUpdater
    inline std::ptrdiff_t m_tags = 0; // CUtlVector< TagSpan_t >
} // namespace CSequenceUpdateNode

namespace CSequenceUpdateNodeBase {
    inline std::ptrdiff_t m_playbackSpeed = 0; // float32
    inline std::ptrdiff_t m_bLoop = 0; // bool
} // namespace CSequenceUpdateNodeBase

namespace CSingleFrameUpdateNode {
    inline std::ptrdiff_t m_actions = 0; // CUtlVector< CSmartPtr< CAnimActionUpdater > >
    inline std::ptrdiff_t m_hPoseCacheHandle = 0; // CPoseHandle
    inline std::ptrdiff_t m_hSequence = 0; // HSequence
    inline std::ptrdiff_t m_flCycle = 0; // float32
} // namespace CSingleFrameUpdateNode

namespace CSlopeComponentUpdater {
    inline std::ptrdiff_t m_flTraceDistance = 0; // float32
    inline std::ptrdiff_t m_hSlopeAngle = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hSlopeAngleFront = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hSlopeAngleSide = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hSlopeHeading = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hSlopeNormal = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hSlopeNormal_WorldSpace = 0; // CAnimParamHandle
} // namespace CSlopeComponentUpdater

namespace CSolveIKChainUpdateNode {
    inline std::ptrdiff_t m_targetHandles = 0; // CUtlVector< CSolveIKTargetHandle_t >
    inline std::ptrdiff_t m_opFixedData = 0; // SolveIKChainPoseOpFixedSettings_t
} // namespace CSolveIKChainUpdateNode

namespace CSolveIKTargetHandle_t {
    inline std::ptrdiff_t m_positionHandle = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_orientationHandle = 0; // CAnimParamHandle
} // namespace CSolveIKTargetHandle_t

namespace CSpeedScaleUpdateNode {
    inline std::ptrdiff_t m_paramIndex = 0; // CAnimParamHandle
} // namespace CSpeedScaleUpdateNode

namespace CStanceOverrideUpdateNode {
    inline std::ptrdiff_t m_footStanceInfo = 0; // CUtlVector< StanceInfo_t >
    inline std::ptrdiff_t m_pStanceSourceNode = 0; // CAnimUpdateNodeRef
    inline std::ptrdiff_t m_hParameter = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_eMode = 0; // StanceOverrideMode
} // namespace CStanceOverrideUpdateNode

namespace CStanceScaleUpdateNode {
    inline std::ptrdiff_t m_hParam = 0; // CAnimParamHandle
} // namespace CStanceScaleUpdateNode

namespace CStateActionUpdater {
    inline std::ptrdiff_t m_pAction = 0; // CSmartPtr< CAnimActionUpdater >
    inline std::ptrdiff_t m_eBehavior = 0; // StateActionBehavior
} // namespace CStateActionUpdater

namespace CStateMachineComponentUpdater {
    inline std::ptrdiff_t m_stateMachine = 0; // CAnimStateMachineUpdater
} // namespace CStateMachineComponentUpdater

namespace CStateMachineInstanceData {
    inline std::ptrdiff_t m_flTimeInState = 0; // float32
    inline std::ptrdiff_t m_currentTransitionIndex = 0; // CAnimNetVar< int32 >
    inline std::ptrdiff_t m_prevStateIndex = 0; // int32
    inline std::ptrdiff_t m_scheduledTransitionIndex = 0; // int32
} // namespace CStateMachineInstanceData

namespace CStateMachineUpdateNode {
    inline std::ptrdiff_t m_stateMachine = 0; // CAnimStateMachineUpdater
    inline std::ptrdiff_t m_stateData = 0; // CUtlVector< CStateNodeStateData >
    inline std::ptrdiff_t m_transitionData = 0; // CUtlVector< CStateNodeTransitionData >
    inline std::ptrdiff_t m_bBlockWaningTags = 0; // bool
    inline std::ptrdiff_t m_bLockStateWhenWaning = 0; // bool
    inline std::ptrdiff_t m_bResetWhenActivated = 0; // bool
} // namespace CStateMachineUpdateNode

namespace CStateNodeStateData {
    inline std::ptrdiff_t m_pChild = 0; // CAnimUpdateNodeRef
    inline std::ptrdiff_t m_bExclusiveRootMotion = 0; // bitfield:1
    inline std::ptrdiff_t m_bExclusiveRootMotionFirstFrame = 0; // bitfield:1
} // namespace CStateNodeStateData

namespace CStateNodeTransitionData {
    inline std::ptrdiff_t m_curve = 0; // CBlendCurve
    inline std::ptrdiff_t m_blendDuration = 0; // CAnimValue< float32 >
    inline std::ptrdiff_t m_resetCycleValue = 0; // CAnimValue< float32 >
    inline std::ptrdiff_t m_bReset = 0; // bitfield:1
    inline std::ptrdiff_t m_resetCycleOption = 0; // bitfield:3
} // namespace CStateNodeTransitionData

namespace CStateUpdateData {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_hScript = 0; // AnimScriptHandle
    inline std::ptrdiff_t m_transitionIndices = 0; // CUtlVector< int32 >
    inline std::ptrdiff_t m_actions = 0; // CUtlVector< CStateActionUpdater >
    inline std::ptrdiff_t m_stateID = 0; // AnimStateID
    inline std::ptrdiff_t m_bIsStartState = 0; // bitfield:1
    inline std::ptrdiff_t m_bIsEndState = 0; // bitfield:1
    inline std::ptrdiff_t m_bIsPassthrough = 0; // bitfield:1
    inline std::ptrdiff_t m_bIsPassthroughRootMotion = 0; // bitfield:1
    inline std::ptrdiff_t m_bPreEvaluatePassthroughTransitionPath = 0; // bitfield:1
} // namespace CStateUpdateData

namespace CStaticPoseCache {
    inline std::ptrdiff_t m_poses = 0; // CUtlVector< CCachedPose >
    inline std::ptrdiff_t m_nBoneCount = 0; // int32
    inline std::ptrdiff_t m_nMorphCount = 0; // int32
} // namespace CStaticPoseCache

namespace CStepsRemainingMetricEvaluator {
    inline std::ptrdiff_t m_footIndices = 0; // CUtlVector< int32 >
    inline std::ptrdiff_t m_flMinStepsRemaining = 0; // float32
} // namespace CStepsRemainingMetricEvaluator

namespace CStopAtGoalUpdateNode {
    inline std::ptrdiff_t m_flOuterRadius = 0; // float32
    inline std::ptrdiff_t m_flInnerRadius = 0; // float32
    inline std::ptrdiff_t m_flMaxScale = 0; // float32
    inline std::ptrdiff_t m_flMinScale = 0; // float32
    inline std::ptrdiff_t m_damping = 0; // CAnimInputDamping
} // namespace CStopAtGoalUpdateNode

namespace CSubtractUpdateNode {
    inline std::ptrdiff_t m_footMotionTiming = 0; // BinaryNodeChildOption
    inline std::ptrdiff_t m_bApplyToFootMotion = 0; // bool
    inline std::ptrdiff_t m_bApplyChannelsSeparately = 0; // bool
    inline std::ptrdiff_t m_bUseModelSpace = 0; // bool
} // namespace CSubtractUpdateNode

namespace CTargetSelectorUpdateNode {
    inline std::ptrdiff_t m_eAngleMode = 0; // TargetSelectorAngleMode_t
    inline std::ptrdiff_t m_children = 0; // CUtlVector< CAnimUpdateNodeRef >
    inline std::ptrdiff_t m_hTargetPosition = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hTargetFacePositionParameter = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hMoveHeadingParameter = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hDesiredMoveHeadingParameter = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_bTargetPositionIsWorldSpace = 0; // bool
    inline std::ptrdiff_t m_bTargetFacePositionIsWorldSpace = 0; // bool
    inline std::ptrdiff_t m_bEnablePhaseMatching = 0; // bool
    inline std::ptrdiff_t m_flPhaseMatchingMaxRootMotionSkip = 0; // float32
} // namespace CTargetSelectorUpdateNode

namespace CTargetWarpUpdateNode {
    inline std::ptrdiff_t m_eAngleMode = 0; // TargetWarpAngleMode_t
    inline std::ptrdiff_t m_hTargetPositionParameter = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hTargetUpVectorParameter = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hTargetFacePositionParameter = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hMoveHeadingParameter = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hDesiredMoveHeadingParameter = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_eCorrectionMethod = 0; // TargetWarpCorrectionMethod
    inline std::ptrdiff_t m_eTargetWarpTimingMethod = 0; // TargetWarpTimingMethod
    inline std::ptrdiff_t m_bTargetFacePositionIsWorldSpace = 0; // bool
    inline std::ptrdiff_t m_bTargetPositionIsWorldSpace = 0; // bool
    inline std::ptrdiff_t m_bOnlyWarpWhenTagIsFound = 0; // bool
    inline std::ptrdiff_t m_bWarpOrientationDuringTranslation = 0; // bool
    inline std::ptrdiff_t m_bWarpAroundCenter = 0; // bool
    inline std::ptrdiff_t m_flMaxAngle = 0; // float32
} // namespace CTargetWarpUpdateNode

namespace CTiltTwistConstraint {
    inline std::ptrdiff_t m_nTargetAxis = 0; // int32
    inline std::ptrdiff_t m_nSlaveAxis = 0; // int32
} // namespace CTiltTwistConstraint

namespace CTimeRemainingMetricEvaluator {
    inline std::ptrdiff_t m_bMatchByTimeRemaining = 0; // bool
    inline std::ptrdiff_t m_flMaxTimeRemaining = 0; // float32
    inline std::ptrdiff_t m_bFilterByTimeRemaining = 0; // bool
    inline std::ptrdiff_t m_flMinTimeRemaining = 0; // float32
} // namespace CTimeRemainingMetricEvaluator

namespace CToggleComponentActionUpdater {
    inline std::ptrdiff_t m_componentID = 0; // AnimComponentID
    inline std::ptrdiff_t m_bSetEnabled = 0; // bool
} // namespace CToggleComponentActionUpdater

namespace CTransitionUpdateData {
    inline std::ptrdiff_t m_srcStateIndex = 0; // uint8
    inline std::ptrdiff_t m_destStateIndex = 0; // uint8
    inline std::ptrdiff_t m_nHandshakeMaskToDisableFirst = 0; // bitfield:7
    inline std::ptrdiff_t m_bDisabled = 0; // bitfield:1
} // namespace CTransitionUpdateData

namespace CTurnHelperInstanceData {
    inline std::ptrdiff_t m_turnAmount = 0; // float32
    inline std::ptrdiff_t m_turnStartTime = 0; // float32
    inline std::ptrdiff_t m_duration = 0; // float32
} // namespace CTurnHelperInstanceData

namespace CTurnHelperUpdateNode {
    inline std::ptrdiff_t m_facingTarget = 0; // AnimValueSource
    inline std::ptrdiff_t m_turnStartTimeOffset = 0; // float32
    inline std::ptrdiff_t m_turnDuration = 0; // float32
    inline std::ptrdiff_t m_bMatchChildDuration = 0; // bool
    inline std::ptrdiff_t m_manualTurnOffset = 0; // float32
    inline std::ptrdiff_t m_bUseManualTurnOffset = 0; // bool
} // namespace CTurnHelperUpdateNode

namespace CTwistConstraint {
    inline std::ptrdiff_t m_bInverse = 0; // bool
    inline std::ptrdiff_t m_qParentBindRotation = 0; // Quaternion
    inline std::ptrdiff_t m_qChildBindRotation = 0; // Quaternion
} // namespace CTwistConstraint

namespace CTwoBoneIKUpdateNode {
    inline std::ptrdiff_t m_opFixedData = 0; // TwoBoneIKSettings_t
} // namespace CTwoBoneIKUpdateNode

namespace CUnaryUpdateNode {
    inline std::ptrdiff_t m_pChildNode = 0; // CAnimUpdateNodeRef
} // namespace CUnaryUpdateNode

namespace CVPhysXSurfacePropertiesList {
    inline std::ptrdiff_t m_surfacePropertiesList = 0; // CUtlVector< CPhysSurfaceProperties* >
} // namespace CVPhysXSurfacePropertiesList

namespace CVectorAnimParameter {
    inline std::ptrdiff_t m_defaultValue = 0; // Vector
    inline std::ptrdiff_t m_bInterpolate = 0; // bool
    inline std::ptrdiff_t m_vectorType = 0; // AnimParamVectorType_t
} // namespace CVectorAnimParameter

namespace CVectorQuantizer {
    inline std::ptrdiff_t m_centroidVectors = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_nCentroids = 0; // int32
    inline std::ptrdiff_t m_nDimensions = 0; // int32
} // namespace CVectorQuantizer

namespace CVirtualAnimParameter {
    inline std::ptrdiff_t m_expressionString = 0; // CUtlString
    inline std::ptrdiff_t m_eParamType = 0; // AnimParamType_t
} // namespace CVirtualAnimParameter

namespace CWarpSectionAnimTag {
    inline std::ptrdiff_t m_bWarpPosition = 0; // bool
    inline std::ptrdiff_t m_bWarpOrientation = 0; // bool
} // namespace CWarpSectionAnimTag

namespace CWayPointHelperInstanceData {
    inline std::ptrdiff_t m_vMovement = 0; // Vector
    inline std::ptrdiff_t m_vRotation = 0; // QAngle
    inline std::ptrdiff_t m_vWaypointPosWS = 0; // Vector
    inline std::ptrdiff_t m_bStopUpdatingWaypointPos = 0; // bool
} // namespace CWayPointHelperInstanceData

namespace CWayPointHelperUpdateNode {
    inline std::ptrdiff_t m_flStartCycle = 0; // float32
    inline std::ptrdiff_t m_flEndCycle = 0; // float32
    inline std::ptrdiff_t m_bOnlyGoals = 0; // bool
    inline std::ptrdiff_t m_bPreventOvershoot = 0; // bool
    inline std::ptrdiff_t m_bPreventUndershoot = 0; // bool
} // namespace CWayPointHelperUpdateNode

namespace ChainToSolveData_t {
    inline std::ptrdiff_t m_nChainIndex = 0; // int32
    inline std::ptrdiff_t m_SolverSettings = 0; // IKSolverSettings_t
    inline std::ptrdiff_t m_TargetSettings = 0; // IKTargetSettings_t
    inline std::ptrdiff_t m_DebugSetting = 0; // SolveIKChainAnimNodeDebugSetting
    inline std::ptrdiff_t m_flDebugNormalizedValue = 0; // float32
    inline std::ptrdiff_t m_vDebugOffset = 0; // VectorAligned
} // namespace ChainToSolveData_t

namespace CollisionDetailLayerInfo_t {
    inline std::ptrdiff_t m_sDescription = 0; // CUtlString
    inline std::ptrdiff_t m_sFriendlyName = 0; // CUtlString
    inline std::ptrdiff_t m_bIsQueryOnly = 0; // bool
    inline std::ptrdiff_t m_sParentDetailLayer = 0; // CUtlString
    inline std::ptrdiff_t m_vecSubtreeDetailLayers = 0; // CUtlVector< CollisionDetailLayerInfo_t::Name_t >
    inline std::ptrdiff_t m_bNotPickable = 0; // bool
} // namespace CollisionDetailLayerInfo_t

namespace ConfigIndex {
    inline std::ptrdiff_t m_nGroup = 0; // uint16
    inline std::ptrdiff_t m_nConfig = 0; // uint16
} // namespace ConfigIndex

namespace CovMatrix3 {
    inline std::ptrdiff_t m_vDiag = 0; // Vector
    inline std::ptrdiff_t m_flXY = 0; // float32
    inline std::ptrdiff_t m_flXZ = 0; // float32
    inline std::ptrdiff_t m_flYZ = 0; // float32
} // namespace CovMatrix3

namespace DampedPathMotorInstanceData_t {
    inline std::ptrdiff_t m_vVelocity = 0; // Vector
    inline std::ptrdiff_t m_vAcceleration = 0; // Vector
    inline std::ptrdiff_t m_bStopping = 0; // bool
} // namespace DampedPathMotorInstanceData_t

namespace Dop26_t {
    inline std::ptrdiff_t m_flSupport = 0; // float32[26]
} // namespace Dop26_t

namespace FeAnimStrayRadius_t {
    inline std::ptrdiff_t nNode = 0; // uint16[2]
    inline std::ptrdiff_t flMaxDist = 0; // float32
    inline std::ptrdiff_t flRelaxationFactor = 0; // float32
} // namespace FeAnimStrayRadius_t

namespace FeAntiTunnelGroupBuild_t {
    inline std::ptrdiff_t m_nVertexMapHash = 0; // uint32
    inline std::ptrdiff_t m_nCollisionMask = 0; // uint32
} // namespace FeAntiTunnelGroupBuild_t

namespace FeAntiTunnelProbeBuild_t {
    inline std::ptrdiff_t flWeight = 0; // float32
    inline std::ptrdiff_t flActivationDistance = 0; // float32
    inline std::ptrdiff_t flBias = 0; // float32
    inline std::ptrdiff_t flCurvature = 0; // float32
    inline std::ptrdiff_t nFlags = 0; // uint32
    inline std::ptrdiff_t nProbeNode = 0; // uint16
    inline std::ptrdiff_t targetNodes = 0; // CUtlVector< uint16 >
} // namespace FeAntiTunnelProbeBuild_t

namespace FeAntiTunnelProbe_t {
    inline std::ptrdiff_t flWeight = 0; // float32
    inline std::ptrdiff_t nFlags = 0; // uint32
    inline std::ptrdiff_t nProbeNode = 0; // uint16
    inline std::ptrdiff_t nCount = 0; // uint16
    inline std::ptrdiff_t nBegin = 0; // uint32
    inline std::ptrdiff_t flActivationDistance = 0; // float32
    inline std::ptrdiff_t flCurvatureRadius = 0; // float32
    inline std::ptrdiff_t flBias = 0; // float32
} // namespace FeAntiTunnelProbe_t

namespace FeAxialEdgeBend_t {
    inline std::ptrdiff_t te = 0; // float32
    inline std::ptrdiff_t tv = 0; // float32
    inline std::ptrdiff_t flDist = 0; // float32
    inline std::ptrdiff_t flWeight = 0; // float32[4]
    inline std::ptrdiff_t nNode = 0; // uint16[6]
} // namespace FeAxialEdgeBend_t

namespace FeBandBendLimit_t {
    inline std::ptrdiff_t flDistMin = 0; // float32
    inline std::ptrdiff_t flDistMax = 0; // float32
    inline std::ptrdiff_t nNode = 0; // uint16[6]
} // namespace FeBandBendLimit_t

namespace FeBoneMergeLink_t {
    inline std::ptrdiff_t m_nParentHash = 0; // uint32
    inline std::ptrdiff_t m_nChildNode = 0; // uint16
} // namespace FeBoneMergeLink_t

namespace FeBoxRigid_t {
    inline std::ptrdiff_t tmFrame2 = 0; // CTransform
    inline std::ptrdiff_t nNode = 0; // uint16
    inline std::ptrdiff_t nCollisionMask = 0; // uint16
    inline std::ptrdiff_t vSize = 0; // Vector
    inline std::ptrdiff_t nVertexMapIndex = 0; // uint16
    inline std::ptrdiff_t nFlags = 0; // uint16
} // namespace FeBoxRigid_t

namespace FeBuildBoxRigid_t {
    inline std::ptrdiff_t m_nPriority = 0; // int32
    inline std::ptrdiff_t m_nVertexMapHash = 0; // uint32
    inline std::ptrdiff_t m_nAntitunnelGroupBits = 0; // uint32
} // namespace FeBuildBoxRigid_t

namespace FeBuildSDFRigid_t {
    inline std::ptrdiff_t m_nPriority = 0; // int32
    inline std::ptrdiff_t m_nVertexMapHash = 0; // uint32
    inline std::ptrdiff_t m_nAntitunnelGroupBits = 0; // uint32
} // namespace FeBuildSDFRigid_t

namespace FeBuildSphereRigid_t {
    inline std::ptrdiff_t m_nPriority = 0; // int32
    inline std::ptrdiff_t m_nVertexMapHash = 0; // uint32
    inline std::ptrdiff_t m_nAntitunnelGroupBits = 0; // uint32
} // namespace FeBuildSphereRigid_t

namespace FeBuildTaperedCapsuleRigid_t {
    inline std::ptrdiff_t m_nPriority = 0; // int32
    inline std::ptrdiff_t m_nVertexMapHash = 0; // uint32
    inline std::ptrdiff_t m_nAntitunnelGroupBits = 0; // uint32
} // namespace FeBuildTaperedCapsuleRigid_t

namespace FeCollisionPlane_t {
    inline std::ptrdiff_t nCtrlParent = 0; // uint16
    inline std::ptrdiff_t nChildNode = 0; // uint16
    inline std::ptrdiff_t m_Plane = 0; // RnPlane_t
    inline std::ptrdiff_t flStrength = 0; // float32
} // namespace FeCollisionPlane_t

namespace FeCtrlOffset_t {
    inline std::ptrdiff_t vOffset = 0; // Vector
    inline std::ptrdiff_t nCtrlParent = 0; // uint16
    inline std::ptrdiff_t nCtrlChild = 0; // uint16
} // namespace FeCtrlOffset_t

namespace FeCtrlOsOffset_t {
    inline std::ptrdiff_t nCtrlParent = 0; // uint16
    inline std::ptrdiff_t nCtrlChild = 0; // uint16
} // namespace FeCtrlOsOffset_t

namespace FeCtrlSoftOffset_t {
    inline std::ptrdiff_t nCtrlParent = 0; // uint16
    inline std::ptrdiff_t nCtrlChild = 0; // uint16
    inline std::ptrdiff_t vOffset = 0; // Vector
    inline std::ptrdiff_t flAlpha = 0; // float32
} // namespace FeCtrlSoftOffset_t

namespace FeDynKinLink_t {
    inline std::ptrdiff_t m_nParent = 0; // uint16
    inline std::ptrdiff_t m_nChild = 0; // uint16
} // namespace FeDynKinLink_t

namespace FeEdgeDesc_t {
    inline std::ptrdiff_t nEdge = 0; // uint16[2]
    inline std::ptrdiff_t nSide = 0; // uint16[2][2]
    inline std::ptrdiff_t nVirtElem = 0; // uint16[2]
} // namespace FeEdgeDesc_t

namespace FeEffectDesc_t {
    inline std::ptrdiff_t sName = 0; // CUtlString
    inline std::ptrdiff_t nNameHash = 0; // uint32
    inline std::ptrdiff_t nType = 0; // int32
    inline std::ptrdiff_t m_Params = 0; // KeyValues3
} // namespace FeEffectDesc_t

namespace FeFitInfluence_t {
    inline std::ptrdiff_t nVertexNode = 0; // uint32
    inline std::ptrdiff_t flWeight = 0; // float32
    inline std::ptrdiff_t nMatrixNode = 0; // uint32
} // namespace FeFitInfluence_t

namespace FeFitMatrix_t {
    inline std::ptrdiff_t bone = 0; // CTransform
    inline std::ptrdiff_t vCenter = 0; // Vector
    inline std::ptrdiff_t nEnd = 0; // uint16
    inline std::ptrdiff_t nNode = 0; // uint16
    inline std::ptrdiff_t nBeginDynamic = 0; // uint16
} // namespace FeFitMatrix_t

namespace FeFitWeight_t {
    inline std::ptrdiff_t flWeight = 0; // float32
    inline std::ptrdiff_t nNode = 0; // uint16
    inline std::ptrdiff_t nDummy = 0; // uint16
} // namespace FeFitWeight_t

namespace FeFollowNode_t {
    inline std::ptrdiff_t nParentNode = 0; // uint16
    inline std::ptrdiff_t nChildNode = 0; // uint16
    inline std::ptrdiff_t flWeight = 0; // float32
} // namespace FeFollowNode_t

namespace FeHingeLimitBuild_t {
    inline std::ptrdiff_t nNode = 0; // uint16[6]
    inline std::ptrdiff_t nFlags = 0; // uint32
    inline std::ptrdiff_t flLimitCW = 0; // float32
    inline std::ptrdiff_t flLimitCCW = 0; // float32
} // namespace FeHingeLimitBuild_t

namespace FeHingeLimit_t {
    inline std::ptrdiff_t nNode = 0; // uint16[6]
    inline std::ptrdiff_t nFlags = 0; // uint32
    inline std::ptrdiff_t flWeight4 = 0; // float32
    inline std::ptrdiff_t flWeight5 = 0; // float32
    inline std::ptrdiff_t flAngleCenter = 0; // float32
    inline std::ptrdiff_t flAngleExtents = 0; // float32
} // namespace FeHingeLimit_t

namespace FeKelagerBend2_t {
    inline std::ptrdiff_t flWeight = 0; // float32[3]
    inline std::ptrdiff_t flHeight0 = 0; // float32
    inline std::ptrdiff_t nNode = 0; // uint16[3]
    inline std::ptrdiff_t nReserved = 0; // uint16
} // namespace FeKelagerBend2_t

namespace FeModelSelfCollisionLayer_t {
    inline std::ptrdiff_t m_Name = 0; // CUtlString
    inline std::ptrdiff_t m_Nodes = 0; // CUtlVector< uint16 >
    inline std::ptrdiff_t m_flParentReaction = 0; // float32
    inline std::ptrdiff_t m_nFlags = 0; // uint32
    inline std::ptrdiff_t m_nEndIdx = 0; // uint32[4]
} // namespace FeModelSelfCollisionLayer_t

namespace FeMorphLayerDepr_t {
    inline std::ptrdiff_t m_Name = 0; // CUtlString
    inline std::ptrdiff_t m_nNameHash = 0; // uint32
    inline std::ptrdiff_t m_Nodes = 0; // CUtlVector< uint16 >
    inline std::ptrdiff_t m_InitPos = 0; // CUtlVector< Vector >
    inline std::ptrdiff_t m_Gravity = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_GoalStrength = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_GoalDamping = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_nFlags = 0; // uint32
} // namespace FeMorphLayerDepr_t

namespace FeNodeBase_t {
    inline std::ptrdiff_t nNode = 0; // uint16
    inline std::ptrdiff_t nDummy = 0; // uint16[3]
    inline std::ptrdiff_t nNodeX0 = 0; // uint16
    inline std::ptrdiff_t nNodeX1 = 0; // uint16
    inline std::ptrdiff_t nNodeY0 = 0; // uint16
    inline std::ptrdiff_t nNodeY1 = 0; // uint16
    inline std::ptrdiff_t qAdjust = 0; // QuaternionStorage
} // namespace FeNodeBase_t

namespace FeNodeIntegrator_t {
    inline std::ptrdiff_t flPointDamping = 0; // float32
    inline std::ptrdiff_t flAnimationForceAttraction = 0; // float32
    inline std::ptrdiff_t flAnimationVertexAttraction = 0; // float32
    inline std::ptrdiff_t flGravity = 0; // float32
} // namespace FeNodeIntegrator_t

namespace FeNodeReverseOffset_t {
    inline std::ptrdiff_t vOffset = 0; // Vector
    inline std::ptrdiff_t nBoneCtrl = 0; // uint16
    inline std::ptrdiff_t nTargetNode = 0; // uint16
} // namespace FeNodeReverseOffset_t

namespace FeNodeStrayBox_t {
    inline std::ptrdiff_t vMin = 0; // Vector
    inline std::ptrdiff_t nFlags = 0; // uint32
    inline std::ptrdiff_t vMax = 0; // Vector
    inline std::ptrdiff_t nNode = 0; // uint16[2]
} // namespace FeNodeStrayBox_t

namespace FeNodeWindBase_t {
    inline std::ptrdiff_t nNodeX0 = 0; // uint16
    inline std::ptrdiff_t nNodeX1 = 0; // uint16
    inline std::ptrdiff_t nNodeY0 = 0; // uint16
    inline std::ptrdiff_t nNodeY1 = 0; // uint16
} // namespace FeNodeWindBase_t

namespace FePrism_t {
    inline std::ptrdiff_t nNode = 0; // uint16[6]
    inline std::ptrdiff_t flVolume = 0; // float32
} // namespace FePrism_t

namespace FeProxyVertexMap_t {
    inline std::ptrdiff_t m_Name = 0; // CUtlString
    inline std::ptrdiff_t m_flWeight = 0; // float32
} // namespace FeProxyVertexMap_t

namespace FeQuad_t {
    inline std::ptrdiff_t nNode = 0; // uint16[4]
    inline std::ptrdiff_t flSlack = 0; // float32
    inline std::ptrdiff_t vShape = 0; // Vector4D[4]
} // namespace FeQuad_t

namespace FeRigidColliderIndices_t {
    inline std::ptrdiff_t m_nTaperedCapsuleRigidIndex = 0; // uint16
    inline std::ptrdiff_t m_nSphereRigidIndex = 0; // uint16
    inline std::ptrdiff_t m_nBoxRigidIndex = 0; // uint16
    inline std::ptrdiff_t m_nSDFRigidIndex = 0; // uint16
    inline std::ptrdiff_t m_nCollisionPlaneIndex = 0; // uint16
} // namespace FeRigidColliderIndices_t

namespace FeRodConstraint_t {
    inline std::ptrdiff_t nNode = 0; // uint16[2]
    inline std::ptrdiff_t flMaxDist = 0; // float32
    inline std::ptrdiff_t flMinDist = 0; // float32
    inline std::ptrdiff_t flWeight0 = 0; // float32
    inline std::ptrdiff_t flRelaxationFactor = 0; // float32
} // namespace FeRodConstraint_t

namespace FeSDFRigid_t {
    inline std::ptrdiff_t vLocalMin = 0; // Vector
    inline std::ptrdiff_t vLocalMax = 0; // Vector
    inline std::ptrdiff_t flBounciness = 0; // float32
    inline std::ptrdiff_t nNode = 0; // uint16
    inline std::ptrdiff_t nCollisionMask = 0; // uint16
    inline std::ptrdiff_t nVertexMapIndex = 0; // uint16
    inline std::ptrdiff_t nFlags = 0; // uint16
    inline std::ptrdiff_t m_Distances = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_nWidth = 0; // int32
    inline std::ptrdiff_t m_nHeight = 0; // int32
    inline std::ptrdiff_t m_nDepth = 0; // int32
} // namespace FeSDFRigid_t

namespace FeSimdAnimStrayRadius_t {
    inline std::ptrdiff_t nNode = 0; // uint16[4][2]
    inline std::ptrdiff_t flMaxDist = 0; // fltx4
    inline std::ptrdiff_t flRelaxationFactor = 0; // fltx4
} // namespace FeSimdAnimStrayRadius_t

namespace FeSimdNodeBase_t {
    inline std::ptrdiff_t nNode = 0; // uint16[4]
    inline std::ptrdiff_t nNodeX0 = 0; // uint16[4]
    inline std::ptrdiff_t nNodeX1 = 0; // uint16[4]
    inline std::ptrdiff_t nNodeY0 = 0; // uint16[4]
    inline std::ptrdiff_t nNodeY1 = 0; // uint16[4]
    inline std::ptrdiff_t nDummy = 0; // uint16[4]
    inline std::ptrdiff_t qAdjust = 0; // FourQuaternions
} // namespace FeSimdNodeBase_t

namespace FeSimdPrism_t {
    inline std::ptrdiff_t nNode = 0; // uint16[4][6]
    inline std::ptrdiff_t flVolume = 0; // fltx4
} // namespace FeSimdPrism_t

namespace FeSimdQuad_t {
    inline std::ptrdiff_t nNode = 0; // uint16[4][4]
    inline std::ptrdiff_t f4Slack = 0; // fltx4
    inline std::ptrdiff_t vShape = 0; // FourVectors[4]
    inline std::ptrdiff_t f4Weights = 0; // fltx4[4]
} // namespace FeSimdQuad_t

namespace FeSimdRodConstraintAnim_t {
    inline std::ptrdiff_t nNode = 0; // uint16[4][2]
    inline std::ptrdiff_t f4Weight0 = 0; // fltx4
    inline std::ptrdiff_t f4RelaxationFactor = 0; // fltx4
} // namespace FeSimdRodConstraintAnim_t

namespace FeSimdRodConstraint_t {
    inline std::ptrdiff_t nNode = 0; // uint16[4][2]
    inline std::ptrdiff_t f4MaxDist = 0; // fltx4
    inline std::ptrdiff_t f4MinDist = 0; // fltx4
    inline std::ptrdiff_t f4Weight0 = 0; // fltx4
    inline std::ptrdiff_t f4RelaxationFactor = 0; // fltx4
} // namespace FeSimdRodConstraint_t

namespace FeSimdSpringIntegrator_t {
    inline std::ptrdiff_t nNode = 0; // uint16[4][2]
    inline std::ptrdiff_t flSpringRestLength = 0; // fltx4
    inline std::ptrdiff_t flSpringConstant = 0; // fltx4
    inline std::ptrdiff_t flSpringDamping = 0; // fltx4
    inline std::ptrdiff_t flNodeWeight0 = 0; // fltx4
} // namespace FeSimdSpringIntegrator_t

namespace FeSimdTri_t {
    inline std::ptrdiff_t nNode = 0; // uint32[4][3]
    inline std::ptrdiff_t w1 = 0; // fltx4
    inline std::ptrdiff_t w2 = 0; // fltx4
    inline std::ptrdiff_t v1x = 0; // fltx4
    inline std::ptrdiff_t v2 = 0; // FourVectors2D
} // namespace FeSimdTri_t

namespace FeSoftParent_t {
    inline std::ptrdiff_t nParent = 0; // int32
    inline std::ptrdiff_t flAlpha = 0; // float32
} // namespace FeSoftParent_t

namespace FeSourceEdge_t {
    inline std::ptrdiff_t nNode = 0; // uint16[2]
} // namespace FeSourceEdge_t

namespace FeSphereRigid_t {
    inline std::ptrdiff_t vSphere = 0; // fltx4
    inline std::ptrdiff_t nNode = 0; // uint16
    inline std::ptrdiff_t nCollisionMask = 0; // uint16
    inline std::ptrdiff_t nVertexMapIndex = 0; // uint16
    inline std::ptrdiff_t nFlags = 0; // uint16
} // namespace FeSphereRigid_t

namespace FeSpringIntegrator_t {
    inline std::ptrdiff_t nNode = 0; // uint16[2]
    inline std::ptrdiff_t flSpringRestLength = 0; // float32
    inline std::ptrdiff_t flSpringConstant = 0; // float32
    inline std::ptrdiff_t flSpringDamping = 0; // float32
    inline std::ptrdiff_t flNodeWeight0 = 0; // float32
} // namespace FeSpringIntegrator_t

namespace FeStiffHingeBuild_t {
    inline std::ptrdiff_t flMaxAngle = 0; // float32
    inline std::ptrdiff_t flStrength = 0; // float32
    inline std::ptrdiff_t flMotionBias = 0; // float32[3]
    inline std::ptrdiff_t nNode = 0; // uint16[3]
} // namespace FeStiffHingeBuild_t

namespace FeTaperedCapsuleRigid_t {
    inline std::ptrdiff_t vSphere = 0; // fltx4[2]
    inline std::ptrdiff_t nNode = 0; // uint16
    inline std::ptrdiff_t nCollisionMask = 0; // uint16
    inline std::ptrdiff_t nVertexMapIndex = 0; // uint16
    inline std::ptrdiff_t nFlags = 0; // uint16
} // namespace FeTaperedCapsuleRigid_t

namespace FeTaperedCapsuleStretch_t {
    inline std::ptrdiff_t nNode = 0; // uint16[2]
    inline std::ptrdiff_t nCollisionMask = 0; // uint16
    inline std::ptrdiff_t nDummy = 0; // uint16
    inline std::ptrdiff_t flRadius = 0; // float32[2]
} // namespace FeTaperedCapsuleStretch_t

namespace FeTreeChildren_t {
    inline std::ptrdiff_t nChild = 0; // uint16[2]
} // namespace FeTreeChildren_t

namespace FeTri_t {
    inline std::ptrdiff_t nNode = 0; // uint16[3]
    inline std::ptrdiff_t w1 = 0; // float32
    inline std::ptrdiff_t w2 = 0; // float32
    inline std::ptrdiff_t v1x = 0; // float32
    inline std::ptrdiff_t v2 = 0; // Vector2D
} // namespace FeTri_t

namespace FeTwistConstraint_t {
    inline std::ptrdiff_t nNodeOrient = 0; // uint16
    inline std::ptrdiff_t nNodeEnd = 0; // uint16
    inline std::ptrdiff_t flTwistRelax = 0; // float32
    inline std::ptrdiff_t flSwingRelax = 0; // float32
} // namespace FeTwistConstraint_t

namespace FeVertexMapBuild_t {
    inline std::ptrdiff_t m_VertexMapName = 0; // CUtlString
    inline std::ptrdiff_t m_nNameHash = 0; // uint32
    inline std::ptrdiff_t m_Color = 0; // Color
    inline std::ptrdiff_t m_flVolumetricSolveStrength = 0; // float32
    inline std::ptrdiff_t m_nScaleSourceNode = 0; // int32
    inline std::ptrdiff_t m_Weights = 0; // CUtlVector< float32 >
} // namespace FeVertexMapBuild_t

namespace FeVertexMapDesc_t {
    inline std::ptrdiff_t sName = 0; // CUtlString
    inline std::ptrdiff_t nNameHash = 0; // uint32
    inline std::ptrdiff_t nColor = 0; // uint32
    inline std::ptrdiff_t nFlags = 0; // uint32
    inline std::ptrdiff_t nVertexBase = 0; // uint16
    inline std::ptrdiff_t nVertexCount = 0; // uint16
    inline std::ptrdiff_t nMapOffset = 0; // uint32
    inline std::ptrdiff_t nNodeListOffset = 0; // uint32
    inline std::ptrdiff_t vCenterOfMass = 0; // Vector
    inline std::ptrdiff_t flVolumetricSolveStrength = 0; // float32
    inline std::ptrdiff_t nScaleSourceNode = 0; // int16
    inline std::ptrdiff_t nNodeListCount = 0; // uint16
} // namespace FeVertexMapDesc_t

namespace FeWeightedNode_t {
    inline std::ptrdiff_t nNode = 0; // uint16
    inline std::ptrdiff_t nWeight = 0; // uint16
} // namespace FeWeightedNode_t

namespace FeWorldCollisionParams_t {
    inline std::ptrdiff_t flWorldFriction = 0; // float32
    inline std::ptrdiff_t flGroundFriction = 0; // float32
    inline std::ptrdiff_t nListBegin = 0; // uint16
    inline std::ptrdiff_t nListEnd = 0; // uint16
} // namespace FeWorldCollisionParams_t

namespace FollowAttachmentData {
    inline std::ptrdiff_t m_boneIndex = 0; // int32
    inline std::ptrdiff_t m_attachmentHandle = 0; // AttachmentHandle_t
} // namespace FollowAttachmentData

namespace FollowAttachmentSettings_t {
    inline std::ptrdiff_t m_attachment = 0; // CAnimAttachment
    inline std::ptrdiff_t m_boneIndex = 0; // int32
    inline std::ptrdiff_t m_attachmentHandle = 0; // AttachmentHandle_t
    inline std::ptrdiff_t m_bMatchTranslation = 0; // bool
    inline std::ptrdiff_t m_bMatchRotation = 0; // bool
} // namespace FollowAttachmentSettings_t

namespace FollowTargetOpFixedSettings_t {
    inline std::ptrdiff_t m_boneIndex = 0; // int32
    inline std::ptrdiff_t m_bBoneTarget = 0; // bool
    inline std::ptrdiff_t m_boneTargetIndex = 0; // int32
    inline std::ptrdiff_t m_bWorldCoodinateTarget = 0; // bool
    inline std::ptrdiff_t m_bMatchTargetOrientation = 0; // bool
} // namespace FollowTargetOpFixedSettings_t

namespace FootFixedData_t {
    inline std::ptrdiff_t m_vToeOffset = 0; // VectorAligned
    inline std::ptrdiff_t m_vHeelOffset = 0; // VectorAligned
    inline std::ptrdiff_t m_nTargetBoneIndex = 0; // int32
    inline std::ptrdiff_t m_nAnkleBoneIndex = 0; // int32
    inline std::ptrdiff_t m_nIKAnchorBoneIndex = 0; // int32
    inline std::ptrdiff_t m_ikChainIndex = 0; // int32
    inline std::ptrdiff_t m_flMaxIKLength = 0; // float32
    inline std::ptrdiff_t m_nFootIndex = 0; // int32
    inline std::ptrdiff_t m_nTagIndex = 0; // int32
    inline std::ptrdiff_t m_flMaxRotationLeft = 0; // float32
    inline std::ptrdiff_t m_flMaxRotationRight = 0; // float32
} // namespace FootFixedData_t

namespace FootFixedSettings {
    inline std::ptrdiff_t m_traceSettings = 0; // TraceSettings_t
    inline std::ptrdiff_t m_vFootBaseBindPosePositionMS = 0; // VectorAligned
    inline std::ptrdiff_t m_flFootBaseLength = 0; // float32
    inline std::ptrdiff_t m_flMaxRotationLeft = 0; // float32
    inline std::ptrdiff_t m_flMaxRotationRight = 0; // float32
    inline std::ptrdiff_t m_footstepLandedTagIndex = 0; // int32
    inline std::ptrdiff_t m_bEnableTracing = 0; // bool
    inline std::ptrdiff_t m_flTraceAngleBlend = 0; // float32
    inline std::ptrdiff_t m_nDisableTagIndex = 0; // int32
    inline std::ptrdiff_t m_nFootIndex = 0; // int32
} // namespace FootFixedSettings

namespace FootLockPoseOpFixedSettings {
    inline std::ptrdiff_t m_footInfo = 0; // CUtlVector< FootFixedData_t >
    inline std::ptrdiff_t m_hipDampingSettings = 0; // CAnimInputDamping
    inline std::ptrdiff_t m_nHipBoneIndex = 0; // int32
    inline std::ptrdiff_t m_ikSolverType = 0; // IKSolverType
    inline std::ptrdiff_t m_bApplyTilt = 0; // bool
    inline std::ptrdiff_t m_bApplyHipDrop = 0; // bool
    inline std::ptrdiff_t m_bAlwaysUseFallbackHinge = 0; // bool
    inline std::ptrdiff_t m_bApplyFootRotationLimits = 0; // bool
    inline std::ptrdiff_t m_bApplyLegTwistLimits = 0; // bool
    inline std::ptrdiff_t m_flMaxFootHeight = 0; // float32
    inline std::ptrdiff_t m_flExtensionScale = 0; // float32
    inline std::ptrdiff_t m_flMaxLegTwist = 0; // float32
    inline std::ptrdiff_t m_bEnableLockBreaking = 0; // bool
    inline std::ptrdiff_t m_flLockBreakTolerance = 0; // float32
    inline std::ptrdiff_t m_flLockBlendTime = 0; // float32
    inline std::ptrdiff_t m_bEnableStretching = 0; // bool
    inline std::ptrdiff_t m_flMaxStretchAmount = 0; // float32
    inline std::ptrdiff_t m_flStretchExtensionScale = 0; // float32
} // namespace FootLockPoseOpFixedSettings

namespace FootPinningPoseOpFixedData_t {
    inline std::ptrdiff_t m_footInfo = 0; // CUtlVector< FootFixedData_t >
    inline std::ptrdiff_t m_flBlendTime = 0; // float32
    inline std::ptrdiff_t m_flLockBreakDistance = 0; // float32
    inline std::ptrdiff_t m_flMaxLegTwist = 0; // float32
    inline std::ptrdiff_t m_nHipBoneIndex = 0; // int32
    inline std::ptrdiff_t m_bApplyLegTwistLimits = 0; // bool
    inline std::ptrdiff_t m_bApplyFootRotationLimits = 0; // bool
} // namespace FootPinningPoseOpFixedData_t

namespace FourCovMatrices3 {
    inline std::ptrdiff_t m_vDiag = 0; // FourVectors
    inline std::ptrdiff_t m_flXY = 0; // fltx4
    inline std::ptrdiff_t m_flXZ = 0; // fltx4
    inline std::ptrdiff_t m_flYZ = 0; // fltx4
} // namespace FourCovMatrices3

namespace FourVectors2D {
    inline std::ptrdiff_t x = 0; // fltx4
    inline std::ptrdiff_t y = 0; // fltx4
} // namespace FourVectors2D

namespace HSequence {
    inline std::ptrdiff_t m_Value = 0; // int32
} // namespace HSequence

namespace HitReactFixedSettings_t {
    inline std::ptrdiff_t m_nWeightListIndex = 0; // int32
    inline std::ptrdiff_t m_nEffectedBoneCount = 0; // int32
    inline std::ptrdiff_t m_flMaxImpactForce = 0; // float32
    inline std::ptrdiff_t m_flMinImpactForce = 0; // float32
    inline std::ptrdiff_t m_flWhipImpactScale = 0; // float32
    inline std::ptrdiff_t m_flCounterRotationScale = 0; // float32
    inline std::ptrdiff_t m_flDistanceFadeScale = 0; // float32
    inline std::ptrdiff_t m_flPropagationScale = 0; // float32
    inline std::ptrdiff_t m_flWhipDelay = 0; // float32
    inline std::ptrdiff_t m_flSpringStrength = 0; // float32
    inline std::ptrdiff_t m_flWhipSpringStrength = 0; // float32
    inline std::ptrdiff_t m_flMaxAngleRadians = 0; // float32
    inline std::ptrdiff_t m_nHipBoneIndex = 0; // int32
    inline std::ptrdiff_t m_flHipBoneTranslationScale = 0; // float32
    inline std::ptrdiff_t m_flHipDipSpringStrength = 0; // float32
    inline std::ptrdiff_t m_flHipDipImpactScale = 0; // float32
    inline std::ptrdiff_t m_flHipDipDelay = 0; // float32
} // namespace HitReactFixedSettings_t

namespace IKBoneNameAndIndex_t {
    inline std::ptrdiff_t m_Name = 0; // CUtlString
} // namespace IKBoneNameAndIndex_t

namespace IKDemoCaptureSettings_t {
    inline std::ptrdiff_t m_parentBoneName = 0; // CUtlString
    inline std::ptrdiff_t m_eMode = 0; // IKChannelMode
    inline std::ptrdiff_t m_ikChainName = 0; // CUtlString
    inline std::ptrdiff_t m_oneBoneStart = 0; // CUtlString
    inline std::ptrdiff_t m_oneBoneEnd = 0; // CUtlString
} // namespace IKDemoCaptureSettings_t

namespace IKSolverSettings_t {
    inline std::ptrdiff_t m_SolverType = 0; // IKSolverType
    inline std::ptrdiff_t m_nNumIterations = 0; // int32
    inline std::ptrdiff_t m_EndEffectorRotationFixUpMode = 0; // EIKEndEffectorRotationFixUpMode
} // namespace IKSolverSettings_t

namespace IPhysAggregateInstance {
    inline std::ptrdiff_t m_pSkeleton = 0; // void*
    inline std::ptrdiff_t m_bIsAxisAligned = 0; // bool
} // namespace IPhysAggregateInstance

namespace JiggleBoneSettingsList_t {
    inline std::ptrdiff_t m_boneSettings = 0; // CUtlVector< JiggleBoneSettings_t >
} // namespace JiggleBoneSettingsList_t

namespace JiggleBoneSettings_t {
    inline std::ptrdiff_t m_nBoneIndex = 0; // int32
    inline std::ptrdiff_t m_flSpringStrength = 0; // float32
    inline std::ptrdiff_t m_flMaxTimeStep = 0; // float32
    inline std::ptrdiff_t m_flDamping = 0; // float32
    inline std::ptrdiff_t m_vBoundsMaxLS = 0; // Vector
    inline std::ptrdiff_t m_vBoundsMinLS = 0; // Vector
    inline std::ptrdiff_t m_eSimSpace = 0; // JiggleBoneSimSpace
} // namespace JiggleBoneSettings_t

namespace LookAtBone_t {
    inline std::ptrdiff_t m_index = 0; // int32
    inline std::ptrdiff_t m_weight = 0; // float32
} // namespace LookAtBone_t

namespace LookAtOpFixedSettings_t {
    inline std::ptrdiff_t m_attachment = 0; // CAnimAttachment
    inline std::ptrdiff_t m_damping = 0; // CAnimInputDamping
    inline std::ptrdiff_t m_bones = 0; // CUtlVector< LookAtBone_t >
    inline std::ptrdiff_t m_flYawLimit = 0; // float32
    inline std::ptrdiff_t m_flPitchLimit = 0; // float32
    inline std::ptrdiff_t m_flHysteresisInnerAngle = 0; // float32
    inline std::ptrdiff_t m_flHysteresisOuterAngle = 0; // float32
    inline std::ptrdiff_t m_bRotateYawForward = 0; // bool
    inline std::ptrdiff_t m_bMaintainUpDirection = 0; // bool
    inline std::ptrdiff_t m_bTargetIsPosition = 0; // bool
    inline std::ptrdiff_t m_bUseHysteresis = 0; // bool
} // namespace LookAtOpFixedSettings_t

namespace LookData {
    inline std::ptrdiff_t m_vLookTarget = 0; // CAnimNetVar< Vector >
} // namespace LookData

namespace MaterialGroup_t {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_materials = 0; // CUtlVector< CStrongHandle< InfoForResourceTypeIMaterial2 > >
} // namespace MaterialGroup_t

namespace ModelAnimGraph2Ref_t {
    inline std::ptrdiff_t m_sIdentifier = 0; // CUtlString
    inline std::ptrdiff_t m_hGraph = 0; // CStrongHandle< InfoForResourceTypeCNmGraphDefinition >
} // namespace ModelAnimGraph2Ref_t

namespace ModelBoneFlexDriverControl_t {
    inline std::ptrdiff_t m_nBoneComponent = 0; // ModelBoneFlexComponent_t
    inline std::ptrdiff_t m_flexController = 0; // CUtlString
    inline std::ptrdiff_t m_flexControllerToken = 0; // uint32
    inline std::ptrdiff_t m_flMin = 0; // float32
    inline std::ptrdiff_t m_flMax = 0; // float32
} // namespace ModelBoneFlexDriverControl_t

namespace ModelBoneFlexDriver_t {
    inline std::ptrdiff_t m_boneName = 0; // CUtlString
    inline std::ptrdiff_t m_boneNameToken = 0; // uint32
    inline std::ptrdiff_t m_controls = 0; // CUtlVector< ModelBoneFlexDriverControl_t >
} // namespace ModelBoneFlexDriver_t

namespace ModelEmbeddedMesh_t {
    inline std::ptrdiff_t m_Name = 0; // CUtlString
    inline std::ptrdiff_t m_nMeshIndex = 0; // int32
    inline std::ptrdiff_t m_nDataBlock = 0; // int32
    inline std::ptrdiff_t m_nMorphBlock = 0; // int32
    inline std::ptrdiff_t m_vertexBuffers = 0; // CUtlVector< ModelMeshBufferData_t >
    inline std::ptrdiff_t m_indexBuffers = 0; // CUtlVector< ModelMeshBufferData_t >
    inline std::ptrdiff_t m_toolsBuffers = 0; // CUtlVector< ModelMeshBufferData_t >
    inline std::ptrdiff_t m_nVBIBBlock = 0; // int32
    inline std::ptrdiff_t m_nToolsVBBlock = 0; // int32
} // namespace ModelEmbeddedMesh_t

namespace ModelMeshBufferData_t {
    inline std::ptrdiff_t m_nBlockIndex = 0; // int32
    inline std::ptrdiff_t m_nElementCount = 0; // uint32
    inline std::ptrdiff_t m_nElementSizeInBytes = 0; // uint32
    inline std::ptrdiff_t m_bMeshoptCompressed = 0; // bool
    inline std::ptrdiff_t m_bMeshoptIndexSequence = 0; // bool
    inline std::ptrdiff_t m_nMeshoptMeshletEncodeVersion = 0; // int8
    inline std::ptrdiff_t m_bCompressedZSTD = 0; // bool
    inline std::ptrdiff_t m_bCreateBufferSRV = 0; // bool
    inline std::ptrdiff_t m_bCreateBufferUAV = 0; // bool
    inline std::ptrdiff_t m_bCreateRawBuffer = 0; // bool
    inline std::ptrdiff_t m_bCreatePooledBuffer = 0; // bool
    inline std::ptrdiff_t m_nBufferUsage = 0; // uint16
    inline std::ptrdiff_t m_inputLayoutFields = 0; // CUtlVector< RenderInputLayoutField_t >
} // namespace ModelMeshBufferData_t

namespace ModelSkeletonData_t {
    inline std::ptrdiff_t m_boneName = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_nParent = 0; // CUtlVector< int16 >
    inline std::ptrdiff_t m_boneSphere = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_nFlag = 0; // CUtlVector< uint32 >
    inline std::ptrdiff_t m_bonePosParent = 0; // CUtlVector< Vector >
    inline std::ptrdiff_t m_boneRotParent = 0; // CUtlVector< QuaternionStorage >
    inline std::ptrdiff_t m_boneScaleParent = 0; // CUtlVector< float32 >
} // namespace ModelSkeletonData_t

namespace MoodAnimationLayer_t {
    inline std::ptrdiff_t m_sName = 0; // CUtlString
    inline std::ptrdiff_t m_bActiveListening = 0; // bool
    inline std::ptrdiff_t m_bActiveTalking = 0; // bool
    inline std::ptrdiff_t m_layerAnimations = 0; // CUtlVector< MoodAnimation_t >
    inline std::ptrdiff_t m_flIntensity = 0; // CRangeFloat
    inline std::ptrdiff_t m_flDurationScale = 0; // CRangeFloat
    inline std::ptrdiff_t m_bScaleWithInts = 0; // bool
    inline std::ptrdiff_t m_flNextStart = 0; // CRangeFloat
    inline std::ptrdiff_t m_flStartOffset = 0; // CRangeFloat
    inline std::ptrdiff_t m_flEndOffset = 0; // CRangeFloat
    inline std::ptrdiff_t m_flFadeIn = 0; // float32
    inline std::ptrdiff_t m_flFadeOut = 0; // float32
} // namespace MoodAnimationLayer_t

namespace MoodAnimation_t {
    inline std::ptrdiff_t m_sName = 0; // CModelAnimNameWithDeltas
    inline std::ptrdiff_t m_flWeight = 0; // float32
} // namespace MoodAnimation_t

namespace MotionBlendItem {
    inline std::ptrdiff_t m_pChild = 0; // CSmartPtr< CMotionNode >
    inline std::ptrdiff_t m_flKeyValue = 0; // float32
} // namespace MotionBlendItem

namespace MotionDBIndex {
    inline std::ptrdiff_t m_nIndex = 0; // uint32
} // namespace MotionDBIndex

namespace MotionIndex {
    inline std::ptrdiff_t m_nGroup = 0; // uint16
    inline std::ptrdiff_t m_nMotion = 0; // uint16
} // namespace MotionIndex

namespace MotionSelection {
    inline std::ptrdiff_t m_nConfigIndex = 0; // NetVarConfigIndex
    inline std::ptrdiff_t m_flCycleZeroTime = 0; // CAnimNetVar< float32 >
    inline std::ptrdiff_t m_flPlaybackSpeed = 0; // CAnimNetVar< float32 >
    inline std::ptrdiff_t m_flStartTime = 0; // CAnimNetVar< float32 >
    inline std::ptrdiff_t m_nSample = 0; // int32
} // namespace MotionSelection

namespace MovementData {
    inline std::ptrdiff_t m_goalWayPointPos = 0; // Vector
    inline std::ptrdiff_t m_vMoveDir = 0; // CAnimNetVar< Vector >
    inline std::ptrdiff_t m_vAcceleration = 0; // CAnimNetVar< Vector >
    inline std::ptrdiff_t m_flCurrentMoveSpeed = 0; // CAnimNetVar< float32 >
    inline std::ptrdiff_t m_flTargetMoveSpeed = 0; // CAnimNetVar< float32 >
    inline std::ptrdiff_t m_flGoalDistance = 0; // CAnimNetVar< float32 >
    inline std::ptrdiff_t m_flBoundaryRadius = 0; // CAnimNetVar< float32 >
    inline std::ptrdiff_t m_bGoalChanged = 0; // bool
    inline std::ptrdiff_t m_bHasPath = 0; // CAnimNetVar< bool >
    inline std::ptrdiff_t m_flFacingHeading = 0; // CAnimNetVar< float32 >
    inline std::ptrdiff_t m_vManualFacingDirection = 0; // Vector
    inline std::ptrdiff_t m_vManualFacingTarget = 0; // VectorWS
    inline std::ptrdiff_t m_nFacingMode = 0; // CAnimNetVar< uint8 >
    inline std::ptrdiff_t m_bForceFacing = 0; // CAnimNetVar< bool >
    inline std::ptrdiff_t m_nActiveMotorIndex = 0; // CAnimNetVar< int32 >
    inline std::ptrdiff_t m_bOnGround = 0; // CAnimNetVar< bool >
    inline std::ptrdiff_t m_vFacingPosition = 0; // CAnimNetVar< Vector >
    inline std::ptrdiff_t m_vPrevFacingPosition = 0; // Vector
} // namespace MovementData

namespace NetVarConfigIndex {
    inline std::ptrdiff_t m_index = 0; // CAnimNetVar< uint32 >
} // namespace NetVarConfigIndex

namespace NmBoneMaskSetDefinition_t {
    inline std::ptrdiff_t m_ID = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_primaryWeightList = 0; // CNmBoneWeightList
    inline std::ptrdiff_t m_secondaryWeightLists = 0; // CUtlLeanVector< CNmBoneWeightList >
} // namespace NmBoneMaskSetDefinition_t

namespace NmCompressionSettings_t {
    inline std::ptrdiff_t m_translationRangeX = 0; // NmCompressionSettings_t::QuantizationRange_t
    inline std::ptrdiff_t m_translationRangeY = 0; // NmCompressionSettings_t::QuantizationRange_t
    inline std::ptrdiff_t m_translationRangeZ = 0; // NmCompressionSettings_t::QuantizationRange_t
    inline std::ptrdiff_t m_scaleRange = 0; // NmCompressionSettings_t::QuantizationRange_t
    inline std::ptrdiff_t m_nTrackReadOffset = 0; // int32
    inline std::ptrdiff_t m_constantRotation = 0; // Quaternion
    inline std::ptrdiff_t m_bIsRotationStatic = 0; // bool
    inline std::ptrdiff_t m_bIsTranslationStatic = 0; // bool
    inline std::ptrdiff_t m_bIsScaleStatic = 0; // bool
} // namespace NmCompressionSettings_t

namespace NmContactAudioInfo_t {
    inline std::ptrdiff_t m_audioActionID = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_audioTypeID = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_soundeventOverrideID = 0; // CGlobalSymbol
} // namespace NmContactAudioInfo_t

namespace NmFloatCurveCompressionSettings_t {
    inline std::ptrdiff_t m_range = 0; // NmCompressionSettings_t::QuantizationRange_t
    inline std::ptrdiff_t m_bIsStatic = 0; // bool
} // namespace NmFloatCurveCompressionSettings_t

namespace NmPercent_t {
    inline std::ptrdiff_t m_flValue = 0; // float32
} // namespace NmPercent_t

namespace NmSyncTrackTimeRange_t {
    inline std::ptrdiff_t m_startTime = 0; // NmSyncTrackTime_t
    inline std::ptrdiff_t m_endTime = 0; // NmSyncTrackTime_t
} // namespace NmSyncTrackTimeRange_t

namespace NmSyncTrackTime_t {
    inline std::ptrdiff_t m_nEventIdx = 0; // int32
    inline std::ptrdiff_t m_percentageThrough = 0; // NmPercent_t
} // namespace NmSyncTrackTime_t

namespace OldFeEdge_t {
    inline std::ptrdiff_t m_flK = 0; // float32[3]
    inline std::ptrdiff_t invA = 0; // float32
    inline std::ptrdiff_t t = 0; // float32
    inline std::ptrdiff_t flThetaRelaxed = 0; // float32
    inline std::ptrdiff_t flThetaFactor = 0; // float32
    inline std::ptrdiff_t c01 = 0; // float32
    inline std::ptrdiff_t c02 = 0; // float32
    inline std::ptrdiff_t c03 = 0; // float32
    inline std::ptrdiff_t c04 = 0; // float32
    inline std::ptrdiff_t flAxialModelDist = 0; // float32
    inline std::ptrdiff_t flAxialModelWeights = 0; // float32[4]
    inline std::ptrdiff_t m_nNode = 0; // uint16[4]
} // namespace OldFeEdge_t

namespace OutflowWithRequirements_t {
    inline std::ptrdiff_t m_Connection = 0; // CPulse_OutflowConnection
    inline std::ptrdiff_t m_DestinationFlowNodeID = 0; // PulseDocNodeID_t
    inline std::ptrdiff_t m_RequirementNodeIDs = 0; // CUtlVector< PulseDocNodeID_t >
    inline std::ptrdiff_t m_nCursorStateBlockIndex = 0; // CUtlVector< int32 >
} // namespace OutflowWithRequirements_t

namespace PARTICLE_EHANDLE__ {
    inline std::ptrdiff_t unused = 0; // int32
} // namespace PARTICLE_EHANDLE__

namespace PGDInstruction_t {
    inline std::ptrdiff_t m_nCode = 0; // PulseInstructionCode_t
    inline std::ptrdiff_t m_nVar = 0; // PulseRuntimeVarIndex_t
    inline std::ptrdiff_t m_nReg0 = 0; // PulseRuntimeRegisterIndex_t
    inline std::ptrdiff_t m_nReg1 = 0; // PulseRuntimeRegisterIndex_t
    inline std::ptrdiff_t m_nReg2 = 0; // PulseRuntimeRegisterIndex_t
    inline std::ptrdiff_t m_nInvokeBindingIndex = 0; // PulseRuntimeInvokeIndex_t
    inline std::ptrdiff_t m_nChunk = 0; // PulseRuntimeChunkIndex_t
    inline std::ptrdiff_t m_nDestInstruction = 0; // int32
    inline std::ptrdiff_t m_nCallInfoIndex = 0; // PulseRuntimeCallInfoIndex_t
    inline std::ptrdiff_t m_nConstIdx = 0; // PulseRuntimeConstantIndex_t
    inline std::ptrdiff_t m_nDomainValueIdx = 0; // PulseRuntimeDomainValueIndex_t
    inline std::ptrdiff_t m_nBlackboardReferenceIdx = 0; // PulseRuntimeBlackboardReferenceIndex_t
    inline std::ptrdiff_t m_nTempVarIdx = 0; // PulseRuntimeTempVarIndex_t
} // namespace PGDInstruction_t

namespace PairedSequenceData {
    inline std::ptrdiff_t m_vecPairedSequences = 0; // PairedSequence_t[8]
} // namespace PairedSequenceData

namespace PairedSequence_t {
    inline std::ptrdiff_t m_sRole = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_sSequenceName = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_hSequence = 0; // CAnimNetVar< uint32 >
} // namespace PairedSequence_t

namespace ParamSpanSample_t {
    inline std::ptrdiff_t m_value = 0; // CAnimVariant
    inline std::ptrdiff_t m_flCycle = 0; // float32
} // namespace ParamSpanSample_t

namespace ParamSpan_t {
    inline std::ptrdiff_t m_samples = 0; // CUtlVector< ParamSpanSample_t >
    inline std::ptrdiff_t m_hParam = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_eParamType = 0; // AnimParamType_t
    inline std::ptrdiff_t m_flStartCycle = 0; // float32
    inline std::ptrdiff_t m_flEndCycle = 0; // float32
} // namespace ParamSpan_t

namespace ParticleAttributeIndex_t {
    inline std::ptrdiff_t m_Value = 0; // int32
} // namespace ParticleAttributeIndex_t

namespace ParticleNamedValueSource_t {
    inline std::ptrdiff_t m_Name = 0; // CUtlString
    inline std::ptrdiff_t m_IsPublic = 0; // bool
    inline std::ptrdiff_t m_ValueType = 0; // CPulseValueFullType
    inline std::ptrdiff_t m_DefaultConfig = 0; // ParticleNamedValueConfiguration_t
} // namespace ParticleNamedValueSource_t

namespace PerTickSettings_t {
    inline std::ptrdiff_t m_startingLocalToWorld = 0; // CTransform
    inline std::ptrdiff_t m_prevLocalToWorld = 0; // CTransform
    inline std::ptrdiff_t m_finalLocalToWorld = 0; // CTransform
    inline std::ptrdiff_t m_rootMotion = 0; // CRootMotion
    inline std::ptrdiff_t m_updateID = 0; // int32
    inline std::ptrdiff_t m_flLastTimeStep = 0; // float32
    inline std::ptrdiff_t m_flPrevAnimTime = 0; // float32
    inline std::ptrdiff_t m_flNextAnimTime = 0; // float32
    inline std::ptrdiff_t m_bAwaken = 0; // bool
    inline std::ptrdiff_t m_bTeleported = 0; // bool
    inline std::ptrdiff_t m_bIsClient = 0; // bool
    inline std::ptrdiff_t m_bIsPredicted = 0; // bool
} // namespace PerTickSettings_t

namespace PermModelDataAnimatedMaterialAttribute_t {
    inline std::ptrdiff_t m_AttributeName = 0; // CUtlString
    inline std::ptrdiff_t m_nNumChannels = 0; // int32
} // namespace PermModelDataAnimatedMaterialAttribute_t

namespace PermModelExtPart_t {
    inline std::ptrdiff_t m_Transform = 0; // CTransform
    inline std::ptrdiff_t m_Name = 0; // CUtlString
    inline std::ptrdiff_t m_nParent = 0; // int32
    inline std::ptrdiff_t m_refModel = 0; // CStrongHandle< InfoForResourceTypeCModel >
} // namespace PermModelExtPart_t

namespace PermModelInfo_t {
    inline std::ptrdiff_t m_nFlags = 0; // uint32
    inline std::ptrdiff_t m_vHullMin = 0; // Vector
    inline std::ptrdiff_t m_vHullMax = 0; // Vector
    inline std::ptrdiff_t m_vViewMin = 0; // Vector
    inline std::ptrdiff_t m_vViewMax = 0; // Vector
    inline std::ptrdiff_t m_flMass = 0; // float32
    inline std::ptrdiff_t m_vEyePosition = 0; // Vector
    inline std::ptrdiff_t m_flMaxEyeDeflection = 0; // float32
    inline std::ptrdiff_t m_sSurfaceProperty = 0; // CUtlString
    inline std::ptrdiff_t m_keyValueText = 0; // CUtlString
} // namespace PermModelInfo_t

namespace PhysFeModelDesc_t {
    inline std::ptrdiff_t m_CtrlHash = 0; // CUtlVector< uint32 >
    inline std::ptrdiff_t m_CtrlName = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_nStaticNodeFlags = 0; // uint32
    inline std::ptrdiff_t m_nDynamicNodeFlags = 0; // uint32
    inline std::ptrdiff_t m_flLocalForce = 0; // float32
    inline std::ptrdiff_t m_flLocalRotation = 0; // float32
    inline std::ptrdiff_t m_nNodeCount = 0; // uint16
    inline std::ptrdiff_t m_nStaticNodes = 0; // uint16
    inline std::ptrdiff_t m_nRotLockStaticNodes = 0; // uint16
    inline std::ptrdiff_t m_nFirstPositionDrivenNode = 0; // uint16
    inline std::ptrdiff_t m_nSimdTriCount1 = 0; // uint16
    inline std::ptrdiff_t m_nSimdTriCount2 = 0; // uint16
    inline std::ptrdiff_t m_nSimdQuadCount1 = 0; // uint16
    inline std::ptrdiff_t m_nSimdQuadCount2 = 0; // uint16
    inline std::ptrdiff_t m_nQuadCount1 = 0; // uint16
    inline std::ptrdiff_t m_nQuadCount2 = 0; // uint16
    inline std::ptrdiff_t m_nTreeDepth = 0; // uint16
    inline std::ptrdiff_t m_nNodeBaseJiggleboneDependsCount = 0; // uint16
    inline std::ptrdiff_t m_nRopeCount = 0; // uint16
    inline std::ptrdiff_t m_Ropes = 0; // CUtlVector< uint16 >
    inline std::ptrdiff_t m_NodeBases = 0; // CUtlVector< FeNodeBase_t >
    inline std::ptrdiff_t m_SimdNodeBases = 0; // CUtlVector< FeSimdNodeBase_t >
    inline std::ptrdiff_t m_Quads = 0; // CUtlVector< FeQuad_t >
    inline std::ptrdiff_t m_SimdQuads = 0; // CUtlVector< FeSimdQuad_t >
    inline std::ptrdiff_t m_SimdTris = 0; // CUtlVector< FeSimdTri_t >
    inline std::ptrdiff_t m_Prisms = 0; // CUtlVector< FePrism_t >
    inline std::ptrdiff_t m_SimdPrisms = 0; // CUtlVector< FeSimdPrism_t >
    inline std::ptrdiff_t m_SimdRods = 0; // CUtlVector< FeSimdRodConstraint_t >
    inline std::ptrdiff_t m_SimdRodsAnim = 0; // CUtlVector< FeSimdRodConstraintAnim_t >
    inline std::ptrdiff_t m_InitPose = 0; // CUtlVector< CTransform >
    inline std::ptrdiff_t m_Rods = 0; // CUtlVector< FeRodConstraint_t >
    inline std::ptrdiff_t m_Twists = 0; // CUtlVector< FeTwistConstraint_t >
    inline std::ptrdiff_t m_HingeLimits = 0; // CUtlVector< FeHingeLimit_t >
    inline std::ptrdiff_t m_AntiTunnelBytecode = 0; // CUtlVector< uint32 >
    inline std::ptrdiff_t m_DynKinLinks = 0; // CUtlVector< FeDynKinLink_t >
    inline std::ptrdiff_t m_BoneMergeLinks = 0; // CUtlVector< FeBoneMergeLink_t >
    inline std::ptrdiff_t m_AntiTunnelProbes = 0; // CUtlVector< FeAntiTunnelProbe_t >
    inline std::ptrdiff_t m_AntiTunnelTargetNodes = 0; // CUtlVector< uint16 >
    inline std::ptrdiff_t m_NodeStrayBoxes = 0; // CUtlVector< FeNodeStrayBox_t >
    inline std::ptrdiff_t m_AxialEdges = 0; // CUtlVector< FeAxialEdgeBend_t >
    inline std::ptrdiff_t m_NodeInvMasses = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_CtrlOffsets = 0; // CUtlVector< FeCtrlOffset_t >
    inline std::ptrdiff_t m_CtrlOsOffsets = 0; // CUtlVector< FeCtrlOsOffset_t >
    inline std::ptrdiff_t m_FollowNodes = 0; // CUtlVector< FeFollowNode_t >
    inline std::ptrdiff_t m_CollisionPlanes = 0; // CUtlVector< FeCollisionPlane_t >
    inline std::ptrdiff_t m_NodeIntegrator = 0; // CUtlVector< FeNodeIntegrator_t >
    inline std::ptrdiff_t m_SpringIntegrator = 0; // CUtlVector< FeSpringIntegrator_t >
    inline std::ptrdiff_t m_SimdSpringIntegrator = 0; // CUtlVector< FeSimdSpringIntegrator_t >
    inline std::ptrdiff_t m_WorldCollisionParams = 0; // CUtlVector< FeWorldCollisionParams_t >
    inline std::ptrdiff_t m_LegacyStretchForce = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_NodeCollisionRadii = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_DynNodeFriction = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_LocalRotation = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_LocalForce = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_TaperedCapsuleStretches = 0; // CUtlVector< FeTaperedCapsuleStretch_t >
    inline std::ptrdiff_t m_TaperedCapsuleRigids = 0; // CUtlVector< FeTaperedCapsuleRigid_t >
    inline std::ptrdiff_t m_SphereRigids = 0; // CUtlVector< FeSphereRigid_t >
    inline std::ptrdiff_t m_WorldCollisionNodes = 0; // CUtlVector< uint16 >
    inline std::ptrdiff_t m_TreeParents = 0; // CUtlVector< uint16 >
    inline std::ptrdiff_t m_TreeCollisionMasks = 0; // CUtlVector< uint16 >
    inline std::ptrdiff_t m_TreeChildren = 0; // CUtlVector< FeTreeChildren_t >
    inline std::ptrdiff_t m_FreeNodes = 0; // CUtlVector< uint16 >
    inline std::ptrdiff_t m_FitMatrices = 0; // CUtlVector< FeFitMatrix_t >
    inline std::ptrdiff_t m_FitWeights = 0; // CUtlVector< FeFitWeight_t >
    inline std::ptrdiff_t m_ReverseOffsets = 0; // CUtlVector< FeNodeReverseOffset_t >
    inline std::ptrdiff_t m_AnimStrayRadii = 0; // CUtlVector< FeAnimStrayRadius_t >
    inline std::ptrdiff_t m_SimdAnimStrayRadii = 0; // CUtlVector< FeSimdAnimStrayRadius_t >
    inline std::ptrdiff_t m_KelagerBends = 0; // CUtlVector< FeKelagerBend2_t >
    inline std::ptrdiff_t m_CtrlSoftOffsets = 0; // CUtlVector< FeCtrlSoftOffset_t >
    inline std::ptrdiff_t m_JiggleBones = 0; // CUtlVector< CFeIndexedJiggleBone >
    inline std::ptrdiff_t m_SourceElems = 0; // CUtlVector< uint16 >
    inline std::ptrdiff_t m_GoalDampedSpringIntegrators = 0; // CUtlVector< uint32 >
    inline std::ptrdiff_t m_Tris = 0; // CUtlVector< FeTri_t >
    inline std::ptrdiff_t m_nTriCount1 = 0; // uint16
    inline std::ptrdiff_t m_nTriCount2 = 0; // uint16
    inline std::ptrdiff_t m_nReservedUint8 = 0; // uint8
    inline std::ptrdiff_t m_nExtraPressureIterations = 0; // uint8
    inline std::ptrdiff_t m_nExtraGoalIterations = 0; // uint8
    inline std::ptrdiff_t m_nExtraIterations = 0; // uint8
    inline std::ptrdiff_t m_SDFRigids = 0; // CUtlVector< FeSDFRigid_t >
    inline std::ptrdiff_t m_BoxRigids = 0; // CUtlVector< FeBoxRigid_t >
    inline std::ptrdiff_t m_DynNodeVertexSet = 0; // CUtlVector< uint8 >
    inline std::ptrdiff_t m_VertexSetNames = 0; // CUtlVector< uint32 >
    inline std::ptrdiff_t m_RigidColliderPriorities = 0; // CUtlVector< FeRigidColliderIndices_t >
    inline std::ptrdiff_t m_MorphLayers = 0; // CUtlVector< FeMorphLayerDepr_t >
    inline std::ptrdiff_t m_MorphSetData = 0; // CUtlVector< uint8 >
    inline std::ptrdiff_t m_VertexMaps = 0; // CUtlVector< FeVertexMapDesc_t >
    inline std::ptrdiff_t m_VertexMapValues = 0; // CUtlVector< uint8 >
    inline std::ptrdiff_t m_Effects = 0; // CUtlVector< FeEffectDesc_t >
    inline std::ptrdiff_t m_LockToParent = 0; // CUtlVector< FeCtrlOffset_t >
    inline std::ptrdiff_t m_LockToGoal = 0; // CUtlVector< uint16 >
    inline std::ptrdiff_t m_SkelParents = 0; // CUtlVector< int16 >
    inline std::ptrdiff_t m_DynNodeWindBases = 0; // CUtlVector< FeNodeWindBase_t >
    inline std::ptrdiff_t m_SelfCollisionLayers = 0; // CUtlVector< FeModelSelfCollisionLayer_t >
    inline std::ptrdiff_t m_flInternalPressure = 0; // float32
    inline std::ptrdiff_t m_flDefaultTimeDilation = 0; // float32
    inline std::ptrdiff_t m_flWindage = 0; // float32
    inline std::ptrdiff_t m_flWindDrag = 0; // float32
    inline std::ptrdiff_t m_flDefaultSurfaceStretch = 0; // float32
    inline std::ptrdiff_t m_flDefaultThreadStretch = 0; // float32
    inline std::ptrdiff_t m_flDefaultGravityScale = 0; // float32
    inline std::ptrdiff_t m_flDefaultVelAirDrag = 0; // float32
    inline std::ptrdiff_t m_flDefaultExpAirDrag = 0; // float32
    inline std::ptrdiff_t m_flDefaultVelQuadAirDrag = 0; // float32
    inline std::ptrdiff_t m_flDefaultExpQuadAirDrag = 0; // float32
    inline std::ptrdiff_t m_flRodVelocitySmoothRate = 0; // float32
    inline std::ptrdiff_t m_flQuadVelocitySmoothRate = 0; // float32
    inline std::ptrdiff_t m_flAddWorldCollisionRadius = 0; // float32
    inline std::ptrdiff_t m_flDefaultVolumetricSolveAmount = 0; // float32
    inline std::ptrdiff_t m_flMotionSmoothCDT = 0; // float32
    inline std::ptrdiff_t m_flLocalDrag1 = 0; // float32
    inline std::ptrdiff_t m_nRodVelocitySmoothIterations = 0; // uint16
    inline std::ptrdiff_t m_nQuadVelocitySmoothIterations = 0; // uint16
} // namespace PhysFeModelDesc_t

namespace PhysShapeMarkup_t {
    inline std::ptrdiff_t m_nBodyInAggregate = 0; // int32
    inline std::ptrdiff_t m_nShapeInBody = 0; // int32
    inline std::ptrdiff_t m_sHitGroup = 0; // CGlobalSymbol
} // namespace PhysShapeMarkup_t

namespace PhysSoftbodyDesc_t {
    inline std::ptrdiff_t m_ParticleBoneHash = 0; // CUtlVector< uint32 >
    inline std::ptrdiff_t m_Particles = 0; // CUtlVector< RnSoftbodyParticle_t >
    inline std::ptrdiff_t m_Springs = 0; // CUtlVector< RnSoftbodySpring_t >
    inline std::ptrdiff_t m_Capsules = 0; // CUtlVector< RnSoftbodyCapsule_t >
    inline std::ptrdiff_t m_InitPose = 0; // CUtlVector< CTransform >
    inline std::ptrdiff_t m_ParticleBoneName = 0; // CUtlVector< CUtlString >
} // namespace PhysSoftbodyDesc_t

namespace PhysicsParticleId_t {
    inline std::ptrdiff_t m_Value = 0; // uint32
} // namespace PhysicsParticleId_t

namespace PlayerInputMotorInstanceData_t {
    inline std::ptrdiff_t m_vInputVectorWS = 0; // Vector
    inline std::ptrdiff_t m_vVelocityWS = 0; // Vector
    inline std::ptrdiff_t m_vAccelerationWS = 0; // Vector
} // namespace PlayerInputMotorInstanceData_t

namespace PulseCursorID_t {
    inline std::ptrdiff_t m_Value = 0; // int32
} // namespace PulseCursorID_t

namespace PulseCursorYieldToken_t {
    inline std::ptrdiff_t m_Value = 0; // int32
} // namespace PulseCursorYieldToken_t

namespace PulseDocNodeID_t {
    inline std::ptrdiff_t m_Value = 0; // int32
} // namespace PulseDocNodeID_t

namespace PulseGraphExecutionHistoryCursorDesc_t {
    inline std::ptrdiff_t vecAncestorCursorIDs = 0; // CUtlVector< PulseCursorID_t >
    inline std::ptrdiff_t nSpawnNodeID = 0; // PulseDocNodeID_t
    inline std::ptrdiff_t nRetiredAtNodeID = 0; // PulseDocNodeID_t
    inline std::ptrdiff_t flLastReferenced = 0; // float32
    inline std::ptrdiff_t nLastValidEntryIdx = 0; // int32
    inline std::ptrdiff_t bWasAnObservableComputation = 0; // bool
} // namespace PulseGraphExecutionHistoryCursorDesc_t

namespace PulseGraphExecutionHistoryEntry_t {
    inline std::ptrdiff_t nCursorID = 0; // PulseCursorID_t
    inline std::ptrdiff_t nEditorID = 0; // PulseDocNodeID_t
    inline std::ptrdiff_t seqPoint = 0; // PulseSymbol_t
    inline std::ptrdiff_t flExecTime = 0; // float32
    inline std::ptrdiff_t unFlags = 0; // uint32
    inline std::ptrdiff_t tagName = 0; // PulseSymbol_t
    inline std::ptrdiff_t childID = 0; // PulseCursorID_t
} // namespace PulseGraphExecutionHistoryEntry_t

namespace PulseGraphExecutionHistoryNodeDesc_t {
    inline std::ptrdiff_t strCellDesc = 0; // CBufferString
    inline std::ptrdiff_t strBindingName = 0; // PulseSymbol_t
} // namespace PulseGraphExecutionHistoryNodeDesc_t

namespace PulseGraphInstanceID_t {
    inline std::ptrdiff_t m_Value = 0; // uint32
} // namespace PulseGraphInstanceID_t

namespace PulseNodeDynamicOutflows_t {
    inline std::ptrdiff_t m_Outflows = 0; // CUtlVector< PulseNodeDynamicOutflows_t::DynamicOutflow_t >
} // namespace PulseNodeDynamicOutflows_t

namespace PulseRegisterMap_t {
    inline std::ptrdiff_t m_Inparams = 0; // KeyValues3
    inline std::ptrdiff_t m_InparamsWhichCanBeMoved = 0; // CKV3MemberNameSet
    inline std::ptrdiff_t m_Outparams = 0; // KeyValues3
} // namespace PulseRegisterMap_t

namespace PulseRuntimeBlackboardReferenceIndex_t {
    inline std::ptrdiff_t m_Value = 0; // int16
} // namespace PulseRuntimeBlackboardReferenceIndex_t

namespace PulseRuntimeCallInfoIndex_t {
    inline std::ptrdiff_t m_Value = 0; // int32
} // namespace PulseRuntimeCallInfoIndex_t

namespace PulseRuntimeCellIndex_t {
    inline std::ptrdiff_t m_Value = 0; // int32
} // namespace PulseRuntimeCellIndex_t

namespace PulseRuntimeChunkIndex_t {
    inline std::ptrdiff_t m_Value = 0; // int32
} // namespace PulseRuntimeChunkIndex_t

namespace PulseRuntimeConstantIndex_t {
    inline std::ptrdiff_t m_Value = 0; // int16
} // namespace PulseRuntimeConstantIndex_t

namespace PulseRuntimeDomainValueIndex_t {
    inline std::ptrdiff_t m_Value = 0; // int16
} // namespace PulseRuntimeDomainValueIndex_t

namespace PulseRuntimeEntrypointIndex_t {
    inline std::ptrdiff_t m_Value = 0; // int32
} // namespace PulseRuntimeEntrypointIndex_t

namespace PulseRuntimeInvokeIndex_t {
    inline std::ptrdiff_t m_Value = 0; // int32
} // namespace PulseRuntimeInvokeIndex_t

namespace PulseRuntimeOutputIndex_t {
    inline std::ptrdiff_t m_Value = 0; // int32
} // namespace PulseRuntimeOutputIndex_t

namespace PulseRuntimeRegisterIndex_t {
    inline std::ptrdiff_t m_Value = 0; // int16
} // namespace PulseRuntimeRegisterIndex_t

namespace PulseRuntimeStateOffset_t {
    inline std::ptrdiff_t m_Value = 0; // uint16
} // namespace PulseRuntimeStateOffset_t

namespace PulseRuntimeTempVarBankIndex_t {
    inline std::ptrdiff_t m_Value = 0; // int16
} // namespace PulseRuntimeTempVarBankIndex_t

namespace PulseRuntimeTempVarIndex_t {
    inline std::ptrdiff_t m_Value = 0; // int16
} // namespace PulseRuntimeTempVarIndex_t

namespace PulseRuntimeVarIndex_t {
    inline std::ptrdiff_t m_Value = 0; // int32
} // namespace PulseRuntimeVarIndex_t

namespace PulseSelectorOutflowList_t {
    inline std::ptrdiff_t m_Outflows = 0; // CUtlVector< OutflowWithRequirements_t >
} // namespace PulseSelectorOutflowList_t

namespace RenderHairStrandInfo_t {
    inline std::ptrdiff_t m_nGuideHairIndices_nSurfaceTriIndex = 0; // uint32[2]
    inline std::ptrdiff_t m_vGuideBary_vBaseBary = 0; // uint16[4]
    inline std::ptrdiff_t m_vRootOffset_flLengthScale = 0; // uint16[4]
    inline std::ptrdiff_t m_nPackedBaseUv = 0; // uint16[2]
    inline std::ptrdiff_t m_nPackedSurfaceNormalOs = 0; // uint32
    inline std::ptrdiff_t m_nPackedSurfaceTangentOs = 0; // uint32
    inline std::ptrdiff_t m_nDataOffset_Segments = 0; // uint32
} // namespace RenderHairStrandInfo_t

namespace RenderSkeletonBone_t {
    inline std::ptrdiff_t m_boneName = 0; // CUtlString
    inline std::ptrdiff_t m_parentName = 0; // CUtlString
    inline std::ptrdiff_t m_invBindPose = 0; // matrix3x4_t
    inline std::ptrdiff_t m_bbox = 0; // SkeletonBoneBounds_t
    inline std::ptrdiff_t m_flSphereRadius = 0; // float32
} // namespace RenderSkeletonBone_t

namespace RnBlendVertex_t {
    inline std::ptrdiff_t m_nWeight0 = 0; // uint16
    inline std::ptrdiff_t m_nIndex0 = 0; // uint16
    inline std::ptrdiff_t m_nWeight1 = 0; // uint16
    inline std::ptrdiff_t m_nIndex1 = 0; // uint16
    inline std::ptrdiff_t m_nWeight2 = 0; // uint16
    inline std::ptrdiff_t m_nIndex2 = 0; // uint16
    inline std::ptrdiff_t m_nFlags = 0; // uint16
    inline std::ptrdiff_t m_nTargetIndex = 0; // uint16
} // namespace RnBlendVertex_t

namespace RnBodyDesc_t {
    inline std::ptrdiff_t m_sDebugName = 0; // CUtlString
    inline std::ptrdiff_t m_vPosition = 0; // VectorWS
    inline std::ptrdiff_t m_qOrientation = 0; // QuaternionStorage
    inline std::ptrdiff_t m_vLinearVelocity = 0; // Vector
    inline std::ptrdiff_t m_vAngularVelocity = 0; // Vector
    inline std::ptrdiff_t m_vLocalMassCenter = 0; // Vector
    inline std::ptrdiff_t m_LocalInertiaInv = 0; // Vector[3]
    inline std::ptrdiff_t m_flMassInv = 0; // float32
    inline std::ptrdiff_t m_flGameMass = 0; // float32
    inline std::ptrdiff_t m_flMassScaleInv = 0; // float32
    inline std::ptrdiff_t m_flInertiaScaleInv = 0; // float32
    inline std::ptrdiff_t m_flLinearDamping = 0; // float32
    inline std::ptrdiff_t m_flAngularDamping = 0; // float32
    inline std::ptrdiff_t m_flLinearDragScale = 0; // float32
    inline std::ptrdiff_t m_flAngularDragScale = 0; // float32
    inline std::ptrdiff_t m_flLinearFluidDragScale = 0; // float32
    inline std::ptrdiff_t m_flAngularFluidDragScale = 0; // float32
    inline std::ptrdiff_t m_vLastAwakeForceAccum = 0; // Vector
    inline std::ptrdiff_t m_vLastAwakeTorqueAccum = 0; // Vector
    inline std::ptrdiff_t m_flBuoyancyScale = 0; // float32
    inline std::ptrdiff_t m_flGravityScale = 0; // float32
    inline std::ptrdiff_t m_flTimeScale = 0; // float32
    inline std::ptrdiff_t m_nBodyType = 0; // int32
    inline std::ptrdiff_t m_nGameIndex = 0; // uint32
    inline std::ptrdiff_t m_nGameFlags = 0; // uint32
    inline std::ptrdiff_t m_nMinVelocityIterations = 0; // int8
    inline std::ptrdiff_t m_nMinPositionIterations = 0; // int8
    inline std::ptrdiff_t m_nMassPriority = 0; // int8
    inline std::ptrdiff_t m_bEnabled = 0; // bool
    inline std::ptrdiff_t m_bSleeping = 0; // bool
    inline std::ptrdiff_t m_bIsContinuousEnabled = 0; // bool
    inline std::ptrdiff_t m_bDragEnabled = 0; // bool
    inline std::ptrdiff_t m_vGravity = 0; // Vector
    inline std::ptrdiff_t m_bSpeculativeEnabled = 0; // bool
    inline std::ptrdiff_t m_bHasShadowController = 0; // bool
    inline std::ptrdiff_t m_nDynamicContinuousContactBehavior = 0; // DynamicContinuousContactBehavior_t
} // namespace RnBodyDesc_t

namespace RnCapsuleDesc_t {
    inline std::ptrdiff_t m_Capsule = 0; // RnCapsule_t
} // namespace RnCapsuleDesc_t

namespace RnCapsule_t {
    inline std::ptrdiff_t m_vCenter = 0; // Vector[2]
    inline std::ptrdiff_t m_flRadius = 0; // float32
} // namespace RnCapsule_t

namespace RnCompoundDesc_t {
    inline std::ptrdiff_t m_Compound = 0; // RnCompound_t
} // namespace RnCompoundDesc_t

namespace RnCompoundTreeNode_t {
    inline std::ptrdiff_t m_vMin = 0; // Vector
    inline std::ptrdiff_t m_vMax = 0; // Vector
    inline std::ptrdiff_t m_nType = 0; // bitfield:3
    inline std::ptrdiff_t m_nSubtreeEndOrCompoundId = 0; // bitfield:29
} // namespace RnCompoundTreeNode_t

namespace RnCompoundTree_t {
    inline std::ptrdiff_t m_Nodes = 0; // CUtlLeanVector< RnCompoundTreeNode_t >
    inline std::ptrdiff_t m_nStartIterationIndex = 0; // uint32
} // namespace RnCompoundTree_t

namespace RnCompound_t {
    inline std::ptrdiff_t m_Tree = 0; // RnCompoundTree_t
    inline std::ptrdiff_t m_nHullBaseIndex = 0; // int32
    inline std::ptrdiff_t m_nMeshBaseIndex = 0; // int32
    inline std::ptrdiff_t m_nShapeCount = 0; // int32
    inline std::ptrdiff_t m_Meshes = 0; // CUtlLeanVectorFixedGrowable< RnMesh_t, 1 >
    inline std::ptrdiff_t m_Hulls = 0; // CUtlLeanVector< RnHull_t >
    inline std::ptrdiff_t m_Capsules = 0; // CUtlLeanVector< RnCapsule_t >
    inline std::ptrdiff_t m_Spheres = 0; // CUtlLeanVector< RnSphere_t >
    inline std::ptrdiff_t m_CompoundMaterialIndices = 0; // CUtlLeanVector< uint8 >
    inline std::ptrdiff_t m_Bounds = 0; // AABB_t
    inline std::ptrdiff_t m_vOrthographicAreas = 0; // Vector
    inline std::ptrdiff_t m_flSurfaceArea = 0; // float32
    inline std::ptrdiff_t m_flVolume = 0; // float32
} // namespace RnCompound_t

namespace RnFace_t {
    inline std::ptrdiff_t m_nEdge = 0; // uint8
} // namespace RnFace_t

namespace RnHalfEdge_t {
    inline std::ptrdiff_t m_nNext = 0; // uint8
    inline std::ptrdiff_t m_nTwin = 0; // uint8
    inline std::ptrdiff_t m_nOrigin = 0; // uint8
    inline std::ptrdiff_t m_nFace = 0; // uint8
} // namespace RnHalfEdge_t

namespace RnHullDesc_t {
    inline std::ptrdiff_t m_Hull = 0; // RnHull_t
} // namespace RnHullDesc_t

namespace RnHull_t {
    inline std::ptrdiff_t m_vCentroid = 0; // Vector
    inline std::ptrdiff_t m_flMaxAngularRadius = 0; // float32
    inline std::ptrdiff_t m_flMinCentroidRadius = 0; // float32
    inline std::ptrdiff_t m_Bounds = 0; // AABB_t
    inline std::ptrdiff_t m_vOrthographicAreas = 0; // Vector
    inline std::ptrdiff_t m_MassProperties = 0; // matrix3x4_t
    inline std::ptrdiff_t m_flVolume = 0; // float32
    inline std::ptrdiff_t m_flSurfaceArea = 0; // float32
    inline std::ptrdiff_t m_VertexPositions = 0; // CUtlVector< Vector >
    inline std::ptrdiff_t m_FacePlanes = 0; // CUtlVector< RnPlane_t >
    inline std::ptrdiff_t m_nFlags = 0; // uint32
    inline std::ptrdiff_t m_pRegionSVM = 0; // CRegionSVM*
    inline std::ptrdiff_t m_Vertices = 0; // CUtlVector< RnVertex_t >
    inline std::ptrdiff_t m_Edges = 0; // CUtlVector< RnHalfEdge_t >
    inline std::ptrdiff_t m_Faces = 0; // CUtlVector< RnFace_t >
} // namespace RnHull_t

namespace RnMeshDesc_t {
    inline std::ptrdiff_t m_Mesh = 0; // RnMesh_t
} // namespace RnMeshDesc_t

namespace RnMesh_t {
    inline std::ptrdiff_t m_vMin = 0; // Vector
    inline std::ptrdiff_t m_vMax = 0; // Vector
    inline std::ptrdiff_t m_Nodes = 0; // CUtlVector< RnNode_t >
    inline std::ptrdiff_t m_Vertices = 0; // CUtlVectorSIMDPaddedVector
    inline std::ptrdiff_t m_Triangles = 0; // CUtlVector< RnTriangle_t >
    inline std::ptrdiff_t m_Wings = 0; // CUtlVector< RnWing_t >
    inline std::ptrdiff_t m_TriangleEdgeFlags = 0; // CUtlVector< uint8 >
    inline std::ptrdiff_t m_Materials = 0; // CUtlVector< uint8 >
    inline std::ptrdiff_t m_vOrthographicAreas = 0; // Vector
    inline std::ptrdiff_t m_nFlags = 0; // uint32
    inline std::ptrdiff_t m_nDebugFlags = 0; // uint32
    inline std::ptrdiff_t m_flSurfaceArea = 0; // float32
} // namespace RnMesh_t

namespace RnNode_t {
    inline std::ptrdiff_t m_vMin = 0; // Vector
    inline std::ptrdiff_t m_nChildren = 0; // uint32
    inline std::ptrdiff_t m_vMax = 0; // Vector
    inline std::ptrdiff_t m_nTriangleOffset = 0; // uint32
} // namespace RnNode_t

namespace RnPlane_t {
    inline std::ptrdiff_t m_vNormal = 0; // Vector
    inline std::ptrdiff_t m_flOffset = 0; // float32
} // namespace RnPlane_t

namespace RnShapeDesc_t {
    inline std::ptrdiff_t m_nCollisionAttributeIndex = 0; // uint32
    inline std::ptrdiff_t m_nSurfacePropertyIndex = 0; // uint32
    inline std::ptrdiff_t m_UserFriendlyName = 0; // CUtlString
    inline std::ptrdiff_t m_bUserFriendlyNameSealed = 0; // bool
    inline std::ptrdiff_t m_bUserFriendlyNameLong = 0; // bool
    inline std::ptrdiff_t m_nToolMaterialHash = 0; // uint32
} // namespace RnShapeDesc_t

namespace RnSoftbodyCapsule_t {
    inline std::ptrdiff_t m_vCenter = 0; // Vector[2]
    inline std::ptrdiff_t m_flRadius = 0; // float32
    inline std::ptrdiff_t m_nParticle = 0; // uint16[2]
} // namespace RnSoftbodyCapsule_t

namespace RnSoftbodyParticle_t {
    inline std::ptrdiff_t m_flMassInv = 0; // float32
} // namespace RnSoftbodyParticle_t

namespace RnSoftbodySpring_t {
    inline std::ptrdiff_t m_nParticle = 0; // uint16[2]
    inline std::ptrdiff_t m_flLength = 0; // float32
} // namespace RnSoftbodySpring_t

namespace RnSphereDesc_t {
    inline std::ptrdiff_t m_Sphere = 0; // RnSphere_t
} // namespace RnSphereDesc_t

namespace RnTriangle_t {
    inline std::ptrdiff_t m_nIndex = 0; // int32[3]
} // namespace RnTriangle_t

namespace RnVertex_t {
    inline std::ptrdiff_t m_nEdge = 0; // uint8
} // namespace RnVertex_t

namespace RnWing_t {
    inline std::ptrdiff_t m_nIndex = 0; // int32[3]
} // namespace RnWing_t

namespace SampleCode {
    inline std::ptrdiff_t m_subCode = 0; // uint8[8]
} // namespace SampleCode

namespace ScriptInfo_t {
    inline std::ptrdiff_t m_code = 0; // CUtlString
    inline std::ptrdiff_t m_paramsModified = 0; // CUtlVector< CAnimParamHandle >
    inline std::ptrdiff_t m_proxyReadParams = 0; // CUtlVector< int32 >
    inline std::ptrdiff_t m_proxyWriteParams = 0; // CUtlVector< int32 >
    inline std::ptrdiff_t m_eScriptType = 0; // AnimScriptType
} // namespace ScriptInfo_t

namespace SelectorInstanceData_t {
    inline std::ptrdiff_t m_weights = 0; // CRelativeArray< float32 >
    inline std::ptrdiff_t m_currentIndexStartTime = 0; // CAnimNetVar< float32 >
    inline std::ptrdiff_t m_currentIndex = 0; // int32
    inline std::ptrdiff_t m_previousIndex = 0; // int32
} // namespace SelectorInstanceData_t

namespace SequenceData {
    inline std::ptrdiff_t m_hSequence = 0; // HSequence
    inline std::ptrdiff_t m_cycle = 0; // CNetworkedCycle
} // namespace SequenceData

namespace SkeletonAnimCapture_t {
    inline std::ptrdiff_t m_nEntIndex = 0; // CEntityIndex
    inline std::ptrdiff_t m_nEntParent = 0; // CEntityIndex
    inline std::ptrdiff_t m_ImportedCollision = 0; // CUtlVector< CEntityIndex >
    inline std::ptrdiff_t m_ModelName = 0; // CUtlString
    inline std::ptrdiff_t m_CaptureName = 0; // CUtlString
    inline std::ptrdiff_t m_ModelBindPose = 0; // CUtlVector< SkeletonAnimCapture_t::Bone_t >
    inline std::ptrdiff_t m_FeModelInitPose = 0; // CUtlVector< SkeletonAnimCapture_t::Bone_t >
    inline std::ptrdiff_t m_nFlexControllers = 0; // int32
    inline std::ptrdiff_t m_bPredicted = 0; // bool
    inline std::ptrdiff_t m_Frames = 0; // CUtlVector< SkeletonAnimCapture_t::Frame_t >
} // namespace SkeletonAnimCapture_t

namespace SkeletonBoneBounds_t {
    inline std::ptrdiff_t m_vecCenter = 0; // Vector
    inline std::ptrdiff_t m_vecSize = 0; // Vector
} // namespace SkeletonBoneBounds_t

namespace SkeletonDemoDb_t {
    inline std::ptrdiff_t m_AnimCaptures = 0; // CUtlVector< SkeletonAnimCapture_t* >
    inline std::ptrdiff_t m_CameraTrack = 0; // CUtlVector< SkeletonAnimCapture_t::Camera_t >
    inline std::ptrdiff_t m_flRecordingTime = 0; // float32
} // namespace SkeletonDemoDb_t

namespace SlopeData {
    inline std::ptrdiff_t m_vSlopeNormal = 0; // Vector
} // namespace SlopeData

namespace SolveIKChainPoseOpFixedSettings_t {
    inline std::ptrdiff_t m_ChainsToSolveData = 0; // CUtlVector< ChainToSolveData_t >
} // namespace SolveIKChainPoseOpFixedSettings_t

namespace StanceInfo_t {
    inline std::ptrdiff_t m_vPosition = 0; // Vector
    inline std::ptrdiff_t m_flDirection = 0; // float32
} // namespace StanceInfo_t

namespace TagSpan_t {
    inline std::ptrdiff_t m_tagIndex = 0; // int32
    inline std::ptrdiff_t m_startCycle = 0; // float32
    inline std::ptrdiff_t m_endCycle = 0; // float32
} // namespace TagSpan_t

namespace TagStatus {
    inline std::ptrdiff_t m_TagStatus = 0; // TagActionStatus
    inline std::ptrdiff_t m_flTagStartAnimTime = 0; // float32
} // namespace TagStatus

namespace TargetSelectorInstanceData_t {
    inline std::ptrdiff_t m_currentIndex = 0; // CAnimNetVar< int32 >
    inline std::ptrdiff_t m_vMSRootMotionAnlyzerTarget = 0; // CAnimNetVar< Vector >
} // namespace TargetSelectorInstanceData_t

namespace TraceSettings_t {
    inline std::ptrdiff_t m_flTraceHeight = 0; // float32
    inline std::ptrdiff_t m_flTraceRadius = 0; // float32
} // namespace TraceSettings_t

namespace TwoBoneIKSettings_t {
    inline std::ptrdiff_t m_endEffectorType = 0; // IkEndEffectorType
    inline std::ptrdiff_t m_endEffectorAttachment = 0; // CAnimAttachment
    inline std::ptrdiff_t m_targetType = 0; // IkTargetType
    inline std::ptrdiff_t m_targetAttachment = 0; // CAnimAttachment
    inline std::ptrdiff_t m_targetBoneIndex = 0; // int32
    inline std::ptrdiff_t m_hPositionParam = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_hRotationParam = 0; // CAnimParamHandle
    inline std::ptrdiff_t m_bAlwaysUseFallbackHinge = 0; // bool
    inline std::ptrdiff_t m_vLsFallbackHingeAxis = 0; // VectorAligned
    inline std::ptrdiff_t m_nFixedBoneIndex = 0; // int32
    inline std::ptrdiff_t m_nMiddleBoneIndex = 0; // int32
    inline std::ptrdiff_t m_nEndBoneIndex = 0; // int32
    inline std::ptrdiff_t m_bMatchTargetOrientation = 0; // bool
    inline std::ptrdiff_t m_bConstrainTwist = 0; // bool
    inline std::ptrdiff_t m_flMaxTwist = 0; // float32
} // namespace TwoBoneIKSettings_t

namespace VPhysEntityId_t {
    inline std::ptrdiff_t m_Id = 0; // uint32
} // namespace VPhysEntityId_t

namespace VPhysXAggregateData_t {
    inline std::ptrdiff_t m_nFlags = 0; // uint16
    inline std::ptrdiff_t m_nRefCounter = 0; // uint16
    inline std::ptrdiff_t m_bCompoundsPacked = 0; // bool
    inline std::ptrdiff_t m_bonesHash = 0; // CUtlVector< uint32 >
    inline std::ptrdiff_t m_boneNames = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_indexNames = 0; // CUtlVector< uint16 >
    inline std::ptrdiff_t m_indexHash = 0; // CUtlVector< uint16 >
    inline std::ptrdiff_t m_bindPose = 0; // CUtlVector< matrix3x4a_t >
    inline std::ptrdiff_t m_parts = 0; // CUtlVector< VPhysXBodyPart_t >
    inline std::ptrdiff_t m_shapeMarkups = 0; // CUtlVector< PhysShapeMarkup_t >
    inline std::ptrdiff_t m_constraints2 = 0; // CUtlVector< VPhysXConstraint2_t >
    inline std::ptrdiff_t m_joints = 0; // CUtlVector< VPhysXJoint_t >
    inline std::ptrdiff_t m_pFeModel = 0; // PhysFeModelDesc_t*
    inline std::ptrdiff_t m_boneParents = 0; // CUtlVector< uint16 >
    inline std::ptrdiff_t m_surfacePropertyHashes = 0; // CUtlVector< uint32 >
    inline std::ptrdiff_t m_collisionAttributes = 0; // CUtlVector< VPhysXCollisionAttributes_t >
    inline std::ptrdiff_t m_debugPartNames = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_embeddedKeyvalues = 0; // CUtlString
} // namespace VPhysXAggregateData_t

namespace VPhysXBodyPart_t {
    inline std::ptrdiff_t m_nFlags = 0; // uint32
    inline std::ptrdiff_t m_flMass = 0; // float32
    inline std::ptrdiff_t m_rnShape = 0; // VPhysics2ShapeDef_t
    inline std::ptrdiff_t m_nCollisionAttributeIndex = 0; // uint16
    inline std::ptrdiff_t m_nReserved = 0; // uint16
    inline std::ptrdiff_t m_flInertiaScale = 0; // float32
    inline std::ptrdiff_t m_flLinearDamping = 0; // float32
    inline std::ptrdiff_t m_flAngularDamping = 0; // float32
    inline std::ptrdiff_t m_flLinearDrag = 0; // float32
    inline std::ptrdiff_t m_flAngularDrag = 0; // float32
    inline std::ptrdiff_t m_bOverrideMassCenter = 0; // bool
    inline std::ptrdiff_t m_vMassCenterOverride = 0; // Vector
} // namespace VPhysXBodyPart_t

namespace VPhysXCollisionAttributes_t {
    inline std::ptrdiff_t m_nIncludeDetailLayerCount = 0; // int32
    inline std::ptrdiff_t m_CollisionGroup = 0; // uint32
    inline std::ptrdiff_t m_InteractAs = 0; // CUtlVector< uint32 >
    inline std::ptrdiff_t m_InteractWith = 0; // CUtlVector< uint32 >
    inline std::ptrdiff_t m_InteractExclude = 0; // CUtlVector< uint32 >
    inline std::ptrdiff_t m_DetailLayers = 0; // CUtlVector< uint32 >
    inline std::ptrdiff_t m_CollisionGroupString = 0; // CUtlString
    inline std::ptrdiff_t m_InteractAsStrings = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_InteractWithStrings = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_InteractExcludeStrings = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_DetailLayerStrings = 0; // CUtlVector< CUtlString >
} // namespace VPhysXCollisionAttributes_t

namespace VPhysXConstraint2_t {
    inline std::ptrdiff_t m_nFlags = 0; // uint32
    inline std::ptrdiff_t m_nParent = 0; // uint16
    inline std::ptrdiff_t m_nChild = 0; // uint16
    inline std::ptrdiff_t m_params = 0; // VPhysXConstraintParams_t
} // namespace VPhysXConstraint2_t

namespace VPhysXConstraintParams_t {
    inline std::ptrdiff_t m_nType = 0; // int8
    inline std::ptrdiff_t m_nTranslateMotion = 0; // int8
    inline std::ptrdiff_t m_nRotateMotion = 0; // int8
    inline std::ptrdiff_t m_nFlags = 0; // int8
    inline std::ptrdiff_t m_anchor = 0; // Vector[2]
    inline std::ptrdiff_t m_axes = 0; // QuaternionStorage[2]
    inline std::ptrdiff_t m_maxForce = 0; // float32
    inline std::ptrdiff_t m_maxTorque = 0; // float32
    inline std::ptrdiff_t m_linearLimitValue = 0; // float32
    inline std::ptrdiff_t m_linearLimitRestitution = 0; // float32
    inline std::ptrdiff_t m_linearLimitSpring = 0; // float32
    inline std::ptrdiff_t m_linearLimitDamping = 0; // float32
    inline std::ptrdiff_t m_twistLowLimitValue = 0; // float32
    inline std::ptrdiff_t m_twistLowLimitRestitution = 0; // float32
    inline std::ptrdiff_t m_twistLowLimitSpring = 0; // float32
    inline std::ptrdiff_t m_twistLowLimitDamping = 0; // float32
    inline std::ptrdiff_t m_twistHighLimitValue = 0; // float32
    inline std::ptrdiff_t m_twistHighLimitRestitution = 0; // float32
    inline std::ptrdiff_t m_twistHighLimitSpring = 0; // float32
    inline std::ptrdiff_t m_twistHighLimitDamping = 0; // float32
    inline std::ptrdiff_t m_swing1LimitValue = 0; // float32
    inline std::ptrdiff_t m_swing1LimitRestitution = 0; // float32
    inline std::ptrdiff_t m_swing1LimitSpring = 0; // float32
    inline std::ptrdiff_t m_swing1LimitDamping = 0; // float32
    inline std::ptrdiff_t m_swing2LimitValue = 0; // float32
    inline std::ptrdiff_t m_swing2LimitRestitution = 0; // float32
    inline std::ptrdiff_t m_swing2LimitSpring = 0; // float32
    inline std::ptrdiff_t m_swing2LimitDamping = 0; // float32
    inline std::ptrdiff_t m_goalPosition = 0; // Vector
    inline std::ptrdiff_t m_goalOrientation = 0; // QuaternionStorage
    inline std::ptrdiff_t m_goalAngularVelocity = 0; // Vector
    inline std::ptrdiff_t m_driveSpringX = 0; // float32
    inline std::ptrdiff_t m_driveSpringY = 0; // float32
    inline std::ptrdiff_t m_driveSpringZ = 0; // float32
    inline std::ptrdiff_t m_driveDampingX = 0; // float32
    inline std::ptrdiff_t m_driveDampingY = 0; // float32
    inline std::ptrdiff_t m_driveDampingZ = 0; // float32
    inline std::ptrdiff_t m_driveSpringTwist = 0; // float32
    inline std::ptrdiff_t m_driveSpringSwing = 0; // float32
    inline std::ptrdiff_t m_driveSpringSlerp = 0; // float32
    inline std::ptrdiff_t m_driveDampingTwist = 0; // float32
    inline std::ptrdiff_t m_driveDampingSwing = 0; // float32
    inline std::ptrdiff_t m_driveDampingSlerp = 0; // float32
    inline std::ptrdiff_t m_solverIterationCount = 0; // int32
    inline std::ptrdiff_t m_projectionLinearTolerance = 0; // float32
    inline std::ptrdiff_t m_projectionAngularTolerance = 0; // float32
} // namespace VPhysXConstraintParams_t

namespace VPhysXRange_t {
    inline std::ptrdiff_t m_flMin = 0; // float32
    inline std::ptrdiff_t m_flMax = 0; // float32
} // namespace VPhysXRange_t

namespace VPhysics2ShapeDef_t {
    inline std::ptrdiff_t m_spheres = 0; // CUtlLeanVector< RnSphereDesc_t >
    inline std::ptrdiff_t m_capsules = 0; // CUtlLeanVector< RnCapsuleDesc_t >
    inline std::ptrdiff_t m_hulls = 0; // CUtlLeanVector< RnHullDesc_t >
    inline std::ptrdiff_t m_meshes = 0; // CUtlLeanVector< RnMeshDesc_t >
    inline std::ptrdiff_t m_compounds = 0; // CUtlLeanVector< RnCompoundDesc_t >
    inline std::ptrdiff_t m_CollisionAttributeIndices = 0; // CUtlVector< uint16 >
} // namespace VPhysics2ShapeDef_t

namespace VertexPositionColor_t {
    inline std::ptrdiff_t m_vPosition = 0; // Vector
} // namespace VertexPositionColor_t

namespace VertexPositionNormal_t {
    inline std::ptrdiff_t m_vPosition = 0; // Vector
    inline std::ptrdiff_t m_vNormal = 0; // Vector
} // namespace VertexPositionNormal_t

namespace WeightList {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_weights = 0; // CUtlVector< float32 >
} // namespace WeightList

namespace constraint_axislimit_t {
    inline std::ptrdiff_t flMinRotation = 0; // float32
    inline std::ptrdiff_t flMaxRotation = 0; // float32
    inline std::ptrdiff_t flMotorTargetAngSpeed = 0; // float32
    inline std::ptrdiff_t flMotorMaxTorque = 0; // float32
} // namespace constraint_axislimit_t

namespace constraint_breakableparams_t {
    inline std::ptrdiff_t strength = 0; // float32
    inline std::ptrdiff_t forceLimit = 0; // float32
    inline std::ptrdiff_t torqueLimit = 0; // float32
    inline std::ptrdiff_t bodyMassScale = 0; // float32[2]
    inline std::ptrdiff_t isActive = 0; // bool
} // namespace constraint_breakableparams_t

namespace constraint_hingeparams_t {
    inline std::ptrdiff_t worldPosition = 0; // VectorWS
    inline std::ptrdiff_t worldAxisDirection = 0; // Vector
    inline std::ptrdiff_t hingeAxis = 0; // constraint_axislimit_t
    inline std::ptrdiff_t constraint = 0; // constraint_breakableparams_t
} // namespace constraint_hingeparams_t

namespace vphysics_save_cphysicsbody_t {
    inline std::ptrdiff_t m_nOldPointer = 0; // uint64
} // namespace vphysics_save_cphysicsbody_t

namespace vphysics_save_ragdoll_control_t {
    inline std::ptrdiff_t m_flMinSpringFrequency = 0; // float32
    inline std::ptrdiff_t m_flMaxSpringFrequency = 0; // float32
    inline std::ptrdiff_t m_flMaxStretch = 0; // float32
    inline std::ptrdiff_t m_bSolidCollisionAtZeroWeight = 0; // bool
    inline std::ptrdiff_t m_bRequiresDynamicBodies = 0; // bool
    inline std::ptrdiff_t m_bIgnoreTeleport = 0; // bool
    inline std::ptrdiff_t m_vLinearVelocityAccumulator = 0; // Vector
    inline std::ptrdiff_t m_vAngularVelocityAccumulator = 0; // RotationVector
    inline std::ptrdiff_t m_vForceAccumulator = 0; // Vector
    inline std::ptrdiff_t m_nBodyCount = 0; // int32
} // namespace vphysics_save_ragdoll_control_t

namespace detail {
using SchemaResolveFn = uint32_t (*)(const char* scope, const char* class_name, const char* field_name);
inline void bind_all(SchemaResolveFn resolve) {
    // AimCameraOpFixedSettings_t
    AimCameraOpFixedSettings_t::m_nChainIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AimCameraOpFixedSettings_t", "m_nChainIndex"));
    AimCameraOpFixedSettings_t::m_nCameraJointIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AimCameraOpFixedSettings_t", "m_nCameraJointIndex"));
    AimCameraOpFixedSettings_t::m_nPelvisJointIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AimCameraOpFixedSettings_t", "m_nPelvisJointIndex"));
    AimCameraOpFixedSettings_t::m_nClavicleLeftJointIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AimCameraOpFixedSettings_t", "m_nClavicleLeftJointIndex"));
    AimCameraOpFixedSettings_t::m_nClavicleRightJointIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AimCameraOpFixedSettings_t", "m_nClavicleRightJointIndex"));
    AimCameraOpFixedSettings_t::m_nDepenetrationJointIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AimCameraOpFixedSettings_t", "m_nDepenetrationJointIndex"));
    AimCameraOpFixedSettings_t::m_propJoints = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AimCameraOpFixedSettings_t", "m_propJoints"));
    // AimMatrixOpFixedSettings_t
    AimMatrixOpFixedSettings_t::m_attachment = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AimMatrixOpFixedSettings_t", "m_attachment"));
    AimMatrixOpFixedSettings_t::m_damping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AimMatrixOpFixedSettings_t", "m_damping"));
    AimMatrixOpFixedSettings_t::m_poseCacheHandles = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AimMatrixOpFixedSettings_t", "m_poseCacheHandles"));
    AimMatrixOpFixedSettings_t::m_eBlendMode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AimMatrixOpFixedSettings_t", "m_eBlendMode"));
    AimMatrixOpFixedSettings_t::m_flMaxYawAngle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AimMatrixOpFixedSettings_t", "m_flMaxYawAngle"));
    AimMatrixOpFixedSettings_t::m_flMaxPitchAngle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AimMatrixOpFixedSettings_t", "m_flMaxPitchAngle"));
    AimMatrixOpFixedSettings_t::m_nSequenceMaxFrame = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AimMatrixOpFixedSettings_t", "m_nSequenceMaxFrame"));
    AimMatrixOpFixedSettings_t::m_nBoneMaskIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AimMatrixOpFixedSettings_t", "m_nBoneMaskIndex"));
    AimMatrixOpFixedSettings_t::m_bTargetIsPosition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AimMatrixOpFixedSettings_t", "m_bTargetIsPosition"));
    AimMatrixOpFixedSettings_t::m_bUseBiasAndClamp = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AimMatrixOpFixedSettings_t", "m_bUseBiasAndClamp"));
    AimMatrixOpFixedSettings_t::m_flBiasAndClampYawOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AimMatrixOpFixedSettings_t", "m_flBiasAndClampYawOffset"));
    AimMatrixOpFixedSettings_t::m_flBiasAndClampPitchOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AimMatrixOpFixedSettings_t", "m_flBiasAndClampPitchOffset"));
    AimMatrixOpFixedSettings_t::m_biasAndClampBlendCurve = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AimMatrixOpFixedSettings_t", "m_biasAndClampBlendCurve"));
    // AnimComponentID
    AnimComponentID::m_id = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AnimComponentID", "m_id"));
    // AnimNodeID
    AnimNodeID::m_id = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AnimNodeID", "m_id"));
    // AnimNodeOutputID
    AnimNodeOutputID::m_id = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AnimNodeOutputID", "m_id"));
    // AnimParamID
    AnimParamID::m_id = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AnimParamID", "m_id"));
    // AnimScriptHandle
    AnimScriptHandle::m_id = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AnimScriptHandle", "m_id"));
    // AnimStateID
    AnimStateID::m_id = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AnimStateID", "m_id"));
    // AnimTagID
    AnimTagID::m_id = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AnimTagID", "m_id"));
    // AnimationDecodeDebugDumpElement_t
    AnimationDecodeDebugDumpElement_t::m_nEntityIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AnimationDecodeDebugDumpElement_t", "m_nEntityIndex"));
    AnimationDecodeDebugDumpElement_t::m_modelName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AnimationDecodeDebugDumpElement_t", "m_modelName"));
    AnimationDecodeDebugDumpElement_t::m_poseParams = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AnimationDecodeDebugDumpElement_t", "m_poseParams"));
    AnimationDecodeDebugDumpElement_t::m_decodeOps = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AnimationDecodeDebugDumpElement_t", "m_decodeOps"));
    AnimationDecodeDebugDumpElement_t::m_internalOps = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AnimationDecodeDebugDumpElement_t", "m_internalOps"));
    AnimationDecodeDebugDumpElement_t::m_decodedAnims = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AnimationDecodeDebugDumpElement_t", "m_decodedAnims"));
    // AnimationDecodeDebugDump_t
    AnimationDecodeDebugDump_t::m_processingType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AnimationDecodeDebugDump_t", "m_processingType"));
    AnimationDecodeDebugDump_t::m_elems = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AnimationDecodeDebugDump_t", "m_elems"));
    // AnimationSnapshot_t
    AnimationSnapshot_t::m_nEntIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AnimationSnapshot_t", "m_nEntIndex"));
    AnimationSnapshot_t::m_modelName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AnimationSnapshot_t", "m_modelName"));
    // AttachmentHandle_t
    AttachmentHandle_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "AttachmentHandle_t", "m_Value"));
    // BlendItem_t
    BlendItem_t::m_tags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "BlendItem_t", "m_tags"));
    BlendItem_t::m_pChild = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "BlendItem_t", "m_pChild"));
    BlendItem_t::m_hSequence = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "BlendItem_t", "m_hSequence"));
    BlendItem_t::m_vPos = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "BlendItem_t", "m_vPos"));
    BlendItem_t::m_flDuration = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "BlendItem_t", "m_flDuration"));
    BlendItem_t::m_bUseCustomDuration = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "BlendItem_t", "m_bUseCustomDuration"));
    // BoneDemoCaptureSettings_t
    BoneDemoCaptureSettings_t::m_boneName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "BoneDemoCaptureSettings_t", "m_boneName"));
    BoneDemoCaptureSettings_t::m_flErrorSplineRotationMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "BoneDemoCaptureSettings_t", "m_flErrorSplineRotationMax"));
    BoneDemoCaptureSettings_t::m_flErrorSplineTranslationMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "BoneDemoCaptureSettings_t", "m_flErrorSplineTranslationMax"));
    BoneDemoCaptureSettings_t::m_flErrorSplineScaleMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "BoneDemoCaptureSettings_t", "m_flErrorSplineScaleMax"));
    BoneDemoCaptureSettings_t::m_flErrorQuantizationRotationMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "BoneDemoCaptureSettings_t", "m_flErrorQuantizationRotationMax"));
    BoneDemoCaptureSettings_t::m_flErrorQuantizationTranslationMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "BoneDemoCaptureSettings_t", "m_flErrorQuantizationTranslationMax"));
    BoneDemoCaptureSettings_t::m_flErrorQuantizationScaleMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "BoneDemoCaptureSettings_t", "m_flErrorQuantizationScaleMax"));
    // CActionComponentUpdater
    CActionComponentUpdater::m_actions = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CActionComponentUpdater", "m_actions"));
    // CAddUpdateNode
    CAddUpdateNode::m_footMotionTiming = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAddUpdateNode", "m_footMotionTiming"));
    CAddUpdateNode::m_bApplyToFootMotion = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAddUpdateNode", "m_bApplyToFootMotion"));
    CAddUpdateNode::m_bApplyChannelsSeparately = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAddUpdateNode", "m_bApplyChannelsSeparately"));
    CAddUpdateNode::m_bUseModelSpace = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAddUpdateNode", "m_bUseModelSpace"));
    CAddUpdateNode::m_bApplyScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAddUpdateNode", "m_bApplyScale"));
    // CAimCameraUpdateNode
    CAimCameraUpdateNode::m_hParameterPosition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAimCameraUpdateNode", "m_hParameterPosition"));
    CAimCameraUpdateNode::m_hParameterOrientation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAimCameraUpdateNode", "m_hParameterOrientation"));
    CAimCameraUpdateNode::m_hParameterPelvisOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAimCameraUpdateNode", "m_hParameterPelvisOffset"));
    CAimCameraUpdateNode::m_hParameterCameraOnly = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAimCameraUpdateNode", "m_hParameterCameraOnly"));
    CAimCameraUpdateNode::m_hParameterWeaponDepenetrationDistance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAimCameraUpdateNode", "m_hParameterWeaponDepenetrationDistance"));
    CAimCameraUpdateNode::m_hParameterWeaponDepenetrationDelta = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAimCameraUpdateNode", "m_hParameterWeaponDepenetrationDelta"));
    CAimCameraUpdateNode::m_hParameterCameraClearanceDistance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAimCameraUpdateNode", "m_hParameterCameraClearanceDistance"));
    CAimCameraUpdateNode::m_opFixedSettings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAimCameraUpdateNode", "m_opFixedSettings"));
    // CAimConstraint
    CAimConstraint::m_qAimOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAimConstraint", "m_qAimOffset"));
    CAimConstraint::m_nUpType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAimConstraint", "m_nUpType"));
    // CAimMatrixUpdateNode
    CAimMatrixUpdateNode::m_opFixedSettings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAimMatrixUpdateNode", "m_opFixedSettings"));
    CAimMatrixUpdateNode::m_target = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAimMatrixUpdateNode", "m_target"));
    CAimMatrixUpdateNode::m_paramIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAimMatrixUpdateNode", "m_paramIndex"));
    CAimMatrixUpdateNode::m_hSequence = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAimMatrixUpdateNode", "m_hSequence"));
    CAimMatrixUpdateNode::m_bResetChild = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAimMatrixUpdateNode", "m_bResetChild"));
    CAimMatrixUpdateNode::m_bLockWhenWaning = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAimMatrixUpdateNode", "m_bLockWhenWaning"));
    // CAnimActivity
    CAnimActivity::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimActivity", "m_name"));
    CAnimActivity::m_nActivity = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimActivity", "m_nActivity"));
    CAnimActivity::m_nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimActivity", "m_nFlags"));
    CAnimActivity::m_nWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimActivity", "m_nWeight"));
    // CAnimBone
    CAnimBone::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimBone", "m_name"));
    CAnimBone::m_parent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimBone", "m_parent"));
    CAnimBone::m_pos = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimBone", "m_pos"));
    CAnimBone::m_quat = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimBone", "m_quat"));
    CAnimBone::m_scale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimBone", "m_scale"));
    CAnimBone::m_qAlignment = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimBone", "m_qAlignment"));
    CAnimBone::m_flags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimBone", "m_flags"));
    // CAnimBoneDifference
    CAnimBoneDifference::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimBoneDifference", "m_name"));
    CAnimBoneDifference::m_parent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimBoneDifference", "m_parent"));
    CAnimBoneDifference::m_posError = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimBoneDifference", "m_posError"));
    CAnimBoneDifference::m_bHasRotation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimBoneDifference", "m_bHasRotation"));
    CAnimBoneDifference::m_bHasMovement = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimBoneDifference", "m_bHasMovement"));
    // CAnimComponentUpdater
    CAnimComponentUpdater::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimComponentUpdater", "m_name"));
    CAnimComponentUpdater::m_id = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimComponentUpdater", "m_id"));
    CAnimComponentUpdater::m_networkMode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimComponentUpdater", "m_networkMode"));
    CAnimComponentUpdater::m_bStartEnabled = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimComponentUpdater", "m_bStartEnabled"));
    // CAnimData
    CAnimData::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimData", "m_name"));
    CAnimData::m_animArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimData", "m_animArray"));
    CAnimData::m_decoderArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimData", "m_decoderArray"));
    CAnimData::m_nMaxUniqueFrameIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimData", "m_nMaxUniqueFrameIndex"));
    CAnimData::m_segmentArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimData", "m_segmentArray"));
    // CAnimDataChannelDesc
    CAnimDataChannelDesc::m_szChannelClass = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDataChannelDesc", "m_szChannelClass"));
    CAnimDataChannelDesc::m_szVariableName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDataChannelDesc", "m_szVariableName"));
    CAnimDataChannelDesc::m_nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDataChannelDesc", "m_nFlags"));
    CAnimDataChannelDesc::m_nType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDataChannelDesc", "m_nType"));
    CAnimDataChannelDesc::m_szGrouping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDataChannelDesc", "m_szGrouping"));
    CAnimDataChannelDesc::m_szDescription = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDataChannelDesc", "m_szDescription"));
    CAnimDataChannelDesc::m_szElementNameArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDataChannelDesc", "m_szElementNameArray"));
    CAnimDataChannelDesc::m_nElementIndexArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDataChannelDesc", "m_nElementIndexArray"));
    CAnimDataChannelDesc::m_nElementMaskArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDataChannelDesc", "m_nElementMaskArray"));
    // CAnimDecoder
    CAnimDecoder::m_szName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDecoder", "m_szName"));
    CAnimDecoder::m_nVersion = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDecoder", "m_nVersion"));
    CAnimDecoder::m_nType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDecoder", "m_nType"));
    // CAnimDemoCaptureSettings
    CAnimDemoCaptureSettings::m_vecErrorRangeSplineRotation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDemoCaptureSettings", "m_vecErrorRangeSplineRotation"));
    CAnimDemoCaptureSettings::m_vecErrorRangeSplineTranslation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDemoCaptureSettings", "m_vecErrorRangeSplineTranslation"));
    CAnimDemoCaptureSettings::m_vecErrorRangeSplineScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDemoCaptureSettings", "m_vecErrorRangeSplineScale"));
    CAnimDemoCaptureSettings::m_flIkRotation_MaxSplineError = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDemoCaptureSettings", "m_flIkRotation_MaxSplineError"));
    CAnimDemoCaptureSettings::m_flIkTranslation_MaxSplineError = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDemoCaptureSettings", "m_flIkTranslation_MaxSplineError"));
    CAnimDemoCaptureSettings::m_vecErrorRangeQuantizationRotation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDemoCaptureSettings", "m_vecErrorRangeQuantizationRotation"));
    CAnimDemoCaptureSettings::m_vecErrorRangeQuantizationTranslation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDemoCaptureSettings", "m_vecErrorRangeQuantizationTranslation"));
    CAnimDemoCaptureSettings::m_vecErrorRangeQuantizationScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDemoCaptureSettings", "m_vecErrorRangeQuantizationScale"));
    CAnimDemoCaptureSettings::m_flIkRotation_MaxQuantizationError = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDemoCaptureSettings", "m_flIkRotation_MaxQuantizationError"));
    CAnimDemoCaptureSettings::m_flIkTranslation_MaxQuantizationError = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDemoCaptureSettings", "m_flIkTranslation_MaxQuantizationError"));
    CAnimDemoCaptureSettings::m_baseSequence = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDemoCaptureSettings", "m_baseSequence"));
    CAnimDemoCaptureSettings::m_nBaseSequenceFrame = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDemoCaptureSettings", "m_nBaseSequenceFrame"));
    CAnimDemoCaptureSettings::m_boneSelectionMode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDemoCaptureSettings", "m_boneSelectionMode"));
    CAnimDemoCaptureSettings::m_bones = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDemoCaptureSettings", "m_bones"));
    CAnimDemoCaptureSettings::m_ikChains = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDemoCaptureSettings", "m_ikChains"));
    // CAnimDesc
    CAnimDesc::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc", "m_name"));
    CAnimDesc::m_flags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc", "m_flags"));
    CAnimDesc::fps = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc", "fps"));
    CAnimDesc::m_Data = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc", "m_Data"));
    CAnimDesc::m_movementArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc", "m_movementArray"));
    CAnimDesc::m_xInitialOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc", "m_xInitialOffset"));
    CAnimDesc::m_eventArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc", "m_eventArray"));
    CAnimDesc::m_activityArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc", "m_activityArray"));
    CAnimDesc::m_hierarchyArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc", "m_hierarchyArray"));
    CAnimDesc::framestalltime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc", "framestalltime"));
    CAnimDesc::m_vecRootMin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc", "m_vecRootMin"));
    CAnimDesc::m_vecRootMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc", "m_vecRootMax"));
    CAnimDesc::m_vecBoneWorldMin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc", "m_vecBoneWorldMin"));
    CAnimDesc::m_vecBoneWorldMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc", "m_vecBoneWorldMax"));
    CAnimDesc::m_sequenceParams = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc", "m_sequenceParams"));
    // CAnimDesc_Flag
    CAnimDesc_Flag::m_bLooping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc_Flag", "m_bLooping"));
    CAnimDesc_Flag::m_bAllZeros = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc_Flag", "m_bAllZeros"));
    CAnimDesc_Flag::m_bHidden = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc_Flag", "m_bHidden"));
    CAnimDesc_Flag::m_bDelta = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc_Flag", "m_bDelta"));
    CAnimDesc_Flag::m_bLegacyWorldspace = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc_Flag", "m_bLegacyWorldspace"));
    CAnimDesc_Flag::m_bModelDoc = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc_Flag", "m_bModelDoc"));
    CAnimDesc_Flag::m_bImplicitSeqIgnoreDelta = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc_Flag", "m_bImplicitSeqIgnoreDelta"));
    CAnimDesc_Flag::m_bAnimGraphAdditive = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimDesc_Flag", "m_bAnimGraphAdditive"));
    // CAnimEncodeDifference
    CAnimEncodeDifference::m_boneArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimEncodeDifference", "m_boneArray"));
    CAnimEncodeDifference::m_morphArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimEncodeDifference", "m_morphArray"));
    CAnimEncodeDifference::m_userArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimEncodeDifference", "m_userArray"));
    CAnimEncodeDifference::m_bHasRotationBitArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimEncodeDifference", "m_bHasRotationBitArray"));
    CAnimEncodeDifference::m_bHasMovementBitArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimEncodeDifference", "m_bHasMovementBitArray"));
    CAnimEncodeDifference::m_bHasMorphBitArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimEncodeDifference", "m_bHasMorphBitArray"));
    CAnimEncodeDifference::m_bHasUserBitArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimEncodeDifference", "m_bHasUserBitArray"));
    // CAnimEncodedFrames
    CAnimEncodedFrames::m_fileName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimEncodedFrames", "m_fileName"));
    CAnimEncodedFrames::m_nFrames = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimEncodedFrames", "m_nFrames"));
    CAnimEncodedFrames::m_nFramesPerBlock = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimEncodedFrames", "m_nFramesPerBlock"));
    CAnimEncodedFrames::m_frameblockArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimEncodedFrames", "m_frameblockArray"));
    CAnimEncodedFrames::m_usageDifferences = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimEncodedFrames", "m_usageDifferences"));
    // CAnimEnum
    CAnimEnum::m_value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimEnum", "m_value"));
    // CAnimEventDefinition
    CAnimEventDefinition::m_nFrame = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimEventDefinition", "m_nFrame"));
    CAnimEventDefinition::m_nEndFrame = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimEventDefinition", "m_nEndFrame"));
    CAnimEventDefinition::m_flCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimEventDefinition", "m_flCycle"));
    CAnimEventDefinition::m_flDuration = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimEventDefinition", "m_flDuration"));
    CAnimEventDefinition::m_EventData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimEventDefinition", "m_EventData"));
    CAnimEventDefinition::m_sLegacyOptions = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimEventDefinition", "m_sLegacyOptions"));
    CAnimEventDefinition::m_sEventName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimEventDefinition", "m_sEventName"));
    // CAnimFoot
    CAnimFoot::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimFoot", "m_name"));
    CAnimFoot::m_vBallOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimFoot", "m_vBallOffset"));
    CAnimFoot::m_vHeelOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimFoot", "m_vHeelOffset"));
    CAnimFoot::m_ankleBoneIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimFoot", "m_ankleBoneIndex"));
    CAnimFoot::m_toeBoneIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimFoot", "m_toeBoneIndex"));
    // CAnimFrameBlockAnim
    CAnimFrameBlockAnim::m_nStartFrame = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimFrameBlockAnim", "m_nStartFrame"));
    CAnimFrameBlockAnim::m_nEndFrame = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimFrameBlockAnim", "m_nEndFrame"));
    CAnimFrameBlockAnim::m_segmentIndexArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimFrameBlockAnim", "m_segmentIndexArray"));
    // CAnimFrameSegment
    CAnimFrameSegment::m_nUniqueFrameIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimFrameSegment", "m_nUniqueFrameIndex"));
    CAnimFrameSegment::m_nLocalElementMasks = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimFrameSegment", "m_nLocalElementMasks"));
    CAnimFrameSegment::m_nLocalChannel = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimFrameSegment", "m_nLocalChannel"));
    CAnimFrameSegment::m_container = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimFrameSegment", "m_container"));
    // CAnimGraphDebugReplay
    CAnimGraphDebugReplay::m_animGraphFileName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimGraphDebugReplay", "m_animGraphFileName"));
    CAnimGraphDebugReplay::m_frameList = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimGraphDebugReplay", "m_frameList"));
    CAnimGraphDebugReplay::m_startIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimGraphDebugReplay", "m_startIndex"));
    CAnimGraphDebugReplay::m_writeIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimGraphDebugReplay", "m_writeIndex"));
    CAnimGraphDebugReplay::m_frameCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimGraphDebugReplay", "m_frameCount"));
    // CAnimGraphModelBinding
    CAnimGraphModelBinding::m_modelName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimGraphModelBinding", "m_modelName"));
    CAnimGraphModelBinding::m_pSharedData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimGraphModelBinding", "m_pSharedData"));
    // CAnimGraphNetworkSettings
    CAnimGraphNetworkSettings::m_bNetworkingEnabled = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimGraphNetworkSettings", "m_bNetworkingEnabled"));
    // CAnimGraphSettingsManager
    CAnimGraphSettingsManager::m_settingsGroups = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimGraphSettingsManager", "m_settingsGroups"));
    // CAnimInputDamping
    CAnimInputDamping::m_speedFunction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimInputDamping", "m_speedFunction"));
    CAnimInputDamping::m_fSpeedScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimInputDamping", "m_fSpeedScale"));
    CAnimInputDamping::m_fFallingSpeedScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimInputDamping", "m_fFallingSpeedScale"));
    // CAnimKeyData
    CAnimKeyData::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimKeyData", "m_name"));
    CAnimKeyData::m_boneArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimKeyData", "m_boneArray"));
    CAnimKeyData::m_userArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimKeyData", "m_userArray"));
    CAnimKeyData::m_morphArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimKeyData", "m_morphArray"));
    CAnimKeyData::m_nChannelElements = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimKeyData", "m_nChannelElements"));
    CAnimKeyData::m_dataChannelArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimKeyData", "m_dataChannelArray"));
    // CAnimLocalHierarchy
    CAnimLocalHierarchy::m_sBone = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimLocalHierarchy", "m_sBone"));
    CAnimLocalHierarchy::m_sNewParent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimLocalHierarchy", "m_sNewParent"));
    CAnimLocalHierarchy::m_nStartFrame = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimLocalHierarchy", "m_nStartFrame"));
    CAnimLocalHierarchy::m_nPeakFrame = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimLocalHierarchy", "m_nPeakFrame"));
    CAnimLocalHierarchy::m_nTailFrame = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimLocalHierarchy", "m_nTailFrame"));
    CAnimLocalHierarchy::m_nEndFrame = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimLocalHierarchy", "m_nEndFrame"));
    // CAnimMorphDifference
    CAnimMorphDifference::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimMorphDifference", "m_name"));
    // CAnimMotorUpdaterBase
    CAnimMotorUpdaterBase::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimMotorUpdaterBase", "m_name"));
    CAnimMotorUpdaterBase::m_bDefault = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimMotorUpdaterBase", "m_bDefault"));
    // CAnimNodePath
    CAnimNodePath::m_path = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimNodePath", "m_path"));
    CAnimNodePath::m_nCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimNodePath", "m_nCount"));
    // CAnimParamHandle
    CAnimParamHandle::m_type = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimParamHandle", "m_type"));
    CAnimParamHandle::m_index = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimParamHandle", "m_index"));
    // CAnimParamHandleMap
    CAnimParamHandleMap::m_list = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimParamHandleMap", "m_list"));
    // CAnimParameterBase
    CAnimParameterBase::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimParameterBase", "m_name"));
    CAnimParameterBase::m_sComment = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimParameterBase", "m_sComment"));
    CAnimParameterBase::m_group = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimParameterBase", "m_group"));
    CAnimParameterBase::m_id = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimParameterBase", "m_id"));
    CAnimParameterBase::m_componentName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimParameterBase", "m_componentName"));
    CAnimParameterBase::m_bNetworkingRequested = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimParameterBase", "m_bNetworkingRequested"));
    CAnimParameterBase::m_bIsReferenced = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimParameterBase", "m_bIsReferenced"));
    // CAnimParameterManagerUpdater
    CAnimParameterManagerUpdater::m_parameters = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimParameterManagerUpdater", "m_parameters"));
    CAnimParameterManagerUpdater::m_idToIndexMap = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimParameterManagerUpdater", "m_idToIndexMap"));
    CAnimParameterManagerUpdater::m_nameToIndexMap = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimParameterManagerUpdater", "m_nameToIndexMap"));
    CAnimParameterManagerUpdater::m_indexToHandle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimParameterManagerUpdater", "m_indexToHandle"));
    CAnimParameterManagerUpdater::m_autoResetParams = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimParameterManagerUpdater", "m_autoResetParams"));
    CAnimParameterManagerUpdater::m_autoResetMap = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimParameterManagerUpdater", "m_autoResetMap"));
    // CAnimReplayFrame
    CAnimReplayFrame::m_inputDataBlocks = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimReplayFrame", "m_inputDataBlocks"));
    CAnimReplayFrame::m_instanceData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimReplayFrame", "m_instanceData"));
    CAnimReplayFrame::m_startingLocalToWorldTransform = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimReplayFrame", "m_startingLocalToWorldTransform"));
    CAnimReplayFrame::m_localToWorldTransform = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimReplayFrame", "m_localToWorldTransform"));
    CAnimReplayFrame::m_timeStamp = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimReplayFrame", "m_timeStamp"));
    // CAnimScriptComponentUpdater
    CAnimScriptComponentUpdater::m_hScript = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimScriptComponentUpdater", "m_hScript"));
    // CAnimScriptManager
    CAnimScriptManager::m_scriptInfo = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimScriptManager", "m_scriptInfo"));
    // CAnimSequenceParams
    CAnimSequenceParams::m_flFadeInTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimSequenceParams", "m_flFadeInTime"));
    CAnimSequenceParams::m_flFadeOutTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimSequenceParams", "m_flFadeOutTime"));
    // CAnimStateMachineUpdater
    CAnimStateMachineUpdater::m_states = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimStateMachineUpdater", "m_states"));
    CAnimStateMachineUpdater::m_transitions = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimStateMachineUpdater", "m_transitions"));
    CAnimStateMachineUpdater::m_startStateIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimStateMachineUpdater", "m_startStateIndex"));
    // CAnimTagBase
    CAnimTagBase::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimTagBase", "m_name"));
    CAnimTagBase::m_sComment = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimTagBase", "m_sComment"));
    CAnimTagBase::m_group = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimTagBase", "m_group"));
    CAnimTagBase::m_tagID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimTagBase", "m_tagID"));
    CAnimTagBase::m_bIsReferenced = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimTagBase", "m_bIsReferenced"));
    // CAnimUpdateNodeBase
    CAnimUpdateNodeBase::m_nodePath = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimUpdateNodeBase", "m_nodePath"));
    CAnimUpdateNodeBase::m_networkMode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimUpdateNodeBase", "m_networkMode"));
    CAnimUpdateNodeBase::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimUpdateNodeBase", "m_name"));
    // CAnimUpdateNodeRef
    CAnimUpdateNodeRef::m_nodeIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimUpdateNodeRef", "m_nodeIndex"));
    // CAnimUpdateSharedData
    CAnimUpdateSharedData::m_nodes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimUpdateSharedData", "m_nodes"));
    CAnimUpdateSharedData::m_nodeIndexMap = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimUpdateSharedData", "m_nodeIndexMap"));
    CAnimUpdateSharedData::m_components = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimUpdateSharedData", "m_components"));
    CAnimUpdateSharedData::m_pParamListUpdater = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimUpdateSharedData", "m_pParamListUpdater"));
    CAnimUpdateSharedData::m_pTagManagerUpdater = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimUpdateSharedData", "m_pTagManagerUpdater"));
    CAnimUpdateSharedData::m_scriptManager = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimUpdateSharedData", "m_scriptManager"));
    CAnimUpdateSharedData::m_settings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimUpdateSharedData", "m_settings"));
    CAnimUpdateSharedData::m_pStaticPoseCache = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimUpdateSharedData", "m_pStaticPoseCache"));
    CAnimUpdateSharedData::m_pSkeleton = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimUpdateSharedData", "m_pSkeleton"));
    CAnimUpdateSharedData::m_rootNodePath = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimUpdateSharedData", "m_rootNodePath"));
    // CAnimUser
    CAnimUser::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimUser", "m_name"));
    CAnimUser::m_nType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimUser", "m_nType"));
    // CAnimUserDifference
    CAnimUserDifference::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimUserDifference", "m_name"));
    CAnimUserDifference::m_nType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimUserDifference", "m_nType"));
    // CAnimationGraphInstance
    CAnimationGraphInstance::m_bTagDispatchDirty = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGraphInstance", "m_bTagDispatchDirty"));
    // CAnimationGraphVisualizerAxis
    CAnimationGraphVisualizerAxis::m_xWsTransform = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGraphVisualizerAxis", "m_xWsTransform"));
    CAnimationGraphVisualizerAxis::m_flAxisSize = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGraphVisualizerAxis", "m_flAxisSize"));
    // CAnimationGraphVisualizerLine
    CAnimationGraphVisualizerLine::m_vWsPositionStart = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGraphVisualizerLine", "m_vWsPositionStart"));
    CAnimationGraphVisualizerLine::m_vWsPositionEnd = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGraphVisualizerLine", "m_vWsPositionEnd"));
    CAnimationGraphVisualizerLine::m_Color = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGraphVisualizerLine", "m_Color"));
    // CAnimationGraphVisualizerPie
    CAnimationGraphVisualizerPie::m_vWsCenter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGraphVisualizerPie", "m_vWsCenter"));
    CAnimationGraphVisualizerPie::m_vWsStart = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGraphVisualizerPie", "m_vWsStart"));
    CAnimationGraphVisualizerPie::m_vWsEnd = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGraphVisualizerPie", "m_vWsEnd"));
    CAnimationGraphVisualizerPie::m_Color = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGraphVisualizerPie", "m_Color"));
    // CAnimationGraphVisualizerPrimitiveBase
    CAnimationGraphVisualizerPrimitiveBase::m_Type = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGraphVisualizerPrimitiveBase", "m_Type"));
    CAnimationGraphVisualizerPrimitiveBase::m_OwningAnimNodePaths = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGraphVisualizerPrimitiveBase", "m_OwningAnimNodePaths"));
    CAnimationGraphVisualizerPrimitiveBase::m_nOwningAnimNodePathCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGraphVisualizerPrimitiveBase", "m_nOwningAnimNodePathCount"));
    // CAnimationGraphVisualizerSphere
    CAnimationGraphVisualizerSphere::m_vWsPosition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGraphVisualizerSphere", "m_vWsPosition"));
    CAnimationGraphVisualizerSphere::m_flRadius = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGraphVisualizerSphere", "m_flRadius"));
    CAnimationGraphVisualizerSphere::m_Color = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGraphVisualizerSphere", "m_Color"));
    // CAnimationGraphVisualizerText
    CAnimationGraphVisualizerText::m_vWsPosition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGraphVisualizerText", "m_vWsPosition"));
    CAnimationGraphVisualizerText::m_Color = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGraphVisualizerText", "m_Color"));
    CAnimationGraphVisualizerText::m_Text = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGraphVisualizerText", "m_Text"));
    // CAnimationGroup
    CAnimationGroup::m_nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGroup", "m_nFlags"));
    CAnimationGroup::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGroup", "m_name"));
    CAnimationGroup::m_localHAnimArray_Handle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGroup", "m_localHAnimArray_Handle"));
    CAnimationGroup::m_includedGroupArray_Handle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGroup", "m_includedGroupArray_Handle"));
    CAnimationGroup::m_directHSeqGroup_Handle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGroup", "m_directHSeqGroup_Handle"));
    CAnimationGroup::m_decodeKey = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGroup", "m_decodeKey"));
    CAnimationGroup::m_szScripts = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGroup", "m_szScripts"));
    CAnimationGroup::m_AdditionalExtRefs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationGroup", "m_AdditionalExtRefs"));
    // CAnimationLayer
    CAnimationLayer::m_hSequence = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationLayer", "m_hSequence"));
    CAnimationLayer::m_flPrevCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationLayer", "m_flPrevCycle"));
    CAnimationLayer::m_flCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationLayer", "m_flCycle"));
    CAnimationLayer::m_flWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationLayer", "m_flWeight"));
    CAnimationLayer::m_nOrder = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationLayer", "m_nOrder"));
    CAnimationLayer::m_bLooping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationLayer", "m_bLooping"));
    CAnimationLayer::m_nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationLayer", "m_nFlags"));
    CAnimationLayer::m_bSequenceFinished = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationLayer", "m_bSequenceFinished"));
    CAnimationLayer::m_flKillRate = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationLayer", "m_flKillRate"));
    CAnimationLayer::m_flKillDelay = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationLayer", "m_flKillDelay"));
    CAnimationLayer::m_nPriority = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAnimationLayer", "m_nPriority"));
    // CAudioAnimTag
    CAudioAnimTag::m_clipName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAudioAnimTag", "m_clipName"));
    CAudioAnimTag::m_attachmentName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAudioAnimTag", "m_attachmentName"));
    CAudioAnimTag::m_flVolume = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAudioAnimTag", "m_flVolume"));
    CAudioAnimTag::m_bStopWhenTagEnds = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAudioAnimTag", "m_bStopWhenTagEnds"));
    CAudioAnimTag::m_bStopWhenGraphEnds = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAudioAnimTag", "m_bStopWhenGraphEnds"));
    CAudioAnimTag::m_bPlayOnServer = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAudioAnimTag", "m_bPlayOnServer"));
    CAudioAnimTag::m_bPlayOnClient = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CAudioAnimTag", "m_bPlayOnClient"));
    // CBaseConstraint
    CBaseConstraint::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBaseConstraint", "m_name"));
    CBaseConstraint::m_vUpVector = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBaseConstraint", "m_vUpVector"));
    CBaseConstraint::m_slaves = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBaseConstraint", "m_slaves"));
    CBaseConstraint::m_targets = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBaseConstraint", "m_targets"));
    // CBlend2DInstanceData
    CBlend2DInstanceData::m_dampedValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlend2DInstanceData", "m_dampedValue"));
    CBlend2DInstanceData::m_flCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlend2DInstanceData", "m_flCycle"));
    CBlend2DInstanceData::m_flPrevCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlend2DInstanceData", "m_flPrevCycle"));
    // CBlend2DUpdateNode
    CBlend2DUpdateNode::m_items = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlend2DUpdateNode", "m_items"));
    CBlend2DUpdateNode::m_tags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlend2DUpdateNode", "m_tags"));
    CBlend2DUpdateNode::m_paramSpans = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlend2DUpdateNode", "m_paramSpans"));
    CBlend2DUpdateNode::m_nodeItemIndices = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlend2DUpdateNode", "m_nodeItemIndices"));
    CBlend2DUpdateNode::m_damping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlend2DUpdateNode", "m_damping"));
    CBlend2DUpdateNode::m_blendSourceX = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlend2DUpdateNode", "m_blendSourceX"));
    CBlend2DUpdateNode::m_paramX = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlend2DUpdateNode", "m_paramX"));
    CBlend2DUpdateNode::m_blendSourceY = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlend2DUpdateNode", "m_blendSourceY"));
    CBlend2DUpdateNode::m_paramY = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlend2DUpdateNode", "m_paramY"));
    CBlend2DUpdateNode::m_eBlendMode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlend2DUpdateNode", "m_eBlendMode"));
    CBlend2DUpdateNode::m_playbackSpeed = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlend2DUpdateNode", "m_playbackSpeed"));
    CBlend2DUpdateNode::m_bLoop = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlend2DUpdateNode", "m_bLoop"));
    CBlend2DUpdateNode::m_bLockBlendOnReset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlend2DUpdateNode", "m_bLockBlendOnReset"));
    CBlend2DUpdateNode::m_bLockWhenWaning = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlend2DUpdateNode", "m_bLockWhenWaning"));
    CBlend2DUpdateNode::m_bAnimEventsAndTagsOnMostWeightedOnly = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlend2DUpdateNode", "m_bAnimEventsAndTagsOnMostWeightedOnly"));
    // CBlendUpdateNode
    CBlendUpdateNode::m_children = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlendUpdateNode", "m_children"));
    CBlendUpdateNode::m_sortedOrder = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlendUpdateNode", "m_sortedOrder"));
    CBlendUpdateNode::m_targetValues = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlendUpdateNode", "m_targetValues"));
    CBlendUpdateNode::m_blendValueSource = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlendUpdateNode", "m_blendValueSource"));
    CBlendUpdateNode::m_eLinearRootMotionBlendMode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlendUpdateNode", "m_eLinearRootMotionBlendMode"));
    CBlendUpdateNode::m_paramIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlendUpdateNode", "m_paramIndex"));
    CBlendUpdateNode::m_damping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlendUpdateNode", "m_damping"));
    CBlendUpdateNode::m_blendKeyType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlendUpdateNode", "m_blendKeyType"));
    CBlendUpdateNode::m_bLockBlendOnReset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlendUpdateNode", "m_bLockBlendOnReset"));
    CBlendUpdateNode::m_bSyncCycles = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlendUpdateNode", "m_bSyncCycles"));
    CBlendUpdateNode::m_bLoop = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlendUpdateNode", "m_bLoop"));
    CBlendUpdateNode::m_bLockWhenWaning = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlendUpdateNode", "m_bLockWhenWaning"));
    CBlendUpdateNode::m_bIsAngle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBlendUpdateNode", "m_bIsAngle"));
    // CBodyGroupAnimTag
    CBodyGroupAnimTag::m_nPriority = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBodyGroupAnimTag", "m_nPriority"));
    CBodyGroupAnimTag::m_bodyGroupSettings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBodyGroupAnimTag", "m_bodyGroupSettings"));
    // CBodyGroupSetting
    CBodyGroupSetting::m_BodyGroupName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBodyGroupSetting", "m_BodyGroupName"));
    CBodyGroupSetting::m_nBodyGroupOption = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBodyGroupSetting", "m_nBodyGroupOption"));
    // CBoneConstraintDotToMorph
    CBoneConstraintDotToMorph::m_sBoneName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoneConstraintDotToMorph", "m_sBoneName"));
    CBoneConstraintDotToMorph::m_sTargetBoneName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoneConstraintDotToMorph", "m_sTargetBoneName"));
    CBoneConstraintDotToMorph::m_sMorphChannelName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoneConstraintDotToMorph", "m_sMorphChannelName"));
    CBoneConstraintDotToMorph::m_flRemap = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoneConstraintDotToMorph", "m_flRemap"));
    // CBoneConstraintPoseSpaceBone
    CBoneConstraintPoseSpaceBone::m_inputList = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoneConstraintPoseSpaceBone", "m_inputList"));
    // CBoneConstraintPoseSpaceMorph
    CBoneConstraintPoseSpaceMorph::m_sBoneName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoneConstraintPoseSpaceMorph", "m_sBoneName"));
    CBoneConstraintPoseSpaceMorph::m_sAttachmentName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoneConstraintPoseSpaceMorph", "m_sAttachmentName"));
    CBoneConstraintPoseSpaceMorph::m_outputMorph = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoneConstraintPoseSpaceMorph", "m_outputMorph"));
    CBoneConstraintPoseSpaceMorph::m_inputList = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoneConstraintPoseSpaceMorph", "m_inputList"));
    CBoneConstraintPoseSpaceMorph::m_bClamp = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoneConstraintPoseSpaceMorph", "m_bClamp"));
    // CBoneConstraintRbf
    CBoneConstraintRbf::m_inputBones = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoneConstraintRbf", "m_inputBones"));
    CBoneConstraintRbf::m_outputBones = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoneConstraintRbf", "m_outputBones"));
    // CBoneMaskUpdateNode
    CBoneMaskUpdateNode::m_nWeightListIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoneMaskUpdateNode", "m_nWeightListIndex"));
    CBoneMaskUpdateNode::m_flRootMotionBlend = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoneMaskUpdateNode", "m_flRootMotionBlend"));
    CBoneMaskUpdateNode::m_blendSpace = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoneMaskUpdateNode", "m_blendSpace"));
    CBoneMaskUpdateNode::m_footMotionTiming = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoneMaskUpdateNode", "m_footMotionTiming"));
    CBoneMaskUpdateNode::m_bUseBlendScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoneMaskUpdateNode", "m_bUseBlendScale"));
    CBoneMaskUpdateNode::m_blendValueSource = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoneMaskUpdateNode", "m_blendValueSource"));
    CBoneMaskUpdateNode::m_hBlendParameter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoneMaskUpdateNode", "m_hBlendParameter"));
    // CBonePositionMetricEvaluator
    CBonePositionMetricEvaluator::m_nBoneIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBonePositionMetricEvaluator", "m_nBoneIndex"));
    // CBoneVelocityMetricEvaluator
    CBoneVelocityMetricEvaluator::m_nBoneIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoneVelocityMetricEvaluator", "m_nBoneIndex"));
    // CBoolAnimParameter
    CBoolAnimParameter::m_bDefaultValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CBoolAnimParameter", "m_bDefaultValue"));
    // CCPPScriptComponentUpdater
    CCPPScriptComponentUpdater::m_scriptsToRun = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CCPPScriptComponentUpdater", "m_scriptsToRun"));
    // CCachedPose
    CCachedPose::m_transforms = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CCachedPose", "m_transforms"));
    CCachedPose::m_morphWeights = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CCachedPose", "m_morphWeights"));
    CCachedPose::m_hSequence = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CCachedPose", "m_hSequence"));
    CCachedPose::m_flCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CCachedPose", "m_flCycle"));
    // CChoiceInstanceData
    CChoiceInstanceData::m_currentChoice = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CChoiceInstanceData", "m_currentChoice"));
    CChoiceInstanceData::m_previousChoice = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CChoiceInstanceData", "m_previousChoice"));
    CChoiceInstanceData::m_flClipStartTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CChoiceInstanceData", "m_flClipStartTime"));
    CChoiceInstanceData::m_choicePreviousCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CChoiceInstanceData", "m_choicePreviousCycle"));
    // CChoiceUpdateNode
    CChoiceUpdateNode::m_children = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CChoiceUpdateNode", "m_children"));
    CChoiceUpdateNode::m_weights = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CChoiceUpdateNode", "m_weights"));
    CChoiceUpdateNode::m_blendTimes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CChoiceUpdateNode", "m_blendTimes"));
    CChoiceUpdateNode::m_choiceMethod = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CChoiceUpdateNode", "m_choiceMethod"));
    CChoiceUpdateNode::m_choiceChangeMethod = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CChoiceUpdateNode", "m_choiceChangeMethod"));
    CChoiceUpdateNode::m_blendMethod = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CChoiceUpdateNode", "m_blendMethod"));
    CChoiceUpdateNode::m_blendTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CChoiceUpdateNode", "m_blendTime"));
    CChoiceUpdateNode::m_bCrossFade = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CChoiceUpdateNode", "m_bCrossFade"));
    CChoiceUpdateNode::m_bResetChosen = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CChoiceUpdateNode", "m_bResetChosen"));
    CChoiceUpdateNode::m_bDontResetSameSelection = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CChoiceUpdateNode", "m_bDontResetSameSelection"));
    // CChoreoInstanceData
    CChoreoInstanceData::m_AnimOverlay = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CChoreoInstanceData", "m_AnimOverlay"));
    // CClothSettingsAnimTag
    CClothSettingsAnimTag::m_flStiffness = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CClothSettingsAnimTag", "m_flStiffness"));
    CClothSettingsAnimTag::m_flEaseIn = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CClothSettingsAnimTag", "m_flEaseIn"));
    CClothSettingsAnimTag::m_flEaseOut = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CClothSettingsAnimTag", "m_flEaseOut"));
    CClothSettingsAnimTag::m_nVertexSet = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CClothSettingsAnimTag", "m_nVertexSet"));
    // CConcreteAnimParameter
    CConcreteAnimParameter::m_previewButton = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CConcreteAnimParameter", "m_previewButton"));
    CConcreteAnimParameter::m_eNetworkSetting = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CConcreteAnimParameter", "m_eNetworkSetting"));
    CConcreteAnimParameter::m_bUseMostRecentValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CConcreteAnimParameter", "m_bUseMostRecentValue"));
    CConcreteAnimParameter::m_bAutoReset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CConcreteAnimParameter", "m_bAutoReset"));
    CConcreteAnimParameter::m_bGameWritable = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CConcreteAnimParameter", "m_bGameWritable"));
    CConcreteAnimParameter::m_bGraphWritable = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CConcreteAnimParameter", "m_bGraphWritable"));
    // CConstraintSlave
    CConstraintSlave::m_qBaseOrientation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CConstraintSlave", "m_qBaseOrientation"));
    CConstraintSlave::m_vBasePosition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CConstraintSlave", "m_vBasePosition"));
    CConstraintSlave::m_nBoneHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CConstraintSlave", "m_nBoneHash"));
    CConstraintSlave::m_flWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CConstraintSlave", "m_flWeight"));
    CConstraintSlave::m_sName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CConstraintSlave", "m_sName"));
    // CCycleBase
    CCycleBase::m_flCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CCycleBase", "m_flCycle"));
    // CCycleClipInstanceData
    CCycleClipInstanceData::m_flCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CCycleClipInstanceData", "m_flCycle"));
    CCycleClipInstanceData::m_flPrevCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CCycleClipInstanceData", "m_flPrevCycle"));
    // CCycleControlClipUpdateNode
    CCycleControlClipUpdateNode::m_tags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CCycleControlClipUpdateNode", "m_tags"));
    CCycleControlClipUpdateNode::m_hSequence = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CCycleControlClipUpdateNode", "m_hSequence"));
    CCycleControlClipUpdateNode::m_duration = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CCycleControlClipUpdateNode", "m_duration"));
    CCycleControlClipUpdateNode::m_valueSource = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CCycleControlClipUpdateNode", "m_valueSource"));
    CCycleControlClipUpdateNode::m_paramIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CCycleControlClipUpdateNode", "m_paramIndex"));
    CCycleControlClipUpdateNode::m_bLockWhenWaning = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CCycleControlClipUpdateNode", "m_bLockWhenWaning"));
    // CCycleControlUpdateNode
    CCycleControlUpdateNode::m_valueSource = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CCycleControlUpdateNode", "m_valueSource"));
    CCycleControlUpdateNode::m_paramIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CCycleControlUpdateNode", "m_paramIndex"));
    CCycleControlUpdateNode::m_bLockWhenWaning = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CCycleControlUpdateNode", "m_bLockWhenWaning"));
    // CDampedPathAnimMotorUpdater
    CDampedPathAnimMotorUpdater::m_flAnticipationTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDampedPathAnimMotorUpdater", "m_flAnticipationTime"));
    CDampedPathAnimMotorUpdater::m_flMinSpeedScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDampedPathAnimMotorUpdater", "m_flMinSpeedScale"));
    CDampedPathAnimMotorUpdater::m_hAnticipationPosParam = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDampedPathAnimMotorUpdater", "m_hAnticipationPosParam"));
    CDampedPathAnimMotorUpdater::m_hAnticipationHeadingParam = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDampedPathAnimMotorUpdater", "m_hAnticipationHeadingParam"));
    CDampedPathAnimMotorUpdater::m_flSpringConstant = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDampedPathAnimMotorUpdater", "m_flSpringConstant"));
    CDampedPathAnimMotorUpdater::m_flMinSpringTension = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDampedPathAnimMotorUpdater", "m_flMinSpringTension"));
    CDampedPathAnimMotorUpdater::m_flMaxSpringTension = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDampedPathAnimMotorUpdater", "m_flMaxSpringTension"));
    // CDampedValueComponentUpdater
    CDampedValueComponentUpdater::m_items = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDampedValueComponentUpdater", "m_items"));
    // CDampedValueUpdateItem
    CDampedValueUpdateItem::m_damping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDampedValueUpdateItem", "m_damping"));
    CDampedValueUpdateItem::m_hParamIn = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDampedValueUpdateItem", "m_hParamIn"));
    CDampedValueUpdateItem::m_hParamOut = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDampedValueUpdateItem", "m_hParamOut"));
    // CDemoSettingsComponentUpdater
    CDemoSettingsComponentUpdater::m_settings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDemoSettingsComponentUpdater", "m_settings"));
    // CDirectPlaybackInstanceData
    CDirectPlaybackInstanceData::m_vTargetPosition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectPlaybackInstanceData", "m_vTargetPosition"));
    CDirectPlaybackInstanceData::m_flTargetFacing = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectPlaybackInstanceData", "m_flTargetFacing"));
    CDirectPlaybackInstanceData::m_flInterpEndTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectPlaybackInstanceData", "m_flInterpEndTime"));
    CDirectPlaybackInstanceData::m_weights = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectPlaybackInstanceData", "m_weights"));
    CDirectPlaybackInstanceData::m_sequences = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectPlaybackInstanceData", "m_sequences"));
    CDirectPlaybackInstanceData::m_currentSequenceIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectPlaybackInstanceData", "m_currentSequenceIndex"));
    CDirectPlaybackInstanceData::m_currentSequenceData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectPlaybackInstanceData", "m_currentSequenceData"));
    CDirectPlaybackInstanceData::m_flFadeInTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectPlaybackInstanceData", "m_flFadeInTime"));
    CDirectPlaybackInstanceData::m_flFadeOutTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectPlaybackInstanceData", "m_flFadeOutTime"));
    CDirectPlaybackInstanceData::m_flForcedCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectPlaybackInstanceData", "m_flForcedCycle"));
    CDirectPlaybackInstanceData::m_bResetPending = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectPlaybackInstanceData", "m_bResetPending"));
    CDirectPlaybackInstanceData::m_SequenceCycleZeroTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectPlaybackInstanceData", "m_SequenceCycleZeroTime"));
    // CDirectPlaybackTagData
    CDirectPlaybackTagData::m_sequenceName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectPlaybackTagData", "m_sequenceName"));
    CDirectPlaybackTagData::m_tags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectPlaybackTagData", "m_tags"));
    // CDirectPlaybackUpdateNode
    CDirectPlaybackUpdateNode::m_bFinishEarly = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectPlaybackUpdateNode", "m_bFinishEarly"));
    CDirectPlaybackUpdateNode::m_bResetOnFinish = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectPlaybackUpdateNode", "m_bResetOnFinish"));
    CDirectPlaybackUpdateNode::m_allTags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectPlaybackUpdateNode", "m_allTags"));
    // CDirectionalBlendInstanceData
    CDirectionalBlendInstanceData::m_dampedValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectionalBlendInstanceData", "m_dampedValue"));
    CDirectionalBlendInstanceData::m_flCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectionalBlendInstanceData", "m_flCycle"));
    CDirectionalBlendInstanceData::m_flPrevCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectionalBlendInstanceData", "m_flPrevCycle"));
    CDirectionalBlendInstanceData::m_flPlaybackRate = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectionalBlendInstanceData", "m_flPlaybackRate"));
    CDirectionalBlendInstanceData::m_flCycleZeroTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectionalBlendInstanceData", "m_flCycleZeroTime"));
    CDirectionalBlendInstanceData::m_resetCycleValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectionalBlendInstanceData", "m_resetCycleValue"));
    CDirectionalBlendInstanceData::m_resetCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectionalBlendInstanceData", "m_resetCount"));
    // CDirectionalBlendUpdateNode
    CDirectionalBlendUpdateNode::m_hSequences = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectionalBlendUpdateNode", "m_hSequences"));
    CDirectionalBlendUpdateNode::m_damping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectionalBlendUpdateNode", "m_damping"));
    CDirectionalBlendUpdateNode::m_blendValueSource = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectionalBlendUpdateNode", "m_blendValueSource"));
    CDirectionalBlendUpdateNode::m_paramIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectionalBlendUpdateNode", "m_paramIndex"));
    CDirectionalBlendUpdateNode::m_playbackSpeed = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectionalBlendUpdateNode", "m_playbackSpeed"));
    CDirectionalBlendUpdateNode::m_duration = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectionalBlendUpdateNode", "m_duration"));
    CDirectionalBlendUpdateNode::m_bLoop = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectionalBlendUpdateNode", "m_bLoop"));
    CDirectionalBlendUpdateNode::m_bLockBlendOnReset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDirectionalBlendUpdateNode", "m_bLockBlendOnReset"));
    // CDistanceRemainingMetricEvaluator
    CDistanceRemainingMetricEvaluator::m_flMaxDistance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDistanceRemainingMetricEvaluator", "m_flMaxDistance"));
    CDistanceRemainingMetricEvaluator::m_flMinDistance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDistanceRemainingMetricEvaluator", "m_flMinDistance"));
    CDistanceRemainingMetricEvaluator::m_flStartGoalFilterDistance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDistanceRemainingMetricEvaluator", "m_flStartGoalFilterDistance"));
    CDistanceRemainingMetricEvaluator::m_flMaxGoalOvershootScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDistanceRemainingMetricEvaluator", "m_flMaxGoalOvershootScale"));
    CDistanceRemainingMetricEvaluator::m_bFilterFixedMinDistance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDistanceRemainingMetricEvaluator", "m_bFilterFixedMinDistance"));
    CDistanceRemainingMetricEvaluator::m_bFilterGoalDistance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDistanceRemainingMetricEvaluator", "m_bFilterGoalDistance"));
    CDistanceRemainingMetricEvaluator::m_bFilterGoalOvershoot = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDistanceRemainingMetricEvaluator", "m_bFilterGoalOvershoot"));
    // CDrawCullingData
    CDrawCullingData::m_ConeAxis = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDrawCullingData", "m_ConeAxis"));
    CDrawCullingData::m_ConeCutoff = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CDrawCullingData", "m_ConeCutoff"));
    // CEmitTagActionUpdater
    CEmitTagActionUpdater::m_nTagIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CEmitTagActionUpdater", "m_nTagIndex"));
    CEmitTagActionUpdater::m_bIsZeroDuration = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CEmitTagActionUpdater", "m_bIsZeroDuration"));
    // CEnumAnimParameter
    CEnumAnimParameter::m_defaultValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CEnumAnimParameter", "m_defaultValue"));
    CEnumAnimParameter::m_enumOptions = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CEnumAnimParameter", "m_enumOptions"));
    CEnumAnimParameter::m_vecEnumReferenced = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CEnumAnimParameter", "m_vecEnumReferenced"));
    // CFeIndexedJiggleBone
    CFeIndexedJiggleBone::m_nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeIndexedJiggleBone", "m_nNode"));
    CFeIndexedJiggleBone::m_nJiggleParent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeIndexedJiggleBone", "m_nJiggleParent"));
    CFeIndexedJiggleBone::m_jiggleBone = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeIndexedJiggleBone", "m_jiggleBone"));
    // CFeJiggleBone
    CFeJiggleBone::m_nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_nFlags"));
    CFeJiggleBone::m_flLength = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flLength"));
    CFeJiggleBone::m_flTipMass = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flTipMass"));
    CFeJiggleBone::m_flYawStiffness = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flYawStiffness"));
    CFeJiggleBone::m_flYawDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flYawDamping"));
    CFeJiggleBone::m_flPitchStiffness = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flPitchStiffness"));
    CFeJiggleBone::m_flPitchDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flPitchDamping"));
    CFeJiggleBone::m_flAlongStiffness = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flAlongStiffness"));
    CFeJiggleBone::m_flAlongDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flAlongDamping"));
    CFeJiggleBone::m_flAngleLimit = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flAngleLimit"));
    CFeJiggleBone::m_flMinYaw = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flMinYaw"));
    CFeJiggleBone::m_flMaxYaw = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flMaxYaw"));
    CFeJiggleBone::m_flYawFriction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flYawFriction"));
    CFeJiggleBone::m_flYawBounce = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flYawBounce"));
    CFeJiggleBone::m_flMinPitch = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flMinPitch"));
    CFeJiggleBone::m_flMaxPitch = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flMaxPitch"));
    CFeJiggleBone::m_flPitchFriction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flPitchFriction"));
    CFeJiggleBone::m_flPitchBounce = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flPitchBounce"));
    CFeJiggleBone::m_flBaseMass = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flBaseMass"));
    CFeJiggleBone::m_flBaseStiffness = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flBaseStiffness"));
    CFeJiggleBone::m_flBaseDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flBaseDamping"));
    CFeJiggleBone::m_flBaseMinLeft = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flBaseMinLeft"));
    CFeJiggleBone::m_flBaseMaxLeft = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flBaseMaxLeft"));
    CFeJiggleBone::m_flBaseLeftFriction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flBaseLeftFriction"));
    CFeJiggleBone::m_flBaseMinUp = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flBaseMinUp"));
    CFeJiggleBone::m_flBaseMaxUp = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flBaseMaxUp"));
    CFeJiggleBone::m_flBaseUpFriction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flBaseUpFriction"));
    CFeJiggleBone::m_flBaseMinForward = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flBaseMinForward"));
    CFeJiggleBone::m_flBaseMaxForward = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flBaseMaxForward"));
    CFeJiggleBone::m_flBaseForwardFriction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flBaseForwardFriction"));
    CFeJiggleBone::m_flRadius0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flRadius0"));
    CFeJiggleBone::m_flRadius1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_flRadius1"));
    CFeJiggleBone::m_vPoint0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_vPoint0"));
    CFeJiggleBone::m_vPoint1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_vPoint1"));
    CFeJiggleBone::m_nCollisionMask = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeJiggleBone", "m_nCollisionMask"));
    // CFeMorphLayer
    CFeMorphLayer::m_Name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeMorphLayer", "m_Name"));
    CFeMorphLayer::m_nNameHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeMorphLayer", "m_nNameHash"));
    CFeMorphLayer::m_Nodes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeMorphLayer", "m_Nodes"));
    CFeMorphLayer::m_InitPos = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeMorphLayer", "m_InitPos"));
    CFeMorphLayer::m_Gravity = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeMorphLayer", "m_Gravity"));
    CFeMorphLayer::m_GoalStrength = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeMorphLayer", "m_GoalStrength"));
    CFeMorphLayer::m_GoalDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeMorphLayer", "m_GoalDamping"));
    // CFeNamedJiggleBone
    CFeNamedJiggleBone::m_strParentBone = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeNamedJiggleBone", "m_strParentBone"));
    CFeNamedJiggleBone::m_transform = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeNamedJiggleBone", "m_transform"));
    CFeNamedJiggleBone::m_nJiggleParent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeNamedJiggleBone", "m_nJiggleParent"));
    CFeNamedJiggleBone::m_jiggleBone = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeNamedJiggleBone", "m_jiggleBone"));
    // CFeVertexMapBuildArray
    CFeVertexMapBuildArray::m_Array = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFeVertexMapBuildArray", "m_Array"));
    // CFlexController
    CFlexController::m_szName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFlexController", "m_szName"));
    CFlexController::m_szType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFlexController", "m_szType"));
    CFlexController::min = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFlexController", "min"));
    CFlexController::max = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFlexController", "max"));
    // CFlexDesc
    CFlexDesc::m_szFacs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFlexDesc", "m_szFacs"));
    // CFloatAnimParameter
    CFloatAnimParameter::m_fDefaultValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFloatAnimParameter", "m_fDefaultValue"));
    CFloatAnimParameter::m_fMinValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFloatAnimParameter", "m_fMinValue"));
    CFloatAnimParameter::m_fMaxValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFloatAnimParameter", "m_fMaxValue"));
    CFloatAnimParameter::m_bInterpolate = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFloatAnimParameter", "m_bInterpolate"));
    // CFollowAttachmentUpdateNode
    CFollowAttachmentUpdateNode::m_opFixedData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowAttachmentUpdateNode", "m_opFixedData"));
    // CFollowPathInstanceData
    CFollowPathInstanceData::m_xLastPredictedTransformsDeltas = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowPathInstanceData", "m_xLastPredictedTransformsDeltas"));
    CFollowPathInstanceData::m_dampedTurnValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowPathInstanceData", "m_dampedTurnValue"));
    CFollowPathInstanceData::m_flTurnAmount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowPathInstanceData", "m_flTurnAmount"));
    CFollowPathInstanceData::m_flPredictionScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowPathInstanceData", "m_flPredictionScale"));
    CFollowPathInstanceData::m_flLastPathTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowPathInstanceData", "m_flLastPathTime"));
    // CFollowPathUpdateNode
    CFollowPathUpdateNode::m_flBlendOutTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowPathUpdateNode", "m_flBlendOutTime"));
    CFollowPathUpdateNode::m_bBlockNonPathMovement = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowPathUpdateNode", "m_bBlockNonPathMovement"));
    CFollowPathUpdateNode::m_bStopFeetAtGoal = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowPathUpdateNode", "m_bStopFeetAtGoal"));
    CFollowPathUpdateNode::m_bScaleSpeed = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowPathUpdateNode", "m_bScaleSpeed"));
    CFollowPathUpdateNode::m_flScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowPathUpdateNode", "m_flScale"));
    CFollowPathUpdateNode::m_flMinAngle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowPathUpdateNode", "m_flMinAngle"));
    CFollowPathUpdateNode::m_flMaxAngle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowPathUpdateNode", "m_flMaxAngle"));
    CFollowPathUpdateNode::m_flSpeedScaleBlending = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowPathUpdateNode", "m_flSpeedScaleBlending"));
    CFollowPathUpdateNode::m_turnDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowPathUpdateNode", "m_turnDamping"));
    CFollowPathUpdateNode::m_facingTarget = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowPathUpdateNode", "m_facingTarget"));
    CFollowPathUpdateNode::m_hParam = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowPathUpdateNode", "m_hParam"));
    CFollowPathUpdateNode::m_flTurnToFaceOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowPathUpdateNode", "m_flTurnToFaceOffset"));
    CFollowPathUpdateNode::m_bTurnToFace = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowPathUpdateNode", "m_bTurnToFace"));
    // CFollowTargetUpdateNode
    CFollowTargetUpdateNode::m_opFixedData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowTargetUpdateNode", "m_opFixedData"));
    CFollowTargetUpdateNode::m_hParameterPosition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowTargetUpdateNode", "m_hParameterPosition"));
    CFollowTargetUpdateNode::m_hParameterOrientation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFollowTargetUpdateNode", "m_hParameterOrientation"));
    // CFootAdjustmentInstanceData
    CFootAdjustmentInstanceData::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootAdjustmentInstanceData", "m_flStartTime"));
    CFootAdjustmentInstanceData::m_flDuration = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootAdjustmentInstanceData", "m_flDuration"));
    CFootAdjustmentInstanceData::m_flStartHeadingWS = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootAdjustmentInstanceData", "m_flStartHeadingWS"));
    // CFootAdjustmentUpdateNode
    CFootAdjustmentUpdateNode::m_clips = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootAdjustmentUpdateNode", "m_clips"));
    CFootAdjustmentUpdateNode::m_hBasePoseCacheHandle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootAdjustmentUpdateNode", "m_hBasePoseCacheHandle"));
    CFootAdjustmentUpdateNode::m_facingTarget = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootAdjustmentUpdateNode", "m_facingTarget"));
    CFootAdjustmentUpdateNode::m_flTurnTimeMin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootAdjustmentUpdateNode", "m_flTurnTimeMin"));
    CFootAdjustmentUpdateNode::m_flTurnTimeMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootAdjustmentUpdateNode", "m_flTurnTimeMax"));
    CFootAdjustmentUpdateNode::m_flStepHeightMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootAdjustmentUpdateNode", "m_flStepHeightMax"));
    CFootAdjustmentUpdateNode::m_flStepHeightMaxAngle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootAdjustmentUpdateNode", "m_flStepHeightMaxAngle"));
    CFootAdjustmentUpdateNode::m_bResetChild = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootAdjustmentUpdateNode", "m_bResetChild"));
    CFootAdjustmentUpdateNode::m_bAnimationDriven = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootAdjustmentUpdateNode", "m_bAnimationDriven"));
    // CFootCycleDefinition
    CFootCycleDefinition::m_vStancePositionMS = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootCycleDefinition", "m_vStancePositionMS"));
    CFootCycleDefinition::m_vMidpointPositionMS = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootCycleDefinition", "m_vMidpointPositionMS"));
    CFootCycleDefinition::m_flStanceDirectionMS = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootCycleDefinition", "m_flStanceDirectionMS"));
    CFootCycleDefinition::m_vToStrideStartPos = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootCycleDefinition", "m_vToStrideStartPos"));
    CFootCycleDefinition::m_stanceCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootCycleDefinition", "m_stanceCycle"));
    CFootCycleDefinition::m_footLiftCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootCycleDefinition", "m_footLiftCycle"));
    CFootCycleDefinition::m_footOffCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootCycleDefinition", "m_footOffCycle"));
    CFootCycleDefinition::m_footStrikeCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootCycleDefinition", "m_footStrikeCycle"));
    CFootCycleDefinition::m_footLandCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootCycleDefinition", "m_footLandCycle"));
    // CFootCycleMetricEvaluator
    CFootCycleMetricEvaluator::m_footIndices = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootCycleMetricEvaluator", "m_footIndices"));
    // CFootDefinition
    CFootDefinition::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootDefinition", "m_name"));
    CFootDefinition::m_ankleBoneName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootDefinition", "m_ankleBoneName"));
    CFootDefinition::m_toeBoneName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootDefinition", "m_toeBoneName"));
    CFootDefinition::m_vBallOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootDefinition", "m_vBallOffset"));
    CFootDefinition::m_vHeelOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootDefinition", "m_vHeelOffset"));
    CFootDefinition::m_flFootLength = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootDefinition", "m_flFootLength"));
    CFootDefinition::m_flBindPoseDirectionMS = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootDefinition", "m_flBindPoseDirectionMS"));
    CFootDefinition::m_flTraceHeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootDefinition", "m_flTraceHeight"));
    CFootDefinition::m_flTraceRadius = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootDefinition", "m_flTraceRadius"));
    // CFootFallAnimTag
    CFootFallAnimTag::m_foot = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootFallAnimTag", "m_foot"));
    // CFootLockUpdateNode
    CFootLockUpdateNode::m_opFixedSettings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootLockUpdateNode", "m_opFixedSettings"));
    CFootLockUpdateNode::m_footSettings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootLockUpdateNode", "m_footSettings"));
    CFootLockUpdateNode::m_hipShiftDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootLockUpdateNode", "m_hipShiftDamping"));
    CFootLockUpdateNode::m_rootHeightDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootLockUpdateNode", "m_rootHeightDamping"));
    CFootLockUpdateNode::m_flStrideCurveScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootLockUpdateNode", "m_flStrideCurveScale"));
    CFootLockUpdateNode::m_flStrideCurveLimitScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootLockUpdateNode", "m_flStrideCurveLimitScale"));
    CFootLockUpdateNode::m_flStepHeightIncreaseScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootLockUpdateNode", "m_flStepHeightIncreaseScale"));
    CFootLockUpdateNode::m_flStepHeightDecreaseScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootLockUpdateNode", "m_flStepHeightDecreaseScale"));
    CFootLockUpdateNode::m_flHipShiftScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootLockUpdateNode", "m_flHipShiftScale"));
    CFootLockUpdateNode::m_flBlendTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootLockUpdateNode", "m_flBlendTime"));
    CFootLockUpdateNode::m_flMaxRootHeightOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootLockUpdateNode", "m_flMaxRootHeightOffset"));
    CFootLockUpdateNode::m_flMinRootHeightOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootLockUpdateNode", "m_flMinRootHeightOffset"));
    CFootLockUpdateNode::m_flTiltPlanePitchSpringStrength = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootLockUpdateNode", "m_flTiltPlanePitchSpringStrength"));
    CFootLockUpdateNode::m_flTiltPlaneRollSpringStrength = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootLockUpdateNode", "m_flTiltPlaneRollSpringStrength"));
    CFootLockUpdateNode::m_bApplyFootRotationLimits = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootLockUpdateNode", "m_bApplyFootRotationLimits"));
    CFootLockUpdateNode::m_bApplyHipShift = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootLockUpdateNode", "m_bApplyHipShift"));
    CFootLockUpdateNode::m_bModulateStepHeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootLockUpdateNode", "m_bModulateStepHeight"));
    CFootLockUpdateNode::m_bResetChild = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootLockUpdateNode", "m_bResetChild"));
    CFootLockUpdateNode::m_bEnableVerticalCurvedPaths = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootLockUpdateNode", "m_bEnableVerticalCurvedPaths"));
    CFootLockUpdateNode::m_bEnableRootHeightDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootLockUpdateNode", "m_bEnableRootHeightDamping"));
    // CFootMotion
    CFootMotion::m_strides = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootMotion", "m_strides"));
    CFootMotion::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootMotion", "m_name"));
    CFootMotion::m_bAdditive = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootMotion", "m_bAdditive"));
    // CFootPinningUpdateNode
    CFootPinningUpdateNode::m_poseOpFixedData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootPinningUpdateNode", "m_poseOpFixedData"));
    CFootPinningUpdateNode::m_eTimingSource = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootPinningUpdateNode", "m_eTimingSource"));
    CFootPinningUpdateNode::m_params = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootPinningUpdateNode", "m_params"));
    CFootPinningUpdateNode::m_bResetChild = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootPinningUpdateNode", "m_bResetChild"));
    // CFootPositionMetricEvaluator
    CFootPositionMetricEvaluator::m_footIndices = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootPositionMetricEvaluator", "m_footIndices"));
    CFootPositionMetricEvaluator::m_bIgnoreSlope = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootPositionMetricEvaluator", "m_bIgnoreSlope"));
    // CFootStepTriggerUpdateNode
    CFootStepTriggerUpdateNode::m_triggers = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootStepTriggerUpdateNode", "m_triggers"));
    CFootStepTriggerUpdateNode::m_flTolerance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootStepTriggerUpdateNode", "m_flTolerance"));
    // CFootStride
    CFootStride::m_definition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootStride", "m_definition"));
    CFootStride::m_trajectories = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootStride", "m_trajectories"));
    // CFootTrajectories
    CFootTrajectories::m_trajectories = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootTrajectories", "m_trajectories"));
    // CFootTrajectory
    CFootTrajectory::m_vOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootTrajectory", "m_vOffset"));
    CFootTrajectory::m_flRotationOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootTrajectory", "m_flRotationOffset"));
    CFootTrajectory::m_flProgression = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFootTrajectory", "m_flProgression"));
    // CFutureFacingMetricEvaluator
    CFutureFacingMetricEvaluator::m_flDistance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFutureFacingMetricEvaluator", "m_flDistance"));
    CFutureFacingMetricEvaluator::m_flTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFutureFacingMetricEvaluator", "m_flTime"));
    // CFutureVelocityMetricEvaluator
    CFutureVelocityMetricEvaluator::m_flDistance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFutureVelocityMetricEvaluator", "m_flDistance"));
    CFutureVelocityMetricEvaluator::m_flStoppingDistance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFutureVelocityMetricEvaluator", "m_flStoppingDistance"));
    CFutureVelocityMetricEvaluator::m_flTargetSpeed = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFutureVelocityMetricEvaluator", "m_flTargetSpeed"));
    CFutureVelocityMetricEvaluator::m_eMode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CFutureVelocityMetricEvaluator", "m_eMode"));
    // CGenericShapeProxy
    CGenericShapeProxy::m_verts = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CGenericShapeProxy", "m_verts"));
    // CHandshakeAnimTagBase
    CHandshakeAnimTagBase::m_bIsDisableTag = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CHandshakeAnimTagBase", "m_bIsDisableTag"));
    // CHitBox
    CHitBox::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CHitBox", "m_name"));
    CHitBox::m_sSurfaceProperty = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CHitBox", "m_sSurfaceProperty"));
    CHitBox::m_sBoneName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CHitBox", "m_sBoneName"));
    CHitBox::m_vMinBounds = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CHitBox", "m_vMinBounds"));
    CHitBox::m_vMaxBounds = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CHitBox", "m_vMaxBounds"));
    CHitBox::m_flShapeRadius = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CHitBox", "m_flShapeRadius"));
    CHitBox::m_nBoneNameHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CHitBox", "m_nBoneNameHash"));
    CHitBox::m_nGroupId = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CHitBox", "m_nGroupId"));
    CHitBox::m_nShapeType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CHitBox", "m_nShapeType"));
    CHitBox::m_bTranslationOnly = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CHitBox", "m_bTranslationOnly"));
    CHitBox::m_CRC = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CHitBox", "m_CRC"));
    CHitBox::m_cRenderColor = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CHitBox", "m_cRenderColor"));
    CHitBox::m_nHitBoxIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CHitBox", "m_nHitBoxIndex"));
    // CHitBoxSet
    CHitBoxSet::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CHitBoxSet", "m_name"));
    CHitBoxSet::m_nNameHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CHitBoxSet", "m_nNameHash"));
    CHitBoxSet::m_HitBoxes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CHitBoxSet", "m_HitBoxes"));
    CHitBoxSet::m_SourceFilename = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CHitBoxSet", "m_SourceFilename"));
    // CHitBoxSetList
    CHitBoxSetList::m_HitBoxSets = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CHitBoxSetList", "m_HitBoxSets"));
    // CIntAnimParameter
    CIntAnimParameter::m_defaultValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CIntAnimParameter", "m_defaultValue"));
    CIntAnimParameter::m_minValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CIntAnimParameter", "m_minValue"));
    CIntAnimParameter::m_maxValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CIntAnimParameter", "m_maxValue"));
    // CJiggleBoneUpdateNode
    CJiggleBoneUpdateNode::m_opFixedData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CJiggleBoneUpdateNode", "m_opFixedData"));
    // CJumpHelperUpdateNode
    CJumpHelperUpdateNode::m_hTargetParam = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CJumpHelperUpdateNode", "m_hTargetParam"));
    CJumpHelperUpdateNode::m_flOriginalJumpMovement = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CJumpHelperUpdateNode", "m_flOriginalJumpMovement"));
    CJumpHelperUpdateNode::m_flOriginalJumpDuration = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CJumpHelperUpdateNode", "m_flOriginalJumpDuration"));
    CJumpHelperUpdateNode::m_flJumpStartCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CJumpHelperUpdateNode", "m_flJumpStartCycle"));
    CJumpHelperUpdateNode::m_flJumpEndCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CJumpHelperUpdateNode", "m_flJumpEndCycle"));
    CJumpHelperUpdateNode::m_eCorrectionMethod = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CJumpHelperUpdateNode", "m_eCorrectionMethod"));
    CJumpHelperUpdateNode::m_bTranslationAxis = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CJumpHelperUpdateNode", "m_bTranslationAxis"));
    CJumpHelperUpdateNode::m_bScaleSpeed = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CJumpHelperUpdateNode", "m_bScaleSpeed"));
    // CLODComponentUpdater
    CLODComponentUpdater::m_nServerLOD = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLODComponentUpdater", "m_nServerLOD"));
    // CLeanMatrixInstanceData
    CLeanMatrixInstanceData::m_flValueY = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLeanMatrixInstanceData", "m_flValueY"));
    CLeanMatrixInstanceData::m_flValueX = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLeanMatrixInstanceData", "m_flValueX"));
    // CLeanMatrixUpdateNode
    CLeanMatrixUpdateNode::m_frameCorners = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLeanMatrixUpdateNode", "m_frameCorners"));
    CLeanMatrixUpdateNode::m_poses = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLeanMatrixUpdateNode", "m_poses"));
    CLeanMatrixUpdateNode::m_damping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLeanMatrixUpdateNode", "m_damping"));
    CLeanMatrixUpdateNode::m_blendSource = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLeanMatrixUpdateNode", "m_blendSource"));
    CLeanMatrixUpdateNode::m_paramIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLeanMatrixUpdateNode", "m_paramIndex"));
    CLeanMatrixUpdateNode::m_verticalAxis = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLeanMatrixUpdateNode", "m_verticalAxis"));
    CLeanMatrixUpdateNode::m_horizontalAxis = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLeanMatrixUpdateNode", "m_horizontalAxis"));
    CLeanMatrixUpdateNode::m_hSequence = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLeanMatrixUpdateNode", "m_hSequence"));
    CLeanMatrixUpdateNode::m_flMaxValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLeanMatrixUpdateNode", "m_flMaxValue"));
    CLeanMatrixUpdateNode::m_nSequenceMaxFrame = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLeanMatrixUpdateNode", "m_nSequenceMaxFrame"));
    // CLookAtUpdateNode
    CLookAtUpdateNode::m_opFixedSettings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLookAtUpdateNode", "m_opFixedSettings"));
    CLookAtUpdateNode::m_target = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLookAtUpdateNode", "m_target"));
    CLookAtUpdateNode::m_paramIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLookAtUpdateNode", "m_paramIndex"));
    CLookAtUpdateNode::m_weightParamIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLookAtUpdateNode", "m_weightParamIndex"));
    CLookAtUpdateNode::m_bResetChild = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLookAtUpdateNode", "m_bResetChild"));
    CLookAtUpdateNode::m_bLockWhenWaning = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLookAtUpdateNode", "m_bLockWhenWaning"));
    // CLookComponentUpdater
    CLookComponentUpdater::m_hLookHeading = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLookComponentUpdater", "m_hLookHeading"));
    CLookComponentUpdater::m_hLookHeadingNormalized = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLookComponentUpdater", "m_hLookHeadingNormalized"));
    CLookComponentUpdater::m_hLookHeadingVelocity = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLookComponentUpdater", "m_hLookHeadingVelocity"));
    CLookComponentUpdater::m_hLookPitch = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLookComponentUpdater", "m_hLookPitch"));
    CLookComponentUpdater::m_hLookDistance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLookComponentUpdater", "m_hLookDistance"));
    CLookComponentUpdater::m_hLookDirection = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLookComponentUpdater", "m_hLookDirection"));
    CLookComponentUpdater::m_hLookTarget = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLookComponentUpdater", "m_hLookTarget"));
    CLookComponentUpdater::m_hLookTargetWorldSpace = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLookComponentUpdater", "m_hLookTargetWorldSpace"));
    CLookComponentUpdater::m_bNetworkLookTarget = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CLookComponentUpdater", "m_bNetworkLookTarget"));
    // CMaterialAttributeAnimTag
    CMaterialAttributeAnimTag::m_AttributeName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMaterialAttributeAnimTag", "m_AttributeName"));
    CMaterialAttributeAnimTag::m_AttributeType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMaterialAttributeAnimTag", "m_AttributeType"));
    CMaterialAttributeAnimTag::m_flValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMaterialAttributeAnimTag", "m_flValue"));
    CMaterialAttributeAnimTag::m_Color = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMaterialAttributeAnimTag", "m_Color"));
    // CMeshletDescriptor
    CMeshletDescriptor::m_PackedAABB = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMeshletDescriptor", "m_PackedAABB"));
    CMeshletDescriptor::m_CullingData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMeshletDescriptor", "m_CullingData"));
    CMeshletDescriptor::m_nVertexOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMeshletDescriptor", "m_nVertexOffset"));
    CMeshletDescriptor::m_nTriangleOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMeshletDescriptor", "m_nTriangleOffset"));
    CMeshletDescriptor::m_nVertexCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMeshletDescriptor", "m_nVertexCount"));
    CMeshletDescriptor::m_nTriangleCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMeshletDescriptor", "m_nTriangleCount"));
    CMeshletDescriptor::m_nBoneIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMeshletDescriptor", "m_nBoneIndex"));
    // CModelConfig
    CModelConfig::m_ConfigName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfig", "m_ConfigName"));
    CModelConfig::m_Elements = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfig", "m_Elements"));
    CModelConfig::m_bTopLevel = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfig", "m_bTopLevel"));
    CModelConfig::m_bActiveInEditorByDefault = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfig", "m_bActiveInEditorByDefault"));
    // CModelConfigElement
    CModelConfigElement::m_ElementName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement", "m_ElementName"));
    CModelConfigElement::m_NestedElements = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement", "m_NestedElements"));
    // CModelConfigElement_AttachedModel
    CModelConfigElement_AttachedModel::m_InstanceName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_AttachedModel", "m_InstanceName"));
    CModelConfigElement_AttachedModel::m_EntityClass = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_AttachedModel", "m_EntityClass"));
    CModelConfigElement_AttachedModel::m_hModel = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_AttachedModel", "m_hModel"));
    CModelConfigElement_AttachedModel::m_vOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_AttachedModel", "m_vOffset"));
    CModelConfigElement_AttachedModel::m_aAngOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_AttachedModel", "m_aAngOffset"));
    CModelConfigElement_AttachedModel::m_AttachmentName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_AttachedModel", "m_AttachmentName"));
    CModelConfigElement_AttachedModel::m_LocalAttachmentOffsetName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_AttachedModel", "m_LocalAttachmentOffsetName"));
    CModelConfigElement_AttachedModel::m_AttachmentType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_AttachedModel", "m_AttachmentType"));
    CModelConfigElement_AttachedModel::m_bBoneMergeFlex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_AttachedModel", "m_bBoneMergeFlex"));
    CModelConfigElement_AttachedModel::m_bUserSpecifiedColor = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_AttachedModel", "m_bUserSpecifiedColor"));
    CModelConfigElement_AttachedModel::m_bUserSpecifiedMaterialGroup = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_AttachedModel", "m_bUserSpecifiedMaterialGroup"));
    CModelConfigElement_AttachedModel::m_BodygroupOnOtherModels = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_AttachedModel", "m_BodygroupOnOtherModels"));
    CModelConfigElement_AttachedModel::m_MaterialGroupOnOtherModels = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_AttachedModel", "m_MaterialGroupOnOtherModels"));
    CModelConfigElement_AttachedModel::m_bCollideWithHierarchy = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_AttachedModel", "m_bCollideWithHierarchy"));
    CModelConfigElement_AttachedModel::m_bCollideOutsideHierarchy = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_AttachedModel", "m_bCollideOutsideHierarchy"));
    // CModelConfigElement_Command
    CModelConfigElement_Command::m_Command = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_Command", "m_Command"));
    CModelConfigElement_Command::m_Args = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_Command", "m_Args"));
    // CModelConfigElement_RandomColor
    CModelConfigElement_RandomColor::m_Gradient = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_RandomColor", "m_Gradient"));
    // CModelConfigElement_RandomPick
    CModelConfigElement_RandomPick::m_Choices = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_RandomPick", "m_Choices"));
    CModelConfigElement_RandomPick::m_ChoiceWeights = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_RandomPick", "m_ChoiceWeights"));
    // CModelConfigElement_SetBodygroup
    CModelConfigElement_SetBodygroup::m_GroupName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_SetBodygroup", "m_GroupName"));
    CModelConfigElement_SetBodygroup::m_nChoice = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_SetBodygroup", "m_nChoice"));
    // CModelConfigElement_SetMaterialGroup
    CModelConfigElement_SetMaterialGroup::m_MaterialGroupName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_SetMaterialGroup", "m_MaterialGroupName"));
    // CModelConfigElement_SetRenderColor
    CModelConfigElement_SetRenderColor::m_Color = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigElement_SetRenderColor", "m_Color"));
    // CModelConfigList
    CModelConfigList::m_bHideMaterialGroupInTools = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigList", "m_bHideMaterialGroupInTools"));
    CModelConfigList::m_bHideRenderColorInTools = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigList", "m_bHideRenderColorInTools"));
    CModelConfigList::m_Configs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CModelConfigList", "m_Configs"));
    // CMoodVData
    CMoodVData::m_sModelName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMoodVData", "m_sModelName"));
    CMoodVData::m_nMoodType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMoodVData", "m_nMoodType"));
    CMoodVData::m_animationLayers = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMoodVData", "m_animationLayers"));
    // CMorphBundleData
    CMorphBundleData::m_flULeftSrc = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMorphBundleData", "m_flULeftSrc"));
    CMorphBundleData::m_flVTopSrc = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMorphBundleData", "m_flVTopSrc"));
    CMorphBundleData::m_offsets = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMorphBundleData", "m_offsets"));
    CMorphBundleData::m_ranges = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMorphBundleData", "m_ranges"));
    // CMorphConstraint
    CMorphConstraint::m_sTargetMorph = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMorphConstraint", "m_sTargetMorph"));
    CMorphConstraint::m_nSlaveChannel = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMorphConstraint", "m_nSlaveChannel"));
    CMorphConstraint::m_flMin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMorphConstraint", "m_flMin"));
    CMorphConstraint::m_flMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMorphConstraint", "m_flMax"));
    // CMorphData
    CMorphData::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMorphData", "m_name"));
    CMorphData::m_morphRectDatas = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMorphData", "m_morphRectDatas"));
    // CMorphSetData
    CMorphSetData::m_nWidth = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMorphSetData", "m_nWidth"));
    CMorphSetData::m_nHeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMorphSetData", "m_nHeight"));
    CMorphSetData::m_bundleTypes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMorphSetData", "m_bundleTypes"));
    CMorphSetData::m_morphDatas = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMorphSetData", "m_morphDatas"));
    CMorphSetData::m_pTextureAtlas = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMorphSetData", "m_pTextureAtlas"));
    CMorphSetData::m_FlexDesc = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMorphSetData", "m_FlexDesc"));
    CMorphSetData::m_FlexControllers = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMorphSetData", "m_FlexControllers"));
    CMorphSetData::m_FlexRules = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMorphSetData", "m_FlexRules"));
    // CMotionGraph
    CMotionGraph::m_paramSpans = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionGraph", "m_paramSpans"));
    CMotionGraph::m_tags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionGraph", "m_tags"));
    CMotionGraph::m_pRootNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionGraph", "m_pRootNode"));
    CMotionGraph::m_nParameterCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionGraph", "m_nParameterCount"));
    CMotionGraph::m_nConfigStartIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionGraph", "m_nConfigStartIndex"));
    CMotionGraph::m_nConfigCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionGraph", "m_nConfigCount"));
    CMotionGraph::m_bLoop = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionGraph", "m_bLoop"));
    // CMotionGraphConfig
    CMotionGraphConfig::m_paramValues = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionGraphConfig", "m_paramValues"));
    CMotionGraphConfig::m_flDuration = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionGraphConfig", "m_flDuration"));
    CMotionGraphConfig::m_nMotionIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionGraphConfig", "m_nMotionIndex"));
    CMotionGraphConfig::m_nSampleStart = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionGraphConfig", "m_nSampleStart"));
    CMotionGraphConfig::m_nSampleCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionGraphConfig", "m_nSampleCount"));
    // CMotionGraphGroup
    CMotionGraphGroup::m_searchDB = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionGraphGroup", "m_searchDB"));
    CMotionGraphGroup::m_motionGraphs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionGraphGroup", "m_motionGraphs"));
    CMotionGraphGroup::m_motionGraphConfigs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionGraphGroup", "m_motionGraphConfigs"));
    CMotionGraphGroup::m_sampleToConfig = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionGraphGroup", "m_sampleToConfig"));
    CMotionGraphGroup::m_hIsActiveScript = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionGraphGroup", "m_hIsActiveScript"));
    // CMotionMatchingUpdateNode
    CMotionMatchingUpdateNode::m_dataSet = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_dataSet"));
    CMotionMatchingUpdateNode::m_metrics = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_metrics"));
    CMotionMatchingUpdateNode::m_weights = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_weights"));
    CMotionMatchingUpdateNode::m_bSearchEveryTick = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_bSearchEveryTick"));
    CMotionMatchingUpdateNode::m_flSearchInterval = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_flSearchInterval"));
    CMotionMatchingUpdateNode::m_bSearchWhenClipEnds = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_bSearchWhenClipEnds"));
    CMotionMatchingUpdateNode::m_bSearchWhenGoalChanges = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_bSearchWhenGoalChanges"));
    CMotionMatchingUpdateNode::m_blendCurve = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_blendCurve"));
    CMotionMatchingUpdateNode::m_flSampleRate = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_flSampleRate"));
    CMotionMatchingUpdateNode::m_flBlendTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_flBlendTime"));
    CMotionMatchingUpdateNode::m_bLockClipWhenWaning = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_bLockClipWhenWaning"));
    CMotionMatchingUpdateNode::m_flSelectionThreshold = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_flSelectionThreshold"));
    CMotionMatchingUpdateNode::m_flReselectionTimeWindow = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_flReselectionTimeWindow"));
    CMotionMatchingUpdateNode::m_bEnableRotationCorrection = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_bEnableRotationCorrection"));
    CMotionMatchingUpdateNode::m_bGoalAssist = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_bGoalAssist"));
    CMotionMatchingUpdateNode::m_flGoalAssistDistance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_flGoalAssistDistance"));
    CMotionMatchingUpdateNode::m_flGoalAssistTolerance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_flGoalAssistTolerance"));
    CMotionMatchingUpdateNode::m_distanceScale_Damping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_distanceScale_Damping"));
    CMotionMatchingUpdateNode::m_flDistanceScale_OuterRadius = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_flDistanceScale_OuterRadius"));
    CMotionMatchingUpdateNode::m_flDistanceScale_InnerRadius = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_flDistanceScale_InnerRadius"));
    CMotionMatchingUpdateNode::m_flDistanceScale_MaxScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_flDistanceScale_MaxScale"));
    CMotionMatchingUpdateNode::m_flDistanceScale_MinScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_flDistanceScale_MinScale"));
    CMotionMatchingUpdateNode::m_bEnableDistanceScaling = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMatchingUpdateNode", "m_bEnableDistanceScaling"));
    // CMotionMetricEvaluator
    CMotionMetricEvaluator::m_means = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMetricEvaluator", "m_means"));
    CMotionMetricEvaluator::m_standardDeviations = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMetricEvaluator", "m_standardDeviations"));
    CMotionMetricEvaluator::m_flWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMetricEvaluator", "m_flWeight"));
    CMotionMetricEvaluator::m_nDimensionStartIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionMetricEvaluator", "m_nDimensionStartIndex"));
    // CMotionNode
    CMotionNode::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionNode", "m_name"));
    CMotionNode::m_id = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionNode", "m_id"));
    // CMotionNodeBlend1D
    CMotionNodeBlend1D::m_blendItems = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionNodeBlend1D", "m_blendItems"));
    CMotionNodeBlend1D::m_nParamIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionNodeBlend1D", "m_nParamIndex"));
    // CMotionNodeSequence
    CMotionNodeSequence::m_tags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionNodeSequence", "m_tags"));
    CMotionNodeSequence::m_hSequence = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionNodeSequence", "m_hSequence"));
    CMotionNodeSequence::m_flPlaybackSpeed = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionNodeSequence", "m_flPlaybackSpeed"));
    // CMotionSearchDB
    CMotionSearchDB::m_rootNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionSearchDB", "m_rootNode"));
    CMotionSearchDB::m_residualQuantizer = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionSearchDB", "m_residualQuantizer"));
    CMotionSearchDB::m_codeIndices = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionSearchDB", "m_codeIndices"));
    // CMotionSearchNode
    CMotionSearchNode::m_children = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionSearchNode", "m_children"));
    CMotionSearchNode::m_quantizer = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionSearchNode", "m_quantizer"));
    CMotionSearchNode::m_sampleCodes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionSearchNode", "m_sampleCodes"));
    CMotionSearchNode::m_sampleIndices = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionSearchNode", "m_sampleIndices"));
    CMotionSearchNode::m_selectableSamples = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMotionSearchNode", "m_selectableSamples"));
    // CMovementComponentUpdater
    CMovementComponentUpdater::m_motors = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMovementComponentUpdater", "m_motors"));
    CMovementComponentUpdater::m_facingDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMovementComponentUpdater", "m_facingDamping"));
    CMovementComponentUpdater::m_nDefaultMotorIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMovementComponentUpdater", "m_nDefaultMotorIndex"));
    CMovementComponentUpdater::m_flDefaultRunSpeed = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMovementComponentUpdater", "m_flDefaultRunSpeed"));
    CMovementComponentUpdater::m_bMoveVarsDisabled = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMovementComponentUpdater", "m_bMoveVarsDisabled"));
    CMovementComponentUpdater::m_bNetworkPath = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMovementComponentUpdater", "m_bNetworkPath"));
    CMovementComponentUpdater::m_bNetworkFacing = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMovementComponentUpdater", "m_bNetworkFacing"));
    CMovementComponentUpdater::m_paramHandles = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMovementComponentUpdater", "m_paramHandles"));
    // CMoverInstanceData
    CMoverInstanceData::m_flDampedValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMoverInstanceData", "m_flDampedValue"));
    CMoverInstanceData::m_vMovement = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMoverInstanceData", "m_vMovement"));
    CMoverInstanceData::m_Rotation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMoverInstanceData", "m_Rotation"));
    CMoverInstanceData::m_TargetOrientation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMoverInstanceData", "m_TargetOrientation"));
    // CMoverUpdateNode
    CMoverUpdateNode::m_damping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMoverUpdateNode", "m_damping"));
    CMoverUpdateNode::m_facingTarget = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMoverUpdateNode", "m_facingTarget"));
    CMoverUpdateNode::m_hMoveVecParam = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMoverUpdateNode", "m_hMoveVecParam"));
    CMoverUpdateNode::m_hMoveHeadingParam = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMoverUpdateNode", "m_hMoveHeadingParam"));
    CMoverUpdateNode::m_hTurnToFaceParam = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMoverUpdateNode", "m_hTurnToFaceParam"));
    CMoverUpdateNode::m_flTurnToFaceOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMoverUpdateNode", "m_flTurnToFaceOffset"));
    CMoverUpdateNode::m_flTurnToFaceLimit = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMoverUpdateNode", "m_flTurnToFaceLimit"));
    CMoverUpdateNode::m_bAdditive = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMoverUpdateNode", "m_bAdditive"));
    CMoverUpdateNode::m_bApplyMovement = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMoverUpdateNode", "m_bApplyMovement"));
    CMoverUpdateNode::m_bOrientMovement = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMoverUpdateNode", "m_bOrientMovement"));
    CMoverUpdateNode::m_bApplyRotation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMoverUpdateNode", "m_bApplyRotation"));
    CMoverUpdateNode::m_bLimitOnly = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CMoverUpdateNode", "m_bLimitOnly"));
    // CNPCPhysicsHull
    CNPCPhysicsHull::m_sName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNPCPhysicsHull", "m_sName"));
    CNPCPhysicsHull::m_eType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNPCPhysicsHull", "m_eType"));
    CNPCPhysicsHull::m_flCapsuleHeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNPCPhysicsHull", "m_flCapsuleHeight"));
    CNPCPhysicsHull::m_flCapsuleRadius = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNPCPhysicsHull", "m_flCapsuleRadius"));
    CNPCPhysicsHull::m_vCapsuleCenter1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNPCPhysicsHull", "m_vCapsuleCenter1"));
    CNPCPhysicsHull::m_vCapsuleCenter2 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNPCPhysicsHull", "m_vCapsuleCenter2"));
    CNPCPhysicsHull::m_flGroundBoxHeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNPCPhysicsHull", "m_flGroundBoxHeight"));
    CNPCPhysicsHull::m_flGroundBoxWidth = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNPCPhysicsHull", "m_flGroundBoxWidth"));
    // CNewParticleEffect
    CNewParticleEffect::m_pNext = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_pNext"));
    CNewParticleEffect::m_pPrev = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_pPrev"));
    CNewParticleEffect::m_pParticles = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_pParticles"));
    CNewParticleEffect::m_pDebugName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_pDebugName"));
    CNewParticleEffect::m_bDontRemove = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_bDontRemove"));
    CNewParticleEffect::m_bRemove = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_bRemove"));
    CNewParticleEffect::m_bNeedsBBoxUpdate = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_bNeedsBBoxUpdate"));
    CNewParticleEffect::m_bIsFirstFrame = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_bIsFirstFrame"));
    CNewParticleEffect::m_bAutoUpdateBBox = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_bAutoUpdateBBox"));
    CNewParticleEffect::m_bAllocated = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_bAllocated"));
    CNewParticleEffect::m_bSimulate = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_bSimulate"));
    CNewParticleEffect::m_bShouldPerformCullCheck = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_bShouldPerformCullCheck"));
    CNewParticleEffect::m_bForceNoDraw = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_bForceNoDraw"));
    CNewParticleEffect::m_bSuppressScreenSpaceEffect = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_bSuppressScreenSpaceEffect"));
    CNewParticleEffect::m_bShouldSave = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_bShouldSave"));
    CNewParticleEffect::m_bShouldSimulateDuringGamePaused = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_bShouldSimulateDuringGamePaused"));
    CNewParticleEffect::m_bShouldCheckFoW = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_bShouldCheckFoW"));
    CNewParticleEffect::m_bIsAsyncCreate = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_bIsAsyncCreate"));
    CNewParticleEffect::m_bFreezeTransitionActive = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_bFreezeTransitionActive"));
    CNewParticleEffect::m_bFreezeTargetState = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_bFreezeTargetState"));
    CNewParticleEffect::m_bCanFreeze = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_bCanFreeze"));
    CNewParticleEffect::m_vSortOrigin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_vSortOrigin"));
    CNewParticleEffect::m_flScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_flScale"));
    CNewParticleEffect::m_hOwner = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_hOwner"));
    CNewParticleEffect::m_pOwningParticleProperty = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_pOwningParticleProperty"));
    CNewParticleEffect::m_flFreezeTransitionStart = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_flFreezeTransitionStart"));
    CNewParticleEffect::m_flFreezeTransitionDuration = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_flFreezeTransitionDuration"));
    CNewParticleEffect::m_flFreezeTransitionOverride = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_flFreezeTransitionOverride"));
    CNewParticleEffect::m_LastMin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_LastMin"));
    CNewParticleEffect::m_LastMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_LastMax"));
    CNewParticleEffect::m_nSplitScreenUser = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_nSplitScreenUser"));
    CNewParticleEffect::m_vecAggregationCenter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_vecAggregationCenter"));
    CNewParticleEffect::m_RefCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNewParticleEffect", "m_RefCount"));
    // CNmBitFlags
    CNmBitFlags::m_flags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmBitFlags", "m_flags"));
    // CNmBodyGroupEvent
    CNmBodyGroupEvent::m_target = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmBodyGroupEvent", "m_target"));
    CNmBodyGroupEvent::m_groupName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmBodyGroupEvent", "m_groupName"));
    CNmBodyGroupEvent::m_choiceName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmBodyGroupEvent", "m_choiceName"));
    // CNmBoneWeightList
    CNmBoneWeightList::m_skeletonName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmBoneWeightList", "m_skeletonName"));
    CNmBoneWeightList::m_boneIDs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmBoneWeightList", "m_boneIDs"));
    CNmBoneWeightList::m_weights = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmBoneWeightList", "m_weights"));
    // CNmCameraDOFEvent
    CNmCameraDOFEvent::m_curve = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmCameraDOFEvent", "m_curve"));
    // CNmClip
    CNmClip::m_skeleton = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmClip", "m_skeleton"));
    CNmClip::m_nNumFrames = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmClip", "m_nNumFrames"));
    CNmClip::m_flDuration = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmClip", "m_flDuration"));
    CNmClip::m_compressedPoseData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmClip", "m_compressedPoseData"));
    CNmClip::m_trackCompressionSettings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmClip", "m_trackCompressionSettings"));
    CNmClip::m_compressedPoseOffsets = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmClip", "m_compressedPoseOffsets"));
    CNmClip::m_secondaryAnimations = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmClip", "m_secondaryAnimations"));
    CNmClip::m_floatChannelData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmClip", "m_floatChannelData"));
    CNmClip::m_syncTrack = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmClip", "m_syncTrack"));
    CNmClip::m_rootMotion = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmClip", "m_rootMotion"));
    CNmClip::m_bIsAdditive = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmClip", "m_bIsAdditive"));
    CNmClip::m_modelSpaceSamplingChain = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmClip", "m_modelSpaceSamplingChain"));
    CNmClip::m_modelSpaceBoneSamplingIndices = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmClip", "m_modelSpaceBoneSamplingIndices"));
    // CNmClothEvent
    CNmClothEvent::m_type = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmClothEvent", "m_type"));
    CNmClothEvent::m_flStiffness = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmClothEvent", "m_flStiffness"));
    CNmClothEvent::m_flSpeedIn = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmClothEvent", "m_flSpeedIn"));
    CNmClothEvent::m_flSpeedOut = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmClothEvent", "m_flSpeedOut"));
    CNmClothEvent::m_flLengthSeconds = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmClothEvent", "m_flLengthSeconds"));
    CNmClothEvent::m_vertexSetName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmClothEvent", "m_vertexSetName"));
    CNmClothEvent::m_effectName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmClothEvent", "m_effectName"));
    // CNmContactEvent
    CNmContactEvent::m_configID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmContactEvent", "m_configID"));
    CNmContactEvent::m_probeBoneID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmContactEvent", "m_probeBoneID"));
    CNmContactEvent::m_vBoneLocalProbeDir = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmContactEvent", "m_vBoneLocalProbeDir"));
    CNmContactEvent::m_flProbeMaxDist = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmContactEvent", "m_flProbeMaxDist"));
    CNmContactEvent::m_audioInfo = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmContactEvent", "m_audioInfo"));
    // CNmEntityAttributeEventBase
    CNmEntityAttributeEventBase::m_target = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmEntityAttributeEventBase", "m_target"));
    CNmEntityAttributeEventBase::m_attributeName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmEntityAttributeEventBase", "m_attributeName"));
    // CNmEntityAttributeFloatEvent
    CNmEntityAttributeFloatEvent::m_FloatValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmEntityAttributeFloatEvent", "m_FloatValue"));
    // CNmEntityAttributeIntEvent
    CNmEntityAttributeIntEvent::m_nIntValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmEntityAttributeIntEvent", "m_nIntValue"));
    // CNmEvent
    CNmEvent::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmEvent", "m_flStartTime"));
    CNmEvent::m_flDuration = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmEvent", "m_flDuration"));
    CNmEvent::m_syncID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmEvent", "m_syncID"));
    // CNmFloatChannelData
    CNmFloatChannelData::m_skeleton = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFloatChannelData", "m_skeleton"));
    CNmFloatChannelData::m_setID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFloatChannelData", "m_setID"));
    CNmFloatChannelData::m_channelSettings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFloatChannelData", "m_channelSettings"));
    CNmFloatChannelData::m_compressedData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFloatChannelData", "m_compressedData"));
    CNmFloatChannelData::m_compressedOffsets = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFloatChannelData", "m_compressedOffsets"));
    // CNmFloatChannelSet_t
    CNmFloatChannelSet_t::m_ID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFloatChannelSet_t", "m_ID"));
    CNmFloatChannelSet_t::m_channelIDs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFloatChannelSet_t", "m_channelIDs"));
    // CNmFloatCurveEvent
    CNmFloatCurveEvent::m_ID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFloatCurveEvent", "m_ID"));
    CNmFloatCurveEvent::m_curve = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFloatCurveEvent", "m_curve"));
    // CNmFootEvent
    CNmFootEvent::m_phase = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFootEvent", "m_phase"));
    // CNmFootIKTask
    CNmFootIKTask::m_nLeftEffectorBoneIdx = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFootIKTask", "m_nLeftEffectorBoneIdx"));
    CNmFootIKTask::m_nRightEffectorBoneIdx = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFootIKTask", "m_nRightEffectorBoneIdx"));
    CNmFootIKTask::m_leftTargetTransform = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFootIKTask", "m_leftTargetTransform"));
    CNmFootIKTask::m_rightTargetTransform = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFootIKTask", "m_rightTargetTransform"));
    CNmFootIKTask::m_nLeftTargetBoneIdx = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFootIKTask", "m_nLeftTargetBoneIdx"));
    CNmFootIKTask::m_nRightTargetBoneIdx = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFootIKTask", "m_nRightTargetBoneIdx"));
    CNmFootIKTask::m_leftTarget = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFootIKTask", "m_leftTarget"));
    CNmFootIKTask::m_rightTarget = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFootIKTask", "m_rightTarget"));
    CNmFootIKTask::m_blendMode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFootIKTask", "m_blendMode"));
    CNmFootIKTask::m_flBlendWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFootIKTask", "m_flBlendWeight"));
    CNmFootIKTask::m_bIsTargetInWorldSpace = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFootIKTask", "m_bIsTargetInWorldSpace"));
    CNmFootIKTask::m_bIsRunningFromDeserializedData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFootIKTask", "m_bIsRunningFromDeserializedData"));
    // CNmFrameSnapEvent
    CNmFrameSnapEvent::m_frameSnapMode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmFrameSnapEvent", "m_frameSnapMode"));
    // CNmGraphDefinition
    CNmGraphDefinition::m_variationID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmGraphDefinition", "m_variationID"));
    CNmGraphDefinition::m_skeleton = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmGraphDefinition", "m_skeleton"));
    CNmGraphDefinition::m_supportedSecondarySkeletons = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmGraphDefinition", "m_supportedSecondarySkeletons"));
    CNmGraphDefinition::m_pUserData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmGraphDefinition", "m_pUserData"));
    CNmGraphDefinition::m_persistentNodeIndices = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmGraphDefinition", "m_persistentNodeIndices"));
    CNmGraphDefinition::m_nRootNodeIdx = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmGraphDefinition", "m_nRootNodeIdx"));
    CNmGraphDefinition::m_controlParameterIDs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmGraphDefinition", "m_controlParameterIDs"));
    CNmGraphDefinition::m_virtualParameterIDs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmGraphDefinition", "m_virtualParameterIDs"));
    CNmGraphDefinition::m_virtualParameterNodeIndices = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmGraphDefinition", "m_virtualParameterNodeIndices"));
    CNmGraphDefinition::m_referencedGraphSlots = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmGraphDefinition", "m_referencedGraphSlots"));
    CNmGraphDefinition::m_externalGraphSlots = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmGraphDefinition", "m_externalGraphSlots"));
    CNmGraphDefinition::m_externalPoseSlots = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmGraphDefinition", "m_externalPoseSlots"));
    CNmGraphDefinition::m_nodePaths = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmGraphDefinition", "m_nodePaths"));
    CNmGraphDefinition::m_resources = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmGraphDefinition", "m_resources"));
    // CNmIDEvent
    CNmIDEvent::m_ID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmIDEvent", "m_ID"));
    CNmIDEvent::m_secondaryID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmIDEvent", "m_secondaryID"));
    // CNmMaterialAttributeEvent
    CNmMaterialAttributeEvent::m_target = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmMaterialAttributeEvent", "m_target"));
    CNmMaterialAttributeEvent::m_attributeName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmMaterialAttributeEvent", "m_attributeName"));
    CNmMaterialAttributeEvent::m_attributeNameToken = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmMaterialAttributeEvent", "m_attributeNameToken"));
    CNmMaterialAttributeEvent::m_x = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmMaterialAttributeEvent", "m_x"));
    CNmMaterialAttributeEvent::m_y = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmMaterialAttributeEvent", "m_y"));
    CNmMaterialAttributeEvent::m_z = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmMaterialAttributeEvent", "m_z"));
    CNmMaterialAttributeEvent::m_w = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmMaterialAttributeEvent", "m_w"));
    // CNmParticleEvent
    CNmParticleEvent::m_relevance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmParticleEvent", "m_relevance"));
    CNmParticleEvent::m_type = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmParticleEvent", "m_type"));
    CNmParticleEvent::m_target = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmParticleEvent", "m_target"));
    CNmParticleEvent::m_hParticleSystem = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmParticleEvent", "m_hParticleSystem"));
    CNmParticleEvent::m_tags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmParticleEvent", "m_tags"));
    CNmParticleEvent::m_bStopImmediately = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmParticleEvent", "m_bStopImmediately"));
    CNmParticleEvent::m_bDetachFromOwner = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmParticleEvent", "m_bDetachFromOwner"));
    CNmParticleEvent::m_bPlayEndCap = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmParticleEvent", "m_bPlayEndCap"));
    CNmParticleEvent::m_attachmentPoint0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmParticleEvent", "m_attachmentPoint0"));
    CNmParticleEvent::m_attachmentType0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmParticleEvent", "m_attachmentType0"));
    CNmParticleEvent::m_attachmentPoint1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmParticleEvent", "m_attachmentPoint1"));
    CNmParticleEvent::m_attachmentType1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmParticleEvent", "m_attachmentType1"));
    CNmParticleEvent::m_config = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmParticleEvent", "m_config"));
    CNmParticleEvent::m_effectForConfig = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmParticleEvent", "m_effectForConfig"));
    // CNmRootMotionEvent
    CNmRootMotionEvent::m_flBlendTimeSeconds = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmRootMotionEvent", "m_flBlendTimeSeconds"));
    // CNmSkeleton
    CNmSkeleton::m_ID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSkeleton", "m_ID"));
    CNmSkeleton::m_boneIDs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSkeleton", "m_boneIDs"));
    CNmSkeleton::m_parentIndices = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSkeleton", "m_parentIndices"));
    CNmSkeleton::m_parentSpaceReferencePose = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSkeleton", "m_parentSpaceReferencePose"));
    CNmSkeleton::m_modelSpaceReferencePose = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSkeleton", "m_modelSpaceReferencePose"));
    CNmSkeleton::m_numBonesToSampleAtLowLOD = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSkeleton", "m_numBonesToSampleAtLowLOD"));
    CNmSkeleton::m_bIsPropSkeleton = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSkeleton", "m_bIsPropSkeleton"));
    CNmSkeleton::m_maskDefinitions = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSkeleton", "m_maskDefinitions"));
    CNmSkeleton::m_secondarySkeletons = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSkeleton", "m_secondarySkeletons"));
    CNmSkeleton::m_floatChannelSets = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSkeleton", "m_floatChannelSets"));
    CNmSkeleton::m_contactConfigs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSkeleton", "m_contactConfigs"));
    CNmSkeleton::m_gameplayRelevantBoneIndices = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSkeleton", "m_gameplayRelevantBoneIndices"));
    CNmSkeleton::m_nSpecialDependencyHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSkeleton", "m_nSpecialDependencyHash"));
    // CNmSoundEvent
    CNmSoundEvent::m_relevance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSoundEvent", "m_relevance"));
    CNmSoundEvent::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSoundEvent", "m_name"));
    CNmSoundEvent::m_position = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSoundEvent", "m_position"));
    CNmSoundEvent::m_attachmentName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSoundEvent", "m_attachmentName"));
    CNmSoundEvent::m_tags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSoundEvent", "m_tags"));
    CNmSoundEvent::m_bContinuePlayingSoundAtDurationEnd = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSoundEvent", "m_bContinuePlayingSoundAtDurationEnd"));
    CNmSoundEvent::m_flDurationInterruptionThreshold = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSoundEvent", "m_flDurationInterruptionThreshold"));
    // CNmSyncTrack
    CNmSyncTrack::m_syncEvents = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSyncTrack", "m_syncEvents"));
    CNmSyncTrack::m_nStartEventOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmSyncTrack", "m_nStartEventOffset"));
    // CNmTarget
    CNmTarget::m_transform = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmTarget", "m_transform"));
    CNmTarget::m_boneID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmTarget", "m_boneID"));
    CNmTarget::m_bIsBoneTarget = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmTarget", "m_bIsBoneTarget"));
    CNmTarget::m_bIsUsingBoneSpaceOffsets = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmTarget", "m_bIsUsingBoneSpaceOffsets"));
    CNmTarget::m_bHasOffsets = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmTarget", "m_bHasOffsets"));
    CNmTarget::m_bIsSet = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmTarget", "m_bIsSet"));
    // CNmTargetWarpEvent
    CNmTargetWarpEvent::m_rule = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmTargetWarpEvent", "m_rule"));
    CNmTargetWarpEvent::m_algorithm = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmTargetWarpEvent", "m_algorithm"));
    // CNmTransitionEvent
    CNmTransitionEvent::m_rule = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmTransitionEvent", "m_rule"));
    CNmTransitionEvent::m_ID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmTransitionEvent", "m_ID"));
    // CNmTwoBoneIKTask
    CNmTwoBoneIKTask::m_nEffectorBoneIdx = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmTwoBoneIKTask", "m_nEffectorBoneIdx"));
    CNmTwoBoneIKTask::m_nEffectorTargetBoneIdx = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmTwoBoneIKTask", "m_nEffectorTargetBoneIdx"));
    CNmTwoBoneIKTask::m_targetTransform = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CNmTwoBoneIKTask", "m_targetTransform"));
    // COrientationWarpUpdateNode
    COrientationWarpUpdateNode::m_eMode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "COrientationWarpUpdateNode", "m_eMode"));
    COrientationWarpUpdateNode::m_hTargetParam = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "COrientationWarpUpdateNode", "m_hTargetParam"));
    COrientationWarpUpdateNode::m_hTargetPositionParam = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "COrientationWarpUpdateNode", "m_hTargetPositionParam"));
    COrientationWarpUpdateNode::m_hFallbackTargetPositionParam = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "COrientationWarpUpdateNode", "m_hFallbackTargetPositionParam"));
    COrientationWarpUpdateNode::m_eTargetOffsetMode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "COrientationWarpUpdateNode", "m_eTargetOffsetMode"));
    COrientationWarpUpdateNode::m_flTargetOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "COrientationWarpUpdateNode", "m_flTargetOffset"));
    COrientationWarpUpdateNode::m_hTargetOffsetParam = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "COrientationWarpUpdateNode", "m_hTargetOffsetParam"));
    COrientationWarpUpdateNode::m_damping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "COrientationWarpUpdateNode", "m_damping"));
    COrientationWarpUpdateNode::m_eRootMotionSource = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "COrientationWarpUpdateNode", "m_eRootMotionSource"));
    COrientationWarpUpdateNode::m_flMaxRootMotionScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "COrientationWarpUpdateNode", "m_flMaxRootMotionScale"));
    COrientationWarpUpdateNode::m_bEnablePreferredRotationDirection = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "COrientationWarpUpdateNode", "m_bEnablePreferredRotationDirection"));
    COrientationWarpUpdateNode::m_ePreferredRotationDirection = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "COrientationWarpUpdateNode", "m_ePreferredRotationDirection"));
    COrientationWarpUpdateNode::m_flPreferredRotationThreshold = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "COrientationWarpUpdateNode", "m_flPreferredRotationThreshold"));
    // CPairedSequenceUpdateNode
    CPairedSequenceUpdateNode::m_sPairedSequenceRole = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPairedSequenceUpdateNode", "m_sPairedSequenceRole"));
    // CParamSpanUpdater
    CParamSpanUpdater::m_spans = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParamSpanUpdater", "m_spans"));
    // CParticleAnimTag
    CParticleAnimTag::m_hParticleSystem = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleAnimTag", "m_hParticleSystem"));
    CParticleAnimTag::m_particleSystemName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleAnimTag", "m_particleSystemName"));
    CParticleAnimTag::m_configName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleAnimTag", "m_configName"));
    CParticleAnimTag::m_bDetachFromOwner = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleAnimTag", "m_bDetachFromOwner"));
    CParticleAnimTag::m_bAggregate = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleAnimTag", "m_bAggregate"));
    CParticleAnimTag::m_bStopWhenTagEnds = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleAnimTag", "m_bStopWhenTagEnds"));
    CParticleAnimTag::m_bTagEndStopIsInstant = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleAnimTag", "m_bTagEndStopIsInstant"));
    CParticleAnimTag::m_attachmentName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleAnimTag", "m_attachmentName"));
    CParticleAnimTag::m_attachmentType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleAnimTag", "m_attachmentType"));
    CParticleAnimTag::m_attachmentCP1Name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleAnimTag", "m_attachmentCP1Name"));
    CParticleAnimTag::m_attachmentCP1Type = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleAnimTag", "m_attachmentCP1Type"));
    // CParticleFloatInput
    CParticleFloatInput::m_nType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_nType"));
    CParticleFloatInput::m_nMapType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_nMapType"));
    CParticleFloatInput::m_flLiteralValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flLiteralValue"));
    CParticleFloatInput::m_NamedValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_NamedValue"));
    CParticleFloatInput::m_nControlPoint = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_nControlPoint"));
    CParticleFloatInput::m_nScalarAttribute = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_nScalarAttribute"));
    CParticleFloatInput::m_nVectorAttribute = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_nVectorAttribute"));
    CParticleFloatInput::m_nVectorComponent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_nVectorComponent"));
    CParticleFloatInput::m_bReverseOrder = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_bReverseOrder"));
    CParticleFloatInput::m_flRandomMin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flRandomMin"));
    CParticleFloatInput::m_flRandomMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flRandomMax"));
    CParticleFloatInput::m_bHasRandomSignFlip = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_bHasRandomSignFlip"));
    CParticleFloatInput::m_nRandomSeed = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_nRandomSeed"));
    CParticleFloatInput::m_nRandomMode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_nRandomMode"));
    CParticleFloatInput::m_strSnapshotSubset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_strSnapshotSubset"));
    CParticleFloatInput::m_flLOD0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flLOD0"));
    CParticleFloatInput::m_flLOD1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flLOD1"));
    CParticleFloatInput::m_flLOD2 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flLOD2"));
    CParticleFloatInput::m_flLOD3 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flLOD3"));
    CParticleFloatInput::m_nNoiseInputVectorAttribute = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_nNoiseInputVectorAttribute"));
    CParticleFloatInput::m_flNoiseOutputMin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flNoiseOutputMin"));
    CParticleFloatInput::m_flNoiseOutputMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flNoiseOutputMax"));
    CParticleFloatInput::m_flNoiseScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flNoiseScale"));
    CParticleFloatInput::m_vecNoiseOffsetRate = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_vecNoiseOffsetRate"));
    CParticleFloatInput::m_flNoiseOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flNoiseOffset"));
    CParticleFloatInput::m_nNoiseOctaves = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_nNoiseOctaves"));
    CParticleFloatInput::m_nNoiseTurbulence = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_nNoiseTurbulence"));
    CParticleFloatInput::m_nNoiseType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_nNoiseType"));
    CParticleFloatInput::m_nNoiseModifier = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_nNoiseModifier"));
    CParticleFloatInput::m_flNoiseTurbulenceScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flNoiseTurbulenceScale"));
    CParticleFloatInput::m_flNoiseTurbulenceMix = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flNoiseTurbulenceMix"));
    CParticleFloatInput::m_flNoiseImgPreviewScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flNoiseImgPreviewScale"));
    CParticleFloatInput::m_bNoiseImgPreviewLive = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_bNoiseImgPreviewLive"));
    CParticleFloatInput::m_flNoCameraFallback = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flNoCameraFallback"));
    CParticleFloatInput::m_bUseBoundsCenter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_bUseBoundsCenter"));
    CParticleFloatInput::m_nInputMode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_nInputMode"));
    CParticleFloatInput::m_flMultFactor = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flMultFactor"));
    CParticleFloatInput::m_flInput0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flInput0"));
    CParticleFloatInput::m_flInput1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flInput1"));
    CParticleFloatInput::m_flOutput0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flOutput0"));
    CParticleFloatInput::m_flOutput1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flOutput1"));
    CParticleFloatInput::m_flNotchedRangeMin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flNotchedRangeMin"));
    CParticleFloatInput::m_flNotchedRangeMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flNotchedRangeMax"));
    CParticleFloatInput::m_flNotchedOutputOutside = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flNotchedOutputOutside"));
    CParticleFloatInput::m_flNotchedOutputInside = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flNotchedOutputInside"));
    CParticleFloatInput::m_nRoundType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_nRoundType"));
    CParticleFloatInput::m_nBiasType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_nBiasType"));
    CParticleFloatInput::m_flBiasParameter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flBiasParameter"));
    CParticleFloatInput::m_Curve = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_Curve"));
    CParticleFloatInput::m_flCompareValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleFloatInput", "m_flCompareValue"));
    // CParticleModelInput
    CParticleModelInput::m_nType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleModelInput", "m_nType"));
    CParticleModelInput::m_NamedValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleModelInput", "m_NamedValue"));
    CParticleModelInput::m_nControlPoint = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleModelInput", "m_nControlPoint"));
    // CParticleTransformInput
    CParticleTransformInput::m_nType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleTransformInput", "m_nType"));
    CParticleTransformInput::m_NamedValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleTransformInput", "m_NamedValue"));
    CParticleTransformInput::m_bFollowNamedValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleTransformInput", "m_bFollowNamedValue"));
    CParticleTransformInput::m_bSupportsDisabled = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleTransformInput", "m_bSupportsDisabled"));
    CParticleTransformInput::m_bUseOrientation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleTransformInput", "m_bUseOrientation"));
    CParticleTransformInput::m_nControlPoint = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleTransformInput", "m_nControlPoint"));
    CParticleTransformInput::m_nControlPointRangeMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleTransformInput", "m_nControlPointRangeMax"));
    CParticleTransformInput::m_flEndCPGrowthTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleTransformInput", "m_flEndCPGrowthTime"));
    // CParticleVariableRef
    CParticleVariableRef::m_variableName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVariableRef", "m_variableName"));
    CParticleVariableRef::m_variableType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVariableRef", "m_variableType"));
    // CParticleVecInput
    CParticleVecInput::m_nType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_nType"));
    CParticleVecInput::m_vLiteralValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_vLiteralValue"));
    CParticleVecInput::m_LiteralColor = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_LiteralColor"));
    CParticleVecInput::m_NamedValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_NamedValue"));
    CParticleVecInput::m_bFollowNamedValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_bFollowNamedValue"));
    CParticleVecInput::m_nVectorAttribute = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_nVectorAttribute"));
    CParticleVecInput::m_vVectorAttributeScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_vVectorAttributeScale"));
    CParticleVecInput::m_nControlPoint = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_nControlPoint"));
    CParticleVecInput::m_nDeltaControlPoint = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_nDeltaControlPoint"));
    CParticleVecInput::m_vCPValueScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_vCPValueScale"));
    CParticleVecInput::m_vCPRelativePosition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_vCPRelativePosition"));
    CParticleVecInput::m_vCPRelativeDir = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_vCPRelativeDir"));
    CParticleVecInput::m_FloatComponentX = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_FloatComponentX"));
    CParticleVecInput::m_FloatComponentY = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_FloatComponentY"));
    CParticleVecInput::m_FloatComponentZ = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_FloatComponentZ"));
    CParticleVecInput::m_FloatInterp = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_FloatInterp"));
    CParticleVecInput::m_flInterpInput0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_flInterpInput0"));
    CParticleVecInput::m_flInterpInput1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_flInterpInput1"));
    CParticleVecInput::m_vInterpOutput0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_vInterpOutput0"));
    CParticleVecInput::m_vInterpOutput1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_vInterpOutput1"));
    CParticleVecInput::m_Gradient = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_Gradient"));
    CParticleVecInput::m_vRandomMin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_vRandomMin"));
    CParticleVecInput::m_vRandomMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CParticleVecInput", "m_vRandomMax"));
    // CPathAnimMotorUpdaterBase
    CPathAnimMotorUpdaterBase::m_bLockToPath = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPathAnimMotorUpdaterBase", "m_bLockToPath"));
    // CPathHelperUpdateNode
    CPathHelperUpdateNode::m_flStoppingRadius = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPathHelperUpdateNode", "m_flStoppingRadius"));
    CPathHelperUpdateNode::m_flStoppingSpeedScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPathHelperUpdateNode", "m_flStoppingSpeedScale"));
    // CPathMetricEvaluator
    CPathMetricEvaluator::m_pathTimeSamples = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPathMetricEvaluator", "m_pathTimeSamples"));
    CPathMetricEvaluator::m_flDistance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPathMetricEvaluator", "m_flDistance"));
    CPathMetricEvaluator::m_bExtrapolateMovement = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPathMetricEvaluator", "m_bExtrapolateMovement"));
    CPathMetricEvaluator::m_flMinExtrapolationSpeed = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPathMetricEvaluator", "m_flMinExtrapolationSpeed"));
    // CPhysSurfaceProperties
    CPhysSurfaceProperties::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfaceProperties", "m_name"));
    CPhysSurfaceProperties::m_nameHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfaceProperties", "m_nameHash"));
    CPhysSurfaceProperties::m_baseNameHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfaceProperties", "m_baseNameHash"));
    CPhysSurfaceProperties::m_bHidden = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfaceProperties", "m_bHidden"));
    CPhysSurfaceProperties::m_description = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfaceProperties", "m_description"));
    CPhysSurfaceProperties::m_physics = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfaceProperties", "m_physics"));
    CPhysSurfaceProperties::m_vehicleParams = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfaceProperties", "m_vehicleParams"));
    CPhysSurfaceProperties::m_audioSounds = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfaceProperties", "m_audioSounds"));
    CPhysSurfaceProperties::m_audioParams = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfaceProperties", "m_audioParams"));
    // CPhysSurfacePropertiesAudio
    CPhysSurfacePropertiesAudio::m_reflectivity = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesAudio", "m_reflectivity"));
    CPhysSurfacePropertiesAudio::m_hardnessFactor = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesAudio", "m_hardnessFactor"));
    CPhysSurfacePropertiesAudio::m_roughnessFactor = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesAudio", "m_roughnessFactor"));
    CPhysSurfacePropertiesAudio::m_roughThreshold = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesAudio", "m_roughThreshold"));
    CPhysSurfacePropertiesAudio::m_hardThreshold = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesAudio", "m_hardThreshold"));
    CPhysSurfacePropertiesAudio::m_hardVelocityThreshold = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesAudio", "m_hardVelocityThreshold"));
    CPhysSurfacePropertiesAudio::m_flStaticImpactVolume = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesAudio", "m_flStaticImpactVolume"));
    CPhysSurfacePropertiesAudio::m_flOcclusionFactor = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesAudio", "m_flOcclusionFactor"));
    // CPhysSurfacePropertiesPhysics
    CPhysSurfacePropertiesPhysics::m_friction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesPhysics", "m_friction"));
    CPhysSurfacePropertiesPhysics::m_elasticity = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesPhysics", "m_elasticity"));
    CPhysSurfacePropertiesPhysics::m_density = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesPhysics", "m_density"));
    CPhysSurfacePropertiesPhysics::m_thickness = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesPhysics", "m_thickness"));
    CPhysSurfacePropertiesPhysics::m_softContactFrequency = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesPhysics", "m_softContactFrequency"));
    CPhysSurfacePropertiesPhysics::m_softContactDampingRatio = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesPhysics", "m_softContactDampingRatio"));
    // CPhysSurfacePropertiesSoundNames
    CPhysSurfacePropertiesSoundNames::m_impactSoft = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesSoundNames", "m_impactSoft"));
    CPhysSurfacePropertiesSoundNames::m_impactHard = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesSoundNames", "m_impactHard"));
    CPhysSurfacePropertiesSoundNames::m_scrapeSmooth = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesSoundNames", "m_scrapeSmooth"));
    CPhysSurfacePropertiesSoundNames::m_scrapeRough = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesSoundNames", "m_scrapeRough"));
    CPhysSurfacePropertiesSoundNames::m_bulletImpact = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesSoundNames", "m_bulletImpact"));
    CPhysSurfacePropertiesSoundNames::m_rolling = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesSoundNames", "m_rolling"));
    CPhysSurfacePropertiesSoundNames::m_break = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesSoundNames", "m_break"));
    CPhysSurfacePropertiesSoundNames::m_strain = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesSoundNames", "m_strain"));
    CPhysSurfacePropertiesSoundNames::m_meleeImpact = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesSoundNames", "m_meleeImpact"));
    CPhysSurfacePropertiesSoundNames::m_pushOff = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesSoundNames", "m_pushOff"));
    CPhysSurfacePropertiesSoundNames::m_skidStop = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesSoundNames", "m_skidStop"));
    CPhysSurfacePropertiesSoundNames::m_resonant = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesSoundNames", "m_resonant"));
    // CPhysSurfacePropertiesVehicle
    CPhysSurfacePropertiesVehicle::m_wheelDrag = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesVehicle", "m_wheelDrag"));
    CPhysSurfacePropertiesVehicle::m_wheelFrictionScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPhysSurfacePropertiesVehicle", "m_wheelFrictionScale"));
    // CPlayerInputAnimMotorUpdater
    CPlayerInputAnimMotorUpdater::m_sampleTimes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPlayerInputAnimMotorUpdater", "m_sampleTimes"));
    CPlayerInputAnimMotorUpdater::m_flSpringConstant = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPlayerInputAnimMotorUpdater", "m_flSpringConstant"));
    CPlayerInputAnimMotorUpdater::m_flAnticipationDistance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPlayerInputAnimMotorUpdater", "m_flAnticipationDistance"));
    CPlayerInputAnimMotorUpdater::m_hAnticipationPosParam = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPlayerInputAnimMotorUpdater", "m_hAnticipationPosParam"));
    CPlayerInputAnimMotorUpdater::m_hAnticipationHeadingParam = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPlayerInputAnimMotorUpdater", "m_hAnticipationHeadingParam"));
    CPlayerInputAnimMotorUpdater::m_bUseAcceleration = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPlayerInputAnimMotorUpdater", "m_bUseAcceleration"));
    // CPoseHandle
    CPoseHandle::m_nIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPoseHandle", "m_nIndex"));
    CPoseHandle::m_eType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPoseHandle", "m_eType"));
    // CPulseBreakpointLocation
    CPulseBreakpointLocation::m_NodeID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseBreakpointLocation", "m_NodeID"));
    CPulseBreakpointLocation::m_SequencePoint = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseBreakpointLocation", "m_SequencePoint"));
    CPulseBreakpointLocation::m_PortName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseBreakpointLocation", "m_PortName"));
    CPulseBreakpointLocation::m_bDeferBreak = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseBreakpointLocation", "m_bDeferBreak"));
    // CPulseCell_Base
    CPulseCell_Base::m_nEditorNodeID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Base", "m_nEditorNodeID"));
    // CPulseCell_BaseLerp
    CPulseCell_BaseLerp::m_WakeResume = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_BaseLerp", "m_WakeResume"));
    // CPulseCell_BaseYieldingInflow
    CPulseCell_BaseYieldingInflow::m_BaseFlow_OnAfterCancel = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_BaseYieldingInflow", "m_BaseFlow_OnAfterCancel"));
    CPulseCell_BaseYieldingInflow::m_BaseFlow_WhileActive = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_BaseYieldingInflow", "m_BaseFlow_WhileActive"));
    // CPulseCell_BooleanSwitchState
    CPulseCell_BooleanSwitchState::m_Condition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_BooleanSwitchState", "m_Condition"));
    CPulseCell_BooleanSwitchState::m_WhenTrue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_BooleanSwitchState", "m_WhenTrue"));
    CPulseCell_BooleanSwitchState::m_WhenFalse = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_BooleanSwitchState", "m_WhenFalse"));
    // CPulseCell_CursorQueue
    CPulseCell_CursorQueue::m_nCursorsAllowedToRunParallel = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_CursorQueue", "m_nCursorsAllowedToRunParallel"));
    // CPulseCell_FireCursors
    CPulseCell_FireCursors::m_Outflows = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_FireCursors", "m_Outflows"));
    CPulseCell_FireCursors::m_bWaitForChildOutflows = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_FireCursors", "m_bWaitForChildOutflows"));
    CPulseCell_FireCursors::m_OnFinished = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_FireCursors", "m_OnFinished"));
    // CPulseCell_Inflow_BaseEntrypoint
    CPulseCell_Inflow_BaseEntrypoint::m_EntryChunk = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Inflow_BaseEntrypoint", "m_EntryChunk"));
    CPulseCell_Inflow_BaseEntrypoint::m_RegisterMap = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Inflow_BaseEntrypoint", "m_RegisterMap"));
    // CPulseCell_Inflow_EntOutputHandler
    CPulseCell_Inflow_EntOutputHandler::m_SourceEntity = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Inflow_EntOutputHandler", "m_SourceEntity"));
    CPulseCell_Inflow_EntOutputHandler::m_SourceOutput = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Inflow_EntOutputHandler", "m_SourceOutput"));
    CPulseCell_Inflow_EntOutputHandler::m_ExpectedParamType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Inflow_EntOutputHandler", "m_ExpectedParamType"));
    // CPulseCell_Inflow_EventHandler
    CPulseCell_Inflow_EventHandler::m_EventName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Inflow_EventHandler", "m_EventName"));
    // CPulseCell_Inflow_GraphHook
    CPulseCell_Inflow_GraphHook::m_HookName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Inflow_GraphHook", "m_HookName"));
    // CPulseCell_Inflow_Method
    CPulseCell_Inflow_Method::m_MethodName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Inflow_Method", "m_MethodName"));
    CPulseCell_Inflow_Method::m_Description = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Inflow_Method", "m_Description"));
    CPulseCell_Inflow_Method::m_bIsPublic = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Inflow_Method", "m_bIsPublic"));
    CPulseCell_Inflow_Method::m_Args = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Inflow_Method", "m_Args"));
    CPulseCell_Inflow_Method::m_ReturnValues = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Inflow_Method", "m_ReturnValues"));
    // CPulseCell_Inflow_ObservableVariableListener
    CPulseCell_Inflow_ObservableVariableListener::m_nBlackboardReference = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Inflow_ObservableVariableListener", "m_nBlackboardReference"));
    CPulseCell_Inflow_ObservableVariableListener::m_bSelfReference = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Inflow_ObservableVariableListener", "m_bSelfReference"));
    // CPulseCell_Inflow_Wait
    CPulseCell_Inflow_Wait::m_WakeResume = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Inflow_Wait", "m_WakeResume"));
    // CPulseCell_Inflow_Yield
    CPulseCell_Inflow_Yield::m_UnyieldResume = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Inflow_Yield", "m_UnyieldResume"));
    // CPulseCell_InlineNodeSkipSelector
    CPulseCell_InlineNodeSkipSelector::m_nFlowNodeID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_InlineNodeSkipSelector", "m_nFlowNodeID"));
    CPulseCell_InlineNodeSkipSelector::m_bAnd = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_InlineNodeSkipSelector", "m_bAnd"));
    CPulseCell_InlineNodeSkipSelector::m_PassOutflow = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_InlineNodeSkipSelector", "m_PassOutflow"));
    CPulseCell_InlineNodeSkipSelector::m_FailOutflow = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_InlineNodeSkipSelector", "m_FailOutflow"));
    // CPulseCell_IntervalTimer
    CPulseCell_IntervalTimer::m_Completed = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_IntervalTimer", "m_Completed"));
    CPulseCell_IntervalTimer::m_OnInterval = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_IntervalTimer", "m_OnInterval"));
    // CPulseCell_LimitCount
    CPulseCell_LimitCount::m_nLimitCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_LimitCount", "m_nLimitCount"));
    // CPulseCell_Outflow_CycleOrdered
    CPulseCell_Outflow_CycleOrdered::m_Outputs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Outflow_CycleOrdered", "m_Outputs"));
    // CPulseCell_Outflow_CycleRandom
    CPulseCell_Outflow_CycleRandom::m_Outputs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Outflow_CycleRandom", "m_Outputs"));
    // CPulseCell_Outflow_CycleShuffled
    CPulseCell_Outflow_CycleShuffled::m_Outputs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Outflow_CycleShuffled", "m_Outputs"));
    // CPulseCell_PickBestOutflowSelector
    CPulseCell_PickBestOutflowSelector::m_nCheckType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_PickBestOutflowSelector", "m_nCheckType"));
    CPulseCell_PickBestOutflowSelector::m_OutflowList = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_PickBestOutflowSelector", "m_OutflowList"));
    // CPulseCell_RaceCursors
    CPulseCell_RaceCursors::m_Outflows = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_RaceCursors", "m_Outflows"));
    CPulseCell_RaceCursors::m_OnFinished = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_RaceCursors", "m_OnFinished"));
    // CPulseCell_Step_CallExternalMethod
    CPulseCell_Step_CallExternalMethod::m_MethodName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Step_CallExternalMethod", "m_MethodName"));
    CPulseCell_Step_CallExternalMethod::m_nBlackboardIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Step_CallExternalMethod", "m_nBlackboardIndex"));
    CPulseCell_Step_CallExternalMethod::m_ExpectedArgs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Step_CallExternalMethod", "m_ExpectedArgs"));
    CPulseCell_Step_CallExternalMethod::m_nAsyncCallMode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Step_CallExternalMethod", "m_nAsyncCallMode"));
    CPulseCell_Step_CallExternalMethod::m_OnFinished = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Step_CallExternalMethod", "m_OnFinished"));
    // CPulseCell_Step_PublicOutput
    CPulseCell_Step_PublicOutput::m_OutputIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Step_PublicOutput", "m_OutputIndex"));
    // CPulseCell_Timeline
    CPulseCell_Timeline::m_TimelineEvents = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Timeline", "m_TimelineEvents"));
    CPulseCell_Timeline::m_bWaitForChildOutflows = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Timeline", "m_bWaitForChildOutflows"));
    CPulseCell_Timeline::m_OnFinished = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Timeline", "m_OnFinished"));
    // CPulseCell_Unknown
    CPulseCell_Unknown::m_UnknownKeys = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Unknown", "m_UnknownKeys"));
    // CPulseCell_Value_Curve
    CPulseCell_Value_Curve::m_Curve = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Value_Curve", "m_Curve"));
    // CPulseCell_Value_Gradient
    CPulseCell_Value_Gradient::m_Gradient = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_Value_Gradient", "m_Gradient"));
    // CPulseCell_WaitForCursorsWithTag
    CPulseCell_WaitForCursorsWithTag::m_bTagSelfWhenComplete = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_WaitForCursorsWithTag", "m_bTagSelfWhenComplete"));
    CPulseCell_WaitForCursorsWithTag::m_nDesiredKillPriority = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_WaitForCursorsWithTag", "m_nDesiredKillPriority"));
    // CPulseCell_WaitForCursorsWithTagBase
    CPulseCell_WaitForCursorsWithTagBase::m_nCursorsAllowedToWait = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_WaitForCursorsWithTagBase", "m_nCursorsAllowedToWait"));
    CPulseCell_WaitForCursorsWithTagBase::m_WaitComplete = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_WaitForCursorsWithTagBase", "m_WaitComplete"));
    // CPulseCell_WaitForObservable
    CPulseCell_WaitForObservable::m_Condition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_WaitForObservable", "m_Condition"));
    CPulseCell_WaitForObservable::m_OnTrue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseCell_WaitForObservable", "m_OnTrue"));
    // CPulseGraphDef
    CPulseGraphDef::m_DomainIdentifier = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseGraphDef", "m_DomainIdentifier"));
    CPulseGraphDef::m_DomainSubType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseGraphDef", "m_DomainSubType"));
    CPulseGraphDef::m_ParentMapName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseGraphDef", "m_ParentMapName"));
    CPulseGraphDef::m_ParentXmlName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseGraphDef", "m_ParentXmlName"));
    CPulseGraphDef::m_Chunks = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseGraphDef", "m_Chunks"));
    CPulseGraphDef::m_Cells = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseGraphDef", "m_Cells"));
    CPulseGraphDef::m_Vars = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseGraphDef", "m_Vars"));
    CPulseGraphDef::m_TempVarBanks = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseGraphDef", "m_TempVarBanks"));
    CPulseGraphDef::m_PublicOutputs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseGraphDef", "m_PublicOutputs"));
    CPulseGraphDef::m_InvokeBindings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseGraphDef", "m_InvokeBindings"));
    CPulseGraphDef::m_CallInfos = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseGraphDef", "m_CallInfos"));
    CPulseGraphDef::m_Constants = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseGraphDef", "m_Constants"));
    CPulseGraphDef::m_DomainValues = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseGraphDef", "m_DomainValues"));
    CPulseGraphDef::m_BlackboardReferences = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseGraphDef", "m_BlackboardReferences"));
    CPulseGraphDef::m_OutputConnections = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseGraphDef", "m_OutputConnections"));
    // CPulseGraphExecutionHistory
    CPulseGraphExecutionHistory::m_nInstanceID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseGraphExecutionHistory", "m_nInstanceID"));
    CPulseGraphExecutionHistory::m_strFileName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseGraphExecutionHistory", "m_strFileName"));
    CPulseGraphExecutionHistory::m_vecHistory = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseGraphExecutionHistory", "m_vecHistory"));
    CPulseGraphExecutionHistory::m_mapCellDesc = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseGraphExecutionHistory", "m_mapCellDesc"));
    CPulseGraphExecutionHistory::m_mapCursorDesc = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseGraphExecutionHistory", "m_mapCursorDesc"));
    // CPulseRuntimeMethodArg
    CPulseRuntimeMethodArg::m_Name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseRuntimeMethodArg", "m_Name"));
    CPulseRuntimeMethodArg::m_Description = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseRuntimeMethodArg", "m_Description"));
    CPulseRuntimeMethodArg::m_Type = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulseRuntimeMethodArg", "m_Type"));
    // CPulse_BlackboardReference
    CPulse_BlackboardReference::m_hBlackboardResource = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_BlackboardReference", "m_hBlackboardResource"));
    CPulse_BlackboardReference::m_BlackboardResource = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_BlackboardReference", "m_BlackboardResource"));
    CPulse_BlackboardReference::m_nNodeID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_BlackboardReference", "m_nNodeID"));
    CPulse_BlackboardReference::m_NodeName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_BlackboardReference", "m_NodeName"));
    // CPulse_CallInfo
    CPulse_CallInfo::m_PortName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_CallInfo", "m_PortName"));
    CPulse_CallInfo::m_nEditorNodeID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_CallInfo", "m_nEditorNodeID"));
    CPulse_CallInfo::m_RegisterMap = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_CallInfo", "m_RegisterMap"));
    CPulse_CallInfo::m_CallMethodID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_CallInfo", "m_CallMethodID"));
    CPulse_CallInfo::m_nSrcChunk = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_CallInfo", "m_nSrcChunk"));
    CPulse_CallInfo::m_nSrcInstruction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_CallInfo", "m_nSrcInstruction"));
    CPulse_CallInfo::m_nBreakDestChunk = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_CallInfo", "m_nBreakDestChunk"));
    CPulse_CallInfo::m_nBreakDestInstruction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_CallInfo", "m_nBreakDestInstruction"));
    // CPulse_Chunk
    CPulse_Chunk::m_Instructions = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_Chunk", "m_Instructions"));
    CPulse_Chunk::m_Registers = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_Chunk", "m_Registers"));
    CPulse_Chunk::m_InstructionDebugInfos = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_Chunk", "m_InstructionDebugInfos"));
    CPulse_Chunk::m_nTempVarBank = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_Chunk", "m_nTempVarBank"));
    // CPulse_Constant
    CPulse_Constant::m_Type = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_Constant", "m_Type"));
    CPulse_Constant::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_Constant", "m_Value"));
    // CPulse_DomainValue
    CPulse_DomainValue::m_nType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_DomainValue", "m_nType"));
    CPulse_DomainValue::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_DomainValue", "m_Value"));
    CPulse_DomainValue::m_RequiredRuntimeType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_DomainValue", "m_RequiredRuntimeType"));
    // CPulse_InstructionDebug
    CPulse_InstructionDebug::m_nFlowNodeID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_InstructionDebug", "m_nFlowNodeID"));
    CPulse_InstructionDebug::m_nValueNodeID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_InstructionDebug", "m_nValueNodeID"));
    CPulse_InstructionDebug::m_SequencePointName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_InstructionDebug", "m_SequencePointName"));
    // CPulse_InvokeBinding
    CPulse_InvokeBinding::m_RegisterMap = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_InvokeBinding", "m_RegisterMap"));
    CPulse_InvokeBinding::m_FuncName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_InvokeBinding", "m_FuncName"));
    CPulse_InvokeBinding::m_nCellIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_InvokeBinding", "m_nCellIndex"));
    CPulse_InvokeBinding::m_nSrcChunk = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_InvokeBinding", "m_nSrcChunk"));
    CPulse_InvokeBinding::m_nSrcInstruction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_InvokeBinding", "m_nSrcInstruction"));
    // CPulse_OutflowConnection
    CPulse_OutflowConnection::m_SourceOutflowName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_OutflowConnection", "m_SourceOutflowName"));
    CPulse_OutflowConnection::m_nDestChunk = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_OutflowConnection", "m_nDestChunk"));
    CPulse_OutflowConnection::m_nInstruction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_OutflowConnection", "m_nInstruction"));
    CPulse_OutflowConnection::m_OutflowRegisterMap = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_OutflowConnection", "m_OutflowRegisterMap"));
    // CPulse_OutputConnection
    CPulse_OutputConnection::m_SourceOutput = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_OutputConnection", "m_SourceOutput"));
    CPulse_OutputConnection::m_TargetEntity = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_OutputConnection", "m_TargetEntity"));
    CPulse_OutputConnection::m_TargetInput = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_OutputConnection", "m_TargetInput"));
    CPulse_OutputConnection::m_Param = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_OutputConnection", "m_Param"));
    // CPulse_PublicOutput
    CPulse_PublicOutput::m_Name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_PublicOutput", "m_Name"));
    CPulse_PublicOutput::m_Description = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_PublicOutput", "m_Description"));
    CPulse_PublicOutput::m_Args = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_PublicOutput", "m_Args"));
    // CPulse_RegisterInfo
    CPulse_RegisterInfo::m_nReg = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_RegisterInfo", "m_nReg"));
    CPulse_RegisterInfo::m_Type = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_RegisterInfo", "m_Type"));
    CPulse_RegisterInfo::m_OriginName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_RegisterInfo", "m_OriginName"));
    CPulse_RegisterInfo::m_nWrittenByInstruction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_RegisterInfo", "m_nWrittenByInstruction"));
    CPulse_RegisterInfo::m_nLastReadByInstruction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_RegisterInfo", "m_nLastReadByInstruction"));
    // CPulse_TempVarBankDefinition
    CPulse_TempVarBankDefinition::m_TempVars = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_TempVarBankDefinition", "m_TempVars"));
    // CPulse_TempVarInfo
    CPulse_TempVarInfo::m_Name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_TempVarInfo", "m_Name"));
    CPulse_TempVarInfo::m_Type = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_TempVarInfo", "m_Type"));
    CPulse_TempVarInfo::m_nEditorNodeID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_TempVarInfo", "m_nEditorNodeID"));
    CPulse_TempVarInfo::m_bIsObservable = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_TempVarInfo", "m_bIsObservable"));
    // CPulse_Variable
    CPulse_Variable::m_Name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_Variable", "m_Name"));
    CPulse_Variable::m_Description = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_Variable", "m_Description"));
    CPulse_Variable::m_Type = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_Variable", "m_Type"));
    CPulse_Variable::m_DefaultValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_Variable", "m_DefaultValue"));
    CPulse_Variable::m_nKeysSource = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_Variable", "m_nKeysSource"));
    CPulse_Variable::m_bIsPublicBlackboardVariable = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_Variable", "m_bIsPublicBlackboardVariable"));
    CPulse_Variable::m_bIsObservable = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_Variable", "m_bIsObservable"));
    CPulse_Variable::m_nEditorNodeID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_Variable", "m_nEditorNodeID"));
    CPulse_Variable::m_Metadata = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CPulse_Variable", "m_Metadata"));
    // CQuaternionAnimParameter
    CQuaternionAnimParameter::m_defaultValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CQuaternionAnimParameter", "m_defaultValue"));
    CQuaternionAnimParameter::m_bInterpolate = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CQuaternionAnimParameter", "m_bInterpolate"));
    // CRagdollAnimTag
    CRagdollAnimTag::m_profileName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRagdollAnimTag", "m_profileName"));
    // CRagdollComponentUpdater
    CRagdollComponentUpdater::m_ragdollNodePaths = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRagdollComponentUpdater", "m_ragdollNodePaths"));
    CRagdollComponentUpdater::m_followAttachmentNodePaths = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRagdollComponentUpdater", "m_followAttachmentNodePaths"));
    CRagdollComponentUpdater::m_boneIndices = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRagdollComponentUpdater", "m_boneIndices"));
    CRagdollComponentUpdater::m_boneNames = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRagdollComponentUpdater", "m_boneNames"));
    CRagdollComponentUpdater::m_weightLists = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRagdollComponentUpdater", "m_weightLists"));
    CRagdollComponentUpdater::m_boneToWeightIndices = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRagdollComponentUpdater", "m_boneToWeightIndices"));
    CRagdollComponentUpdater::m_flSpringFrequencyMin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRagdollComponentUpdater", "m_flSpringFrequencyMin"));
    CRagdollComponentUpdater::m_flSpringFrequencyMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRagdollComponentUpdater", "m_flSpringFrequencyMax"));
    CRagdollComponentUpdater::m_flMaxStretch = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRagdollComponentUpdater", "m_flMaxStretch"));
    CRagdollComponentUpdater::m_bSolidCollisionAtZeroWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRagdollComponentUpdater", "m_bSolidCollisionAtZeroWeight"));
    // CRagdollUpdateNode
    CRagdollUpdateNode::m_nWeightListIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRagdollUpdateNode", "m_nWeightListIndex"));
    CRagdollUpdateNode::m_poseControlMethod = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRagdollUpdateNode", "m_poseControlMethod"));
    // CRegionSVM
    CRegionSVM::m_Planes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRegionSVM", "m_Planes"));
    CRegionSVM::m_Nodes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRegionSVM", "m_Nodes"));
    // CRemapValueComponentUpdater
    CRemapValueComponentUpdater::m_items = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRemapValueComponentUpdater", "m_items"));
    // CRemapValueUpdateItem
    CRemapValueUpdateItem::m_hParamIn = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRemapValueUpdateItem", "m_hParamIn"));
    CRemapValueUpdateItem::m_hParamOut = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRemapValueUpdateItem", "m_hParamOut"));
    CRemapValueUpdateItem::m_flMinInputValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRemapValueUpdateItem", "m_flMinInputValue"));
    CRemapValueUpdateItem::m_flMaxInputValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRemapValueUpdateItem", "m_flMaxInputValue"));
    CRemapValueUpdateItem::m_flMinOutputValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRemapValueUpdateItem", "m_flMinOutputValue"));
    CRemapValueUpdateItem::m_flMaxOutputValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRemapValueUpdateItem", "m_flMaxOutputValue"));
    // CRenderBufferBinding
    CRenderBufferBinding::m_hBuffer = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderBufferBinding", "m_hBuffer"));
    CRenderBufferBinding::m_nBindOffsetBytes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderBufferBinding", "m_nBindOffsetBytes"));
    // CRenderGroom
    CRenderGroom::m_hairs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderGroom", "m_hairs"));
    CRenderGroom::m_hairPositionOffsets = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderGroom", "m_hairPositionOffsets"));
    CRenderGroom::m_hSimParamsMat = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderGroom", "m_hSimParamsMat"));
    CRenderGroom::m_strandSegmentCountHist = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderGroom", "m_strandSegmentCountHist"));
    CRenderGroom::m_nMaxSegmentsPerHairStrand = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderGroom", "m_nMaxSegmentsPerHairStrand"));
    CRenderGroom::m_nGuideHairCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderGroom", "m_nGuideHairCount"));
    CRenderGroom::m_nHairCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderGroom", "m_nHairCount"));
    CRenderGroom::m_nTotalVertexCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderGroom", "m_nTotalVertexCount"));
    CRenderGroom::m_nTotalSegmentCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderGroom", "m_nTotalSegmentCount"));
    CRenderGroom::m_nGroomGroupID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderGroom", "m_nGroomGroupID"));
    CRenderGroom::m_nAttachBoneIdx = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderGroom", "m_nAttachBoneIdx"));
    CRenderGroom::m_nAttachMeshIdx = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderGroom", "m_nAttachMeshIdx"));
    CRenderGroom::m_nAttachMeshDrawCallIdx = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderGroom", "m_nAttachMeshDrawCallIdx"));
    CRenderGroom::m_bEnableSimulation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderGroom", "m_bEnableSimulation"));
    // CRenderMesh
    CRenderMesh::m_sceneObjects = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderMesh", "m_sceneObjects"));
    CRenderMesh::m_constraints = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderMesh", "m_constraints"));
    CRenderMesh::m_skeleton = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderMesh", "m_skeleton"));
    CRenderMesh::m_bUseUV2ForCharting = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderMesh", "m_bUseUV2ForCharting"));
    CRenderMesh::m_bEmbeddedMapMesh = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderMesh", "m_bEmbeddedMapMesh"));
    CRenderMesh::m_meshDeformParams = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderMesh", "m_meshDeformParams"));
    CRenderMesh::m_pGroomData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderMesh", "m_pGroomData"));
    // CRenderSkeleton
    CRenderSkeleton::m_bones = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderSkeleton", "m_bones"));
    CRenderSkeleton::m_boneParents = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderSkeleton", "m_boneParents"));
    CRenderSkeleton::m_nBoneWeightCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRenderSkeleton", "m_nBoneWeightCount"));
    // CRootMotion
    CRootMotion::m_deltaTransform = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRootMotion", "m_deltaTransform"));
    CRootMotion::m_vVelocityMS = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRootMotion", "m_vVelocityMS"));
    CRootMotion::m_vUpOverride = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CRootMotion", "m_vUpOverride"));
    // CSceneObjectData
    CSceneObjectData::m_vMinBounds = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSceneObjectData", "m_vMinBounds"));
    CSceneObjectData::m_vMaxBounds = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSceneObjectData", "m_vMaxBounds"));
    CSceneObjectData::m_drawCalls = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSceneObjectData", "m_drawCalls"));
    CSceneObjectData::m_drawBounds = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSceneObjectData", "m_drawBounds"));
    CSceneObjectData::m_meshlets = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSceneObjectData", "m_meshlets"));
    CSceneObjectData::m_rtProxyDrawCalls = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSceneObjectData", "m_rtProxyDrawCalls"));
    CSceneObjectData::m_vTintColor = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSceneObjectData", "m_vTintColor"));
    // CSelectorUpdateNode
    CSelectorUpdateNode::m_children = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSelectorUpdateNode", "m_children"));
    CSelectorUpdateNode::m_tags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSelectorUpdateNode", "m_tags"));
    CSelectorUpdateNode::m_blendCurve = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSelectorUpdateNode", "m_blendCurve"));
    CSelectorUpdateNode::m_flBlendTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSelectorUpdateNode", "m_flBlendTime"));
    CSelectorUpdateNode::m_hParameter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSelectorUpdateNode", "m_hParameter"));
    CSelectorUpdateNode::m_nTagIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSelectorUpdateNode", "m_nTagIndex"));
    CSelectorUpdateNode::m_eTagBehavior = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSelectorUpdateNode", "m_eTagBehavior"));
    CSelectorUpdateNode::m_bResetOnChange = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSelectorUpdateNode", "m_bResetOnChange"));
    CSelectorUpdateNode::m_bLockWhenWaning = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSelectorUpdateNode", "m_bLockWhenWaning"));
    CSelectorUpdateNode::m_bSyncCyclesOnChange = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSelectorUpdateNode", "m_bSyncCyclesOnChange"));
    // CSeqAutoLayer
    CSeqAutoLayer::m_nLocalReference = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqAutoLayer", "m_nLocalReference"));
    CSeqAutoLayer::m_nLocalPose = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqAutoLayer", "m_nLocalPose"));
    CSeqAutoLayer::m_flags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqAutoLayer", "m_flags"));
    CSeqAutoLayer::m_start = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqAutoLayer", "m_start"));
    CSeqAutoLayer::m_peak = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqAutoLayer", "m_peak"));
    CSeqAutoLayer::m_tail = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqAutoLayer", "m_tail"));
    CSeqAutoLayer::m_end = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqAutoLayer", "m_end"));
    // CSeqAutoLayerFlag
    CSeqAutoLayerFlag::m_bPost = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqAutoLayerFlag", "m_bPost"));
    CSeqAutoLayerFlag::m_bSpline = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqAutoLayerFlag", "m_bSpline"));
    CSeqAutoLayerFlag::m_bXFade = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqAutoLayerFlag", "m_bXFade"));
    CSeqAutoLayerFlag::m_bNoBlend = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqAutoLayerFlag", "m_bNoBlend"));
    CSeqAutoLayerFlag::m_bLocal = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqAutoLayerFlag", "m_bLocal"));
    CSeqAutoLayerFlag::m_bPose = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqAutoLayerFlag", "m_bPose"));
    CSeqAutoLayerFlag::m_bFetchFrame = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqAutoLayerFlag", "m_bFetchFrame"));
    CSeqAutoLayerFlag::m_bSubtract = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqAutoLayerFlag", "m_bSubtract"));
    // CSeqBoneMaskList
    CSeqBoneMaskList::m_sName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqBoneMaskList", "m_sName"));
    CSeqBoneMaskList::m_nLocalBoneArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqBoneMaskList", "m_nLocalBoneArray"));
    CSeqBoneMaskList::m_flBoneWeightArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqBoneMaskList", "m_flBoneWeightArray"));
    CSeqBoneMaskList::m_flDefaultMorphCtrlWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqBoneMaskList", "m_flDefaultMorphCtrlWeight"));
    CSeqBoneMaskList::m_morphCtrlWeightArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqBoneMaskList", "m_morphCtrlWeightArray"));
    // CSeqCmdLayer
    CSeqCmdLayer::m_cmd = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdLayer", "m_cmd"));
    CSeqCmdLayer::m_nLocalReference = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdLayer", "m_nLocalReference"));
    CSeqCmdLayer::m_nLocalBonemask = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdLayer", "m_nLocalBonemask"));
    CSeqCmdLayer::m_nDstResult = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdLayer", "m_nDstResult"));
    CSeqCmdLayer::m_nSrcResult = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdLayer", "m_nSrcResult"));
    CSeqCmdLayer::m_bSpline = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdLayer", "m_bSpline"));
    CSeqCmdLayer::m_flVar1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdLayer", "m_flVar1"));
    CSeqCmdLayer::m_flVar2 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdLayer", "m_flVar2"));
    CSeqCmdLayer::m_nLineNumber = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdLayer", "m_nLineNumber"));
    // CSeqCmdSeqDesc
    CSeqCmdSeqDesc::m_sName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdSeqDesc", "m_sName"));
    CSeqCmdSeqDesc::m_flags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdSeqDesc", "m_flags"));
    CSeqCmdSeqDesc::m_transition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdSeqDesc", "m_transition"));
    CSeqCmdSeqDesc::m_nFrameRangeSequence = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdSeqDesc", "m_nFrameRangeSequence"));
    CSeqCmdSeqDesc::m_nFrameCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdSeqDesc", "m_nFrameCount"));
    CSeqCmdSeqDesc::m_flFPS = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdSeqDesc", "m_flFPS"));
    CSeqCmdSeqDesc::m_nSubCycles = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdSeqDesc", "m_nSubCycles"));
    CSeqCmdSeqDesc::m_numLocalResults = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdSeqDesc", "m_numLocalResults"));
    CSeqCmdSeqDesc::m_cmdLayerArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdSeqDesc", "m_cmdLayerArray"));
    CSeqCmdSeqDesc::m_eventArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdSeqDesc", "m_eventArray"));
    CSeqCmdSeqDesc::m_activityArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdSeqDesc", "m_activityArray"));
    CSeqCmdSeqDesc::m_poseSettingArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqCmdSeqDesc", "m_poseSettingArray"));
    // CSeqIKLock
    CSeqIKLock::m_flPosWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqIKLock", "m_flPosWeight"));
    CSeqIKLock::m_flAngleWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqIKLock", "m_flAngleWeight"));
    CSeqIKLock::m_nLocalBone = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqIKLock", "m_nLocalBone"));
    CSeqIKLock::m_bBonesOrientedAlongPositiveX = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqIKLock", "m_bBonesOrientedAlongPositiveX"));
    // CSeqMultiFetch
    CSeqMultiFetch::m_flags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqMultiFetch", "m_flags"));
    CSeqMultiFetch::m_localReferenceArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqMultiFetch", "m_localReferenceArray"));
    CSeqMultiFetch::m_nGroupSize = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqMultiFetch", "m_nGroupSize"));
    CSeqMultiFetch::m_nLocalPose = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqMultiFetch", "m_nLocalPose"));
    CSeqMultiFetch::m_poseKeyArray0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqMultiFetch", "m_poseKeyArray0"));
    CSeqMultiFetch::m_poseKeyArray1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqMultiFetch", "m_poseKeyArray1"));
    CSeqMultiFetch::m_nLocalCyclePoseParameter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqMultiFetch", "m_nLocalCyclePoseParameter"));
    CSeqMultiFetch::m_bCalculatePoseParameters = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqMultiFetch", "m_bCalculatePoseParameters"));
    CSeqMultiFetch::m_bFixedBlendWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqMultiFetch", "m_bFixedBlendWeight"));
    CSeqMultiFetch::m_flFixedBlendWeightVals = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqMultiFetch", "m_flFixedBlendWeightVals"));
    // CSeqMultiFetchFlag
    CSeqMultiFetchFlag::m_bRealtime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqMultiFetchFlag", "m_bRealtime"));
    CSeqMultiFetchFlag::m_bCylepose = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqMultiFetchFlag", "m_bCylepose"));
    CSeqMultiFetchFlag::m_b0D = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqMultiFetchFlag", "m_b0D"));
    CSeqMultiFetchFlag::m_b1D = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqMultiFetchFlag", "m_b1D"));
    CSeqMultiFetchFlag::m_b2D = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqMultiFetchFlag", "m_b2D"));
    CSeqMultiFetchFlag::m_b2D_TRI = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqMultiFetchFlag", "m_b2D_TRI"));
    // CSeqPoseParamDesc
    CSeqPoseParamDesc::m_sName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqPoseParamDesc", "m_sName"));
    CSeqPoseParamDesc::m_flStart = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqPoseParamDesc", "m_flStart"));
    CSeqPoseParamDesc::m_flEnd = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqPoseParamDesc", "m_flEnd"));
    CSeqPoseParamDesc::m_flLoop = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqPoseParamDesc", "m_flLoop"));
    CSeqPoseParamDesc::m_bLooping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqPoseParamDesc", "m_bLooping"));
    // CSeqPoseSetting
    CSeqPoseSetting::m_sPoseParameter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqPoseSetting", "m_sPoseParameter"));
    CSeqPoseSetting::m_sAttachment = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqPoseSetting", "m_sAttachment"));
    CSeqPoseSetting::m_sReferenceSequence = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqPoseSetting", "m_sReferenceSequence"));
    CSeqPoseSetting::m_flValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqPoseSetting", "m_flValue"));
    CSeqPoseSetting::m_bX = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqPoseSetting", "m_bX"));
    CSeqPoseSetting::m_bY = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqPoseSetting", "m_bY"));
    CSeqPoseSetting::m_bZ = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqPoseSetting", "m_bZ"));
    CSeqPoseSetting::m_eType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqPoseSetting", "m_eType"));
    // CSeqS1SeqDesc
    CSeqS1SeqDesc::m_sName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqS1SeqDesc", "m_sName"));
    CSeqS1SeqDesc::m_flags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqS1SeqDesc", "m_flags"));
    CSeqS1SeqDesc::m_fetch = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqS1SeqDesc", "m_fetch"));
    CSeqS1SeqDesc::m_nLocalWeightlist = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqS1SeqDesc", "m_nLocalWeightlist"));
    CSeqS1SeqDesc::m_autoLayerArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqS1SeqDesc", "m_autoLayerArray"));
    CSeqS1SeqDesc::m_IKLockArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqS1SeqDesc", "m_IKLockArray"));
    CSeqS1SeqDesc::m_transition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqS1SeqDesc", "m_transition"));
    CSeqS1SeqDesc::m_SequenceKeys = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqS1SeqDesc", "m_SequenceKeys"));
    CSeqS1SeqDesc::m_LegacyKeyValueText = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqS1SeqDesc", "m_LegacyKeyValueText"));
    CSeqS1SeqDesc::m_activityArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqS1SeqDesc", "m_activityArray"));
    CSeqS1SeqDesc::m_footMotion = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqS1SeqDesc", "m_footMotion"));
    // CSeqScaleSet
    CSeqScaleSet::m_sName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqScaleSet", "m_sName"));
    CSeqScaleSet::m_bRootOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqScaleSet", "m_bRootOffset"));
    CSeqScaleSet::m_vRootOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqScaleSet", "m_vRootOffset"));
    CSeqScaleSet::m_nLocalBoneArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqScaleSet", "m_nLocalBoneArray"));
    CSeqScaleSet::m_flBoneScaleArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqScaleSet", "m_flBoneScaleArray"));
    // CSeqSeqDescFlag
    CSeqSeqDescFlag::m_bLooping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqSeqDescFlag", "m_bLooping"));
    CSeqSeqDescFlag::m_bSnap = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqSeqDescFlag", "m_bSnap"));
    CSeqSeqDescFlag::m_bAutoplay = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqSeqDescFlag", "m_bAutoplay"));
    CSeqSeqDescFlag::m_bPost = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqSeqDescFlag", "m_bPost"));
    CSeqSeqDescFlag::m_bHidden = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqSeqDescFlag", "m_bHidden"));
    CSeqSeqDescFlag::m_bMulti = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqSeqDescFlag", "m_bMulti"));
    CSeqSeqDescFlag::m_bLegacyDelta = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqSeqDescFlag", "m_bLegacyDelta"));
    CSeqSeqDescFlag::m_bLegacyWorldspace = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqSeqDescFlag", "m_bLegacyWorldspace"));
    CSeqSeqDescFlag::m_bLegacyCyclepose = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqSeqDescFlag", "m_bLegacyCyclepose"));
    CSeqSeqDescFlag::m_bLegacyRealtime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqSeqDescFlag", "m_bLegacyRealtime"));
    CSeqSeqDescFlag::m_bModelDoc = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqSeqDescFlag", "m_bModelDoc"));
    // CSeqSynthAnimDesc
    CSeqSynthAnimDesc::m_sName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqSynthAnimDesc", "m_sName"));
    CSeqSynthAnimDesc::m_flags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqSynthAnimDesc", "m_flags"));
    CSeqSynthAnimDesc::m_transition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqSynthAnimDesc", "m_transition"));
    CSeqSynthAnimDesc::m_nLocalBaseReference = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqSynthAnimDesc", "m_nLocalBaseReference"));
    CSeqSynthAnimDesc::m_nLocalBoneMask = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqSynthAnimDesc", "m_nLocalBoneMask"));
    CSeqSynthAnimDesc::m_activityArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqSynthAnimDesc", "m_activityArray"));
    // CSeqTransition
    CSeqTransition::m_flFadeInTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqTransition", "m_flFadeInTime"));
    CSeqTransition::m_flFadeOutTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSeqTransition", "m_flFadeOutTime"));
    // CSequenceFinishedAnimTag
    CSequenceFinishedAnimTag::m_sequenceName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceFinishedAnimTag", "m_sequenceName"));
    // CSequenceGroupData
    CSequenceGroupData::m_sName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceGroupData", "m_sName"));
    CSequenceGroupData::m_nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceGroupData", "m_nFlags"));
    CSequenceGroupData::m_localSequenceNameArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceGroupData", "m_localSequenceNameArray"));
    CSequenceGroupData::m_localS1SeqDescArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceGroupData", "m_localS1SeqDescArray"));
    CSequenceGroupData::m_localMultiSeqDescArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceGroupData", "m_localMultiSeqDescArray"));
    CSequenceGroupData::m_localSynthAnimDescArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceGroupData", "m_localSynthAnimDescArray"));
    CSequenceGroupData::m_localCmdSeqDescArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceGroupData", "m_localCmdSeqDescArray"));
    CSequenceGroupData::m_localBoneMaskArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceGroupData", "m_localBoneMaskArray"));
    CSequenceGroupData::m_localScaleSetArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceGroupData", "m_localScaleSetArray"));
    CSequenceGroupData::m_localBoneNameArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceGroupData", "m_localBoneNameArray"));
    CSequenceGroupData::m_localNodeName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceGroupData", "m_localNodeName"));
    CSequenceGroupData::m_localPoseParamArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceGroupData", "m_localPoseParamArray"));
    CSequenceGroupData::m_keyValues = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceGroupData", "m_keyValues"));
    CSequenceGroupData::m_localIKAutoplayLockArray = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceGroupData", "m_localIKAutoplayLockArray"));
    // CSequenceTagSpans
    CSequenceTagSpans::m_sSequenceName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceTagSpans", "m_sSequenceName"));
    CSequenceTagSpans::m_tags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceTagSpans", "m_tags"));
    // CSequenceUpdateNode
    CSequenceUpdateNode::m_hSequence = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceUpdateNode", "m_hSequence"));
    CSequenceUpdateNode::m_duration = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceUpdateNode", "m_duration"));
    CSequenceUpdateNode::m_paramSpans = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceUpdateNode", "m_paramSpans"));
    CSequenceUpdateNode::m_tags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceUpdateNode", "m_tags"));
    // CSequenceUpdateNodeBase
    CSequenceUpdateNodeBase::m_playbackSpeed = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceUpdateNodeBase", "m_playbackSpeed"));
    CSequenceUpdateNodeBase::m_bLoop = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSequenceUpdateNodeBase", "m_bLoop"));
    // CSingleFrameUpdateNode
    CSingleFrameUpdateNode::m_actions = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSingleFrameUpdateNode", "m_actions"));
    CSingleFrameUpdateNode::m_hPoseCacheHandle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSingleFrameUpdateNode", "m_hPoseCacheHandle"));
    CSingleFrameUpdateNode::m_hSequence = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSingleFrameUpdateNode", "m_hSequence"));
    CSingleFrameUpdateNode::m_flCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSingleFrameUpdateNode", "m_flCycle"));
    // CSlopeComponentUpdater
    CSlopeComponentUpdater::m_flTraceDistance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSlopeComponentUpdater", "m_flTraceDistance"));
    CSlopeComponentUpdater::m_hSlopeAngle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSlopeComponentUpdater", "m_hSlopeAngle"));
    CSlopeComponentUpdater::m_hSlopeAngleFront = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSlopeComponentUpdater", "m_hSlopeAngleFront"));
    CSlopeComponentUpdater::m_hSlopeAngleSide = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSlopeComponentUpdater", "m_hSlopeAngleSide"));
    CSlopeComponentUpdater::m_hSlopeHeading = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSlopeComponentUpdater", "m_hSlopeHeading"));
    CSlopeComponentUpdater::m_hSlopeNormal = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSlopeComponentUpdater", "m_hSlopeNormal"));
    CSlopeComponentUpdater::m_hSlopeNormal_WorldSpace = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSlopeComponentUpdater", "m_hSlopeNormal_WorldSpace"));
    // CSolveIKChainUpdateNode
    CSolveIKChainUpdateNode::m_targetHandles = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSolveIKChainUpdateNode", "m_targetHandles"));
    CSolveIKChainUpdateNode::m_opFixedData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSolveIKChainUpdateNode", "m_opFixedData"));
    // CSolveIKTargetHandle_t
    CSolveIKTargetHandle_t::m_positionHandle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSolveIKTargetHandle_t", "m_positionHandle"));
    CSolveIKTargetHandle_t::m_orientationHandle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSolveIKTargetHandle_t", "m_orientationHandle"));
    // CSpeedScaleUpdateNode
    CSpeedScaleUpdateNode::m_paramIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSpeedScaleUpdateNode", "m_paramIndex"));
    // CStanceOverrideUpdateNode
    CStanceOverrideUpdateNode::m_footStanceInfo = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStanceOverrideUpdateNode", "m_footStanceInfo"));
    CStanceOverrideUpdateNode::m_pStanceSourceNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStanceOverrideUpdateNode", "m_pStanceSourceNode"));
    CStanceOverrideUpdateNode::m_hParameter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStanceOverrideUpdateNode", "m_hParameter"));
    CStanceOverrideUpdateNode::m_eMode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStanceOverrideUpdateNode", "m_eMode"));
    // CStanceScaleUpdateNode
    CStanceScaleUpdateNode::m_hParam = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStanceScaleUpdateNode", "m_hParam"));
    // CStateActionUpdater
    CStateActionUpdater::m_pAction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateActionUpdater", "m_pAction"));
    CStateActionUpdater::m_eBehavior = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateActionUpdater", "m_eBehavior"));
    // CStateMachineComponentUpdater
    CStateMachineComponentUpdater::m_stateMachine = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateMachineComponentUpdater", "m_stateMachine"));
    // CStateMachineInstanceData
    CStateMachineInstanceData::m_flTimeInState = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateMachineInstanceData", "m_flTimeInState"));
    CStateMachineInstanceData::m_currentTransitionIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateMachineInstanceData", "m_currentTransitionIndex"));
    CStateMachineInstanceData::m_prevStateIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateMachineInstanceData", "m_prevStateIndex"));
    CStateMachineInstanceData::m_scheduledTransitionIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateMachineInstanceData", "m_scheduledTransitionIndex"));
    // CStateMachineUpdateNode
    CStateMachineUpdateNode::m_stateMachine = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateMachineUpdateNode", "m_stateMachine"));
    CStateMachineUpdateNode::m_stateData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateMachineUpdateNode", "m_stateData"));
    CStateMachineUpdateNode::m_transitionData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateMachineUpdateNode", "m_transitionData"));
    CStateMachineUpdateNode::m_bBlockWaningTags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateMachineUpdateNode", "m_bBlockWaningTags"));
    CStateMachineUpdateNode::m_bLockStateWhenWaning = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateMachineUpdateNode", "m_bLockStateWhenWaning"));
    CStateMachineUpdateNode::m_bResetWhenActivated = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateMachineUpdateNode", "m_bResetWhenActivated"));
    // CStateNodeStateData
    CStateNodeStateData::m_pChild = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateNodeStateData", "m_pChild"));
    CStateNodeStateData::m_bExclusiveRootMotion = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateNodeStateData", "m_bExclusiveRootMotion"));
    CStateNodeStateData::m_bExclusiveRootMotionFirstFrame = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateNodeStateData", "m_bExclusiveRootMotionFirstFrame"));
    // CStateNodeTransitionData
    CStateNodeTransitionData::m_curve = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateNodeTransitionData", "m_curve"));
    CStateNodeTransitionData::m_blendDuration = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateNodeTransitionData", "m_blendDuration"));
    CStateNodeTransitionData::m_resetCycleValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateNodeTransitionData", "m_resetCycleValue"));
    CStateNodeTransitionData::m_bReset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateNodeTransitionData", "m_bReset"));
    CStateNodeTransitionData::m_resetCycleOption = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateNodeTransitionData", "m_resetCycleOption"));
    // CStateUpdateData
    CStateUpdateData::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateUpdateData", "m_name"));
    CStateUpdateData::m_hScript = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateUpdateData", "m_hScript"));
    CStateUpdateData::m_transitionIndices = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateUpdateData", "m_transitionIndices"));
    CStateUpdateData::m_actions = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateUpdateData", "m_actions"));
    CStateUpdateData::m_stateID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateUpdateData", "m_stateID"));
    CStateUpdateData::m_bIsStartState = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateUpdateData", "m_bIsStartState"));
    CStateUpdateData::m_bIsEndState = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateUpdateData", "m_bIsEndState"));
    CStateUpdateData::m_bIsPassthrough = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateUpdateData", "m_bIsPassthrough"));
    CStateUpdateData::m_bIsPassthroughRootMotion = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateUpdateData", "m_bIsPassthroughRootMotion"));
    CStateUpdateData::m_bPreEvaluatePassthroughTransitionPath = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStateUpdateData", "m_bPreEvaluatePassthroughTransitionPath"));
    // CStaticPoseCache
    CStaticPoseCache::m_poses = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStaticPoseCache", "m_poses"));
    CStaticPoseCache::m_nBoneCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStaticPoseCache", "m_nBoneCount"));
    CStaticPoseCache::m_nMorphCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStaticPoseCache", "m_nMorphCount"));
    // CStepsRemainingMetricEvaluator
    CStepsRemainingMetricEvaluator::m_footIndices = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStepsRemainingMetricEvaluator", "m_footIndices"));
    CStepsRemainingMetricEvaluator::m_flMinStepsRemaining = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStepsRemainingMetricEvaluator", "m_flMinStepsRemaining"));
    // CStopAtGoalUpdateNode
    CStopAtGoalUpdateNode::m_flOuterRadius = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStopAtGoalUpdateNode", "m_flOuterRadius"));
    CStopAtGoalUpdateNode::m_flInnerRadius = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStopAtGoalUpdateNode", "m_flInnerRadius"));
    CStopAtGoalUpdateNode::m_flMaxScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStopAtGoalUpdateNode", "m_flMaxScale"));
    CStopAtGoalUpdateNode::m_flMinScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStopAtGoalUpdateNode", "m_flMinScale"));
    CStopAtGoalUpdateNode::m_damping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CStopAtGoalUpdateNode", "m_damping"));
    // CSubtractUpdateNode
    CSubtractUpdateNode::m_footMotionTiming = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSubtractUpdateNode", "m_footMotionTiming"));
    CSubtractUpdateNode::m_bApplyToFootMotion = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSubtractUpdateNode", "m_bApplyToFootMotion"));
    CSubtractUpdateNode::m_bApplyChannelsSeparately = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSubtractUpdateNode", "m_bApplyChannelsSeparately"));
    CSubtractUpdateNode::m_bUseModelSpace = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CSubtractUpdateNode", "m_bUseModelSpace"));
    // CTargetSelectorUpdateNode
    CTargetSelectorUpdateNode::m_eAngleMode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetSelectorUpdateNode", "m_eAngleMode"));
    CTargetSelectorUpdateNode::m_children = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetSelectorUpdateNode", "m_children"));
    CTargetSelectorUpdateNode::m_hTargetPosition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetSelectorUpdateNode", "m_hTargetPosition"));
    CTargetSelectorUpdateNode::m_hTargetFacePositionParameter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetSelectorUpdateNode", "m_hTargetFacePositionParameter"));
    CTargetSelectorUpdateNode::m_hMoveHeadingParameter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetSelectorUpdateNode", "m_hMoveHeadingParameter"));
    CTargetSelectorUpdateNode::m_hDesiredMoveHeadingParameter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetSelectorUpdateNode", "m_hDesiredMoveHeadingParameter"));
    CTargetSelectorUpdateNode::m_bTargetPositionIsWorldSpace = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetSelectorUpdateNode", "m_bTargetPositionIsWorldSpace"));
    CTargetSelectorUpdateNode::m_bTargetFacePositionIsWorldSpace = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetSelectorUpdateNode", "m_bTargetFacePositionIsWorldSpace"));
    CTargetSelectorUpdateNode::m_bEnablePhaseMatching = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetSelectorUpdateNode", "m_bEnablePhaseMatching"));
    CTargetSelectorUpdateNode::m_flPhaseMatchingMaxRootMotionSkip = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetSelectorUpdateNode", "m_flPhaseMatchingMaxRootMotionSkip"));
    // CTargetWarpUpdateNode
    CTargetWarpUpdateNode::m_eAngleMode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetWarpUpdateNode", "m_eAngleMode"));
    CTargetWarpUpdateNode::m_hTargetPositionParameter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetWarpUpdateNode", "m_hTargetPositionParameter"));
    CTargetWarpUpdateNode::m_hTargetUpVectorParameter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetWarpUpdateNode", "m_hTargetUpVectorParameter"));
    CTargetWarpUpdateNode::m_hTargetFacePositionParameter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetWarpUpdateNode", "m_hTargetFacePositionParameter"));
    CTargetWarpUpdateNode::m_hMoveHeadingParameter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetWarpUpdateNode", "m_hMoveHeadingParameter"));
    CTargetWarpUpdateNode::m_hDesiredMoveHeadingParameter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetWarpUpdateNode", "m_hDesiredMoveHeadingParameter"));
    CTargetWarpUpdateNode::m_eCorrectionMethod = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetWarpUpdateNode", "m_eCorrectionMethod"));
    CTargetWarpUpdateNode::m_eTargetWarpTimingMethod = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetWarpUpdateNode", "m_eTargetWarpTimingMethod"));
    CTargetWarpUpdateNode::m_bTargetFacePositionIsWorldSpace = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetWarpUpdateNode", "m_bTargetFacePositionIsWorldSpace"));
    CTargetWarpUpdateNode::m_bTargetPositionIsWorldSpace = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetWarpUpdateNode", "m_bTargetPositionIsWorldSpace"));
    CTargetWarpUpdateNode::m_bOnlyWarpWhenTagIsFound = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetWarpUpdateNode", "m_bOnlyWarpWhenTagIsFound"));
    CTargetWarpUpdateNode::m_bWarpOrientationDuringTranslation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetWarpUpdateNode", "m_bWarpOrientationDuringTranslation"));
    CTargetWarpUpdateNode::m_bWarpAroundCenter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetWarpUpdateNode", "m_bWarpAroundCenter"));
    CTargetWarpUpdateNode::m_flMaxAngle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTargetWarpUpdateNode", "m_flMaxAngle"));
    // CTiltTwistConstraint
    CTiltTwistConstraint::m_nTargetAxis = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTiltTwistConstraint", "m_nTargetAxis"));
    CTiltTwistConstraint::m_nSlaveAxis = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTiltTwistConstraint", "m_nSlaveAxis"));
    // CTimeRemainingMetricEvaluator
    CTimeRemainingMetricEvaluator::m_bMatchByTimeRemaining = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTimeRemainingMetricEvaluator", "m_bMatchByTimeRemaining"));
    CTimeRemainingMetricEvaluator::m_flMaxTimeRemaining = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTimeRemainingMetricEvaluator", "m_flMaxTimeRemaining"));
    CTimeRemainingMetricEvaluator::m_bFilterByTimeRemaining = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTimeRemainingMetricEvaluator", "m_bFilterByTimeRemaining"));
    CTimeRemainingMetricEvaluator::m_flMinTimeRemaining = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTimeRemainingMetricEvaluator", "m_flMinTimeRemaining"));
    // CToggleComponentActionUpdater
    CToggleComponentActionUpdater::m_componentID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CToggleComponentActionUpdater", "m_componentID"));
    CToggleComponentActionUpdater::m_bSetEnabled = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CToggleComponentActionUpdater", "m_bSetEnabled"));
    // CTransitionUpdateData
    CTransitionUpdateData::m_srcStateIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTransitionUpdateData", "m_srcStateIndex"));
    CTransitionUpdateData::m_destStateIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTransitionUpdateData", "m_destStateIndex"));
    CTransitionUpdateData::m_nHandshakeMaskToDisableFirst = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTransitionUpdateData", "m_nHandshakeMaskToDisableFirst"));
    CTransitionUpdateData::m_bDisabled = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTransitionUpdateData", "m_bDisabled"));
    // CTurnHelperInstanceData
    CTurnHelperInstanceData::m_turnAmount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTurnHelperInstanceData", "m_turnAmount"));
    CTurnHelperInstanceData::m_turnStartTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTurnHelperInstanceData", "m_turnStartTime"));
    CTurnHelperInstanceData::m_duration = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTurnHelperInstanceData", "m_duration"));
    // CTurnHelperUpdateNode
    CTurnHelperUpdateNode::m_facingTarget = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTurnHelperUpdateNode", "m_facingTarget"));
    CTurnHelperUpdateNode::m_turnStartTimeOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTurnHelperUpdateNode", "m_turnStartTimeOffset"));
    CTurnHelperUpdateNode::m_turnDuration = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTurnHelperUpdateNode", "m_turnDuration"));
    CTurnHelperUpdateNode::m_bMatchChildDuration = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTurnHelperUpdateNode", "m_bMatchChildDuration"));
    CTurnHelperUpdateNode::m_manualTurnOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTurnHelperUpdateNode", "m_manualTurnOffset"));
    CTurnHelperUpdateNode::m_bUseManualTurnOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTurnHelperUpdateNode", "m_bUseManualTurnOffset"));
    // CTwistConstraint
    CTwistConstraint::m_bInverse = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTwistConstraint", "m_bInverse"));
    CTwistConstraint::m_qParentBindRotation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTwistConstraint", "m_qParentBindRotation"));
    CTwistConstraint::m_qChildBindRotation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTwistConstraint", "m_qChildBindRotation"));
    // CTwoBoneIKUpdateNode
    CTwoBoneIKUpdateNode::m_opFixedData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CTwoBoneIKUpdateNode", "m_opFixedData"));
    // CUnaryUpdateNode
    CUnaryUpdateNode::m_pChildNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CUnaryUpdateNode", "m_pChildNode"));
    // CVPhysXSurfacePropertiesList
    CVPhysXSurfacePropertiesList::m_surfacePropertiesList = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CVPhysXSurfacePropertiesList", "m_surfacePropertiesList"));
    // CVectorAnimParameter
    CVectorAnimParameter::m_defaultValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CVectorAnimParameter", "m_defaultValue"));
    CVectorAnimParameter::m_bInterpolate = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CVectorAnimParameter", "m_bInterpolate"));
    CVectorAnimParameter::m_vectorType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CVectorAnimParameter", "m_vectorType"));
    // CVectorQuantizer
    CVectorQuantizer::m_centroidVectors = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CVectorQuantizer", "m_centroidVectors"));
    CVectorQuantizer::m_nCentroids = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CVectorQuantizer", "m_nCentroids"));
    CVectorQuantizer::m_nDimensions = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CVectorQuantizer", "m_nDimensions"));
    // CVirtualAnimParameter
    CVirtualAnimParameter::m_expressionString = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CVirtualAnimParameter", "m_expressionString"));
    CVirtualAnimParameter::m_eParamType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CVirtualAnimParameter", "m_eParamType"));
    // CWarpSectionAnimTag
    CWarpSectionAnimTag::m_bWarpPosition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CWarpSectionAnimTag", "m_bWarpPosition"));
    CWarpSectionAnimTag::m_bWarpOrientation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CWarpSectionAnimTag", "m_bWarpOrientation"));
    // CWayPointHelperInstanceData
    CWayPointHelperInstanceData::m_vMovement = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CWayPointHelperInstanceData", "m_vMovement"));
    CWayPointHelperInstanceData::m_vRotation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CWayPointHelperInstanceData", "m_vRotation"));
    CWayPointHelperInstanceData::m_vWaypointPosWS = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CWayPointHelperInstanceData", "m_vWaypointPosWS"));
    CWayPointHelperInstanceData::m_bStopUpdatingWaypointPos = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CWayPointHelperInstanceData", "m_bStopUpdatingWaypointPos"));
    // CWayPointHelperUpdateNode
    CWayPointHelperUpdateNode::m_flStartCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CWayPointHelperUpdateNode", "m_flStartCycle"));
    CWayPointHelperUpdateNode::m_flEndCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CWayPointHelperUpdateNode", "m_flEndCycle"));
    CWayPointHelperUpdateNode::m_bOnlyGoals = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CWayPointHelperUpdateNode", "m_bOnlyGoals"));
    CWayPointHelperUpdateNode::m_bPreventOvershoot = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CWayPointHelperUpdateNode", "m_bPreventOvershoot"));
    CWayPointHelperUpdateNode::m_bPreventUndershoot = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CWayPointHelperUpdateNode", "m_bPreventUndershoot"));
    // ChainToSolveData_t
    ChainToSolveData_t::m_nChainIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ChainToSolveData_t", "m_nChainIndex"));
    ChainToSolveData_t::m_SolverSettings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ChainToSolveData_t", "m_SolverSettings"));
    ChainToSolveData_t::m_TargetSettings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ChainToSolveData_t", "m_TargetSettings"));
    ChainToSolveData_t::m_DebugSetting = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ChainToSolveData_t", "m_DebugSetting"));
    ChainToSolveData_t::m_flDebugNormalizedValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ChainToSolveData_t", "m_flDebugNormalizedValue"));
    ChainToSolveData_t::m_vDebugOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ChainToSolveData_t", "m_vDebugOffset"));
    // CollisionDetailLayerInfo_t
    CollisionDetailLayerInfo_t::m_sDescription = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CollisionDetailLayerInfo_t", "m_sDescription"));
    CollisionDetailLayerInfo_t::m_sFriendlyName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CollisionDetailLayerInfo_t", "m_sFriendlyName"));
    CollisionDetailLayerInfo_t::m_bIsQueryOnly = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CollisionDetailLayerInfo_t", "m_bIsQueryOnly"));
    CollisionDetailLayerInfo_t::m_sParentDetailLayer = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CollisionDetailLayerInfo_t", "m_sParentDetailLayer"));
    CollisionDetailLayerInfo_t::m_vecSubtreeDetailLayers = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CollisionDetailLayerInfo_t", "m_vecSubtreeDetailLayers"));
    CollisionDetailLayerInfo_t::m_bNotPickable = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CollisionDetailLayerInfo_t", "m_bNotPickable"));
    // ConfigIndex
    ConfigIndex::m_nGroup = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ConfigIndex", "m_nGroup"));
    ConfigIndex::m_nConfig = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ConfigIndex", "m_nConfig"));
    // CovMatrix3
    CovMatrix3::m_vDiag = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CovMatrix3", "m_vDiag"));
    CovMatrix3::m_flXY = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CovMatrix3", "m_flXY"));
    CovMatrix3::m_flXZ = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CovMatrix3", "m_flXZ"));
    CovMatrix3::m_flYZ = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "CovMatrix3", "m_flYZ"));
    // DampedPathMotorInstanceData_t
    DampedPathMotorInstanceData_t::m_vVelocity = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "DampedPathMotorInstanceData_t", "m_vVelocity"));
    DampedPathMotorInstanceData_t::m_vAcceleration = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "DampedPathMotorInstanceData_t", "m_vAcceleration"));
    DampedPathMotorInstanceData_t::m_bStopping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "DampedPathMotorInstanceData_t", "m_bStopping"));
    // Dop26_t
    Dop26_t::m_flSupport = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "Dop26_t", "m_flSupport"));
    // FeAnimStrayRadius_t
    FeAnimStrayRadius_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAnimStrayRadius_t", "nNode"));
    FeAnimStrayRadius_t::flMaxDist = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAnimStrayRadius_t", "flMaxDist"));
    FeAnimStrayRadius_t::flRelaxationFactor = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAnimStrayRadius_t", "flRelaxationFactor"));
    // FeAntiTunnelGroupBuild_t
    FeAntiTunnelGroupBuild_t::m_nVertexMapHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAntiTunnelGroupBuild_t", "m_nVertexMapHash"));
    FeAntiTunnelGroupBuild_t::m_nCollisionMask = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAntiTunnelGroupBuild_t", "m_nCollisionMask"));
    // FeAntiTunnelProbeBuild_t
    FeAntiTunnelProbeBuild_t::flWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAntiTunnelProbeBuild_t", "flWeight"));
    FeAntiTunnelProbeBuild_t::flActivationDistance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAntiTunnelProbeBuild_t", "flActivationDistance"));
    FeAntiTunnelProbeBuild_t::flBias = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAntiTunnelProbeBuild_t", "flBias"));
    FeAntiTunnelProbeBuild_t::flCurvature = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAntiTunnelProbeBuild_t", "flCurvature"));
    FeAntiTunnelProbeBuild_t::nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAntiTunnelProbeBuild_t", "nFlags"));
    FeAntiTunnelProbeBuild_t::nProbeNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAntiTunnelProbeBuild_t", "nProbeNode"));
    FeAntiTunnelProbeBuild_t::targetNodes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAntiTunnelProbeBuild_t", "targetNodes"));
    // FeAntiTunnelProbe_t
    FeAntiTunnelProbe_t::flWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAntiTunnelProbe_t", "flWeight"));
    FeAntiTunnelProbe_t::nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAntiTunnelProbe_t", "nFlags"));
    FeAntiTunnelProbe_t::nProbeNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAntiTunnelProbe_t", "nProbeNode"));
    FeAntiTunnelProbe_t::nCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAntiTunnelProbe_t", "nCount"));
    FeAntiTunnelProbe_t::nBegin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAntiTunnelProbe_t", "nBegin"));
    FeAntiTunnelProbe_t::flActivationDistance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAntiTunnelProbe_t", "flActivationDistance"));
    FeAntiTunnelProbe_t::flCurvatureRadius = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAntiTunnelProbe_t", "flCurvatureRadius"));
    FeAntiTunnelProbe_t::flBias = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAntiTunnelProbe_t", "flBias"));
    // FeAxialEdgeBend_t
    FeAxialEdgeBend_t::te = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAxialEdgeBend_t", "te"));
    FeAxialEdgeBend_t::tv = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAxialEdgeBend_t", "tv"));
    FeAxialEdgeBend_t::flDist = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAxialEdgeBend_t", "flDist"));
    FeAxialEdgeBend_t::flWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAxialEdgeBend_t", "flWeight"));
    FeAxialEdgeBend_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeAxialEdgeBend_t", "nNode"));
    // FeBandBendLimit_t
    FeBandBendLimit_t::flDistMin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBandBendLimit_t", "flDistMin"));
    FeBandBendLimit_t::flDistMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBandBendLimit_t", "flDistMax"));
    FeBandBendLimit_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBandBendLimit_t", "nNode"));
    // FeBoneMergeLink_t
    FeBoneMergeLink_t::m_nParentHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBoneMergeLink_t", "m_nParentHash"));
    FeBoneMergeLink_t::m_nChildNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBoneMergeLink_t", "m_nChildNode"));
    // FeBoxRigid_t
    FeBoxRigid_t::tmFrame2 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBoxRigid_t", "tmFrame2"));
    FeBoxRigid_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBoxRigid_t", "nNode"));
    FeBoxRigid_t::nCollisionMask = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBoxRigid_t", "nCollisionMask"));
    FeBoxRigid_t::vSize = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBoxRigid_t", "vSize"));
    FeBoxRigid_t::nVertexMapIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBoxRigid_t", "nVertexMapIndex"));
    FeBoxRigid_t::nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBoxRigid_t", "nFlags"));
    // FeBuildBoxRigid_t
    FeBuildBoxRigid_t::m_nPriority = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBuildBoxRigid_t", "m_nPriority"));
    FeBuildBoxRigid_t::m_nVertexMapHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBuildBoxRigid_t", "m_nVertexMapHash"));
    FeBuildBoxRigid_t::m_nAntitunnelGroupBits = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBuildBoxRigid_t", "m_nAntitunnelGroupBits"));
    // FeBuildSDFRigid_t
    FeBuildSDFRigid_t::m_nPriority = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBuildSDFRigid_t", "m_nPriority"));
    FeBuildSDFRigid_t::m_nVertexMapHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBuildSDFRigid_t", "m_nVertexMapHash"));
    FeBuildSDFRigid_t::m_nAntitunnelGroupBits = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBuildSDFRigid_t", "m_nAntitunnelGroupBits"));
    // FeBuildSphereRigid_t
    FeBuildSphereRigid_t::m_nPriority = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBuildSphereRigid_t", "m_nPriority"));
    FeBuildSphereRigid_t::m_nVertexMapHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBuildSphereRigid_t", "m_nVertexMapHash"));
    FeBuildSphereRigid_t::m_nAntitunnelGroupBits = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBuildSphereRigid_t", "m_nAntitunnelGroupBits"));
    // FeBuildTaperedCapsuleRigid_t
    FeBuildTaperedCapsuleRigid_t::m_nPriority = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBuildTaperedCapsuleRigid_t", "m_nPriority"));
    FeBuildTaperedCapsuleRigid_t::m_nVertexMapHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBuildTaperedCapsuleRigid_t", "m_nVertexMapHash"));
    FeBuildTaperedCapsuleRigid_t::m_nAntitunnelGroupBits = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeBuildTaperedCapsuleRigid_t", "m_nAntitunnelGroupBits"));
    // FeCollisionPlane_t
    FeCollisionPlane_t::nCtrlParent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeCollisionPlane_t", "nCtrlParent"));
    FeCollisionPlane_t::nChildNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeCollisionPlane_t", "nChildNode"));
    FeCollisionPlane_t::m_Plane = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeCollisionPlane_t", "m_Plane"));
    FeCollisionPlane_t::flStrength = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeCollisionPlane_t", "flStrength"));
    // FeCtrlOffset_t
    FeCtrlOffset_t::vOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeCtrlOffset_t", "vOffset"));
    FeCtrlOffset_t::nCtrlParent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeCtrlOffset_t", "nCtrlParent"));
    FeCtrlOffset_t::nCtrlChild = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeCtrlOffset_t", "nCtrlChild"));
    // FeCtrlOsOffset_t
    FeCtrlOsOffset_t::nCtrlParent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeCtrlOsOffset_t", "nCtrlParent"));
    FeCtrlOsOffset_t::nCtrlChild = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeCtrlOsOffset_t", "nCtrlChild"));
    // FeCtrlSoftOffset_t
    FeCtrlSoftOffset_t::nCtrlParent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeCtrlSoftOffset_t", "nCtrlParent"));
    FeCtrlSoftOffset_t::nCtrlChild = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeCtrlSoftOffset_t", "nCtrlChild"));
    FeCtrlSoftOffset_t::vOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeCtrlSoftOffset_t", "vOffset"));
    FeCtrlSoftOffset_t::flAlpha = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeCtrlSoftOffset_t", "flAlpha"));
    // FeDynKinLink_t
    FeDynKinLink_t::m_nParent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeDynKinLink_t", "m_nParent"));
    FeDynKinLink_t::m_nChild = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeDynKinLink_t", "m_nChild"));
    // FeEdgeDesc_t
    FeEdgeDesc_t::nEdge = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeEdgeDesc_t", "nEdge"));
    FeEdgeDesc_t::nSide = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeEdgeDesc_t", "nSide"));
    FeEdgeDesc_t::nVirtElem = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeEdgeDesc_t", "nVirtElem"));
    // FeEffectDesc_t
    FeEffectDesc_t::sName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeEffectDesc_t", "sName"));
    FeEffectDesc_t::nNameHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeEffectDesc_t", "nNameHash"));
    FeEffectDesc_t::nType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeEffectDesc_t", "nType"));
    FeEffectDesc_t::m_Params = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeEffectDesc_t", "m_Params"));
    // FeFitInfluence_t
    FeFitInfluence_t::nVertexNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeFitInfluence_t", "nVertexNode"));
    FeFitInfluence_t::flWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeFitInfluence_t", "flWeight"));
    FeFitInfluence_t::nMatrixNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeFitInfluence_t", "nMatrixNode"));
    // FeFitMatrix_t
    FeFitMatrix_t::bone = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeFitMatrix_t", "bone"));
    FeFitMatrix_t::vCenter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeFitMatrix_t", "vCenter"));
    FeFitMatrix_t::nEnd = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeFitMatrix_t", "nEnd"));
    FeFitMatrix_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeFitMatrix_t", "nNode"));
    FeFitMatrix_t::nBeginDynamic = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeFitMatrix_t", "nBeginDynamic"));
    // FeFitWeight_t
    FeFitWeight_t::flWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeFitWeight_t", "flWeight"));
    FeFitWeight_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeFitWeight_t", "nNode"));
    FeFitWeight_t::nDummy = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeFitWeight_t", "nDummy"));
    // FeFollowNode_t
    FeFollowNode_t::nParentNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeFollowNode_t", "nParentNode"));
    FeFollowNode_t::nChildNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeFollowNode_t", "nChildNode"));
    FeFollowNode_t::flWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeFollowNode_t", "flWeight"));
    // FeHingeLimitBuild_t
    FeHingeLimitBuild_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeHingeLimitBuild_t", "nNode"));
    FeHingeLimitBuild_t::nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeHingeLimitBuild_t", "nFlags"));
    FeHingeLimitBuild_t::flLimitCW = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeHingeLimitBuild_t", "flLimitCW"));
    FeHingeLimitBuild_t::flLimitCCW = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeHingeLimitBuild_t", "flLimitCCW"));
    // FeHingeLimit_t
    FeHingeLimit_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeHingeLimit_t", "nNode"));
    FeHingeLimit_t::nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeHingeLimit_t", "nFlags"));
    FeHingeLimit_t::flWeight4 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeHingeLimit_t", "flWeight4"));
    FeHingeLimit_t::flWeight5 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeHingeLimit_t", "flWeight5"));
    FeHingeLimit_t::flAngleCenter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeHingeLimit_t", "flAngleCenter"));
    FeHingeLimit_t::flAngleExtents = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeHingeLimit_t", "flAngleExtents"));
    // FeKelagerBend2_t
    FeKelagerBend2_t::flWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeKelagerBend2_t", "flWeight"));
    FeKelagerBend2_t::flHeight0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeKelagerBend2_t", "flHeight0"));
    FeKelagerBend2_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeKelagerBend2_t", "nNode"));
    FeKelagerBend2_t::nReserved = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeKelagerBend2_t", "nReserved"));
    // FeModelSelfCollisionLayer_t
    FeModelSelfCollisionLayer_t::m_Name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeModelSelfCollisionLayer_t", "m_Name"));
    FeModelSelfCollisionLayer_t::m_Nodes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeModelSelfCollisionLayer_t", "m_Nodes"));
    FeModelSelfCollisionLayer_t::m_flParentReaction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeModelSelfCollisionLayer_t", "m_flParentReaction"));
    FeModelSelfCollisionLayer_t::m_nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeModelSelfCollisionLayer_t", "m_nFlags"));
    FeModelSelfCollisionLayer_t::m_nEndIdx = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeModelSelfCollisionLayer_t", "m_nEndIdx"));
    // FeMorphLayerDepr_t
    FeMorphLayerDepr_t::m_Name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeMorphLayerDepr_t", "m_Name"));
    FeMorphLayerDepr_t::m_nNameHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeMorphLayerDepr_t", "m_nNameHash"));
    FeMorphLayerDepr_t::m_Nodes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeMorphLayerDepr_t", "m_Nodes"));
    FeMorphLayerDepr_t::m_InitPos = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeMorphLayerDepr_t", "m_InitPos"));
    FeMorphLayerDepr_t::m_Gravity = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeMorphLayerDepr_t", "m_Gravity"));
    FeMorphLayerDepr_t::m_GoalStrength = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeMorphLayerDepr_t", "m_GoalStrength"));
    FeMorphLayerDepr_t::m_GoalDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeMorphLayerDepr_t", "m_GoalDamping"));
    FeMorphLayerDepr_t::m_nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeMorphLayerDepr_t", "m_nFlags"));
    // FeNodeBase_t
    FeNodeBase_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeBase_t", "nNode"));
    FeNodeBase_t::nDummy = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeBase_t", "nDummy"));
    FeNodeBase_t::nNodeX0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeBase_t", "nNodeX0"));
    FeNodeBase_t::nNodeX1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeBase_t", "nNodeX1"));
    FeNodeBase_t::nNodeY0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeBase_t", "nNodeY0"));
    FeNodeBase_t::nNodeY1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeBase_t", "nNodeY1"));
    FeNodeBase_t::qAdjust = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeBase_t", "qAdjust"));
    // FeNodeIntegrator_t
    FeNodeIntegrator_t::flPointDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeIntegrator_t", "flPointDamping"));
    FeNodeIntegrator_t::flAnimationForceAttraction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeIntegrator_t", "flAnimationForceAttraction"));
    FeNodeIntegrator_t::flAnimationVertexAttraction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeIntegrator_t", "flAnimationVertexAttraction"));
    FeNodeIntegrator_t::flGravity = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeIntegrator_t", "flGravity"));
    // FeNodeReverseOffset_t
    FeNodeReverseOffset_t::vOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeReverseOffset_t", "vOffset"));
    FeNodeReverseOffset_t::nBoneCtrl = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeReverseOffset_t", "nBoneCtrl"));
    FeNodeReverseOffset_t::nTargetNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeReverseOffset_t", "nTargetNode"));
    // FeNodeStrayBox_t
    FeNodeStrayBox_t::vMin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeStrayBox_t", "vMin"));
    FeNodeStrayBox_t::nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeStrayBox_t", "nFlags"));
    FeNodeStrayBox_t::vMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeStrayBox_t", "vMax"));
    FeNodeStrayBox_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeStrayBox_t", "nNode"));
    // FeNodeWindBase_t
    FeNodeWindBase_t::nNodeX0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeWindBase_t", "nNodeX0"));
    FeNodeWindBase_t::nNodeX1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeWindBase_t", "nNodeX1"));
    FeNodeWindBase_t::nNodeY0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeWindBase_t", "nNodeY0"));
    FeNodeWindBase_t::nNodeY1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeNodeWindBase_t", "nNodeY1"));
    // FePrism_t
    FePrism_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FePrism_t", "nNode"));
    FePrism_t::flVolume = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FePrism_t", "flVolume"));
    // FeProxyVertexMap_t
    FeProxyVertexMap_t::m_Name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeProxyVertexMap_t", "m_Name"));
    FeProxyVertexMap_t::m_flWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeProxyVertexMap_t", "m_flWeight"));
    // FeQuad_t
    FeQuad_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeQuad_t", "nNode"));
    FeQuad_t::flSlack = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeQuad_t", "flSlack"));
    FeQuad_t::vShape = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeQuad_t", "vShape"));
    // FeRigidColliderIndices_t
    FeRigidColliderIndices_t::m_nTaperedCapsuleRigidIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeRigidColliderIndices_t", "m_nTaperedCapsuleRigidIndex"));
    FeRigidColliderIndices_t::m_nSphereRigidIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeRigidColliderIndices_t", "m_nSphereRigidIndex"));
    FeRigidColliderIndices_t::m_nBoxRigidIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeRigidColliderIndices_t", "m_nBoxRigidIndex"));
    FeRigidColliderIndices_t::m_nSDFRigidIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeRigidColliderIndices_t", "m_nSDFRigidIndex"));
    FeRigidColliderIndices_t::m_nCollisionPlaneIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeRigidColliderIndices_t", "m_nCollisionPlaneIndex"));
    // FeRodConstraint_t
    FeRodConstraint_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeRodConstraint_t", "nNode"));
    FeRodConstraint_t::flMaxDist = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeRodConstraint_t", "flMaxDist"));
    FeRodConstraint_t::flMinDist = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeRodConstraint_t", "flMinDist"));
    FeRodConstraint_t::flWeight0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeRodConstraint_t", "flWeight0"));
    FeRodConstraint_t::flRelaxationFactor = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeRodConstraint_t", "flRelaxationFactor"));
    // FeSDFRigid_t
    FeSDFRigid_t::vLocalMin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSDFRigid_t", "vLocalMin"));
    FeSDFRigid_t::vLocalMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSDFRigid_t", "vLocalMax"));
    FeSDFRigid_t::flBounciness = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSDFRigid_t", "flBounciness"));
    FeSDFRigid_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSDFRigid_t", "nNode"));
    FeSDFRigid_t::nCollisionMask = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSDFRigid_t", "nCollisionMask"));
    FeSDFRigid_t::nVertexMapIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSDFRigid_t", "nVertexMapIndex"));
    FeSDFRigid_t::nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSDFRigid_t", "nFlags"));
    FeSDFRigid_t::m_Distances = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSDFRigid_t", "m_Distances"));
    FeSDFRigid_t::m_nWidth = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSDFRigid_t", "m_nWidth"));
    FeSDFRigid_t::m_nHeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSDFRigid_t", "m_nHeight"));
    FeSDFRigid_t::m_nDepth = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSDFRigid_t", "m_nDepth"));
    // FeSimdAnimStrayRadius_t
    FeSimdAnimStrayRadius_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdAnimStrayRadius_t", "nNode"));
    FeSimdAnimStrayRadius_t::flMaxDist = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdAnimStrayRadius_t", "flMaxDist"));
    FeSimdAnimStrayRadius_t::flRelaxationFactor = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdAnimStrayRadius_t", "flRelaxationFactor"));
    // FeSimdNodeBase_t
    FeSimdNodeBase_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdNodeBase_t", "nNode"));
    FeSimdNodeBase_t::nNodeX0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdNodeBase_t", "nNodeX0"));
    FeSimdNodeBase_t::nNodeX1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdNodeBase_t", "nNodeX1"));
    FeSimdNodeBase_t::nNodeY0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdNodeBase_t", "nNodeY0"));
    FeSimdNodeBase_t::nNodeY1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdNodeBase_t", "nNodeY1"));
    FeSimdNodeBase_t::nDummy = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdNodeBase_t", "nDummy"));
    FeSimdNodeBase_t::qAdjust = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdNodeBase_t", "qAdjust"));
    // FeSimdPrism_t
    FeSimdPrism_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdPrism_t", "nNode"));
    FeSimdPrism_t::flVolume = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdPrism_t", "flVolume"));
    // FeSimdQuad_t
    FeSimdQuad_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdQuad_t", "nNode"));
    FeSimdQuad_t::f4Slack = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdQuad_t", "f4Slack"));
    FeSimdQuad_t::vShape = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdQuad_t", "vShape"));
    FeSimdQuad_t::f4Weights = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdQuad_t", "f4Weights"));
    // FeSimdRodConstraintAnim_t
    FeSimdRodConstraintAnim_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdRodConstraintAnim_t", "nNode"));
    FeSimdRodConstraintAnim_t::f4Weight0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdRodConstraintAnim_t", "f4Weight0"));
    FeSimdRodConstraintAnim_t::f4RelaxationFactor = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdRodConstraintAnim_t", "f4RelaxationFactor"));
    // FeSimdRodConstraint_t
    FeSimdRodConstraint_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdRodConstraint_t", "nNode"));
    FeSimdRodConstraint_t::f4MaxDist = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdRodConstraint_t", "f4MaxDist"));
    FeSimdRodConstraint_t::f4MinDist = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdRodConstraint_t", "f4MinDist"));
    FeSimdRodConstraint_t::f4Weight0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdRodConstraint_t", "f4Weight0"));
    FeSimdRodConstraint_t::f4RelaxationFactor = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdRodConstraint_t", "f4RelaxationFactor"));
    // FeSimdSpringIntegrator_t
    FeSimdSpringIntegrator_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdSpringIntegrator_t", "nNode"));
    FeSimdSpringIntegrator_t::flSpringRestLength = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdSpringIntegrator_t", "flSpringRestLength"));
    FeSimdSpringIntegrator_t::flSpringConstant = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdSpringIntegrator_t", "flSpringConstant"));
    FeSimdSpringIntegrator_t::flSpringDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdSpringIntegrator_t", "flSpringDamping"));
    FeSimdSpringIntegrator_t::flNodeWeight0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdSpringIntegrator_t", "flNodeWeight0"));
    // FeSimdTri_t
    FeSimdTri_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdTri_t", "nNode"));
    FeSimdTri_t::w1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdTri_t", "w1"));
    FeSimdTri_t::w2 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdTri_t", "w2"));
    FeSimdTri_t::v1x = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdTri_t", "v1x"));
    FeSimdTri_t::v2 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSimdTri_t", "v2"));
    // FeSoftParent_t
    FeSoftParent_t::nParent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSoftParent_t", "nParent"));
    FeSoftParent_t::flAlpha = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSoftParent_t", "flAlpha"));
    // FeSourceEdge_t
    FeSourceEdge_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSourceEdge_t", "nNode"));
    // FeSphereRigid_t
    FeSphereRigid_t::vSphere = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSphereRigid_t", "vSphere"));
    FeSphereRigid_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSphereRigid_t", "nNode"));
    FeSphereRigid_t::nCollisionMask = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSphereRigid_t", "nCollisionMask"));
    FeSphereRigid_t::nVertexMapIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSphereRigid_t", "nVertexMapIndex"));
    FeSphereRigid_t::nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSphereRigid_t", "nFlags"));
    // FeSpringIntegrator_t
    FeSpringIntegrator_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSpringIntegrator_t", "nNode"));
    FeSpringIntegrator_t::flSpringRestLength = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSpringIntegrator_t", "flSpringRestLength"));
    FeSpringIntegrator_t::flSpringConstant = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSpringIntegrator_t", "flSpringConstant"));
    FeSpringIntegrator_t::flSpringDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSpringIntegrator_t", "flSpringDamping"));
    FeSpringIntegrator_t::flNodeWeight0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeSpringIntegrator_t", "flNodeWeight0"));
    // FeStiffHingeBuild_t
    FeStiffHingeBuild_t::flMaxAngle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeStiffHingeBuild_t", "flMaxAngle"));
    FeStiffHingeBuild_t::flStrength = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeStiffHingeBuild_t", "flStrength"));
    FeStiffHingeBuild_t::flMotionBias = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeStiffHingeBuild_t", "flMotionBias"));
    FeStiffHingeBuild_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeStiffHingeBuild_t", "nNode"));
    // FeTaperedCapsuleRigid_t
    FeTaperedCapsuleRigid_t::vSphere = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeTaperedCapsuleRigid_t", "vSphere"));
    FeTaperedCapsuleRigid_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeTaperedCapsuleRigid_t", "nNode"));
    FeTaperedCapsuleRigid_t::nCollisionMask = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeTaperedCapsuleRigid_t", "nCollisionMask"));
    FeTaperedCapsuleRigid_t::nVertexMapIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeTaperedCapsuleRigid_t", "nVertexMapIndex"));
    FeTaperedCapsuleRigid_t::nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeTaperedCapsuleRigid_t", "nFlags"));
    // FeTaperedCapsuleStretch_t
    FeTaperedCapsuleStretch_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeTaperedCapsuleStretch_t", "nNode"));
    FeTaperedCapsuleStretch_t::nCollisionMask = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeTaperedCapsuleStretch_t", "nCollisionMask"));
    FeTaperedCapsuleStretch_t::nDummy = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeTaperedCapsuleStretch_t", "nDummy"));
    FeTaperedCapsuleStretch_t::flRadius = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeTaperedCapsuleStretch_t", "flRadius"));
    // FeTreeChildren_t
    FeTreeChildren_t::nChild = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeTreeChildren_t", "nChild"));
    // FeTri_t
    FeTri_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeTri_t", "nNode"));
    FeTri_t::w1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeTri_t", "w1"));
    FeTri_t::w2 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeTri_t", "w2"));
    FeTri_t::v1x = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeTri_t", "v1x"));
    FeTri_t::v2 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeTri_t", "v2"));
    // FeTwistConstraint_t
    FeTwistConstraint_t::nNodeOrient = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeTwistConstraint_t", "nNodeOrient"));
    FeTwistConstraint_t::nNodeEnd = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeTwistConstraint_t", "nNodeEnd"));
    FeTwistConstraint_t::flTwistRelax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeTwistConstraint_t", "flTwistRelax"));
    FeTwistConstraint_t::flSwingRelax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeTwistConstraint_t", "flSwingRelax"));
    // FeVertexMapBuild_t
    FeVertexMapBuild_t::m_VertexMapName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeVertexMapBuild_t", "m_VertexMapName"));
    FeVertexMapBuild_t::m_nNameHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeVertexMapBuild_t", "m_nNameHash"));
    FeVertexMapBuild_t::m_Color = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeVertexMapBuild_t", "m_Color"));
    FeVertexMapBuild_t::m_flVolumetricSolveStrength = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeVertexMapBuild_t", "m_flVolumetricSolveStrength"));
    FeVertexMapBuild_t::m_nScaleSourceNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeVertexMapBuild_t", "m_nScaleSourceNode"));
    FeVertexMapBuild_t::m_Weights = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeVertexMapBuild_t", "m_Weights"));
    // FeVertexMapDesc_t
    FeVertexMapDesc_t::sName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeVertexMapDesc_t", "sName"));
    FeVertexMapDesc_t::nNameHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeVertexMapDesc_t", "nNameHash"));
    FeVertexMapDesc_t::nColor = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeVertexMapDesc_t", "nColor"));
    FeVertexMapDesc_t::nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeVertexMapDesc_t", "nFlags"));
    FeVertexMapDesc_t::nVertexBase = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeVertexMapDesc_t", "nVertexBase"));
    FeVertexMapDesc_t::nVertexCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeVertexMapDesc_t", "nVertexCount"));
    FeVertexMapDesc_t::nMapOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeVertexMapDesc_t", "nMapOffset"));
    FeVertexMapDesc_t::nNodeListOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeVertexMapDesc_t", "nNodeListOffset"));
    FeVertexMapDesc_t::vCenterOfMass = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeVertexMapDesc_t", "vCenterOfMass"));
    FeVertexMapDesc_t::flVolumetricSolveStrength = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeVertexMapDesc_t", "flVolumetricSolveStrength"));
    FeVertexMapDesc_t::nScaleSourceNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeVertexMapDesc_t", "nScaleSourceNode"));
    FeVertexMapDesc_t::nNodeListCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeVertexMapDesc_t", "nNodeListCount"));
    // FeWeightedNode_t
    FeWeightedNode_t::nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeWeightedNode_t", "nNode"));
    FeWeightedNode_t::nWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeWeightedNode_t", "nWeight"));
    // FeWorldCollisionParams_t
    FeWorldCollisionParams_t::flWorldFriction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeWorldCollisionParams_t", "flWorldFriction"));
    FeWorldCollisionParams_t::flGroundFriction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeWorldCollisionParams_t", "flGroundFriction"));
    FeWorldCollisionParams_t::nListBegin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeWorldCollisionParams_t", "nListBegin"));
    FeWorldCollisionParams_t::nListEnd = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FeWorldCollisionParams_t", "nListEnd"));
    // FollowAttachmentData
    FollowAttachmentData::m_boneIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FollowAttachmentData", "m_boneIndex"));
    FollowAttachmentData::m_attachmentHandle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FollowAttachmentData", "m_attachmentHandle"));
    // FollowAttachmentSettings_t
    FollowAttachmentSettings_t::m_attachment = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FollowAttachmentSettings_t", "m_attachment"));
    FollowAttachmentSettings_t::m_boneIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FollowAttachmentSettings_t", "m_boneIndex"));
    FollowAttachmentSettings_t::m_attachmentHandle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FollowAttachmentSettings_t", "m_attachmentHandle"));
    FollowAttachmentSettings_t::m_bMatchTranslation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FollowAttachmentSettings_t", "m_bMatchTranslation"));
    FollowAttachmentSettings_t::m_bMatchRotation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FollowAttachmentSettings_t", "m_bMatchRotation"));
    // FollowTargetOpFixedSettings_t
    FollowTargetOpFixedSettings_t::m_boneIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FollowTargetOpFixedSettings_t", "m_boneIndex"));
    FollowTargetOpFixedSettings_t::m_bBoneTarget = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FollowTargetOpFixedSettings_t", "m_bBoneTarget"));
    FollowTargetOpFixedSettings_t::m_boneTargetIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FollowTargetOpFixedSettings_t", "m_boneTargetIndex"));
    FollowTargetOpFixedSettings_t::m_bWorldCoodinateTarget = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FollowTargetOpFixedSettings_t", "m_bWorldCoodinateTarget"));
    FollowTargetOpFixedSettings_t::m_bMatchTargetOrientation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FollowTargetOpFixedSettings_t", "m_bMatchTargetOrientation"));
    // FootFixedData_t
    FootFixedData_t::m_vToeOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedData_t", "m_vToeOffset"));
    FootFixedData_t::m_vHeelOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedData_t", "m_vHeelOffset"));
    FootFixedData_t::m_nTargetBoneIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedData_t", "m_nTargetBoneIndex"));
    FootFixedData_t::m_nAnkleBoneIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedData_t", "m_nAnkleBoneIndex"));
    FootFixedData_t::m_nIKAnchorBoneIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedData_t", "m_nIKAnchorBoneIndex"));
    FootFixedData_t::m_ikChainIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedData_t", "m_ikChainIndex"));
    FootFixedData_t::m_flMaxIKLength = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedData_t", "m_flMaxIKLength"));
    FootFixedData_t::m_nFootIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedData_t", "m_nFootIndex"));
    FootFixedData_t::m_nTagIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedData_t", "m_nTagIndex"));
    FootFixedData_t::m_flMaxRotationLeft = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedData_t", "m_flMaxRotationLeft"));
    FootFixedData_t::m_flMaxRotationRight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedData_t", "m_flMaxRotationRight"));
    // FootFixedSettings
    FootFixedSettings::m_traceSettings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedSettings", "m_traceSettings"));
    FootFixedSettings::m_vFootBaseBindPosePositionMS = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedSettings", "m_vFootBaseBindPosePositionMS"));
    FootFixedSettings::m_flFootBaseLength = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedSettings", "m_flFootBaseLength"));
    FootFixedSettings::m_flMaxRotationLeft = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedSettings", "m_flMaxRotationLeft"));
    FootFixedSettings::m_flMaxRotationRight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedSettings", "m_flMaxRotationRight"));
    FootFixedSettings::m_footstepLandedTagIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedSettings", "m_footstepLandedTagIndex"));
    FootFixedSettings::m_bEnableTracing = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedSettings", "m_bEnableTracing"));
    FootFixedSettings::m_flTraceAngleBlend = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedSettings", "m_flTraceAngleBlend"));
    FootFixedSettings::m_nDisableTagIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedSettings", "m_nDisableTagIndex"));
    FootFixedSettings::m_nFootIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootFixedSettings", "m_nFootIndex"));
    // FootLockPoseOpFixedSettings
    FootLockPoseOpFixedSettings::m_footInfo = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootLockPoseOpFixedSettings", "m_footInfo"));
    FootLockPoseOpFixedSettings::m_hipDampingSettings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootLockPoseOpFixedSettings", "m_hipDampingSettings"));
    FootLockPoseOpFixedSettings::m_nHipBoneIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootLockPoseOpFixedSettings", "m_nHipBoneIndex"));
    FootLockPoseOpFixedSettings::m_ikSolverType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootLockPoseOpFixedSettings", "m_ikSolverType"));
    FootLockPoseOpFixedSettings::m_bApplyTilt = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootLockPoseOpFixedSettings", "m_bApplyTilt"));
    FootLockPoseOpFixedSettings::m_bApplyHipDrop = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootLockPoseOpFixedSettings", "m_bApplyHipDrop"));
    FootLockPoseOpFixedSettings::m_bAlwaysUseFallbackHinge = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootLockPoseOpFixedSettings", "m_bAlwaysUseFallbackHinge"));
    FootLockPoseOpFixedSettings::m_bApplyFootRotationLimits = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootLockPoseOpFixedSettings", "m_bApplyFootRotationLimits"));
    FootLockPoseOpFixedSettings::m_bApplyLegTwistLimits = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootLockPoseOpFixedSettings", "m_bApplyLegTwistLimits"));
    FootLockPoseOpFixedSettings::m_flMaxFootHeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootLockPoseOpFixedSettings", "m_flMaxFootHeight"));
    FootLockPoseOpFixedSettings::m_flExtensionScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootLockPoseOpFixedSettings", "m_flExtensionScale"));
    FootLockPoseOpFixedSettings::m_flMaxLegTwist = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootLockPoseOpFixedSettings", "m_flMaxLegTwist"));
    FootLockPoseOpFixedSettings::m_bEnableLockBreaking = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootLockPoseOpFixedSettings", "m_bEnableLockBreaking"));
    FootLockPoseOpFixedSettings::m_flLockBreakTolerance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootLockPoseOpFixedSettings", "m_flLockBreakTolerance"));
    FootLockPoseOpFixedSettings::m_flLockBlendTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootLockPoseOpFixedSettings", "m_flLockBlendTime"));
    FootLockPoseOpFixedSettings::m_bEnableStretching = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootLockPoseOpFixedSettings", "m_bEnableStretching"));
    FootLockPoseOpFixedSettings::m_flMaxStretchAmount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootLockPoseOpFixedSettings", "m_flMaxStretchAmount"));
    FootLockPoseOpFixedSettings::m_flStretchExtensionScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootLockPoseOpFixedSettings", "m_flStretchExtensionScale"));
    // FootPinningPoseOpFixedData_t
    FootPinningPoseOpFixedData_t::m_footInfo = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootPinningPoseOpFixedData_t", "m_footInfo"));
    FootPinningPoseOpFixedData_t::m_flBlendTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootPinningPoseOpFixedData_t", "m_flBlendTime"));
    FootPinningPoseOpFixedData_t::m_flLockBreakDistance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootPinningPoseOpFixedData_t", "m_flLockBreakDistance"));
    FootPinningPoseOpFixedData_t::m_flMaxLegTwist = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootPinningPoseOpFixedData_t", "m_flMaxLegTwist"));
    FootPinningPoseOpFixedData_t::m_nHipBoneIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootPinningPoseOpFixedData_t", "m_nHipBoneIndex"));
    FootPinningPoseOpFixedData_t::m_bApplyLegTwistLimits = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootPinningPoseOpFixedData_t", "m_bApplyLegTwistLimits"));
    FootPinningPoseOpFixedData_t::m_bApplyFootRotationLimits = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FootPinningPoseOpFixedData_t", "m_bApplyFootRotationLimits"));
    // FourCovMatrices3
    FourCovMatrices3::m_vDiag = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FourCovMatrices3", "m_vDiag"));
    FourCovMatrices3::m_flXY = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FourCovMatrices3", "m_flXY"));
    FourCovMatrices3::m_flXZ = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FourCovMatrices3", "m_flXZ"));
    FourCovMatrices3::m_flYZ = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FourCovMatrices3", "m_flYZ"));
    // FourVectors2D
    FourVectors2D::x = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FourVectors2D", "x"));
    FourVectors2D::y = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "FourVectors2D", "y"));
    // HSequence
    HSequence::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "HSequence", "m_Value"));
    // HitReactFixedSettings_t
    HitReactFixedSettings_t::m_nWeightListIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "HitReactFixedSettings_t", "m_nWeightListIndex"));
    HitReactFixedSettings_t::m_nEffectedBoneCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "HitReactFixedSettings_t", "m_nEffectedBoneCount"));
    HitReactFixedSettings_t::m_flMaxImpactForce = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "HitReactFixedSettings_t", "m_flMaxImpactForce"));
    HitReactFixedSettings_t::m_flMinImpactForce = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "HitReactFixedSettings_t", "m_flMinImpactForce"));
    HitReactFixedSettings_t::m_flWhipImpactScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "HitReactFixedSettings_t", "m_flWhipImpactScale"));
    HitReactFixedSettings_t::m_flCounterRotationScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "HitReactFixedSettings_t", "m_flCounterRotationScale"));
    HitReactFixedSettings_t::m_flDistanceFadeScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "HitReactFixedSettings_t", "m_flDistanceFadeScale"));
    HitReactFixedSettings_t::m_flPropagationScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "HitReactFixedSettings_t", "m_flPropagationScale"));
    HitReactFixedSettings_t::m_flWhipDelay = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "HitReactFixedSettings_t", "m_flWhipDelay"));
    HitReactFixedSettings_t::m_flSpringStrength = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "HitReactFixedSettings_t", "m_flSpringStrength"));
    HitReactFixedSettings_t::m_flWhipSpringStrength = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "HitReactFixedSettings_t", "m_flWhipSpringStrength"));
    HitReactFixedSettings_t::m_flMaxAngleRadians = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "HitReactFixedSettings_t", "m_flMaxAngleRadians"));
    HitReactFixedSettings_t::m_nHipBoneIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "HitReactFixedSettings_t", "m_nHipBoneIndex"));
    HitReactFixedSettings_t::m_flHipBoneTranslationScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "HitReactFixedSettings_t", "m_flHipBoneTranslationScale"));
    HitReactFixedSettings_t::m_flHipDipSpringStrength = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "HitReactFixedSettings_t", "m_flHipDipSpringStrength"));
    HitReactFixedSettings_t::m_flHipDipImpactScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "HitReactFixedSettings_t", "m_flHipDipImpactScale"));
    HitReactFixedSettings_t::m_flHipDipDelay = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "HitReactFixedSettings_t", "m_flHipDipDelay"));
    // IKBoneNameAndIndex_t
    IKBoneNameAndIndex_t::m_Name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "IKBoneNameAndIndex_t", "m_Name"));
    // IKDemoCaptureSettings_t
    IKDemoCaptureSettings_t::m_parentBoneName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "IKDemoCaptureSettings_t", "m_parentBoneName"));
    IKDemoCaptureSettings_t::m_eMode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "IKDemoCaptureSettings_t", "m_eMode"));
    IKDemoCaptureSettings_t::m_ikChainName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "IKDemoCaptureSettings_t", "m_ikChainName"));
    IKDemoCaptureSettings_t::m_oneBoneStart = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "IKDemoCaptureSettings_t", "m_oneBoneStart"));
    IKDemoCaptureSettings_t::m_oneBoneEnd = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "IKDemoCaptureSettings_t", "m_oneBoneEnd"));
    // IKSolverSettings_t
    IKSolverSettings_t::m_SolverType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "IKSolverSettings_t", "m_SolverType"));
    IKSolverSettings_t::m_nNumIterations = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "IKSolverSettings_t", "m_nNumIterations"));
    IKSolverSettings_t::m_EndEffectorRotationFixUpMode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "IKSolverSettings_t", "m_EndEffectorRotationFixUpMode"));
    // IPhysAggregateInstance
    IPhysAggregateInstance::m_pSkeleton = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "IPhysAggregateInstance", "m_pSkeleton"));
    IPhysAggregateInstance::m_bIsAxisAligned = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "IPhysAggregateInstance", "m_bIsAxisAligned"));
    // JiggleBoneSettingsList_t
    JiggleBoneSettingsList_t::m_boneSettings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "JiggleBoneSettingsList_t", "m_boneSettings"));
    // JiggleBoneSettings_t
    JiggleBoneSettings_t::m_nBoneIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "JiggleBoneSettings_t", "m_nBoneIndex"));
    JiggleBoneSettings_t::m_flSpringStrength = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "JiggleBoneSettings_t", "m_flSpringStrength"));
    JiggleBoneSettings_t::m_flMaxTimeStep = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "JiggleBoneSettings_t", "m_flMaxTimeStep"));
    JiggleBoneSettings_t::m_flDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "JiggleBoneSettings_t", "m_flDamping"));
    JiggleBoneSettings_t::m_vBoundsMaxLS = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "JiggleBoneSettings_t", "m_vBoundsMaxLS"));
    JiggleBoneSettings_t::m_vBoundsMinLS = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "JiggleBoneSettings_t", "m_vBoundsMinLS"));
    JiggleBoneSettings_t::m_eSimSpace = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "JiggleBoneSettings_t", "m_eSimSpace"));
    // LookAtBone_t
    LookAtBone_t::m_index = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "LookAtBone_t", "m_index"));
    LookAtBone_t::m_weight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "LookAtBone_t", "m_weight"));
    // LookAtOpFixedSettings_t
    LookAtOpFixedSettings_t::m_attachment = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "LookAtOpFixedSettings_t", "m_attachment"));
    LookAtOpFixedSettings_t::m_damping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "LookAtOpFixedSettings_t", "m_damping"));
    LookAtOpFixedSettings_t::m_bones = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "LookAtOpFixedSettings_t", "m_bones"));
    LookAtOpFixedSettings_t::m_flYawLimit = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "LookAtOpFixedSettings_t", "m_flYawLimit"));
    LookAtOpFixedSettings_t::m_flPitchLimit = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "LookAtOpFixedSettings_t", "m_flPitchLimit"));
    LookAtOpFixedSettings_t::m_flHysteresisInnerAngle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "LookAtOpFixedSettings_t", "m_flHysteresisInnerAngle"));
    LookAtOpFixedSettings_t::m_flHysteresisOuterAngle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "LookAtOpFixedSettings_t", "m_flHysteresisOuterAngle"));
    LookAtOpFixedSettings_t::m_bRotateYawForward = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "LookAtOpFixedSettings_t", "m_bRotateYawForward"));
    LookAtOpFixedSettings_t::m_bMaintainUpDirection = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "LookAtOpFixedSettings_t", "m_bMaintainUpDirection"));
    LookAtOpFixedSettings_t::m_bTargetIsPosition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "LookAtOpFixedSettings_t", "m_bTargetIsPosition"));
    LookAtOpFixedSettings_t::m_bUseHysteresis = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "LookAtOpFixedSettings_t", "m_bUseHysteresis"));
    // LookData
    LookData::m_vLookTarget = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "LookData", "m_vLookTarget"));
    // MaterialGroup_t
    MaterialGroup_t::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MaterialGroup_t", "m_name"));
    MaterialGroup_t::m_materials = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MaterialGroup_t", "m_materials"));
    // ModelAnimGraph2Ref_t
    ModelAnimGraph2Ref_t::m_sIdentifier = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelAnimGraph2Ref_t", "m_sIdentifier"));
    ModelAnimGraph2Ref_t::m_hGraph = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelAnimGraph2Ref_t", "m_hGraph"));
    // ModelBoneFlexDriverControl_t
    ModelBoneFlexDriverControl_t::m_nBoneComponent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelBoneFlexDriverControl_t", "m_nBoneComponent"));
    ModelBoneFlexDriverControl_t::m_flexController = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelBoneFlexDriverControl_t", "m_flexController"));
    ModelBoneFlexDriverControl_t::m_flexControllerToken = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelBoneFlexDriverControl_t", "m_flexControllerToken"));
    ModelBoneFlexDriverControl_t::m_flMin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelBoneFlexDriverControl_t", "m_flMin"));
    ModelBoneFlexDriverControl_t::m_flMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelBoneFlexDriverControl_t", "m_flMax"));
    // ModelBoneFlexDriver_t
    ModelBoneFlexDriver_t::m_boneName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelBoneFlexDriver_t", "m_boneName"));
    ModelBoneFlexDriver_t::m_boneNameToken = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelBoneFlexDriver_t", "m_boneNameToken"));
    ModelBoneFlexDriver_t::m_controls = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelBoneFlexDriver_t", "m_controls"));
    // ModelEmbeddedMesh_t
    ModelEmbeddedMesh_t::m_Name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelEmbeddedMesh_t", "m_Name"));
    ModelEmbeddedMesh_t::m_nMeshIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelEmbeddedMesh_t", "m_nMeshIndex"));
    ModelEmbeddedMesh_t::m_nDataBlock = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelEmbeddedMesh_t", "m_nDataBlock"));
    ModelEmbeddedMesh_t::m_nMorphBlock = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelEmbeddedMesh_t", "m_nMorphBlock"));
    ModelEmbeddedMesh_t::m_vertexBuffers = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelEmbeddedMesh_t", "m_vertexBuffers"));
    ModelEmbeddedMesh_t::m_indexBuffers = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelEmbeddedMesh_t", "m_indexBuffers"));
    ModelEmbeddedMesh_t::m_toolsBuffers = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelEmbeddedMesh_t", "m_toolsBuffers"));
    ModelEmbeddedMesh_t::m_nVBIBBlock = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelEmbeddedMesh_t", "m_nVBIBBlock"));
    ModelEmbeddedMesh_t::m_nToolsVBBlock = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelEmbeddedMesh_t", "m_nToolsVBBlock"));
    // ModelMeshBufferData_t
    ModelMeshBufferData_t::m_nBlockIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelMeshBufferData_t", "m_nBlockIndex"));
    ModelMeshBufferData_t::m_nElementCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelMeshBufferData_t", "m_nElementCount"));
    ModelMeshBufferData_t::m_nElementSizeInBytes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelMeshBufferData_t", "m_nElementSizeInBytes"));
    ModelMeshBufferData_t::m_bMeshoptCompressed = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelMeshBufferData_t", "m_bMeshoptCompressed"));
    ModelMeshBufferData_t::m_bMeshoptIndexSequence = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelMeshBufferData_t", "m_bMeshoptIndexSequence"));
    ModelMeshBufferData_t::m_nMeshoptMeshletEncodeVersion = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelMeshBufferData_t", "m_nMeshoptMeshletEncodeVersion"));
    ModelMeshBufferData_t::m_bCompressedZSTD = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelMeshBufferData_t", "m_bCompressedZSTD"));
    ModelMeshBufferData_t::m_bCreateBufferSRV = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelMeshBufferData_t", "m_bCreateBufferSRV"));
    ModelMeshBufferData_t::m_bCreateBufferUAV = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelMeshBufferData_t", "m_bCreateBufferUAV"));
    ModelMeshBufferData_t::m_bCreateRawBuffer = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelMeshBufferData_t", "m_bCreateRawBuffer"));
    ModelMeshBufferData_t::m_bCreatePooledBuffer = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelMeshBufferData_t", "m_bCreatePooledBuffer"));
    ModelMeshBufferData_t::m_nBufferUsage = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelMeshBufferData_t", "m_nBufferUsage"));
    ModelMeshBufferData_t::m_inputLayoutFields = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelMeshBufferData_t", "m_inputLayoutFields"));
    // ModelSkeletonData_t
    ModelSkeletonData_t::m_boneName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelSkeletonData_t", "m_boneName"));
    ModelSkeletonData_t::m_nParent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelSkeletonData_t", "m_nParent"));
    ModelSkeletonData_t::m_boneSphere = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelSkeletonData_t", "m_boneSphere"));
    ModelSkeletonData_t::m_nFlag = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelSkeletonData_t", "m_nFlag"));
    ModelSkeletonData_t::m_bonePosParent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelSkeletonData_t", "m_bonePosParent"));
    ModelSkeletonData_t::m_boneRotParent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelSkeletonData_t", "m_boneRotParent"));
    ModelSkeletonData_t::m_boneScaleParent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ModelSkeletonData_t", "m_boneScaleParent"));
    // MoodAnimationLayer_t
    MoodAnimationLayer_t::m_sName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MoodAnimationLayer_t", "m_sName"));
    MoodAnimationLayer_t::m_bActiveListening = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MoodAnimationLayer_t", "m_bActiveListening"));
    MoodAnimationLayer_t::m_bActiveTalking = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MoodAnimationLayer_t", "m_bActiveTalking"));
    MoodAnimationLayer_t::m_layerAnimations = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MoodAnimationLayer_t", "m_layerAnimations"));
    MoodAnimationLayer_t::m_flIntensity = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MoodAnimationLayer_t", "m_flIntensity"));
    MoodAnimationLayer_t::m_flDurationScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MoodAnimationLayer_t", "m_flDurationScale"));
    MoodAnimationLayer_t::m_bScaleWithInts = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MoodAnimationLayer_t", "m_bScaleWithInts"));
    MoodAnimationLayer_t::m_flNextStart = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MoodAnimationLayer_t", "m_flNextStart"));
    MoodAnimationLayer_t::m_flStartOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MoodAnimationLayer_t", "m_flStartOffset"));
    MoodAnimationLayer_t::m_flEndOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MoodAnimationLayer_t", "m_flEndOffset"));
    MoodAnimationLayer_t::m_flFadeIn = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MoodAnimationLayer_t", "m_flFadeIn"));
    MoodAnimationLayer_t::m_flFadeOut = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MoodAnimationLayer_t", "m_flFadeOut"));
    // MoodAnimation_t
    MoodAnimation_t::m_sName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MoodAnimation_t", "m_sName"));
    MoodAnimation_t::m_flWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MoodAnimation_t", "m_flWeight"));
    // MotionBlendItem
    MotionBlendItem::m_pChild = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MotionBlendItem", "m_pChild"));
    MotionBlendItem::m_flKeyValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MotionBlendItem", "m_flKeyValue"));
    // MotionDBIndex
    MotionDBIndex::m_nIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MotionDBIndex", "m_nIndex"));
    // MotionIndex
    MotionIndex::m_nGroup = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MotionIndex", "m_nGroup"));
    MotionIndex::m_nMotion = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MotionIndex", "m_nMotion"));
    // MotionSelection
    MotionSelection::m_nConfigIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MotionSelection", "m_nConfigIndex"));
    MotionSelection::m_flCycleZeroTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MotionSelection", "m_flCycleZeroTime"));
    MotionSelection::m_flPlaybackSpeed = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MotionSelection", "m_flPlaybackSpeed"));
    MotionSelection::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MotionSelection", "m_flStartTime"));
    MotionSelection::m_nSample = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MotionSelection", "m_nSample"));
    // MovementData
    MovementData::m_goalWayPointPos = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MovementData", "m_goalWayPointPos"));
    MovementData::m_vMoveDir = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MovementData", "m_vMoveDir"));
    MovementData::m_vAcceleration = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MovementData", "m_vAcceleration"));
    MovementData::m_flCurrentMoveSpeed = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MovementData", "m_flCurrentMoveSpeed"));
    MovementData::m_flTargetMoveSpeed = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MovementData", "m_flTargetMoveSpeed"));
    MovementData::m_flGoalDistance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MovementData", "m_flGoalDistance"));
    MovementData::m_flBoundaryRadius = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MovementData", "m_flBoundaryRadius"));
    MovementData::m_bGoalChanged = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MovementData", "m_bGoalChanged"));
    MovementData::m_bHasPath = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MovementData", "m_bHasPath"));
    MovementData::m_flFacingHeading = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MovementData", "m_flFacingHeading"));
    MovementData::m_vManualFacingDirection = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MovementData", "m_vManualFacingDirection"));
    MovementData::m_vManualFacingTarget = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MovementData", "m_vManualFacingTarget"));
    MovementData::m_nFacingMode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MovementData", "m_nFacingMode"));
    MovementData::m_bForceFacing = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MovementData", "m_bForceFacing"));
    MovementData::m_nActiveMotorIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MovementData", "m_nActiveMotorIndex"));
    MovementData::m_bOnGround = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MovementData", "m_bOnGround"));
    MovementData::m_vFacingPosition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MovementData", "m_vFacingPosition"));
    MovementData::m_vPrevFacingPosition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "MovementData", "m_vPrevFacingPosition"));
    // NetVarConfigIndex
    NetVarConfigIndex::m_index = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NetVarConfigIndex", "m_index"));
    // NmBoneMaskSetDefinition_t
    NmBoneMaskSetDefinition_t::m_ID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmBoneMaskSetDefinition_t", "m_ID"));
    NmBoneMaskSetDefinition_t::m_primaryWeightList = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmBoneMaskSetDefinition_t", "m_primaryWeightList"));
    NmBoneMaskSetDefinition_t::m_secondaryWeightLists = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmBoneMaskSetDefinition_t", "m_secondaryWeightLists"));
    // NmCompressionSettings_t
    NmCompressionSettings_t::m_translationRangeX = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmCompressionSettings_t", "m_translationRangeX"));
    NmCompressionSettings_t::m_translationRangeY = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmCompressionSettings_t", "m_translationRangeY"));
    NmCompressionSettings_t::m_translationRangeZ = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmCompressionSettings_t", "m_translationRangeZ"));
    NmCompressionSettings_t::m_scaleRange = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmCompressionSettings_t", "m_scaleRange"));
    NmCompressionSettings_t::m_nTrackReadOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmCompressionSettings_t", "m_nTrackReadOffset"));
    NmCompressionSettings_t::m_constantRotation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmCompressionSettings_t", "m_constantRotation"));
    NmCompressionSettings_t::m_bIsRotationStatic = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmCompressionSettings_t", "m_bIsRotationStatic"));
    NmCompressionSettings_t::m_bIsTranslationStatic = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmCompressionSettings_t", "m_bIsTranslationStatic"));
    NmCompressionSettings_t::m_bIsScaleStatic = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmCompressionSettings_t", "m_bIsScaleStatic"));
    // NmContactAudioInfo_t
    NmContactAudioInfo_t::m_audioActionID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmContactAudioInfo_t", "m_audioActionID"));
    NmContactAudioInfo_t::m_audioTypeID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmContactAudioInfo_t", "m_audioTypeID"));
    NmContactAudioInfo_t::m_soundeventOverrideID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmContactAudioInfo_t", "m_soundeventOverrideID"));
    // NmFloatCurveCompressionSettings_t
    NmFloatCurveCompressionSettings_t::m_range = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmFloatCurveCompressionSettings_t", "m_range"));
    NmFloatCurveCompressionSettings_t::m_bIsStatic = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmFloatCurveCompressionSettings_t", "m_bIsStatic"));
    // NmPercent_t
    NmPercent_t::m_flValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmPercent_t", "m_flValue"));
    // NmSyncTrackTimeRange_t
    NmSyncTrackTimeRange_t::m_startTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmSyncTrackTimeRange_t", "m_startTime"));
    NmSyncTrackTimeRange_t::m_endTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmSyncTrackTimeRange_t", "m_endTime"));
    // NmSyncTrackTime_t
    NmSyncTrackTime_t::m_nEventIdx = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmSyncTrackTime_t", "m_nEventIdx"));
    NmSyncTrackTime_t::m_percentageThrough = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "NmSyncTrackTime_t", "m_percentageThrough"));
    // OldFeEdge_t
    OldFeEdge_t::m_flK = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "OldFeEdge_t", "m_flK"));
    OldFeEdge_t::invA = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "OldFeEdge_t", "invA"));
    OldFeEdge_t::t = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "OldFeEdge_t", "t"));
    OldFeEdge_t::flThetaRelaxed = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "OldFeEdge_t", "flThetaRelaxed"));
    OldFeEdge_t::flThetaFactor = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "OldFeEdge_t", "flThetaFactor"));
    OldFeEdge_t::c01 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "OldFeEdge_t", "c01"));
    OldFeEdge_t::c02 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "OldFeEdge_t", "c02"));
    OldFeEdge_t::c03 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "OldFeEdge_t", "c03"));
    OldFeEdge_t::c04 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "OldFeEdge_t", "c04"));
    OldFeEdge_t::flAxialModelDist = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "OldFeEdge_t", "flAxialModelDist"));
    OldFeEdge_t::flAxialModelWeights = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "OldFeEdge_t", "flAxialModelWeights"));
    OldFeEdge_t::m_nNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "OldFeEdge_t", "m_nNode"));
    // OutflowWithRequirements_t
    OutflowWithRequirements_t::m_Connection = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "OutflowWithRequirements_t", "m_Connection"));
    OutflowWithRequirements_t::m_DestinationFlowNodeID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "OutflowWithRequirements_t", "m_DestinationFlowNodeID"));
    OutflowWithRequirements_t::m_RequirementNodeIDs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "OutflowWithRequirements_t", "m_RequirementNodeIDs"));
    OutflowWithRequirements_t::m_nCursorStateBlockIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "OutflowWithRequirements_t", "m_nCursorStateBlockIndex"));
    // PARTICLE_EHANDLE__
    PARTICLE_EHANDLE__::unused = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PARTICLE_EHANDLE__", "unused"));
    // PGDInstruction_t
    PGDInstruction_t::m_nCode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PGDInstruction_t", "m_nCode"));
    PGDInstruction_t::m_nVar = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PGDInstruction_t", "m_nVar"));
    PGDInstruction_t::m_nReg0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PGDInstruction_t", "m_nReg0"));
    PGDInstruction_t::m_nReg1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PGDInstruction_t", "m_nReg1"));
    PGDInstruction_t::m_nReg2 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PGDInstruction_t", "m_nReg2"));
    PGDInstruction_t::m_nInvokeBindingIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PGDInstruction_t", "m_nInvokeBindingIndex"));
    PGDInstruction_t::m_nChunk = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PGDInstruction_t", "m_nChunk"));
    PGDInstruction_t::m_nDestInstruction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PGDInstruction_t", "m_nDestInstruction"));
    PGDInstruction_t::m_nCallInfoIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PGDInstruction_t", "m_nCallInfoIndex"));
    PGDInstruction_t::m_nConstIdx = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PGDInstruction_t", "m_nConstIdx"));
    PGDInstruction_t::m_nDomainValueIdx = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PGDInstruction_t", "m_nDomainValueIdx"));
    PGDInstruction_t::m_nBlackboardReferenceIdx = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PGDInstruction_t", "m_nBlackboardReferenceIdx"));
    PGDInstruction_t::m_nTempVarIdx = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PGDInstruction_t", "m_nTempVarIdx"));
    // PairedSequenceData
    PairedSequenceData::m_vecPairedSequences = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PairedSequenceData", "m_vecPairedSequences"));
    // PairedSequence_t
    PairedSequence_t::m_sRole = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PairedSequence_t", "m_sRole"));
    PairedSequence_t::m_sSequenceName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PairedSequence_t", "m_sSequenceName"));
    PairedSequence_t::m_hSequence = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PairedSequence_t", "m_hSequence"));
    // ParamSpanSample_t
    ParamSpanSample_t::m_value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ParamSpanSample_t", "m_value"));
    ParamSpanSample_t::m_flCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ParamSpanSample_t", "m_flCycle"));
    // ParamSpan_t
    ParamSpan_t::m_samples = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ParamSpan_t", "m_samples"));
    ParamSpan_t::m_hParam = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ParamSpan_t", "m_hParam"));
    ParamSpan_t::m_eParamType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ParamSpan_t", "m_eParamType"));
    ParamSpan_t::m_flStartCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ParamSpan_t", "m_flStartCycle"));
    ParamSpan_t::m_flEndCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ParamSpan_t", "m_flEndCycle"));
    // ParticleAttributeIndex_t
    ParticleAttributeIndex_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ParticleAttributeIndex_t", "m_Value"));
    // ParticleNamedValueSource_t
    ParticleNamedValueSource_t::m_Name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ParticleNamedValueSource_t", "m_Name"));
    ParticleNamedValueSource_t::m_IsPublic = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ParticleNamedValueSource_t", "m_IsPublic"));
    ParticleNamedValueSource_t::m_ValueType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ParticleNamedValueSource_t", "m_ValueType"));
    ParticleNamedValueSource_t::m_DefaultConfig = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ParticleNamedValueSource_t", "m_DefaultConfig"));
    // PerTickSettings_t
    PerTickSettings_t::m_startingLocalToWorld = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PerTickSettings_t", "m_startingLocalToWorld"));
    PerTickSettings_t::m_prevLocalToWorld = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PerTickSettings_t", "m_prevLocalToWorld"));
    PerTickSettings_t::m_finalLocalToWorld = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PerTickSettings_t", "m_finalLocalToWorld"));
    PerTickSettings_t::m_rootMotion = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PerTickSettings_t", "m_rootMotion"));
    PerTickSettings_t::m_updateID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PerTickSettings_t", "m_updateID"));
    PerTickSettings_t::m_flLastTimeStep = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PerTickSettings_t", "m_flLastTimeStep"));
    PerTickSettings_t::m_flPrevAnimTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PerTickSettings_t", "m_flPrevAnimTime"));
    PerTickSettings_t::m_flNextAnimTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PerTickSettings_t", "m_flNextAnimTime"));
    PerTickSettings_t::m_bAwaken = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PerTickSettings_t", "m_bAwaken"));
    PerTickSettings_t::m_bTeleported = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PerTickSettings_t", "m_bTeleported"));
    PerTickSettings_t::m_bIsClient = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PerTickSettings_t", "m_bIsClient"));
    PerTickSettings_t::m_bIsPredicted = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PerTickSettings_t", "m_bIsPredicted"));
    // PermModelDataAnimatedMaterialAttribute_t
    PermModelDataAnimatedMaterialAttribute_t::m_AttributeName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PermModelDataAnimatedMaterialAttribute_t", "m_AttributeName"));
    PermModelDataAnimatedMaterialAttribute_t::m_nNumChannels = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PermModelDataAnimatedMaterialAttribute_t", "m_nNumChannels"));
    // PermModelExtPart_t
    PermModelExtPart_t::m_Transform = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PermModelExtPart_t", "m_Transform"));
    PermModelExtPart_t::m_Name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PermModelExtPart_t", "m_Name"));
    PermModelExtPart_t::m_nParent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PermModelExtPart_t", "m_nParent"));
    PermModelExtPart_t::m_refModel = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PermModelExtPart_t", "m_refModel"));
    // PermModelInfo_t
    PermModelInfo_t::m_nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PermModelInfo_t", "m_nFlags"));
    PermModelInfo_t::m_vHullMin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PermModelInfo_t", "m_vHullMin"));
    PermModelInfo_t::m_vHullMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PermModelInfo_t", "m_vHullMax"));
    PermModelInfo_t::m_vViewMin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PermModelInfo_t", "m_vViewMin"));
    PermModelInfo_t::m_vViewMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PermModelInfo_t", "m_vViewMax"));
    PermModelInfo_t::m_flMass = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PermModelInfo_t", "m_flMass"));
    PermModelInfo_t::m_vEyePosition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PermModelInfo_t", "m_vEyePosition"));
    PermModelInfo_t::m_flMaxEyeDeflection = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PermModelInfo_t", "m_flMaxEyeDeflection"));
    PermModelInfo_t::m_sSurfaceProperty = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PermModelInfo_t", "m_sSurfaceProperty"));
    PermModelInfo_t::m_keyValueText = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PermModelInfo_t", "m_keyValueText"));
    // PhysFeModelDesc_t
    PhysFeModelDesc_t::m_CtrlHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_CtrlHash"));
    PhysFeModelDesc_t::m_CtrlName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_CtrlName"));
    PhysFeModelDesc_t::m_nStaticNodeFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nStaticNodeFlags"));
    PhysFeModelDesc_t::m_nDynamicNodeFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nDynamicNodeFlags"));
    PhysFeModelDesc_t::m_flLocalForce = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_flLocalForce"));
    PhysFeModelDesc_t::m_flLocalRotation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_flLocalRotation"));
    PhysFeModelDesc_t::m_nNodeCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nNodeCount"));
    PhysFeModelDesc_t::m_nStaticNodes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nStaticNodes"));
    PhysFeModelDesc_t::m_nRotLockStaticNodes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nRotLockStaticNodes"));
    PhysFeModelDesc_t::m_nFirstPositionDrivenNode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nFirstPositionDrivenNode"));
    PhysFeModelDesc_t::m_nSimdTriCount1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nSimdTriCount1"));
    PhysFeModelDesc_t::m_nSimdTriCount2 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nSimdTriCount2"));
    PhysFeModelDesc_t::m_nSimdQuadCount1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nSimdQuadCount1"));
    PhysFeModelDesc_t::m_nSimdQuadCount2 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nSimdQuadCount2"));
    PhysFeModelDesc_t::m_nQuadCount1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nQuadCount1"));
    PhysFeModelDesc_t::m_nQuadCount2 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nQuadCount2"));
    PhysFeModelDesc_t::m_nTreeDepth = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nTreeDepth"));
    PhysFeModelDesc_t::m_nNodeBaseJiggleboneDependsCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nNodeBaseJiggleboneDependsCount"));
    PhysFeModelDesc_t::m_nRopeCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nRopeCount"));
    PhysFeModelDesc_t::m_Ropes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_Ropes"));
    PhysFeModelDesc_t::m_NodeBases = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_NodeBases"));
    PhysFeModelDesc_t::m_SimdNodeBases = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_SimdNodeBases"));
    PhysFeModelDesc_t::m_Quads = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_Quads"));
    PhysFeModelDesc_t::m_SimdQuads = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_SimdQuads"));
    PhysFeModelDesc_t::m_SimdTris = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_SimdTris"));
    PhysFeModelDesc_t::m_Prisms = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_Prisms"));
    PhysFeModelDesc_t::m_SimdPrisms = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_SimdPrisms"));
    PhysFeModelDesc_t::m_SimdRods = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_SimdRods"));
    PhysFeModelDesc_t::m_SimdRodsAnim = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_SimdRodsAnim"));
    PhysFeModelDesc_t::m_InitPose = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_InitPose"));
    PhysFeModelDesc_t::m_Rods = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_Rods"));
    PhysFeModelDesc_t::m_Twists = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_Twists"));
    PhysFeModelDesc_t::m_HingeLimits = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_HingeLimits"));
    PhysFeModelDesc_t::m_AntiTunnelBytecode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_AntiTunnelBytecode"));
    PhysFeModelDesc_t::m_DynKinLinks = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_DynKinLinks"));
    PhysFeModelDesc_t::m_BoneMergeLinks = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_BoneMergeLinks"));
    PhysFeModelDesc_t::m_AntiTunnelProbes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_AntiTunnelProbes"));
    PhysFeModelDesc_t::m_AntiTunnelTargetNodes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_AntiTunnelTargetNodes"));
    PhysFeModelDesc_t::m_NodeStrayBoxes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_NodeStrayBoxes"));
    PhysFeModelDesc_t::m_AxialEdges = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_AxialEdges"));
    PhysFeModelDesc_t::m_NodeInvMasses = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_NodeInvMasses"));
    PhysFeModelDesc_t::m_CtrlOffsets = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_CtrlOffsets"));
    PhysFeModelDesc_t::m_CtrlOsOffsets = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_CtrlOsOffsets"));
    PhysFeModelDesc_t::m_FollowNodes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_FollowNodes"));
    PhysFeModelDesc_t::m_CollisionPlanes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_CollisionPlanes"));
    PhysFeModelDesc_t::m_NodeIntegrator = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_NodeIntegrator"));
    PhysFeModelDesc_t::m_SpringIntegrator = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_SpringIntegrator"));
    PhysFeModelDesc_t::m_SimdSpringIntegrator = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_SimdSpringIntegrator"));
    PhysFeModelDesc_t::m_WorldCollisionParams = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_WorldCollisionParams"));
    PhysFeModelDesc_t::m_LegacyStretchForce = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_LegacyStretchForce"));
    PhysFeModelDesc_t::m_NodeCollisionRadii = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_NodeCollisionRadii"));
    PhysFeModelDesc_t::m_DynNodeFriction = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_DynNodeFriction"));
    PhysFeModelDesc_t::m_LocalRotation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_LocalRotation"));
    PhysFeModelDesc_t::m_LocalForce = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_LocalForce"));
    PhysFeModelDesc_t::m_TaperedCapsuleStretches = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_TaperedCapsuleStretches"));
    PhysFeModelDesc_t::m_TaperedCapsuleRigids = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_TaperedCapsuleRigids"));
    PhysFeModelDesc_t::m_SphereRigids = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_SphereRigids"));
    PhysFeModelDesc_t::m_WorldCollisionNodes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_WorldCollisionNodes"));
    PhysFeModelDesc_t::m_TreeParents = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_TreeParents"));
    PhysFeModelDesc_t::m_TreeCollisionMasks = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_TreeCollisionMasks"));
    PhysFeModelDesc_t::m_TreeChildren = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_TreeChildren"));
    PhysFeModelDesc_t::m_FreeNodes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_FreeNodes"));
    PhysFeModelDesc_t::m_FitMatrices = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_FitMatrices"));
    PhysFeModelDesc_t::m_FitWeights = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_FitWeights"));
    PhysFeModelDesc_t::m_ReverseOffsets = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_ReverseOffsets"));
    PhysFeModelDesc_t::m_AnimStrayRadii = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_AnimStrayRadii"));
    PhysFeModelDesc_t::m_SimdAnimStrayRadii = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_SimdAnimStrayRadii"));
    PhysFeModelDesc_t::m_KelagerBends = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_KelagerBends"));
    PhysFeModelDesc_t::m_CtrlSoftOffsets = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_CtrlSoftOffsets"));
    PhysFeModelDesc_t::m_JiggleBones = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_JiggleBones"));
    PhysFeModelDesc_t::m_SourceElems = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_SourceElems"));
    PhysFeModelDesc_t::m_GoalDampedSpringIntegrators = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_GoalDampedSpringIntegrators"));
    PhysFeModelDesc_t::m_Tris = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_Tris"));
    PhysFeModelDesc_t::m_nTriCount1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nTriCount1"));
    PhysFeModelDesc_t::m_nTriCount2 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nTriCount2"));
    PhysFeModelDesc_t::m_nReservedUint8 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nReservedUint8"));
    PhysFeModelDesc_t::m_nExtraPressureIterations = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nExtraPressureIterations"));
    PhysFeModelDesc_t::m_nExtraGoalIterations = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nExtraGoalIterations"));
    PhysFeModelDesc_t::m_nExtraIterations = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nExtraIterations"));
    PhysFeModelDesc_t::m_SDFRigids = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_SDFRigids"));
    PhysFeModelDesc_t::m_BoxRigids = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_BoxRigids"));
    PhysFeModelDesc_t::m_DynNodeVertexSet = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_DynNodeVertexSet"));
    PhysFeModelDesc_t::m_VertexSetNames = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_VertexSetNames"));
    PhysFeModelDesc_t::m_RigidColliderPriorities = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_RigidColliderPriorities"));
    PhysFeModelDesc_t::m_MorphLayers = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_MorphLayers"));
    PhysFeModelDesc_t::m_MorphSetData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_MorphSetData"));
    PhysFeModelDesc_t::m_VertexMaps = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_VertexMaps"));
    PhysFeModelDesc_t::m_VertexMapValues = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_VertexMapValues"));
    PhysFeModelDesc_t::m_Effects = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_Effects"));
    PhysFeModelDesc_t::m_LockToParent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_LockToParent"));
    PhysFeModelDesc_t::m_LockToGoal = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_LockToGoal"));
    PhysFeModelDesc_t::m_SkelParents = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_SkelParents"));
    PhysFeModelDesc_t::m_DynNodeWindBases = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_DynNodeWindBases"));
    PhysFeModelDesc_t::m_SelfCollisionLayers = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_SelfCollisionLayers"));
    PhysFeModelDesc_t::m_flInternalPressure = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_flInternalPressure"));
    PhysFeModelDesc_t::m_flDefaultTimeDilation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_flDefaultTimeDilation"));
    PhysFeModelDesc_t::m_flWindage = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_flWindage"));
    PhysFeModelDesc_t::m_flWindDrag = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_flWindDrag"));
    PhysFeModelDesc_t::m_flDefaultSurfaceStretch = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_flDefaultSurfaceStretch"));
    PhysFeModelDesc_t::m_flDefaultThreadStretch = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_flDefaultThreadStretch"));
    PhysFeModelDesc_t::m_flDefaultGravityScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_flDefaultGravityScale"));
    PhysFeModelDesc_t::m_flDefaultVelAirDrag = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_flDefaultVelAirDrag"));
    PhysFeModelDesc_t::m_flDefaultExpAirDrag = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_flDefaultExpAirDrag"));
    PhysFeModelDesc_t::m_flDefaultVelQuadAirDrag = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_flDefaultVelQuadAirDrag"));
    PhysFeModelDesc_t::m_flDefaultExpQuadAirDrag = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_flDefaultExpQuadAirDrag"));
    PhysFeModelDesc_t::m_flRodVelocitySmoothRate = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_flRodVelocitySmoothRate"));
    PhysFeModelDesc_t::m_flQuadVelocitySmoothRate = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_flQuadVelocitySmoothRate"));
    PhysFeModelDesc_t::m_flAddWorldCollisionRadius = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_flAddWorldCollisionRadius"));
    PhysFeModelDesc_t::m_flDefaultVolumetricSolveAmount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_flDefaultVolumetricSolveAmount"));
    PhysFeModelDesc_t::m_flMotionSmoothCDT = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_flMotionSmoothCDT"));
    PhysFeModelDesc_t::m_flLocalDrag1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_flLocalDrag1"));
    PhysFeModelDesc_t::m_nRodVelocitySmoothIterations = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nRodVelocitySmoothIterations"));
    PhysFeModelDesc_t::m_nQuadVelocitySmoothIterations = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysFeModelDesc_t", "m_nQuadVelocitySmoothIterations"));
    // PhysShapeMarkup_t
    PhysShapeMarkup_t::m_nBodyInAggregate = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysShapeMarkup_t", "m_nBodyInAggregate"));
    PhysShapeMarkup_t::m_nShapeInBody = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysShapeMarkup_t", "m_nShapeInBody"));
    PhysShapeMarkup_t::m_sHitGroup = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysShapeMarkup_t", "m_sHitGroup"));
    // PhysSoftbodyDesc_t
    PhysSoftbodyDesc_t::m_ParticleBoneHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysSoftbodyDesc_t", "m_ParticleBoneHash"));
    PhysSoftbodyDesc_t::m_Particles = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysSoftbodyDesc_t", "m_Particles"));
    PhysSoftbodyDesc_t::m_Springs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysSoftbodyDesc_t", "m_Springs"));
    PhysSoftbodyDesc_t::m_Capsules = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysSoftbodyDesc_t", "m_Capsules"));
    PhysSoftbodyDesc_t::m_InitPose = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysSoftbodyDesc_t", "m_InitPose"));
    PhysSoftbodyDesc_t::m_ParticleBoneName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysSoftbodyDesc_t", "m_ParticleBoneName"));
    // PhysicsParticleId_t
    PhysicsParticleId_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PhysicsParticleId_t", "m_Value"));
    // PlayerInputMotorInstanceData_t
    PlayerInputMotorInstanceData_t::m_vInputVectorWS = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PlayerInputMotorInstanceData_t", "m_vInputVectorWS"));
    PlayerInputMotorInstanceData_t::m_vVelocityWS = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PlayerInputMotorInstanceData_t", "m_vVelocityWS"));
    PlayerInputMotorInstanceData_t::m_vAccelerationWS = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PlayerInputMotorInstanceData_t", "m_vAccelerationWS"));
    // PulseCursorID_t
    PulseCursorID_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseCursorID_t", "m_Value"));
    // PulseCursorYieldToken_t
    PulseCursorYieldToken_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseCursorYieldToken_t", "m_Value"));
    // PulseDocNodeID_t
    PulseDocNodeID_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseDocNodeID_t", "m_Value"));
    // PulseGraphExecutionHistoryCursorDesc_t
    PulseGraphExecutionHistoryCursorDesc_t::vecAncestorCursorIDs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseGraphExecutionHistoryCursorDesc_t", "vecAncestorCursorIDs"));
    PulseGraphExecutionHistoryCursorDesc_t::nSpawnNodeID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseGraphExecutionHistoryCursorDesc_t", "nSpawnNodeID"));
    PulseGraphExecutionHistoryCursorDesc_t::nRetiredAtNodeID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseGraphExecutionHistoryCursorDesc_t", "nRetiredAtNodeID"));
    PulseGraphExecutionHistoryCursorDesc_t::flLastReferenced = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseGraphExecutionHistoryCursorDesc_t", "flLastReferenced"));
    PulseGraphExecutionHistoryCursorDesc_t::nLastValidEntryIdx = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseGraphExecutionHistoryCursorDesc_t", "nLastValidEntryIdx"));
    PulseGraphExecutionHistoryCursorDesc_t::bWasAnObservableComputation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseGraphExecutionHistoryCursorDesc_t", "bWasAnObservableComputation"));
    // PulseGraphExecutionHistoryEntry_t
    PulseGraphExecutionHistoryEntry_t::nCursorID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseGraphExecutionHistoryEntry_t", "nCursorID"));
    PulseGraphExecutionHistoryEntry_t::nEditorID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseGraphExecutionHistoryEntry_t", "nEditorID"));
    PulseGraphExecutionHistoryEntry_t::seqPoint = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseGraphExecutionHistoryEntry_t", "seqPoint"));
    PulseGraphExecutionHistoryEntry_t::flExecTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseGraphExecutionHistoryEntry_t", "flExecTime"));
    PulseGraphExecutionHistoryEntry_t::unFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseGraphExecutionHistoryEntry_t", "unFlags"));
    PulseGraphExecutionHistoryEntry_t::tagName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseGraphExecutionHistoryEntry_t", "tagName"));
    PulseGraphExecutionHistoryEntry_t::childID = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseGraphExecutionHistoryEntry_t", "childID"));
    // PulseGraphExecutionHistoryNodeDesc_t
    PulseGraphExecutionHistoryNodeDesc_t::strCellDesc = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseGraphExecutionHistoryNodeDesc_t", "strCellDesc"));
    PulseGraphExecutionHistoryNodeDesc_t::strBindingName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseGraphExecutionHistoryNodeDesc_t", "strBindingName"));
    // PulseGraphInstanceID_t
    PulseGraphInstanceID_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseGraphInstanceID_t", "m_Value"));
    // PulseNodeDynamicOutflows_t
    PulseNodeDynamicOutflows_t::m_Outflows = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseNodeDynamicOutflows_t", "m_Outflows"));
    // PulseRegisterMap_t
    PulseRegisterMap_t::m_Inparams = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseRegisterMap_t", "m_Inparams"));
    PulseRegisterMap_t::m_InparamsWhichCanBeMoved = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseRegisterMap_t", "m_InparamsWhichCanBeMoved"));
    PulseRegisterMap_t::m_Outparams = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseRegisterMap_t", "m_Outparams"));
    // PulseRuntimeBlackboardReferenceIndex_t
    PulseRuntimeBlackboardReferenceIndex_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseRuntimeBlackboardReferenceIndex_t", "m_Value"));
    // PulseRuntimeCallInfoIndex_t
    PulseRuntimeCallInfoIndex_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseRuntimeCallInfoIndex_t", "m_Value"));
    // PulseRuntimeCellIndex_t
    PulseRuntimeCellIndex_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseRuntimeCellIndex_t", "m_Value"));
    // PulseRuntimeChunkIndex_t
    PulseRuntimeChunkIndex_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseRuntimeChunkIndex_t", "m_Value"));
    // PulseRuntimeConstantIndex_t
    PulseRuntimeConstantIndex_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseRuntimeConstantIndex_t", "m_Value"));
    // PulseRuntimeDomainValueIndex_t
    PulseRuntimeDomainValueIndex_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseRuntimeDomainValueIndex_t", "m_Value"));
    // PulseRuntimeEntrypointIndex_t
    PulseRuntimeEntrypointIndex_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseRuntimeEntrypointIndex_t", "m_Value"));
    // PulseRuntimeInvokeIndex_t
    PulseRuntimeInvokeIndex_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseRuntimeInvokeIndex_t", "m_Value"));
    // PulseRuntimeOutputIndex_t
    PulseRuntimeOutputIndex_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseRuntimeOutputIndex_t", "m_Value"));
    // PulseRuntimeRegisterIndex_t
    PulseRuntimeRegisterIndex_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseRuntimeRegisterIndex_t", "m_Value"));
    // PulseRuntimeStateOffset_t
    PulseRuntimeStateOffset_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseRuntimeStateOffset_t", "m_Value"));
    // PulseRuntimeTempVarBankIndex_t
    PulseRuntimeTempVarBankIndex_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseRuntimeTempVarBankIndex_t", "m_Value"));
    // PulseRuntimeTempVarIndex_t
    PulseRuntimeTempVarIndex_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseRuntimeTempVarIndex_t", "m_Value"));
    // PulseRuntimeVarIndex_t
    PulseRuntimeVarIndex_t::m_Value = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseRuntimeVarIndex_t", "m_Value"));
    // PulseSelectorOutflowList_t
    PulseSelectorOutflowList_t::m_Outflows = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "PulseSelectorOutflowList_t", "m_Outflows"));
    // RenderHairStrandInfo_t
    RenderHairStrandInfo_t::m_nGuideHairIndices_nSurfaceTriIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RenderHairStrandInfo_t", "m_nGuideHairIndices_nSurfaceTriIndex"));
    RenderHairStrandInfo_t::m_vGuideBary_vBaseBary = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RenderHairStrandInfo_t", "m_vGuideBary_vBaseBary"));
    RenderHairStrandInfo_t::m_vRootOffset_flLengthScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RenderHairStrandInfo_t", "m_vRootOffset_flLengthScale"));
    RenderHairStrandInfo_t::m_nPackedBaseUv = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RenderHairStrandInfo_t", "m_nPackedBaseUv"));
    RenderHairStrandInfo_t::m_nPackedSurfaceNormalOs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RenderHairStrandInfo_t", "m_nPackedSurfaceNormalOs"));
    RenderHairStrandInfo_t::m_nPackedSurfaceTangentOs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RenderHairStrandInfo_t", "m_nPackedSurfaceTangentOs"));
    RenderHairStrandInfo_t::m_nDataOffset_Segments = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RenderHairStrandInfo_t", "m_nDataOffset_Segments"));
    // RenderSkeletonBone_t
    RenderSkeletonBone_t::m_boneName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RenderSkeletonBone_t", "m_boneName"));
    RenderSkeletonBone_t::m_parentName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RenderSkeletonBone_t", "m_parentName"));
    RenderSkeletonBone_t::m_invBindPose = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RenderSkeletonBone_t", "m_invBindPose"));
    RenderSkeletonBone_t::m_bbox = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RenderSkeletonBone_t", "m_bbox"));
    RenderSkeletonBone_t::m_flSphereRadius = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RenderSkeletonBone_t", "m_flSphereRadius"));
    // RnBlendVertex_t
    RnBlendVertex_t::m_nWeight0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBlendVertex_t", "m_nWeight0"));
    RnBlendVertex_t::m_nIndex0 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBlendVertex_t", "m_nIndex0"));
    RnBlendVertex_t::m_nWeight1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBlendVertex_t", "m_nWeight1"));
    RnBlendVertex_t::m_nIndex1 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBlendVertex_t", "m_nIndex1"));
    RnBlendVertex_t::m_nWeight2 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBlendVertex_t", "m_nWeight2"));
    RnBlendVertex_t::m_nIndex2 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBlendVertex_t", "m_nIndex2"));
    RnBlendVertex_t::m_nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBlendVertex_t", "m_nFlags"));
    RnBlendVertex_t::m_nTargetIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBlendVertex_t", "m_nTargetIndex"));
    // RnBodyDesc_t
    RnBodyDesc_t::m_sDebugName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_sDebugName"));
    RnBodyDesc_t::m_vPosition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_vPosition"));
    RnBodyDesc_t::m_qOrientation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_qOrientation"));
    RnBodyDesc_t::m_vLinearVelocity = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_vLinearVelocity"));
    RnBodyDesc_t::m_vAngularVelocity = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_vAngularVelocity"));
    RnBodyDesc_t::m_vLocalMassCenter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_vLocalMassCenter"));
    RnBodyDesc_t::m_LocalInertiaInv = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_LocalInertiaInv"));
    RnBodyDesc_t::m_flMassInv = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_flMassInv"));
    RnBodyDesc_t::m_flGameMass = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_flGameMass"));
    RnBodyDesc_t::m_flMassScaleInv = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_flMassScaleInv"));
    RnBodyDesc_t::m_flInertiaScaleInv = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_flInertiaScaleInv"));
    RnBodyDesc_t::m_flLinearDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_flLinearDamping"));
    RnBodyDesc_t::m_flAngularDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_flAngularDamping"));
    RnBodyDesc_t::m_flLinearDragScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_flLinearDragScale"));
    RnBodyDesc_t::m_flAngularDragScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_flAngularDragScale"));
    RnBodyDesc_t::m_flLinearFluidDragScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_flLinearFluidDragScale"));
    RnBodyDesc_t::m_flAngularFluidDragScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_flAngularFluidDragScale"));
    RnBodyDesc_t::m_vLastAwakeForceAccum = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_vLastAwakeForceAccum"));
    RnBodyDesc_t::m_vLastAwakeTorqueAccum = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_vLastAwakeTorqueAccum"));
    RnBodyDesc_t::m_flBuoyancyScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_flBuoyancyScale"));
    RnBodyDesc_t::m_flGravityScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_flGravityScale"));
    RnBodyDesc_t::m_flTimeScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_flTimeScale"));
    RnBodyDesc_t::m_nBodyType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_nBodyType"));
    RnBodyDesc_t::m_nGameIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_nGameIndex"));
    RnBodyDesc_t::m_nGameFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_nGameFlags"));
    RnBodyDesc_t::m_nMinVelocityIterations = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_nMinVelocityIterations"));
    RnBodyDesc_t::m_nMinPositionIterations = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_nMinPositionIterations"));
    RnBodyDesc_t::m_nMassPriority = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_nMassPriority"));
    RnBodyDesc_t::m_bEnabled = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_bEnabled"));
    RnBodyDesc_t::m_bSleeping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_bSleeping"));
    RnBodyDesc_t::m_bIsContinuousEnabled = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_bIsContinuousEnabled"));
    RnBodyDesc_t::m_bDragEnabled = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_bDragEnabled"));
    RnBodyDesc_t::m_vGravity = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_vGravity"));
    RnBodyDesc_t::m_bSpeculativeEnabled = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_bSpeculativeEnabled"));
    RnBodyDesc_t::m_bHasShadowController = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_bHasShadowController"));
    RnBodyDesc_t::m_nDynamicContinuousContactBehavior = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnBodyDesc_t", "m_nDynamicContinuousContactBehavior"));
    // RnCapsuleDesc_t
    RnCapsuleDesc_t::m_Capsule = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCapsuleDesc_t", "m_Capsule"));
    // RnCapsule_t
    RnCapsule_t::m_vCenter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCapsule_t", "m_vCenter"));
    RnCapsule_t::m_flRadius = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCapsule_t", "m_flRadius"));
    // RnCompoundDesc_t
    RnCompoundDesc_t::m_Compound = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCompoundDesc_t", "m_Compound"));
    // RnCompoundTreeNode_t
    RnCompoundTreeNode_t::m_vMin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCompoundTreeNode_t", "m_vMin"));
    RnCompoundTreeNode_t::m_vMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCompoundTreeNode_t", "m_vMax"));
    RnCompoundTreeNode_t::m_nType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCompoundTreeNode_t", "m_nType"));
    RnCompoundTreeNode_t::m_nSubtreeEndOrCompoundId = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCompoundTreeNode_t", "m_nSubtreeEndOrCompoundId"));
    // RnCompoundTree_t
    RnCompoundTree_t::m_Nodes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCompoundTree_t", "m_Nodes"));
    RnCompoundTree_t::m_nStartIterationIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCompoundTree_t", "m_nStartIterationIndex"));
    // RnCompound_t
    RnCompound_t::m_Tree = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCompound_t", "m_Tree"));
    RnCompound_t::m_nHullBaseIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCompound_t", "m_nHullBaseIndex"));
    RnCompound_t::m_nMeshBaseIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCompound_t", "m_nMeshBaseIndex"));
    RnCompound_t::m_nShapeCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCompound_t", "m_nShapeCount"));
    RnCompound_t::m_Meshes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCompound_t", "m_Meshes"));
    RnCompound_t::m_Hulls = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCompound_t", "m_Hulls"));
    RnCompound_t::m_Capsules = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCompound_t", "m_Capsules"));
    RnCompound_t::m_Spheres = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCompound_t", "m_Spheres"));
    RnCompound_t::m_CompoundMaterialIndices = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCompound_t", "m_CompoundMaterialIndices"));
    RnCompound_t::m_Bounds = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCompound_t", "m_Bounds"));
    RnCompound_t::m_vOrthographicAreas = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCompound_t", "m_vOrthographicAreas"));
    RnCompound_t::m_flSurfaceArea = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCompound_t", "m_flSurfaceArea"));
    RnCompound_t::m_flVolume = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnCompound_t", "m_flVolume"));
    // RnFace_t
    RnFace_t::m_nEdge = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnFace_t", "m_nEdge"));
    // RnHalfEdge_t
    RnHalfEdge_t::m_nNext = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnHalfEdge_t", "m_nNext"));
    RnHalfEdge_t::m_nTwin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnHalfEdge_t", "m_nTwin"));
    RnHalfEdge_t::m_nOrigin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnHalfEdge_t", "m_nOrigin"));
    RnHalfEdge_t::m_nFace = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnHalfEdge_t", "m_nFace"));
    // RnHullDesc_t
    RnHullDesc_t::m_Hull = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnHullDesc_t", "m_Hull"));
    // RnHull_t
    RnHull_t::m_vCentroid = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnHull_t", "m_vCentroid"));
    RnHull_t::m_flMaxAngularRadius = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnHull_t", "m_flMaxAngularRadius"));
    RnHull_t::m_flMinCentroidRadius = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnHull_t", "m_flMinCentroidRadius"));
    RnHull_t::m_Bounds = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnHull_t", "m_Bounds"));
    RnHull_t::m_vOrthographicAreas = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnHull_t", "m_vOrthographicAreas"));
    RnHull_t::m_MassProperties = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnHull_t", "m_MassProperties"));
    RnHull_t::m_flVolume = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnHull_t", "m_flVolume"));
    RnHull_t::m_flSurfaceArea = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnHull_t", "m_flSurfaceArea"));
    RnHull_t::m_VertexPositions = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnHull_t", "m_VertexPositions"));
    RnHull_t::m_FacePlanes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnHull_t", "m_FacePlanes"));
    RnHull_t::m_nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnHull_t", "m_nFlags"));
    RnHull_t::m_pRegionSVM = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnHull_t", "m_pRegionSVM"));
    RnHull_t::m_Vertices = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnHull_t", "m_Vertices"));
    RnHull_t::m_Edges = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnHull_t", "m_Edges"));
    RnHull_t::m_Faces = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnHull_t", "m_Faces"));
    // RnMeshDesc_t
    RnMeshDesc_t::m_Mesh = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnMeshDesc_t", "m_Mesh"));
    // RnMesh_t
    RnMesh_t::m_vMin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnMesh_t", "m_vMin"));
    RnMesh_t::m_vMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnMesh_t", "m_vMax"));
    RnMesh_t::m_Nodes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnMesh_t", "m_Nodes"));
    RnMesh_t::m_Vertices = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnMesh_t", "m_Vertices"));
    RnMesh_t::m_Triangles = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnMesh_t", "m_Triangles"));
    RnMesh_t::m_Wings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnMesh_t", "m_Wings"));
    RnMesh_t::m_TriangleEdgeFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnMesh_t", "m_TriangleEdgeFlags"));
    RnMesh_t::m_Materials = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnMesh_t", "m_Materials"));
    RnMesh_t::m_vOrthographicAreas = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnMesh_t", "m_vOrthographicAreas"));
    RnMesh_t::m_nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnMesh_t", "m_nFlags"));
    RnMesh_t::m_nDebugFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnMesh_t", "m_nDebugFlags"));
    RnMesh_t::m_flSurfaceArea = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnMesh_t", "m_flSurfaceArea"));
    // RnNode_t
    RnNode_t::m_vMin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnNode_t", "m_vMin"));
    RnNode_t::m_nChildren = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnNode_t", "m_nChildren"));
    RnNode_t::m_vMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnNode_t", "m_vMax"));
    RnNode_t::m_nTriangleOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnNode_t", "m_nTriangleOffset"));
    // RnPlane_t
    RnPlane_t::m_vNormal = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnPlane_t", "m_vNormal"));
    RnPlane_t::m_flOffset = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnPlane_t", "m_flOffset"));
    // RnShapeDesc_t
    RnShapeDesc_t::m_nCollisionAttributeIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnShapeDesc_t", "m_nCollisionAttributeIndex"));
    RnShapeDesc_t::m_nSurfacePropertyIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnShapeDesc_t", "m_nSurfacePropertyIndex"));
    RnShapeDesc_t::m_UserFriendlyName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnShapeDesc_t", "m_UserFriendlyName"));
    RnShapeDesc_t::m_bUserFriendlyNameSealed = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnShapeDesc_t", "m_bUserFriendlyNameSealed"));
    RnShapeDesc_t::m_bUserFriendlyNameLong = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnShapeDesc_t", "m_bUserFriendlyNameLong"));
    RnShapeDesc_t::m_nToolMaterialHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnShapeDesc_t", "m_nToolMaterialHash"));
    // RnSoftbodyCapsule_t
    RnSoftbodyCapsule_t::m_vCenter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnSoftbodyCapsule_t", "m_vCenter"));
    RnSoftbodyCapsule_t::m_flRadius = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnSoftbodyCapsule_t", "m_flRadius"));
    RnSoftbodyCapsule_t::m_nParticle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnSoftbodyCapsule_t", "m_nParticle"));
    // RnSoftbodyParticle_t
    RnSoftbodyParticle_t::m_flMassInv = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnSoftbodyParticle_t", "m_flMassInv"));
    // RnSoftbodySpring_t
    RnSoftbodySpring_t::m_nParticle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnSoftbodySpring_t", "m_nParticle"));
    RnSoftbodySpring_t::m_flLength = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnSoftbodySpring_t", "m_flLength"));
    // RnSphereDesc_t
    RnSphereDesc_t::m_Sphere = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnSphereDesc_t", "m_Sphere"));
    // RnTriangle_t
    RnTriangle_t::m_nIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnTriangle_t", "m_nIndex"));
    // RnVertex_t
    RnVertex_t::m_nEdge = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnVertex_t", "m_nEdge"));
    // RnWing_t
    RnWing_t::m_nIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "RnWing_t", "m_nIndex"));
    // SampleCode
    SampleCode::m_subCode = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SampleCode", "m_subCode"));
    // ScriptInfo_t
    ScriptInfo_t::m_code = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ScriptInfo_t", "m_code"));
    ScriptInfo_t::m_paramsModified = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ScriptInfo_t", "m_paramsModified"));
    ScriptInfo_t::m_proxyReadParams = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ScriptInfo_t", "m_proxyReadParams"));
    ScriptInfo_t::m_proxyWriteParams = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ScriptInfo_t", "m_proxyWriteParams"));
    ScriptInfo_t::m_eScriptType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "ScriptInfo_t", "m_eScriptType"));
    // SelectorInstanceData_t
    SelectorInstanceData_t::m_weights = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SelectorInstanceData_t", "m_weights"));
    SelectorInstanceData_t::m_currentIndexStartTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SelectorInstanceData_t", "m_currentIndexStartTime"));
    SelectorInstanceData_t::m_currentIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SelectorInstanceData_t", "m_currentIndex"));
    SelectorInstanceData_t::m_previousIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SelectorInstanceData_t", "m_previousIndex"));
    // SequenceData
    SequenceData::m_hSequence = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SequenceData", "m_hSequence"));
    SequenceData::m_cycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SequenceData", "m_cycle"));
    // SkeletonAnimCapture_t
    SkeletonAnimCapture_t::m_nEntIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SkeletonAnimCapture_t", "m_nEntIndex"));
    SkeletonAnimCapture_t::m_nEntParent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SkeletonAnimCapture_t", "m_nEntParent"));
    SkeletonAnimCapture_t::m_ImportedCollision = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SkeletonAnimCapture_t", "m_ImportedCollision"));
    SkeletonAnimCapture_t::m_ModelName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SkeletonAnimCapture_t", "m_ModelName"));
    SkeletonAnimCapture_t::m_CaptureName = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SkeletonAnimCapture_t", "m_CaptureName"));
    SkeletonAnimCapture_t::m_ModelBindPose = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SkeletonAnimCapture_t", "m_ModelBindPose"));
    SkeletonAnimCapture_t::m_FeModelInitPose = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SkeletonAnimCapture_t", "m_FeModelInitPose"));
    SkeletonAnimCapture_t::m_nFlexControllers = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SkeletonAnimCapture_t", "m_nFlexControllers"));
    SkeletonAnimCapture_t::m_bPredicted = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SkeletonAnimCapture_t", "m_bPredicted"));
    SkeletonAnimCapture_t::m_Frames = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SkeletonAnimCapture_t", "m_Frames"));
    // SkeletonBoneBounds_t
    SkeletonBoneBounds_t::m_vecCenter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SkeletonBoneBounds_t", "m_vecCenter"));
    SkeletonBoneBounds_t::m_vecSize = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SkeletonBoneBounds_t", "m_vecSize"));
    // SkeletonDemoDb_t
    SkeletonDemoDb_t::m_AnimCaptures = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SkeletonDemoDb_t", "m_AnimCaptures"));
    SkeletonDemoDb_t::m_CameraTrack = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SkeletonDemoDb_t", "m_CameraTrack"));
    SkeletonDemoDb_t::m_flRecordingTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SkeletonDemoDb_t", "m_flRecordingTime"));
    // SlopeData
    SlopeData::m_vSlopeNormal = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SlopeData", "m_vSlopeNormal"));
    // SolveIKChainPoseOpFixedSettings_t
    SolveIKChainPoseOpFixedSettings_t::m_ChainsToSolveData = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "SolveIKChainPoseOpFixedSettings_t", "m_ChainsToSolveData"));
    // StanceInfo_t
    StanceInfo_t::m_vPosition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "StanceInfo_t", "m_vPosition"));
    StanceInfo_t::m_flDirection = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "StanceInfo_t", "m_flDirection"));
    // TagSpan_t
    TagSpan_t::m_tagIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TagSpan_t", "m_tagIndex"));
    TagSpan_t::m_startCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TagSpan_t", "m_startCycle"));
    TagSpan_t::m_endCycle = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TagSpan_t", "m_endCycle"));
    // TagStatus
    TagStatus::m_TagStatus = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TagStatus", "m_TagStatus"));
    TagStatus::m_flTagStartAnimTime = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TagStatus", "m_flTagStartAnimTime"));
    // TargetSelectorInstanceData_t
    TargetSelectorInstanceData_t::m_currentIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TargetSelectorInstanceData_t", "m_currentIndex"));
    TargetSelectorInstanceData_t::m_vMSRootMotionAnlyzerTarget = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TargetSelectorInstanceData_t", "m_vMSRootMotionAnlyzerTarget"));
    // TraceSettings_t
    TraceSettings_t::m_flTraceHeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TraceSettings_t", "m_flTraceHeight"));
    TraceSettings_t::m_flTraceRadius = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TraceSettings_t", "m_flTraceRadius"));
    // TwoBoneIKSettings_t
    TwoBoneIKSettings_t::m_endEffectorType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TwoBoneIKSettings_t", "m_endEffectorType"));
    TwoBoneIKSettings_t::m_endEffectorAttachment = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TwoBoneIKSettings_t", "m_endEffectorAttachment"));
    TwoBoneIKSettings_t::m_targetType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TwoBoneIKSettings_t", "m_targetType"));
    TwoBoneIKSettings_t::m_targetAttachment = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TwoBoneIKSettings_t", "m_targetAttachment"));
    TwoBoneIKSettings_t::m_targetBoneIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TwoBoneIKSettings_t", "m_targetBoneIndex"));
    TwoBoneIKSettings_t::m_hPositionParam = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TwoBoneIKSettings_t", "m_hPositionParam"));
    TwoBoneIKSettings_t::m_hRotationParam = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TwoBoneIKSettings_t", "m_hRotationParam"));
    TwoBoneIKSettings_t::m_bAlwaysUseFallbackHinge = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TwoBoneIKSettings_t", "m_bAlwaysUseFallbackHinge"));
    TwoBoneIKSettings_t::m_vLsFallbackHingeAxis = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TwoBoneIKSettings_t", "m_vLsFallbackHingeAxis"));
    TwoBoneIKSettings_t::m_nFixedBoneIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TwoBoneIKSettings_t", "m_nFixedBoneIndex"));
    TwoBoneIKSettings_t::m_nMiddleBoneIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TwoBoneIKSettings_t", "m_nMiddleBoneIndex"));
    TwoBoneIKSettings_t::m_nEndBoneIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TwoBoneIKSettings_t", "m_nEndBoneIndex"));
    TwoBoneIKSettings_t::m_bMatchTargetOrientation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TwoBoneIKSettings_t", "m_bMatchTargetOrientation"));
    TwoBoneIKSettings_t::m_bConstrainTwist = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TwoBoneIKSettings_t", "m_bConstrainTwist"));
    TwoBoneIKSettings_t::m_flMaxTwist = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "TwoBoneIKSettings_t", "m_flMaxTwist"));
    // VPhysEntityId_t
    VPhysEntityId_t::m_Id = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysEntityId_t", "m_Id"));
    // VPhysXAggregateData_t
    VPhysXAggregateData_t::m_nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXAggregateData_t", "m_nFlags"));
    VPhysXAggregateData_t::m_nRefCounter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXAggregateData_t", "m_nRefCounter"));
    VPhysXAggregateData_t::m_bCompoundsPacked = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXAggregateData_t", "m_bCompoundsPacked"));
    VPhysXAggregateData_t::m_bonesHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXAggregateData_t", "m_bonesHash"));
    VPhysXAggregateData_t::m_boneNames = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXAggregateData_t", "m_boneNames"));
    VPhysXAggregateData_t::m_indexNames = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXAggregateData_t", "m_indexNames"));
    VPhysXAggregateData_t::m_indexHash = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXAggregateData_t", "m_indexHash"));
    VPhysXAggregateData_t::m_bindPose = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXAggregateData_t", "m_bindPose"));
    VPhysXAggregateData_t::m_parts = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXAggregateData_t", "m_parts"));
    VPhysXAggregateData_t::m_shapeMarkups = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXAggregateData_t", "m_shapeMarkups"));
    VPhysXAggregateData_t::m_constraints2 = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXAggregateData_t", "m_constraints2"));
    VPhysXAggregateData_t::m_joints = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXAggregateData_t", "m_joints"));
    VPhysXAggregateData_t::m_pFeModel = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXAggregateData_t", "m_pFeModel"));
    VPhysXAggregateData_t::m_boneParents = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXAggregateData_t", "m_boneParents"));
    VPhysXAggregateData_t::m_surfacePropertyHashes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXAggregateData_t", "m_surfacePropertyHashes"));
    VPhysXAggregateData_t::m_collisionAttributes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXAggregateData_t", "m_collisionAttributes"));
    VPhysXAggregateData_t::m_debugPartNames = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXAggregateData_t", "m_debugPartNames"));
    VPhysXAggregateData_t::m_embeddedKeyvalues = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXAggregateData_t", "m_embeddedKeyvalues"));
    // VPhysXBodyPart_t
    VPhysXBodyPart_t::m_nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXBodyPart_t", "m_nFlags"));
    VPhysXBodyPart_t::m_flMass = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXBodyPart_t", "m_flMass"));
    VPhysXBodyPart_t::m_rnShape = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXBodyPart_t", "m_rnShape"));
    VPhysXBodyPart_t::m_nCollisionAttributeIndex = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXBodyPart_t", "m_nCollisionAttributeIndex"));
    VPhysXBodyPart_t::m_nReserved = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXBodyPart_t", "m_nReserved"));
    VPhysXBodyPart_t::m_flInertiaScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXBodyPart_t", "m_flInertiaScale"));
    VPhysXBodyPart_t::m_flLinearDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXBodyPart_t", "m_flLinearDamping"));
    VPhysXBodyPart_t::m_flAngularDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXBodyPart_t", "m_flAngularDamping"));
    VPhysXBodyPart_t::m_flLinearDrag = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXBodyPart_t", "m_flLinearDrag"));
    VPhysXBodyPart_t::m_flAngularDrag = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXBodyPart_t", "m_flAngularDrag"));
    VPhysXBodyPart_t::m_bOverrideMassCenter = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXBodyPart_t", "m_bOverrideMassCenter"));
    VPhysXBodyPart_t::m_vMassCenterOverride = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXBodyPart_t", "m_vMassCenterOverride"));
    // VPhysXCollisionAttributes_t
    VPhysXCollisionAttributes_t::m_nIncludeDetailLayerCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXCollisionAttributes_t", "m_nIncludeDetailLayerCount"));
    VPhysXCollisionAttributes_t::m_CollisionGroup = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXCollisionAttributes_t", "m_CollisionGroup"));
    VPhysXCollisionAttributes_t::m_InteractAs = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXCollisionAttributes_t", "m_InteractAs"));
    VPhysXCollisionAttributes_t::m_InteractWith = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXCollisionAttributes_t", "m_InteractWith"));
    VPhysXCollisionAttributes_t::m_InteractExclude = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXCollisionAttributes_t", "m_InteractExclude"));
    VPhysXCollisionAttributes_t::m_DetailLayers = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXCollisionAttributes_t", "m_DetailLayers"));
    VPhysXCollisionAttributes_t::m_CollisionGroupString = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXCollisionAttributes_t", "m_CollisionGroupString"));
    VPhysXCollisionAttributes_t::m_InteractAsStrings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXCollisionAttributes_t", "m_InteractAsStrings"));
    VPhysXCollisionAttributes_t::m_InteractWithStrings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXCollisionAttributes_t", "m_InteractWithStrings"));
    VPhysXCollisionAttributes_t::m_InteractExcludeStrings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXCollisionAttributes_t", "m_InteractExcludeStrings"));
    VPhysXCollisionAttributes_t::m_DetailLayerStrings = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXCollisionAttributes_t", "m_DetailLayerStrings"));
    // VPhysXConstraint2_t
    VPhysXConstraint2_t::m_nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraint2_t", "m_nFlags"));
    VPhysXConstraint2_t::m_nParent = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraint2_t", "m_nParent"));
    VPhysXConstraint2_t::m_nChild = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraint2_t", "m_nChild"));
    VPhysXConstraint2_t::m_params = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraint2_t", "m_params"));
    // VPhysXConstraintParams_t
    VPhysXConstraintParams_t::m_nType = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_nType"));
    VPhysXConstraintParams_t::m_nTranslateMotion = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_nTranslateMotion"));
    VPhysXConstraintParams_t::m_nRotateMotion = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_nRotateMotion"));
    VPhysXConstraintParams_t::m_nFlags = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_nFlags"));
    VPhysXConstraintParams_t::m_anchor = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_anchor"));
    VPhysXConstraintParams_t::m_axes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_axes"));
    VPhysXConstraintParams_t::m_maxForce = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_maxForce"));
    VPhysXConstraintParams_t::m_maxTorque = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_maxTorque"));
    VPhysXConstraintParams_t::m_linearLimitValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_linearLimitValue"));
    VPhysXConstraintParams_t::m_linearLimitRestitution = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_linearLimitRestitution"));
    VPhysXConstraintParams_t::m_linearLimitSpring = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_linearLimitSpring"));
    VPhysXConstraintParams_t::m_linearLimitDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_linearLimitDamping"));
    VPhysXConstraintParams_t::m_twistLowLimitValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_twistLowLimitValue"));
    VPhysXConstraintParams_t::m_twistLowLimitRestitution = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_twistLowLimitRestitution"));
    VPhysXConstraintParams_t::m_twistLowLimitSpring = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_twistLowLimitSpring"));
    VPhysXConstraintParams_t::m_twistLowLimitDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_twistLowLimitDamping"));
    VPhysXConstraintParams_t::m_twistHighLimitValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_twistHighLimitValue"));
    VPhysXConstraintParams_t::m_twistHighLimitRestitution = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_twistHighLimitRestitution"));
    VPhysXConstraintParams_t::m_twistHighLimitSpring = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_twistHighLimitSpring"));
    VPhysXConstraintParams_t::m_twistHighLimitDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_twistHighLimitDamping"));
    VPhysXConstraintParams_t::m_swing1LimitValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_swing1LimitValue"));
    VPhysXConstraintParams_t::m_swing1LimitRestitution = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_swing1LimitRestitution"));
    VPhysXConstraintParams_t::m_swing1LimitSpring = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_swing1LimitSpring"));
    VPhysXConstraintParams_t::m_swing1LimitDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_swing1LimitDamping"));
    VPhysXConstraintParams_t::m_swing2LimitValue = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_swing2LimitValue"));
    VPhysXConstraintParams_t::m_swing2LimitRestitution = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_swing2LimitRestitution"));
    VPhysXConstraintParams_t::m_swing2LimitSpring = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_swing2LimitSpring"));
    VPhysXConstraintParams_t::m_swing2LimitDamping = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_swing2LimitDamping"));
    VPhysXConstraintParams_t::m_goalPosition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_goalPosition"));
    VPhysXConstraintParams_t::m_goalOrientation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_goalOrientation"));
    VPhysXConstraintParams_t::m_goalAngularVelocity = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_goalAngularVelocity"));
    VPhysXConstraintParams_t::m_driveSpringX = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_driveSpringX"));
    VPhysXConstraintParams_t::m_driveSpringY = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_driveSpringY"));
    VPhysXConstraintParams_t::m_driveSpringZ = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_driveSpringZ"));
    VPhysXConstraintParams_t::m_driveDampingX = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_driveDampingX"));
    VPhysXConstraintParams_t::m_driveDampingY = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_driveDampingY"));
    VPhysXConstraintParams_t::m_driveDampingZ = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_driveDampingZ"));
    VPhysXConstraintParams_t::m_driveSpringTwist = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_driveSpringTwist"));
    VPhysXConstraintParams_t::m_driveSpringSwing = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_driveSpringSwing"));
    VPhysXConstraintParams_t::m_driveSpringSlerp = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_driveSpringSlerp"));
    VPhysXConstraintParams_t::m_driveDampingTwist = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_driveDampingTwist"));
    VPhysXConstraintParams_t::m_driveDampingSwing = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_driveDampingSwing"));
    VPhysXConstraintParams_t::m_driveDampingSlerp = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_driveDampingSlerp"));
    VPhysXConstraintParams_t::m_solverIterationCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_solverIterationCount"));
    VPhysXConstraintParams_t::m_projectionLinearTolerance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_projectionLinearTolerance"));
    VPhysXConstraintParams_t::m_projectionAngularTolerance = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXConstraintParams_t", "m_projectionAngularTolerance"));
    // VPhysXRange_t
    VPhysXRange_t::m_flMin = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXRange_t", "m_flMin"));
    VPhysXRange_t::m_flMax = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysXRange_t", "m_flMax"));
    // VPhysics2ShapeDef_t
    VPhysics2ShapeDef_t::m_spheres = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysics2ShapeDef_t", "m_spheres"));
    VPhysics2ShapeDef_t::m_capsules = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysics2ShapeDef_t", "m_capsules"));
    VPhysics2ShapeDef_t::m_hulls = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysics2ShapeDef_t", "m_hulls"));
    VPhysics2ShapeDef_t::m_meshes = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysics2ShapeDef_t", "m_meshes"));
    VPhysics2ShapeDef_t::m_compounds = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysics2ShapeDef_t", "m_compounds"));
    VPhysics2ShapeDef_t::m_CollisionAttributeIndices = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VPhysics2ShapeDef_t", "m_CollisionAttributeIndices"));
    // VertexPositionColor_t
    VertexPositionColor_t::m_vPosition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VertexPositionColor_t", "m_vPosition"));
    // VertexPositionNormal_t
    VertexPositionNormal_t::m_vPosition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VertexPositionNormal_t", "m_vPosition"));
    VertexPositionNormal_t::m_vNormal = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "VertexPositionNormal_t", "m_vNormal"));
    // WeightList
    WeightList::m_name = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "WeightList", "m_name"));
    WeightList::m_weights = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "WeightList", "m_weights"));
    // constraint_axislimit_t
    constraint_axislimit_t::flMinRotation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "constraint_axislimit_t", "flMinRotation"));
    constraint_axislimit_t::flMaxRotation = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "constraint_axislimit_t", "flMaxRotation"));
    constraint_axislimit_t::flMotorTargetAngSpeed = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "constraint_axislimit_t", "flMotorTargetAngSpeed"));
    constraint_axislimit_t::flMotorMaxTorque = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "constraint_axislimit_t", "flMotorMaxTorque"));
    // constraint_breakableparams_t
    constraint_breakableparams_t::strength = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "constraint_breakableparams_t", "strength"));
    constraint_breakableparams_t::forceLimit = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "constraint_breakableparams_t", "forceLimit"));
    constraint_breakableparams_t::torqueLimit = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "constraint_breakableparams_t", "torqueLimit"));
    constraint_breakableparams_t::bodyMassScale = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "constraint_breakableparams_t", "bodyMassScale"));
    constraint_breakableparams_t::isActive = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "constraint_breakableparams_t", "isActive"));
    // constraint_hingeparams_t
    constraint_hingeparams_t::worldPosition = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "constraint_hingeparams_t", "worldPosition"));
    constraint_hingeparams_t::worldAxisDirection = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "constraint_hingeparams_t", "worldAxisDirection"));
    constraint_hingeparams_t::hingeAxis = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "constraint_hingeparams_t", "hingeAxis"));
    constraint_hingeparams_t::constraint = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "constraint_hingeparams_t", "constraint"));
    // vphysics_save_cphysicsbody_t
    vphysics_save_cphysicsbody_t::m_nOldPointer = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "vphysics_save_cphysicsbody_t", "m_nOldPointer"));
    // vphysics_save_ragdoll_control_t
    vphysics_save_ragdoll_control_t::m_flMinSpringFrequency = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "vphysics_save_ragdoll_control_t", "m_flMinSpringFrequency"));
    vphysics_save_ragdoll_control_t::m_flMaxSpringFrequency = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "vphysics_save_ragdoll_control_t", "m_flMaxSpringFrequency"));
    vphysics_save_ragdoll_control_t::m_flMaxStretch = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "vphysics_save_ragdoll_control_t", "m_flMaxStretch"));
    vphysics_save_ragdoll_control_t::m_bSolidCollisionAtZeroWeight = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "vphysics_save_ragdoll_control_t", "m_bSolidCollisionAtZeroWeight"));
    vphysics_save_ragdoll_control_t::m_bRequiresDynamicBodies = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "vphysics_save_ragdoll_control_t", "m_bRequiresDynamicBodies"));
    vphysics_save_ragdoll_control_t::m_bIgnoreTeleport = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "vphysics_save_ragdoll_control_t", "m_bIgnoreTeleport"));
    vphysics_save_ragdoll_control_t::m_vLinearVelocityAccumulator = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "vphysics_save_ragdoll_control_t", "m_vLinearVelocityAccumulator"));
    vphysics_save_ragdoll_control_t::m_vAngularVelocityAccumulator = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "vphysics_save_ragdoll_control_t", "m_vAngularVelocityAccumulator"));
    vphysics_save_ragdoll_control_t::m_vForceAccumulator = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "vphysics_save_ragdoll_control_t", "m_vForceAccumulator"));
    vphysics_save_ragdoll_control_t::m_nBodyCount = static_cast<std::ptrdiff_t>(resolve("animationsystem.dll", "vphysics_save_ragdoll_control_t", "m_nBodyCount"));
}
} // namespace detail

} // namespace cs2::internal::sdk::Offsets::animationsystem
