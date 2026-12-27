#pragma once

#include <cstddef>
#include <cstdint>

// Module: vphysics2.dll (281 schema classes from live schemasystem.dll)
// ZERO hardcoded offsets: every field initializes to 0 and binds dynamically at runtime.
namespace cs2::internal::sdk::Offsets::vphysics2 {

namespace CAudioEmphasisSample {
    inline std::ptrdiff_t m_flTime = 0; // float32
    inline std::ptrdiff_t m_flValue = 0; // float32
} // namespace CAudioEmphasisSample

namespace CAudioMorphData {
    inline std::ptrdiff_t m_times = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_nameHashCodes = 0; // CUtlVector< uint32 >
    inline std::ptrdiff_t m_nameStrings = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_samples = 0; // CUtlVector< CUtlVector< float32 > >
    inline std::ptrdiff_t m_flEaseIn = 0; // float32
    inline std::ptrdiff_t m_flEaseOut = 0; // float32
} // namespace CAudioMorphData

namespace CAudioPhonemeTag {
    inline std::ptrdiff_t m_flStartTime = 0; // float32
    inline std::ptrdiff_t m_flEndTime = 0; // float32
    inline std::ptrdiff_t m_nPhonemeCode = 0; // int32
} // namespace CAudioPhonemeTag

namespace CAudioSentence {
    inline std::ptrdiff_t m_bShouldVoiceDuck = 0; // bool
    inline std::ptrdiff_t m_RunTimePhonemes = 0; // CUtlVector< CAudioPhonemeTag >
    inline std::ptrdiff_t m_EmphasisSamples = 0; // CUtlVector< CAudioEmphasisSample >
    inline std::ptrdiff_t m_morphData = 0; // CAudioMorphData
} // namespace CAudioSentence

namespace CDSPMixgroupModifier {
    inline std::ptrdiff_t m_mixgroup = 0; // CUtlString
    inline std::ptrdiff_t m_flModifier = 0; // float32
    inline std::ptrdiff_t m_flModifierMin = 0; // float32
    inline std::ptrdiff_t m_flSourceModifier = 0; // float32
    inline std::ptrdiff_t m_flSourceModifierMin = 0; // float32
    inline std::ptrdiff_t m_flListenerReverbModifierWhenSourceReverbIsActive = 0; // float32
} // namespace CDSPMixgroupModifier

namespace CDSPPresetMixgroupModifierTable {
    inline std::ptrdiff_t m_table = 0; // CUtlVector< CDspPresetModifierList >
} // namespace CDSPPresetMixgroupModifierTable

namespace CDspPresetModifierList {
    inline std::ptrdiff_t m_dspName = 0; // CUtlString
    inline std::ptrdiff_t m_modifiers = 0; // CUtlVector< CDSPMixgroupModifier >
} // namespace CDspPresetModifierList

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

namespace CGenericShapeProxy {
    inline std::ptrdiff_t m_verts = 0; // CUtlLeanVectorFixedGrowable< Vector, 8 >
} // namespace CGenericShapeProxy

namespace CRandomPannerControls {
    inline std::ptrdiff_t m_panningControlInputName = 0; // CUtlString
    inline std::ptrdiff_t m_volumeControlInputName = 0; // CUtlString
    inline std::ptrdiff_t m_flMinVolume = 0; // float32
    inline std::ptrdiff_t m_flMaxVolume = 0; // float32
    inline std::ptrdiff_t m_strVectorStackParam = 0; // CUtlString
} // namespace CRandomPannerControls

namespace CRegionSVM {
    inline std::ptrdiff_t m_Planes = 0; // CUtlVector< RnPlane_t >
    inline std::ptrdiff_t m_Nodes = 0; // CUtlVector< uint32 >
} // namespace CRegionSVM

namespace CSndBeatPattern {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_flSyncPriority = 0; // float32
    inline std::ptrdiff_t m_syncStartType = 0; // SndBeatSyncStartType_t
    inline std::ptrdiff_t m_syncType = 0; // SndBeatSyncType_t
    inline std::ptrdiff_t m_timeSignature = 0; // SndBeatTimeSignature_t
    inline std::ptrdiff_t m_flLength = 0; // float32
    inline std::ptrdiff_t m_bLooping = 0; // bool
    inline std::ptrdiff_t m_playEventType = 0; // SndBeatEventType_t
    inline std::ptrdiff_t m_flPlayBeatMult = 0; // float32
    inline std::ptrdiff_t m_playKeyType = 0; // SndBeatKeyType_t
    inline std::ptrdiff_t m_vecPatternKeys = 0; // CUtlVector< SndBeatEventKeys_t >
    inline std::ptrdiff_t m_vecPatternFloats = 0; // CUtlVector< SndBeatEventKeyedFloats_t >
    inline std::ptrdiff_t m_vecPatternSndEvts = 0; // CUtlVector< SndBeatEventKeyedSndEvts_t >
    inline std::ptrdiff_t m_vecPatternMidi = 0; // CUtlVector< SndBeatEventKeyedMidiNotes_t >
    inline std::ptrdiff_t m_syncEventType = 0; // SndBeatEventType_t
    inline std::ptrdiff_t m_flSyncBeatMult = 0; // float32
    inline std::ptrdiff_t m_vecSyncPatternKeys = 0; // CUtlVector< SndBeatEventKeys_t >
} // namespace CSndBeatPattern

namespace CSndBeatPatternManager {
    inline std::ptrdiff_t m_vecPatterns = 0; // CUtlVector< CSndBeatPattern >
    inline std::ptrdiff_t m_vecActiveTracks = 0; // CUtlVector< CSndBeatTrack >
} // namespace CSndBeatPatternManager

namespace CSndBeatTrack {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_playbackType = 0; // SndBeatTrackPlaybackType_t
    inline std::ptrdiff_t m_nTranspose = 0; // int32
    inline std::ptrdiff_t m_bSyncToVoice = 0; // bool
    inline std::ptrdiff_t m_flBPM = 0; // float32
} // namespace CSndBeatTrack

namespace CSndSeqInstBaseSchema {
    inline std::ptrdiff_t m_nType = 0; // SndSeqInstrumentType_t
    inline std::ptrdiff_t m_bStopCurrentEvents = 0; // bool
    inline std::ptrdiff_t m_flBPM = 0; // float32
    inline std::ptrdiff_t m_flBPMFactor = 0; // float32
    inline std::ptrdiff_t m_flBPMInvFactor = 0; // float32
} // namespace CSndSeqInstBaseSchema

namespace CSndSeqInstMidiSampler {
    inline std::ptrdiff_t m_bIsSoundEvent = 0; // bool
    inline std::ptrdiff_t m_bStopPrevious = 0; // bool
    inline std::ptrdiff_t m_nMinNote = 0; // uint8
    inline std::ptrdiff_t m_nMaxNote = 0; // uint8
    inline std::ptrdiff_t m_flMinVelocityAtten = 0; // float32
    inline std::ptrdiff_t m_flMaxVelocityAtten = 0; // float32
    inline std::ptrdiff_t m_flAttack = 0; // float32
    inline std::ptrdiff_t m_flRelease = 0; // float32
    inline std::ptrdiff_t m_bBeatEnvelopes = 0; // bool
    inline std::ptrdiff_t m_nNextVoiceSlot = 0; // uint8
    inline std::ptrdiff_t m_hSoundEventHash = 0; // uint32
} // namespace CSndSeqInstMidiSampler

namespace CSosGroupActionLimitSchema {
    inline std::ptrdiff_t m_nMaxCount = 0; // int32
    inline std::ptrdiff_t m_nStopType = 0; // SosActionStopType_t
    inline std::ptrdiff_t m_nSortType = 0; // SosActionLimitSortType_t
    inline std::ptrdiff_t m_bStopImmediate = 0; // bool
    inline std::ptrdiff_t m_bCountStopped = 0; // bool
} // namespace CSosGroupActionLimitSchema

namespace CSosGroupActionMemberCountEnvelopeSchema {
    inline std::ptrdiff_t m_nBaseCount = 0; // int32
    inline std::ptrdiff_t m_nTargetCount = 0; // int32
    inline std::ptrdiff_t m_flBaseValue = 0; // float32
    inline std::ptrdiff_t m_flTargetValue = 0; // float32
    inline std::ptrdiff_t m_flAttack = 0; // float32
    inline std::ptrdiff_t m_flDecay = 0; // float32
    inline std::ptrdiff_t m_resultVarName = 0; // CUtlString
    inline std::ptrdiff_t m_bSaveToGroup = 0; // bool
} // namespace CSosGroupActionMemberCountEnvelopeSchema

namespace CSosGroupActionOcclusionSchema {
    inline std::ptrdiff_t m_flCalculationInterval = 0; // float32
    inline std::ptrdiff_t m_flRadius = 0; // float32
    inline std::ptrdiff_t m_flOcclusionScale = 0; // float32
    inline std::ptrdiff_t m_flOcclusionMin = 0; // float32
    inline std::ptrdiff_t m_flOcclusionMax = 0; // float32
    inline std::ptrdiff_t m_flTestDepth = 0; // float32
} // namespace CSosGroupActionOcclusionSchema

namespace CSosGroupActionSetSoundeventParameterSchema {
    inline std::ptrdiff_t m_nMaxCount = 0; // int32
    inline std::ptrdiff_t m_flMinValue = 0; // float32
    inline std::ptrdiff_t m_flMaxValue = 0; // float32
    inline std::ptrdiff_t m_opvarName = 0; // CUtlString
    inline std::ptrdiff_t m_nSortType = 0; // SosActionSetParamSortType_t
} // namespace CSosGroupActionSetSoundeventParameterSchema

namespace CSosGroupActionSoundeventClusterSchema {
    inline std::ptrdiff_t m_nMinNearby = 0; // int32
    inline std::ptrdiff_t m_flClusterEpsilon = 0; // float32
    inline std::ptrdiff_t m_shouldPlayOpvar = 0; // CUtlString
    inline std::ptrdiff_t m_shouldPlayClusterChild = 0; // CUtlString
    inline std::ptrdiff_t m_clusterSizeOpvar = 0; // CUtlString
    inline std::ptrdiff_t m_groupBoundingBoxMinsOpvar = 0; // CUtlString
    inline std::ptrdiff_t m_groupBoundingBoxMaxsOpvar = 0; // CUtlString
} // namespace CSosGroupActionSoundeventClusterSchema

namespace CSosGroupActionSoundeventCountSchema {
    inline std::ptrdiff_t m_bExcludeStoppedSounds = 0; // bool
    inline std::ptrdiff_t m_strCountKeyName = 0; // CUtlString
} // namespace CSosGroupActionSoundeventCountSchema

namespace CSosGroupActionSoundeventMinMaxValuesSchema {
    inline std::ptrdiff_t m_strQueryPublicFieldName = 0; // CUtlString
    inline std::ptrdiff_t m_strDelayPublicFieldName = 0; // CUtlString
    inline std::ptrdiff_t m_bExcludeStoppedSounds = 0; // bool
    inline std::ptrdiff_t m_bExcludeDelayedSounds = 0; // bool
    inline std::ptrdiff_t m_bExcludeSoundsBelowThreshold = 0; // bool
    inline std::ptrdiff_t m_flExcludeSoundsMinThresholdValue = 0; // float32
    inline std::ptrdiff_t m_bExcludSoundsAboveThreshold = 0; // bool
    inline std::ptrdiff_t m_flExcludeSoundsMaxThresholdValue = 0; // float32
    inline std::ptrdiff_t m_strMinValueName = 0; // CUtlString
    inline std::ptrdiff_t m_strMaxValueName = 0; // CUtlString
} // namespace CSosGroupActionSoundeventMinMaxValuesSchema

namespace CSosGroupActionSoundeventPrioritySchema {
    inline std::ptrdiff_t m_priorityValue = 0; // CUtlString
    inline std::ptrdiff_t m_priorityVolumeScalar = 0; // CUtlString
    inline std::ptrdiff_t m_priorityContributeButDontRead = 0; // CUtlString
    inline std::ptrdiff_t m_bPriorityReadButDontContribute = 0; // CUtlString
} // namespace CSosGroupActionSoundeventPrioritySchema

namespace CSosGroupActionTimeBlockLimitSchema {
    inline std::ptrdiff_t m_nMaxCount = 0; // int32
    inline std::ptrdiff_t m_flMaxDuration = 0; // float32
} // namespace CSosGroupActionTimeBlockLimitSchema

namespace CSosGroupActionTimeLimitSchema {
    inline std::ptrdiff_t m_flMaxDuration = 0; // float32
} // namespace CSosGroupActionTimeLimitSchema

namespace CSosSoundEventGroupSchema {
    inline std::ptrdiff_t m_nGroupType = 0; // SosGroupType_t
    inline std::ptrdiff_t m_bBlocksEvents = 0; // bool
    inline std::ptrdiff_t m_nBlockMaxCount = 0; // int32
    inline std::ptrdiff_t m_flMemberLifespanTime = 0; // float32
    inline std::ptrdiff_t m_bInvertMatch = 0; // bool
    inline std::ptrdiff_t m_Behavior_EventName = 0; // SosGroupFieldBehavior_t
    inline std::ptrdiff_t m_matchSoundEventName = 0; // CUtlString
    inline std::ptrdiff_t m_bMatchEventSubString = 0; // bool
    inline std::ptrdiff_t m_matchSoundEventSubString = 0; // CUtlString
    inline std::ptrdiff_t m_Behavior_EntIndex = 0; // SosGroupFieldBehavior_t
    inline std::ptrdiff_t m_flEntIndex = 0; // float32
    inline std::ptrdiff_t m_Behavior_Opvar = 0; // SosGroupFieldBehavior_t
    inline std::ptrdiff_t m_flOpvar = 0; // float32
    inline std::ptrdiff_t m_Behavior_String = 0; // SosGroupFieldBehavior_t
    inline std::ptrdiff_t m_opvarString = 0; // CUtlString
    inline std::ptrdiff_t m_vActions = 0; // CUtlVector< CSosGroupActionSchema* >
} // namespace CSosSoundEventGroupSchema

namespace CSoundContainerReference {
    inline std::ptrdiff_t m_namespace = 0; // CUtlString
    inline std::ptrdiff_t m_bUseReference = 0; // bool
    inline std::ptrdiff_t m_sound = 0; // CStrongHandle< InfoForResourceTypeCVoiceContainerBase >
    inline std::ptrdiff_t m_pSound = 0; // CVoiceContainerBase*
} // namespace CSoundContainerReference

namespace CSoundContainerReferenceArray {
    inline std::ptrdiff_t m_bUseReference = 0; // bool
    inline std::ptrdiff_t m_sounds = 0; // CUtlVector< CStrongHandle< InfoForResourceTypeCVoiceContainerBase > >
    inline std::ptrdiff_t m_pSounds = 0; // CUtlVector< CVoiceContainerBase* >
} // namespace CSoundContainerReferenceArray

namespace CVMixAdditionalOutput {
    inline std::ptrdiff_t m_name = 0; // CUtlString
} // namespace CVMixAdditionalOutput

namespace CVMixAudioMeter {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_displayName = 0; // CUtlString
    inline std::ptrdiff_t m_nDebugId = 0; // uint32
} // namespace CVMixAudioMeter

namespace CVMixAutoFilterProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixAutoFilterDesc_t
} // namespace CVMixAutoFilterProcessorDesc

namespace CVMixAutomaticControlInput {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_nGraphInputIndex = 0; // int32
    inline std::ptrdiff_t m_nControlType = 0; // VMixAutoControlType_t
} // namespace CVMixAutomaticControlInput

namespace CVMixBaseGraphDescription {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_nGraphOutputChannels = 0; // int32
    inline std::ptrdiff_t m_bIsMainGraph = 0; // bool
    inline std::ptrdiff_t m_processorNodes = 0; // CUtlLeanVector< std::unique_ptr< CVMixBaseProcessorDesc > >
    inline std::ptrdiff_t m_graphInputs = 0; // CUtlLeanVector< CVMixGraphInput >
    inline std::ptrdiff_t m_controlTransientInputs = 0; // CUtlLeanVector< CVMixControlInput >
    inline std::ptrdiff_t m_controlOutputs = 0; // CUtlLeanVector< CVMixControlOutput >
    inline std::ptrdiff_t m_impulseResponseInputs = 0; // CUtlLeanVector< CVMixImpulseResponseInput >
    inline std::ptrdiff_t m_mixCommands = 0; // CUtlLeanVector< CVMixCommand >
    inline std::ptrdiff_t m_heap = 0; // CVMixHeap
    inline std::ptrdiff_t m_audioMeters = 0; // CUtlLeanVector< CVMixAudioMeter >
    inline std::ptrdiff_t m_controlMeters = 0; // CUtlLeanVector< CVMixControlMeter >
    inline std::ptrdiff_t m_nameInputMeters = 0; // CUtlLeanVector< CVMixNameInputMeter >
    inline std::ptrdiff_t m_additionalOutputs = 0; // CUtlLeanVector< CVMixAdditionalOutput >
    inline std::ptrdiff_t m_automaticControlInputs = 0; // CUtlLeanVector< CVMixAutomaticControlInput >
} // namespace CVMixBaseGraphDescription

namespace CVMixBaseProcessorDesc {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_nDebugId = 0; // uint32
    inline std::ptrdiff_t m_flxfade = 0; // float32
    inline std::ptrdiff_t m_nChannels = 0; // int32
    inline std::ptrdiff_t m_bDebugBypass = 0; // bool
    inline std::ptrdiff_t m_paramEnable = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramMix = 0; // CVMixParameterFloat
} // namespace CVMixBaseProcessorDesc

namespace CVMixBoxverb2ProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixBoxverbDesc_t
} // namespace CVMixBoxverb2ProcessorDesc

namespace CVMixBoxverbProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixBoxverbDesc_t
} // namespace CVMixBoxverbProcessorDesc

namespace CVMixCommand {
    inline std::ptrdiff_t m_nCommand = 0; // VMixGraphCommandID_t
    inline std::ptrdiff_t m_nParameterNameHash = 0; // uint32
    inline std::ptrdiff_t m_nOutputSubmix = 0; // CVMixDataOffset
    inline std::ptrdiff_t m_nInputSubmix0 = 0; // CVMixDataOffset
    inline std::ptrdiff_t m_nInputSubmix1 = 0; // CVMixDataOffset
    inline std::ptrdiff_t m_nProcessor = 0; // int32
    inline std::ptrdiff_t m_nInputValue0 = 0; // CVMixDataOffset
    inline std::ptrdiff_t m_nInputValue1 = 0; // CVMixDataOffset
} // namespace CVMixCommand

namespace CVMixControlInput {
    inline std::ptrdiff_t m_flDefaultValue = 0; // float32
} // namespace CVMixControlInput

namespace CVMixControlMeter {
    inline std::ptrdiff_t m_nValueIndex = 0; // CVMixDataOffset
} // namespace CVMixControlMeter

namespace CVMixControlOutput {
    inline std::ptrdiff_t m_flDefaultValue = 0; // float32
} // namespace CVMixControlOutput

namespace CVMixConvolutionProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixConvolutionDesc_t
    inline std::ptrdiff_t m_paramImpulseResponse = 0; // CVMixDataOffset
} // namespace CVMixConvolutionProcessorDesc

namespace CVMixDataOffset {
    inline std::ptrdiff_t m_nOffset = 0; // uint32
} // namespace CVMixDataOffset

namespace CVMixDelayProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixDelayDesc_t
    inline std::ptrdiff_t m_paramCutoffFrequency = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramDelay = 0; // CVMixParameterFloat
} // namespace CVMixDelayProcessorDesc

namespace CVMixDescription {
    inline std::ptrdiff_t m_submixList = 0; // CUtlLeanVector< CSubmix >
    inline std::ptrdiff_t m_sources = 0; // CUtlLeanVector< std::unique_ptr< CVoiceContainerBase > >
    inline std::ptrdiff_t m_impulseResponseValues = 0; // CUtlLeanVector< uint64 >
    inline std::ptrdiff_t m_nNameHashCode = 0; // uint32
} // namespace CVMixDescription

namespace CVMixDiffusorProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixDiffusorDesc_t
} // namespace CVMixDiffusorProcessorDesc

namespace CVMixDualCompressorProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixDualCompressorDesc_t
    inline std::ptrdiff_t m_outParamLevel = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_outParamdBLevel = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_outParamReduction = 0; // CVMixParameterFloat
} // namespace CVMixDualCompressorProcessorDesc

namespace CVMixDynamics3BandProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixDynamics3BandDesc_t
} // namespace CVMixDynamics3BandProcessorDesc

namespace CVMixDynamicsCompressorProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixDynamicsCompressorDesc_t
    inline std::ptrdiff_t m_outParamLevel = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_outParamdBLevel = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_outParamReduction = 0; // CVMixParameterFloat
} // namespace CVMixDynamicsCompressorProcessorDesc

namespace CVMixDynamicsProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixDynamicsDesc_t
    inline std::ptrdiff_t m_outParamLevel = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_outParamdBLevel = 0; // CVMixParameterFloat
} // namespace CVMixDynamicsProcessorDesc

namespace CVMixEQ8ProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixEQ8Desc_t
    inline std::ptrdiff_t m_paramEQScale = 0; // CVMixParameterFloat
} // namespace CVMixEQ8ProcessorDesc

namespace CVMixEffectChainProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixEffectChainDesc_t
    inline std::ptrdiff_t m_paramEffectName = 0; // CVMixParameterEffectName
} // namespace CVMixEffectChainProcessorDesc

namespace CVMixEnvelopeProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixEnvelopeDesc_t
    inline std::ptrdiff_t m_outParamLevel = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_outParamdBLevel = 0; // CVMixParameterFloat
} // namespace CVMixEnvelopeProcessorDesc

namespace CVMixFilterProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixFilterDesc_t
    inline std::ptrdiff_t m_paramCutoffFreq = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramQ = 0; // CVMixParameterFloat
} // namespace CVMixFilterProcessorDesc

namespace CVMixFlangerProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixFlangerDesc_t
    inline std::ptrdiff_t m_paramDelay = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramModRate = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramModDepth = 0; // CVMixParameterFloat
} // namespace CVMixFlangerProcessorDesc

namespace CVMixFreeverbProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixFreeverbDesc_t
} // namespace CVMixFreeverbProcessorDesc

namespace CVMixGraphInput {
    inline std::ptrdiff_t m_nOffset = 0; // CVMixDataOffset
} // namespace CVMixGraphInput

namespace CVMixHeap {
    inline std::ptrdiff_t m_storage = 0; // CUtlLeanVector< uint32 >
} // namespace CVMixHeap

namespace CVMixInputBase {
    inline std::ptrdiff_t m_name = 0; // CUtlString
} // namespace CVMixInputBase

namespace CVMixModDelayProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixModDelayDesc_t
    inline std::ptrdiff_t m_paramCutoffFrequency = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramDelay = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramModRate = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramModDepth = 0; // CVMixParameterFloat
} // namespace CVMixModDelayProcessorDesc

namespace CVMixNameInputMeter {
    inline std::ptrdiff_t m_nValueIndex = 0; // CVMixDataOffset
} // namespace CVMixNameInputMeter

namespace CVMixOscProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixOscDesc_t
    inline std::ptrdiff_t m_paramFrequency = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramPhase = 0; // CVMixParameterFloat
} // namespace CVMixOscProcessorDesc

namespace CVMixPannerProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixPannerDesc_t
    inline std::ptrdiff_t m_paramPan = 0; // CVMixParameterFloat
} // namespace CVMixPannerProcessorDesc

namespace CVMixParameterBool {
    inline std::ptrdiff_t m_offset = 0; // CVMixDataOffset
} // namespace CVMixParameterBool

namespace CVMixParameterEffectName {
    inline std::ptrdiff_t m_offset = 0; // CVMixDataOffset
} // namespace CVMixParameterEffectName

namespace CVMixParameterFloat {
    inline std::ptrdiff_t m_offset = 0; // CVMixDataOffset
} // namespace CVMixParameterFloat

namespace CVMixPitchShiftProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixPitchShiftDesc_t
    inline std::ptrdiff_t m_paramPitchScale = 0; // CVMixParameterFloat
} // namespace CVMixPitchShiftProcessorDesc

namespace CVMixPlateReverbProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixPlateverbDesc_t
} // namespace CVMixPlateReverbProcessorDesc

namespace CVMixPresetDSPProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixPresetDSPDesc_t
    inline std::ptrdiff_t m_paramEffectName = 0; // CVMixParameterEffectName
} // namespace CVMixPresetDSPProcessorDesc

namespace CVMixRuntimeGraph {
    inline std::ptrdiff_t m_submixes = 0; // CUtlLeanVector< CVMixSubmix >
    inline std::ptrdiff_t m_impulseResponseValues = 0; // CUtlLeanVector< uint64 >
    inline std::ptrdiff_t m_inputDefaultValues = 0; // KeyValues3
    inline std::ptrdiff_t m_sources = 0; // KeyValues3
    inline std::ptrdiff_t m_fixups = 0; // CUtlVector< VMixPointerFixupEntry_t >
} // namespace CVMixRuntimeGraph

namespace CVMixShaperProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixShaperDesc_t
    inline std::ptrdiff_t m_paramDrive = 0; // CVMixParameterFloat
} // namespace CVMixShaperProcessorDesc

namespace CVMixSteamAudioDirectProcessorDesc {
    inline std::ptrdiff_t m_paramPositionX = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramPositionY = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramPositionZ = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramRightX = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramRightY = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramRightZ = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramUpX = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramUpY = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramUpZ = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramAheadX = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramAheadY = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramAheadZ = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramApplyDistanceAttenuation = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramApplyAirAbsorption = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramApplyDirectivity = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramApplyOcclusion = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramApplyTransmission = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramDipoleWeight = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramDipolePower = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramOcclusion = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramTransmissionLow = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramTransmissionMid = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramTransmissionHigh = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramBand = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramTransmission = 0; // CVMixDataOffset
} // namespace CVMixSteamAudioDirectProcessorDesc

namespace CVMixSteamAudioHRTFProcessorDesc {
    inline std::ptrdiff_t m_paramPositionX = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramPositionY = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramPositionZ = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramInterpolation = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramDirectMixLevel = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramPerspectiveCorrection = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramRelativePosition = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramDelayLeft = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramDelayRight = 0; // CVMixParameterFloat
} // namespace CVMixSteamAudioHRTFProcessorDesc

namespace CVMixSteamAudioHybridReverbProcessorDesc {
    inline std::ptrdiff_t m_paramReverbTimeLow = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramReverbTimeMid = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramReverbTimeHigh = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramBand = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramReverbTime = 0; // CVMixDataOffset
} // namespace CVMixSteamAudioHybridReverbProcessorDesc

namespace CVMixSteamAudioPathingProcessorDesc {
    inline std::ptrdiff_t m_paramPositionX = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramPositionY = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramPositionZ = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramPathingMixLevel = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramBand = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramArrayPathingEQ = 0; // CVMixDataOffset
    inline std::ptrdiff_t m_paramArrayPathingCoefficients = 0; // CVMixDataOffset
} // namespace CVMixSteamAudioPathingProcessorDesc

namespace CVMixStereoDelayProcessorDesc {
    inline std::ptrdiff_t m_paramDelayLeft = 0; // CVMixParameterFloat
    inline std::ptrdiff_t m_paramDelayRight = 0; // CVMixParameterFloat
} // namespace CVMixStereoDelayProcessorDesc

namespace CVMixSubgraphSwitchProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixSubgraphSwitchDesc_t
    inline std::ptrdiff_t m_paramEffectName = 0; // CVMixParameterEffectName
    inline std::ptrdiff_t m_paramSelectionIndex = 0; // CVMixParameterFloat
} // namespace CVMixSubgraphSwitchProcessorDesc

namespace CVMixSubmix {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_SendNames = 0; // CUtlString[4]
    inline std::ptrdiff_t m_nSoloNameHash = 0; // uint32
    inline std::ptrdiff_t m_nChannels = 0; // int32
    inline std::ptrdiff_t m_nSendOperator = 0; // VMixSendOperator_t
    inline std::ptrdiff_t m_nMixDownRule = 0; // VMixMixDownRule_t
    inline std::ptrdiff_t m_nUpMixRule = 0; // VMixUpMixRule_t
} // namespace CVMixSubmix

namespace CVMixUtilityProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixUtilityDesc_t
} // namespace CVMixUtilityProcessorDesc

namespace CVMixVocoderProcessorDesc {
    inline std::ptrdiff_t m_desc = 0; // VMixVocoderDesc_t
    inline std::ptrdiff_t m_paramBandwidth = 0; // CVMixParameterFloat
} // namespace CVMixVocoderProcessorDesc

namespace CVMixVsndInput {
    inline std::ptrdiff_t m_defaultValue = 0; // CUtlString
} // namespace CVMixVsndInput

namespace CVSound {
    inline std::ptrdiff_t m_Sentences = 0; // CUtlLeanVector< CAudioSentence >
    inline std::ptrdiff_t m_nRate = 0; // int32
    inline std::ptrdiff_t m_nFormat = 0; // CVSoundFormat_t
    inline std::ptrdiff_t m_nChannels = 0; // uint32
    inline std::ptrdiff_t m_nLoopStart = 0; // int32
    inline std::ptrdiff_t m_nSampleCount = 0; // uint32
    inline std::ptrdiff_t m_flDuration = 0; // float32
    inline std::ptrdiff_t m_nStreamingSize = 0; // uint32
    inline std::ptrdiff_t m_nLoopEnd = 0; // int32
} // namespace CVSound

namespace CVoiceContainerAmpedDecayingSineWave {
    inline std::ptrdiff_t m_flGainAmount = 0; // float32
} // namespace CVoiceContainerAmpedDecayingSineWave

namespace CVoiceContainerAnalysisBase {
    inline std::ptrdiff_t m_curve = 0; // CPiecewiseCurve
} // namespace CVoiceContainerAnalysisBase

namespace CVoiceContainerBase {
    inline std::ptrdiff_t m_bRegisteredVMix = 0; // bool
    inline std::ptrdiff_t m_nResourceName = 0; // CUtlStringToken
    inline std::ptrdiff_t m_vSound = 0; // CVSound
    inline std::ptrdiff_t m_pEnvelopeAnalyzer = 0; // CVoiceContainerAnalysisBase*
} // namespace CVoiceContainerBase

namespace CVoiceContainerBlender {
    inline std::ptrdiff_t m_firstSound = 0; // CSoundContainerReference
    inline std::ptrdiff_t m_secondSound = 0; // CSoundContainerReference
    inline std::ptrdiff_t m_flBlendFactor = 0; // float32
} // namespace CVoiceContainerBlender

namespace CVoiceContainerDecayingSineWave {
    inline std::ptrdiff_t m_flFrequency = 0; // float32
    inline std::ptrdiff_t m_flDecayTime = 0; // float32
} // namespace CVoiceContainerDecayingSineWave

namespace CVoiceContainerEnum {
    inline std::ptrdiff_t m_soundsToPlay = 0; // CSoundContainerReferenceArray
    inline std::ptrdiff_t m_iSelection = 0; // int32
    inline std::ptrdiff_t m_flCrossfadeTime = 0; // float32
} // namespace CVoiceContainerEnum

namespace CVoiceContainerEnvelopeAnalyzer {
    inline std::ptrdiff_t m_mode = 0; // EMode_t
    inline std::ptrdiff_t m_fAnalysisWindowMs = 0; // float32
    inline std::ptrdiff_t m_flThreshold = 0; // float32
} // namespace CVoiceContainerEnvelopeAnalyzer

namespace CVoiceContainerGranulator {
    inline std::ptrdiff_t m_flGrainLength = 0; // float32
    inline std::ptrdiff_t m_flGrainCrossfadeAmount = 0; // float32
    inline std::ptrdiff_t m_flStartJitter = 0; // float32
    inline std::ptrdiff_t m_flPlaybackJitter = 0; // float32
    inline std::ptrdiff_t m_bShouldWraparound = 0; // bool
    inline std::ptrdiff_t m_sourceAudio = 0; // CStrongHandle< InfoForResourceTypeCVoiceContainerBase >
    inline std::ptrdiff_t m_bDoubleBufferSourceAudio = 0; // bool
    inline std::ptrdiff_t m_flMaxSourceLength = 0; // float32
} // namespace CVoiceContainerGranulator

namespace CVoiceContainerLoopTrigger {
    inline std::ptrdiff_t m_flRetriggerTimeMin = 0; // float32
    inline std::ptrdiff_t m_flRetriggerTimeMax = 0; // float32
    inline std::ptrdiff_t m_flFadeTime = 0; // float32
    inline std::ptrdiff_t m_bCrossFade = 0; // bool
    inline std::ptrdiff_t m_sound = 0; // CSoundContainerReference
} // namespace CVoiceContainerLoopTrigger

namespace CVoiceContainerLoopTriggerWithRandomPanner {
    inline std::ptrdiff_t m_randomPannerControls = 0; // CRandomPannerControls
} // namespace CVoiceContainerLoopTriggerWithRandomPanner

namespace CVoiceContainerLoopXFade {
    inline std::ptrdiff_t m_sound = 0; // CSoundContainerReference
    inline std::ptrdiff_t m_flLoopEnd = 0; // float32
    inline std::ptrdiff_t m_flLoopStart = 0; // float32
    inline std::ptrdiff_t m_flFadeOut = 0; // float32
    inline std::ptrdiff_t m_flFadeIn = 0; // float32
    inline std::ptrdiff_t m_bPlayHead = 0; // bool
    inline std::ptrdiff_t m_bPlayTail = 0; // bool
    inline std::ptrdiff_t m_bEqualPow = 0; // bool
} // namespace CVoiceContainerLoopXFade

namespace CVoiceContainerMultiBlender {
    inline std::ptrdiff_t m_soundsToPlay = 0; // CSoundContainerReferenceArray
    inline std::ptrdiff_t m_flBlendFactor = 0; // float32
    inline std::ptrdiff_t m_flCrossover = 0; // float32
} // namespace CVoiceContainerMultiBlender

namespace CVoiceContainerParameterBlender {
    inline std::ptrdiff_t m_firstSound = 0; // CSoundContainerReference
    inline std::ptrdiff_t m_secondSound = 0; // CSoundContainerReference
    inline std::ptrdiff_t m_bEnableOcclusionBlend = 0; // bool
    inline std::ptrdiff_t m_curve1 = 0; // CPiecewiseCurve
    inline std::ptrdiff_t m_curve2 = 0; // CPiecewiseCurve
    inline std::ptrdiff_t m_bEnableDistanceBlend = 0; // bool
    inline std::ptrdiff_t m_curve3 = 0; // CPiecewiseCurve
    inline std::ptrdiff_t m_curve4 = 0; // CPiecewiseCurve
} // namespace CVoiceContainerParameterBlender

namespace CVoiceContainerRandomSampler {
    inline std::ptrdiff_t m_flAmplitude = 0; // float32
    inline std::ptrdiff_t m_flAmplitudeJitter = 0; // float32
    inline std::ptrdiff_t m_flTimeJitter = 0; // float32
    inline std::ptrdiff_t m_flMaxLength = 0; // float32
    inline std::ptrdiff_t m_nNumDelayVariations = 0; // int32
    inline std::ptrdiff_t m_grainResources = 0; // CUtlVector< CStrongHandle< InfoForResourceTypeCVoiceContainerBase > >
} // namespace CVoiceContainerRandomSampler

namespace CVoiceContainerRealtimeFMSineWave {
    inline std::ptrdiff_t m_flCarrierFrequency = 0; // float32
    inline std::ptrdiff_t m_flModulatorFrequency = 0; // float32
    inline std::ptrdiff_t m_flModulatorAmount = 0; // float32
} // namespace CVoiceContainerRealtimeFMSineWave

namespace CVoiceContainerSelector {
    inline std::ptrdiff_t m_mode = 0; // PlayBackMode_t
    inline std::ptrdiff_t m_soundsToPlay = 0; // CSoundContainerReferenceArray
    inline std::ptrdiff_t m_fProbabilityWeights = 0; // CUtlVector< float32 >
} // namespace CVoiceContainerSelector

namespace CVoiceContainerSet {
    inline std::ptrdiff_t m_soundsToPlay = 0; // CUtlVector< CVoiceContainerSetElement >
} // namespace CVoiceContainerSet

namespace CVoiceContainerSetElement {
    inline std::ptrdiff_t m_sound = 0; // CSoundContainerReference
    inline std::ptrdiff_t m_flVolumeDB = 0; // float32
} // namespace CVoiceContainerSetElement

namespace CVoiceContainerShapedNoise {
    inline std::ptrdiff_t m_bUseCurveForFrequency = 0; // bool
    inline std::ptrdiff_t m_flFrequency = 0; // float32
    inline std::ptrdiff_t m_frequencySweep = 0; // CPiecewiseCurve
    inline std::ptrdiff_t m_bUseCurveForResonance = 0; // bool
    inline std::ptrdiff_t m_flResonance = 0; // float32
    inline std::ptrdiff_t m_resonanceSweep = 0; // CPiecewiseCurve
    inline std::ptrdiff_t m_bUseCurveForAmplitude = 0; // bool
    inline std::ptrdiff_t m_flGainInDecibels = 0; // float32
    inline std::ptrdiff_t m_gainSweep = 0; // CPiecewiseCurve
} // namespace CVoiceContainerShapedNoise

namespace CVoiceContainerStaticAdditiveSynth {
    inline std::ptrdiff_t m_tones = 0; // CUtlVector< CVoiceContainerStaticAdditiveSynth::CTone >
} // namespace CVoiceContainerStaticAdditiveSynth

namespace CVoiceContainerSwitch {
    inline std::ptrdiff_t m_soundsToPlay = 0; // CUtlVector< CSoundContainerReference >
} // namespace CVoiceContainerSwitch

namespace CVoiceContainerTapePlayer {
    inline std::ptrdiff_t m_bShouldWraparound = 0; // bool
    inline std::ptrdiff_t m_sourceAudio = 0; // CStrongHandle< InfoForResourceTypeCVoiceContainerBase >
    inline std::ptrdiff_t m_flTapeSpeedAttackTime = 0; // float32
    inline std::ptrdiff_t m_flTapeSpeedReleaseTime = 0; // float32
} // namespace CVoiceContainerTapePlayer

namespace CVoiceContainerVMixSnd {
    inline std::ptrdiff_t m_resourceName = 0; // CUtlString
} // namespace CVoiceContainerVMixSnd

namespace CVoiceContainerVsndRadioButton {
    inline std::ptrdiff_t m_namespace = 0; // CUtlString
    inline std::ptrdiff_t m_slot1 = 0; // CVsndRadioButtonSlot
    inline std::ptrdiff_t m_slot2 = 0; // CVsndRadioButtonSlot
    inline std::ptrdiff_t m_slot3 = 0; // CVsndRadioButtonSlot
    inline std::ptrdiff_t m_slot4 = 0; // CVsndRadioButtonSlot
    inline std::ptrdiff_t m_slot5 = 0; // CVsndRadioButtonSlot
    inline std::ptrdiff_t m_slot6 = 0; // CVsndRadioButtonSlot
    inline std::ptrdiff_t m_slot7 = 0; // CVsndRadioButtonSlot
    inline std::ptrdiff_t m_slot8 = 0; // CVsndRadioButtonSlot
    inline std::ptrdiff_t m_slot9 = 0; // CVsndRadioButtonSlot
    inline std::ptrdiff_t m_slot10 = 0; // CVsndRadioButtonSlot
    inline std::ptrdiff_t m_slot11 = 0; // CVsndRadioButtonSlot
    inline std::ptrdiff_t m_slot12 = 0; // CVsndRadioButtonSlot
    inline std::ptrdiff_t m_slot13 = 0; // CVsndRadioButtonSlot
    inline std::ptrdiff_t m_slot14 = 0; // CVsndRadioButtonSlot
    inline std::ptrdiff_t m_slot15 = 0; // CVsndRadioButtonSlot
    inline std::ptrdiff_t m_slot16 = 0; // CVsndRadioButtonSlot
} // namespace CVoiceContainerVsndRadioButton

namespace CVoiceContainerVsndTrigger {
    inline std::ptrdiff_t m_namespace = 0; // CUtlString
    inline std::ptrdiff_t m_slot1 = 0; // CVsndTriggerSlot
    inline std::ptrdiff_t m_slot2 = 0; // CVsndTriggerSlot
    inline std::ptrdiff_t m_slot3 = 0; // CVsndTriggerSlot
    inline std::ptrdiff_t m_slot4 = 0; // CVsndTriggerSlot
    inline std::ptrdiff_t m_slot5 = 0; // CVsndTriggerSlot
    inline std::ptrdiff_t m_slot6 = 0; // CVsndTriggerSlot
    inline std::ptrdiff_t m_slot7 = 0; // CVsndTriggerSlot
    inline std::ptrdiff_t m_slot8 = 0; // CVsndTriggerSlot
    inline std::ptrdiff_t m_slot9 = 0; // CVsndTriggerSlot
    inline std::ptrdiff_t m_slot10 = 0; // CVsndTriggerSlot
    inline std::ptrdiff_t m_slot11 = 0; // CVsndTriggerSlot
    inline std::ptrdiff_t m_slot12 = 0; // CVsndTriggerSlot
    inline std::ptrdiff_t m_slot13 = 0; // CVsndTriggerSlot
    inline std::ptrdiff_t m_slot14 = 0; // CVsndTriggerSlot
    inline std::ptrdiff_t m_slot15 = 0; // CVsndTriggerSlot
    inline std::ptrdiff_t m_slot16 = 0; // CVsndTriggerSlot
} // namespace CVoiceContainerVsndTrigger

namespace CVsndRadioButtonSlot {
    inline std::ptrdiff_t m_bEnableVsnd = 0; // bool
    inline std::ptrdiff_t m_vsnd = 0; // CSoundContainerReference
    inline std::ptrdiff_t m_bEnableEndcap = 0; // bool
    inline std::ptrdiff_t m_endcapVsnd = 0; // CSoundContainerReference
    inline std::ptrdiff_t m_bEnableLoopcap = 0; // bool
    inline std::ptrdiff_t m_loopcapVsnd = 0; // CSoundContainerReference
    inline std::ptrdiff_t m_group = 0; // int32
    inline std::ptrdiff_t m_volume = 0; // float32
    inline std::ptrdiff_t m_fadeOut = 0; // float32
    inline std::ptrdiff_t m_mode = 0; // EVsndPlaybackMode
} // namespace CVsndRadioButtonSlot

namespace CVsndTriggerSlot {
    inline std::ptrdiff_t m_bEnableVsnd = 0; // bool
    inline std::ptrdiff_t m_vsnd = 0; // CSoundContainerReference
    inline std::ptrdiff_t m_bEnableEndcap = 0; // bool
    inline std::ptrdiff_t m_endcapVsnd = 0; // CSoundContainerReference
    inline std::ptrdiff_t m_bEnableLoopcap = 0; // bool
    inline std::ptrdiff_t m_loopcapVsnd = 0; // CSoundContainerReference
    inline std::ptrdiff_t m_volume = 0; // float32
    inline std::ptrdiff_t m_fadeOut = 0; // float32
    inline std::ptrdiff_t m_mode = 0; // EVsndTriggerMode
} // namespace CVsndTriggerSlot

namespace CollisionDetailLayerInfo_t {
    inline std::ptrdiff_t m_sDescription = 0; // CUtlString
    inline std::ptrdiff_t m_sFriendlyName = 0; // CUtlString
    inline std::ptrdiff_t m_bIsQueryOnly = 0; // bool
    inline std::ptrdiff_t m_sParentDetailLayer = 0; // CUtlString
    inline std::ptrdiff_t m_vecSubtreeDetailLayers = 0; // CUtlVector< CollisionDetailLayerInfo_t::Name_t >
    inline std::ptrdiff_t m_bNotPickable = 0; // bool
} // namespace CollisionDetailLayerInfo_t

namespace CovMatrix3 {
    inline std::ptrdiff_t m_vDiag = 0; // Vector
    inline std::ptrdiff_t m_flXY = 0; // float32
    inline std::ptrdiff_t m_flXZ = 0; // float32
    inline std::ptrdiff_t m_flYZ = 0; // float32
} // namespace CovMatrix3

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

namespace IPhysAggregateInstance {
    inline std::ptrdiff_t m_pSkeleton = 0; // void*
    inline std::ptrdiff_t m_bIsAxisAligned = 0; // bool
} // namespace IPhysAggregateInstance

namespace KeyGroup_t {
    inline std::ptrdiff_t nCenterNote = 0; // uint8
    inline std::ptrdiff_t nMinNote = 0; // uint8
    inline std::ptrdiff_t nMaxNote = 0; // uint8
    inline std::ptrdiff_t nNumVelocityZones = 0; // uint8
    inline std::ptrdiff_t pVelocityZones = 0; // VelocityZone_t*
} // namespace KeyGroup_t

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

namespace PhysicsParticleId_t {
    inline std::ptrdiff_t m_Value = 0; // uint32
} // namespace PhysicsParticleId_t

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

namespace SamplerVoice_t {
    inline std::ptrdiff_t nNoteNum = 0; // uint8
} // namespace SamplerVoice_t

namespace SelectedEditItemInfo_t {
    inline std::ptrdiff_t m_EditItems = 0; // CUtlVector< SosEditItemInfo_t >
} // namespace SelectedEditItemInfo_t

namespace SndBeatEventKeyedFloats_t {
    inline std::ptrdiff_t m_flFloat = 0; // float32
} // namespace SndBeatEventKeyedFloats_t

namespace SndBeatEventKeyedMidiNotes_t {
    inline std::ptrdiff_t m_nStatus = 0; // uint8
    inline std::ptrdiff_t m_nNote = 0; // uint8
    inline std::ptrdiff_t m_nVelocity = 0; // uint8
} // namespace SndBeatEventKeyedMidiNotes_t

namespace SndBeatEventKeyedSndEvts_t {
    inline std::ptrdiff_t m_strSoundEventName = 0; // CUtlString
} // namespace SndBeatEventKeyedSndEvts_t

namespace SndBeatEventKeys_t {
    inline std::ptrdiff_t m_flKey = 0; // float32
} // namespace SndBeatEventKeys_t

namespace SndBeatTimeSignature_t {
    inline std::ptrdiff_t nNumerator = 0; // uint8
    inline std::ptrdiff_t nDenominator = 0; // uint8
} // namespace SndBeatTimeSignature_t

namespace SosEditItemInfo_t {
    inline std::ptrdiff_t itemType = 0; // SosEditItemType_t
    inline std::ptrdiff_t itemName = 0; // CUtlString
    inline std::ptrdiff_t itemTypeName = 0; // CUtlString
    inline std::ptrdiff_t itemKVString = 0; // CUtlString
    inline std::ptrdiff_t itemPos = 0; // Vector2D
} // namespace SosEditItemInfo_t

namespace VMixAutoFilterDesc_t {
    inline std::ptrdiff_t m_flEnvelopeAmount = 0; // float32
    inline std::ptrdiff_t m_flAttackTimeMS = 0; // float32
    inline std::ptrdiff_t m_flReleaseTimeMS = 0; // float32
    inline std::ptrdiff_t m_filter = 0; // VMixFilterDesc_t
    inline std::ptrdiff_t m_flLFOAmount = 0; // float32
    inline std::ptrdiff_t m_flLFORate = 0; // float32
    inline std::ptrdiff_t m_flPhase = 0; // float32
    inline std::ptrdiff_t m_nLFOShape = 0; // VMixLFOShape_t
} // namespace VMixAutoFilterDesc_t

namespace VMixBoxverbDesc_t {
    inline std::ptrdiff_t m_flSizeMax = 0; // float32
    inline std::ptrdiff_t m_flSizeMin = 0; // float32
    inline std::ptrdiff_t m_flComplexity = 0; // float32
    inline std::ptrdiff_t m_flDiffusion = 0; // float32
    inline std::ptrdiff_t m_flModDepth = 0; // float32
    inline std::ptrdiff_t m_flModRate = 0; // float32
    inline std::ptrdiff_t m_bParallel = 0; // bool
    inline std::ptrdiff_t m_filterType = 0; // VMixFilterDesc_t
    inline std::ptrdiff_t m_flWidth = 0; // float32
    inline std::ptrdiff_t m_flHeight = 0; // float32
    inline std::ptrdiff_t m_flDepth = 0; // float32
    inline std::ptrdiff_t m_flFeedbackScale = 0; // float32
    inline std::ptrdiff_t m_flFeedbackWidth = 0; // float32
    inline std::ptrdiff_t m_flFeedbackHeight = 0; // float32
    inline std::ptrdiff_t m_flFeedbackDepth = 0; // float32
    inline std::ptrdiff_t m_flOutputGain = 0; // float32
    inline std::ptrdiff_t m_flTaps = 0; // float32
} // namespace VMixBoxverbDesc_t

namespace VMixConvolutionDesc_t {
    inline std::ptrdiff_t m_fldbGain = 0; // float32
    inline std::ptrdiff_t m_flPreDelayMS = 0; // float32
    inline std::ptrdiff_t m_flWetMix = 0; // float32
    inline std::ptrdiff_t m_fldbLow = 0; // float32
    inline std::ptrdiff_t m_fldbMid = 0; // float32
    inline std::ptrdiff_t m_fldbHigh = 0; // float32
    inline std::ptrdiff_t m_flLowCutoffFreq = 0; // float32
    inline std::ptrdiff_t m_flHighCutoffFreq = 0; // float32
} // namespace VMixConvolutionDesc_t

namespace VMixDelayDesc_t {
    inline std::ptrdiff_t m_feedbackFilter = 0; // VMixFilterDesc_t
    inline std::ptrdiff_t m_bEnableFilter = 0; // bool
    inline std::ptrdiff_t m_flDelay = 0; // float32
    inline std::ptrdiff_t m_flDirectGain = 0; // float32
    inline std::ptrdiff_t m_flDelayGain = 0; // float32
    inline std::ptrdiff_t m_flFeedbackGain = 0; // float32
    inline std::ptrdiff_t m_flWidth = 0; // float32
} // namespace VMixDelayDesc_t

namespace VMixDiffusorDesc_t {
    inline std::ptrdiff_t m_flSize = 0; // float32
    inline std::ptrdiff_t m_flComplexity = 0; // float32
    inline std::ptrdiff_t m_flFeedback = 0; // float32
    inline std::ptrdiff_t m_flOutputGain = 0; // float32
} // namespace VMixDiffusorDesc_t

namespace VMixDualCompressorDesc_t {
    inline std::ptrdiff_t m_flRMSTimeMS = 0; // float32
    inline std::ptrdiff_t m_fldbKneeWidth = 0; // float32
    inline std::ptrdiff_t m_flWetMix = 0; // float32
    inline std::ptrdiff_t m_bPeakMode = 0; // bool
    inline std::ptrdiff_t m_bandDesc = 0; // VMixDynamicsBand_t
} // namespace VMixDualCompressorDesc_t

namespace VMixDynamics3BandDesc_t {
    inline std::ptrdiff_t m_fldbGainOutput = 0; // float32
    inline std::ptrdiff_t m_flRMSTimeMS = 0; // float32
    inline std::ptrdiff_t m_fldbKneeWidth = 0; // float32
    inline std::ptrdiff_t m_flDepth = 0; // float32
    inline std::ptrdiff_t m_flWetMix = 0; // float32
    inline std::ptrdiff_t m_flTimeScale = 0; // float32
    inline std::ptrdiff_t m_flLowCutoffFreq = 0; // float32
    inline std::ptrdiff_t m_flHighCutoffFreq = 0; // float32
    inline std::ptrdiff_t m_bPeakMode = 0; // bool
    inline std::ptrdiff_t m_bandDesc = 0; // VMixDynamicsBand_t[3]
} // namespace VMixDynamics3BandDesc_t

namespace VMixDynamicsBand_t {
    inline std::ptrdiff_t m_fldbGainInput = 0; // float32
    inline std::ptrdiff_t m_fldbGainOutput = 0; // float32
    inline std::ptrdiff_t m_fldbThresholdBelow = 0; // float32
    inline std::ptrdiff_t m_fldbThresholdAbove = 0; // float32
    inline std::ptrdiff_t m_flRatioBelow = 0; // float32
    inline std::ptrdiff_t m_flRatioAbove = 0; // float32
    inline std::ptrdiff_t m_flAttackTimeMS = 0; // float32
    inline std::ptrdiff_t m_flReleaseTimeMS = 0; // float32
    inline std::ptrdiff_t m_bEnable = 0; // bool
    inline std::ptrdiff_t m_bSolo = 0; // bool
} // namespace VMixDynamicsBand_t

namespace VMixDynamicsCompressorDesc_t {
    inline std::ptrdiff_t m_fldbOutputGain = 0; // float32
    inline std::ptrdiff_t m_fldbCompressionThreshold = 0; // float32
    inline std::ptrdiff_t m_fldbKneeWidth = 0; // float32
    inline std::ptrdiff_t m_flCompressionRatio = 0; // float32
    inline std::ptrdiff_t m_flAttackTimeMS = 0; // float32
    inline std::ptrdiff_t m_flReleaseTimeMS = 0; // float32
    inline std::ptrdiff_t m_flRMSTimeMS = 0; // float32
    inline std::ptrdiff_t m_flWetMix = 0; // float32
    inline std::ptrdiff_t m_flSCHighPassFreq = 0; // float32
    inline std::ptrdiff_t m_bPeakMode = 0; // bool
    inline std::ptrdiff_t m_bAutoMakeupGain = 0; // bool
} // namespace VMixDynamicsCompressorDesc_t

namespace VMixDynamicsDesc_t {
    inline std::ptrdiff_t m_fldbGain = 0; // float32
    inline std::ptrdiff_t m_fldbNoiseGateThreshold = 0; // float32
    inline std::ptrdiff_t m_fldbCompressionThreshold = 0; // float32
    inline std::ptrdiff_t m_fldbLimiterThreshold = 0; // float32
    inline std::ptrdiff_t m_fldbKneeWidth = 0; // float32
    inline std::ptrdiff_t m_flRatio = 0; // float32
    inline std::ptrdiff_t m_flLimiterRatio = 0; // float32
    inline std::ptrdiff_t m_flAttackTimeMS = 0; // float32
    inline std::ptrdiff_t m_flReleaseTimeMS = 0; // float32
    inline std::ptrdiff_t m_flRMSTimeMS = 0; // float32
    inline std::ptrdiff_t m_flWetMix = 0; // float32
    inline std::ptrdiff_t m_bPeakMode = 0; // bool
} // namespace VMixDynamicsDesc_t

namespace VMixEQ8Desc_t {
    inline std::ptrdiff_t m_stages = 0; // VMixEQFilterDesc_t[8]
} // namespace VMixEQ8Desc_t

namespace VMixEQFilterDesc_t {
    inline std::ptrdiff_t m_nChannelSet = 0; // VMixFilterChannelSet_t
} // namespace VMixEQFilterDesc_t

namespace VMixEffectChainDesc_t {
    inline std::ptrdiff_t m_effectName = 0; // CUtlString
} // namespace VMixEffectChainDesc_t

namespace VMixEnvelopeDesc_t {
    inline std::ptrdiff_t m_flAttackTimeMS = 0; // float32
    inline std::ptrdiff_t m_flHoldTimeMS = 0; // float32
    inline std::ptrdiff_t m_flReleaseTimeMS = 0; // float32
} // namespace VMixEnvelopeDesc_t

namespace VMixFilterDesc_t {
    inline std::ptrdiff_t m_fldbGain = 0; // float32
    inline std::ptrdiff_t m_flCutoffFreq = 0; // float32
    inline std::ptrdiff_t m_flQ = 0; // float32
    inline std::ptrdiff_t m_nFilterType = 0; // VMixFilterType_t
    inline std::ptrdiff_t m_nFilterSlope = 0; // VMixFilterSlope_t
    inline std::ptrdiff_t m_bEnabled = 0; // bool
} // namespace VMixFilterDesc_t

namespace VMixFlangerDesc_t {
    inline std::ptrdiff_t m_bPhaseInvert = 0; // bool
    inline std::ptrdiff_t m_flGlideTime = 0; // float32
    inline std::ptrdiff_t m_flDelay = 0; // float32
    inline std::ptrdiff_t m_flOutputGain = 0; // float32
    inline std::ptrdiff_t m_flFeedbackGain = 0; // float32
    inline std::ptrdiff_t m_flFeedforwardGain = 0; // float32
    inline std::ptrdiff_t m_flModRate = 0; // float32
    inline std::ptrdiff_t m_flModDepth = 0; // float32
    inline std::ptrdiff_t m_bApplyAntialiasing = 0; // bool
} // namespace VMixFlangerDesc_t

namespace VMixFreeverbDesc_t {
    inline std::ptrdiff_t m_flRoomSize = 0; // float32
    inline std::ptrdiff_t m_flDamp = 0; // float32
    inline std::ptrdiff_t m_flWidth = 0; // float32
    inline std::ptrdiff_t m_flLateReflections = 0; // float32
} // namespace VMixFreeverbDesc_t

namespace VMixModDelayDesc_t {
    inline std::ptrdiff_t m_feedbackFilter = 0; // VMixFilterDesc_t
    inline std::ptrdiff_t m_bPhaseInvert = 0; // bool
    inline std::ptrdiff_t m_flGlideTime = 0; // float32
    inline std::ptrdiff_t m_flDelay = 0; // float32
    inline std::ptrdiff_t m_flOutputGain = 0; // float32
    inline std::ptrdiff_t m_flFeedbackGain = 0; // float32
    inline std::ptrdiff_t m_flModRate = 0; // float32
    inline std::ptrdiff_t m_flModDepth = 0; // float32
    inline std::ptrdiff_t m_bApplyAntialiasing = 0; // bool
} // namespace VMixModDelayDesc_t

namespace VMixOscDesc_t {
    inline std::ptrdiff_t oscType = 0; // VMixLFOShape_t
    inline std::ptrdiff_t m_freq = 0; // float32
    inline std::ptrdiff_t m_flPhase = 0; // float32
} // namespace VMixOscDesc_t

namespace VMixPannerDesc_t {
    inline std::ptrdiff_t m_type = 0; // VMixPannerType_t
    inline std::ptrdiff_t m_flStrength = 0; // float32
} // namespace VMixPannerDesc_t

namespace VMixPitchShiftDesc_t {
    inline std::ptrdiff_t m_nGrainSampleCount = 0; // int32
    inline std::ptrdiff_t m_flPitchShift = 0; // float32
    inline std::ptrdiff_t m_nQuality = 0; // int32
    inline std::ptrdiff_t m_nProcType = 0; // int32
} // namespace VMixPitchShiftDesc_t

namespace VMixPlateverbDesc_t {
    inline std::ptrdiff_t m_flPrefilter = 0; // float32
    inline std::ptrdiff_t m_flInputDiffusion1 = 0; // float32
    inline std::ptrdiff_t m_flInputDiffusion2 = 0; // float32
    inline std::ptrdiff_t m_flDecay = 0; // float32
    inline std::ptrdiff_t m_flDamp = 0; // float32
    inline std::ptrdiff_t m_flFeedbackDiffusion1 = 0; // float32
    inline std::ptrdiff_t m_flFeedbackDiffusion2 = 0; // float32
} // namespace VMixPlateverbDesc_t

namespace VMixPointerFixupEntry_t {
    inline std::ptrdiff_t m_nIndex = 0; // uint32
    inline std::ptrdiff_t m_offset = 0; // CVMixDataOffset
} // namespace VMixPointerFixupEntry_t

namespace VMixPresetDSPDesc_t {
    inline std::ptrdiff_t m_effectName = 0; // CUtlString
} // namespace VMixPresetDSPDesc_t

namespace VMixShaperDesc_t {
    inline std::ptrdiff_t m_nShape = 0; // int32
    inline std::ptrdiff_t m_fldbDrive = 0; // float32
    inline std::ptrdiff_t m_fldbOutputGain = 0; // float32
    inline std::ptrdiff_t m_flWetMix = 0; // float32
    inline std::ptrdiff_t m_nOversampleFactor = 0; // int32
} // namespace VMixShaperDesc_t

namespace VMixSubgraphSwitchDesc_t {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_effectName = 0; // CUtlString
    inline std::ptrdiff_t m_subgraphs = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_interpolationMode = 0; // VMixSubgraphSwitchInterpolationType_t
    inline std::ptrdiff_t m_bOnlyTailsOnFadeOut = 0; // bool
    inline std::ptrdiff_t m_flInterpolationTime = 0; // float32
} // namespace VMixSubgraphSwitchDesc_t

namespace VMixUtilityDesc_t {
    inline std::ptrdiff_t m_nOp = 0; // VMixChannelOperation_t
    inline std::ptrdiff_t m_flInputPan = 0; // float32
    inline std::ptrdiff_t m_flOutputBalance = 0; // float32
    inline std::ptrdiff_t m_fldbOutputGain = 0; // float32
    inline std::ptrdiff_t m_bBassMono = 0; // bool
    inline std::ptrdiff_t m_flBassFreq = 0; // float32
} // namespace VMixUtilityDesc_t

namespace VMixVocoderDesc_t {
    inline std::ptrdiff_t m_nBandCount = 0; // int32
    inline std::ptrdiff_t m_flBandwidth = 0; // float32
    inline std::ptrdiff_t m_fldBModGain = 0; // float32
    inline std::ptrdiff_t m_flFreqRangeStart = 0; // float32
    inline std::ptrdiff_t m_flFreqRangeEnd = 0; // float32
    inline std::ptrdiff_t m_fldBUnvoicedGain = 0; // float32
    inline std::ptrdiff_t m_flAttackTimeMS = 0; // float32
    inline std::ptrdiff_t m_flReleaseTimeMS = 0; // float32
    inline std::ptrdiff_t m_nDebugBand = 0; // int32
    inline std::ptrdiff_t m_bPeakMode = 0; // bool
} // namespace VMixVocoderDesc_t

namespace VPhysEntityId_t {
    inline std::ptrdiff_t m_Id = 0; // uint32
} // namespace VPhysEntityId_t

namespace VelocityZone_t {
    inline std::ptrdiff_t nMaxVel = 0; // uint8
    inline std::ptrdiff_t nNextSelection = 0; // uint8
    inline std::ptrdiff_t nNumSamples = 0; // uint8
    inline std::ptrdiff_t pSamples = 0; // uint32[4]
} // namespace VelocityZone_t

namespace VertexPositionColor_t {
    inline std::ptrdiff_t m_vPosition = 0; // Vector
} // namespace VertexPositionColor_t

namespace VertexPositionNormal_t {
    inline std::ptrdiff_t m_vPosition = 0; // Vector
    inline std::ptrdiff_t m_vNormal = 0; // Vector
} // namespace VertexPositionNormal_t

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
    // CAudioEmphasisSample
    CAudioEmphasisSample::m_flTime = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CAudioEmphasisSample", "m_flTime"));
    CAudioEmphasisSample::m_flValue = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CAudioEmphasisSample", "m_flValue"));
    // CAudioMorphData
    CAudioMorphData::m_times = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CAudioMorphData", "m_times"));
    CAudioMorphData::m_nameHashCodes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CAudioMorphData", "m_nameHashCodes"));
    CAudioMorphData::m_nameStrings = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CAudioMorphData", "m_nameStrings"));
    CAudioMorphData::m_samples = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CAudioMorphData", "m_samples"));
    CAudioMorphData::m_flEaseIn = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CAudioMorphData", "m_flEaseIn"));
    CAudioMorphData::m_flEaseOut = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CAudioMorphData", "m_flEaseOut"));
    // CAudioPhonemeTag
    CAudioPhonemeTag::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CAudioPhonemeTag", "m_flStartTime"));
    CAudioPhonemeTag::m_flEndTime = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CAudioPhonemeTag", "m_flEndTime"));
    CAudioPhonemeTag::m_nPhonemeCode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CAudioPhonemeTag", "m_nPhonemeCode"));
    // CAudioSentence
    CAudioSentence::m_bShouldVoiceDuck = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CAudioSentence", "m_bShouldVoiceDuck"));
    CAudioSentence::m_RunTimePhonemes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CAudioSentence", "m_RunTimePhonemes"));
    CAudioSentence::m_EmphasisSamples = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CAudioSentence", "m_EmphasisSamples"));
    CAudioSentence::m_morphData = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CAudioSentence", "m_morphData"));
    // CDSPMixgroupModifier
    CDSPMixgroupModifier::m_mixgroup = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CDSPMixgroupModifier", "m_mixgroup"));
    CDSPMixgroupModifier::m_flModifier = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CDSPMixgroupModifier", "m_flModifier"));
    CDSPMixgroupModifier::m_flModifierMin = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CDSPMixgroupModifier", "m_flModifierMin"));
    CDSPMixgroupModifier::m_flSourceModifier = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CDSPMixgroupModifier", "m_flSourceModifier"));
    CDSPMixgroupModifier::m_flSourceModifierMin = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CDSPMixgroupModifier", "m_flSourceModifierMin"));
    CDSPMixgroupModifier::m_flListenerReverbModifierWhenSourceReverbIsActive = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CDSPMixgroupModifier", "m_flListenerReverbModifierWhenSourceReverbIsActive"));
    // CDSPPresetMixgroupModifierTable
    CDSPPresetMixgroupModifierTable::m_table = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CDSPPresetMixgroupModifierTable", "m_table"));
    // CDspPresetModifierList
    CDspPresetModifierList::m_dspName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CDspPresetModifierList", "m_dspName"));
    CDspPresetModifierList::m_modifiers = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CDspPresetModifierList", "m_modifiers"));
    // CFeIndexedJiggleBone
    CFeIndexedJiggleBone::m_nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeIndexedJiggleBone", "m_nNode"));
    CFeIndexedJiggleBone::m_nJiggleParent = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeIndexedJiggleBone", "m_nJiggleParent"));
    CFeIndexedJiggleBone::m_jiggleBone = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeIndexedJiggleBone", "m_jiggleBone"));
    // CFeJiggleBone
    CFeJiggleBone::m_nFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_nFlags"));
    CFeJiggleBone::m_flLength = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flLength"));
    CFeJiggleBone::m_flTipMass = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flTipMass"));
    CFeJiggleBone::m_flYawStiffness = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flYawStiffness"));
    CFeJiggleBone::m_flYawDamping = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flYawDamping"));
    CFeJiggleBone::m_flPitchStiffness = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flPitchStiffness"));
    CFeJiggleBone::m_flPitchDamping = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flPitchDamping"));
    CFeJiggleBone::m_flAlongStiffness = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flAlongStiffness"));
    CFeJiggleBone::m_flAlongDamping = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flAlongDamping"));
    CFeJiggleBone::m_flAngleLimit = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flAngleLimit"));
    CFeJiggleBone::m_flMinYaw = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flMinYaw"));
    CFeJiggleBone::m_flMaxYaw = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flMaxYaw"));
    CFeJiggleBone::m_flYawFriction = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flYawFriction"));
    CFeJiggleBone::m_flYawBounce = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flYawBounce"));
    CFeJiggleBone::m_flMinPitch = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flMinPitch"));
    CFeJiggleBone::m_flMaxPitch = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flMaxPitch"));
    CFeJiggleBone::m_flPitchFriction = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flPitchFriction"));
    CFeJiggleBone::m_flPitchBounce = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flPitchBounce"));
    CFeJiggleBone::m_flBaseMass = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flBaseMass"));
    CFeJiggleBone::m_flBaseStiffness = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flBaseStiffness"));
    CFeJiggleBone::m_flBaseDamping = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flBaseDamping"));
    CFeJiggleBone::m_flBaseMinLeft = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flBaseMinLeft"));
    CFeJiggleBone::m_flBaseMaxLeft = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flBaseMaxLeft"));
    CFeJiggleBone::m_flBaseLeftFriction = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flBaseLeftFriction"));
    CFeJiggleBone::m_flBaseMinUp = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flBaseMinUp"));
    CFeJiggleBone::m_flBaseMaxUp = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flBaseMaxUp"));
    CFeJiggleBone::m_flBaseUpFriction = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flBaseUpFriction"));
    CFeJiggleBone::m_flBaseMinForward = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flBaseMinForward"));
    CFeJiggleBone::m_flBaseMaxForward = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flBaseMaxForward"));
    CFeJiggleBone::m_flBaseForwardFriction = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flBaseForwardFriction"));
    CFeJiggleBone::m_flRadius0 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flRadius0"));
    CFeJiggleBone::m_flRadius1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_flRadius1"));
    CFeJiggleBone::m_vPoint0 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_vPoint0"));
    CFeJiggleBone::m_vPoint1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_vPoint1"));
    CFeJiggleBone::m_nCollisionMask = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeJiggleBone", "m_nCollisionMask"));
    // CFeMorphLayer
    CFeMorphLayer::m_Name = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeMorphLayer", "m_Name"));
    CFeMorphLayer::m_nNameHash = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeMorphLayer", "m_nNameHash"));
    CFeMorphLayer::m_Nodes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeMorphLayer", "m_Nodes"));
    CFeMorphLayer::m_InitPos = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeMorphLayer", "m_InitPos"));
    CFeMorphLayer::m_Gravity = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeMorphLayer", "m_Gravity"));
    CFeMorphLayer::m_GoalStrength = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeMorphLayer", "m_GoalStrength"));
    CFeMorphLayer::m_GoalDamping = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeMorphLayer", "m_GoalDamping"));
    // CFeNamedJiggleBone
    CFeNamedJiggleBone::m_strParentBone = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeNamedJiggleBone", "m_strParentBone"));
    CFeNamedJiggleBone::m_transform = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeNamedJiggleBone", "m_transform"));
    CFeNamedJiggleBone::m_nJiggleParent = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeNamedJiggleBone", "m_nJiggleParent"));
    CFeNamedJiggleBone::m_jiggleBone = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeNamedJiggleBone", "m_jiggleBone"));
    // CFeVertexMapBuildArray
    CFeVertexMapBuildArray::m_Array = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CFeVertexMapBuildArray", "m_Array"));
    // CGenericShapeProxy
    CGenericShapeProxy::m_verts = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CGenericShapeProxy", "m_verts"));
    // CRandomPannerControls
    CRandomPannerControls::m_panningControlInputName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CRandomPannerControls", "m_panningControlInputName"));
    CRandomPannerControls::m_volumeControlInputName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CRandomPannerControls", "m_volumeControlInputName"));
    CRandomPannerControls::m_flMinVolume = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CRandomPannerControls", "m_flMinVolume"));
    CRandomPannerControls::m_flMaxVolume = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CRandomPannerControls", "m_flMaxVolume"));
    CRandomPannerControls::m_strVectorStackParam = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CRandomPannerControls", "m_strVectorStackParam"));
    // CRegionSVM
    CRegionSVM::m_Planes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CRegionSVM", "m_Planes"));
    CRegionSVM::m_Nodes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CRegionSVM", "m_Nodes"));
    // CSndBeatPattern
    CSndBeatPattern::m_name = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatPattern", "m_name"));
    CSndBeatPattern::m_flSyncPriority = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatPattern", "m_flSyncPriority"));
    CSndBeatPattern::m_syncStartType = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatPattern", "m_syncStartType"));
    CSndBeatPattern::m_syncType = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatPattern", "m_syncType"));
    CSndBeatPattern::m_timeSignature = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatPattern", "m_timeSignature"));
    CSndBeatPattern::m_flLength = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatPattern", "m_flLength"));
    CSndBeatPattern::m_bLooping = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatPattern", "m_bLooping"));
    CSndBeatPattern::m_playEventType = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatPattern", "m_playEventType"));
    CSndBeatPattern::m_flPlayBeatMult = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatPattern", "m_flPlayBeatMult"));
    CSndBeatPattern::m_playKeyType = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatPattern", "m_playKeyType"));
    CSndBeatPattern::m_vecPatternKeys = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatPattern", "m_vecPatternKeys"));
    CSndBeatPattern::m_vecPatternFloats = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatPattern", "m_vecPatternFloats"));
    CSndBeatPattern::m_vecPatternSndEvts = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatPattern", "m_vecPatternSndEvts"));
    CSndBeatPattern::m_vecPatternMidi = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatPattern", "m_vecPatternMidi"));
    CSndBeatPattern::m_syncEventType = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatPattern", "m_syncEventType"));
    CSndBeatPattern::m_flSyncBeatMult = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatPattern", "m_flSyncBeatMult"));
    CSndBeatPattern::m_vecSyncPatternKeys = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatPattern", "m_vecSyncPatternKeys"));
    // CSndBeatPatternManager
    CSndBeatPatternManager::m_vecPatterns = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatPatternManager", "m_vecPatterns"));
    CSndBeatPatternManager::m_vecActiveTracks = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatPatternManager", "m_vecActiveTracks"));
    // CSndBeatTrack
    CSndBeatTrack::m_name = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatTrack", "m_name"));
    CSndBeatTrack::m_playbackType = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatTrack", "m_playbackType"));
    CSndBeatTrack::m_nTranspose = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatTrack", "m_nTranspose"));
    CSndBeatTrack::m_bSyncToVoice = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatTrack", "m_bSyncToVoice"));
    CSndBeatTrack::m_flBPM = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndBeatTrack", "m_flBPM"));
    // CSndSeqInstBaseSchema
    CSndSeqInstBaseSchema::m_nType = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndSeqInstBaseSchema", "m_nType"));
    CSndSeqInstBaseSchema::m_bStopCurrentEvents = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndSeqInstBaseSchema", "m_bStopCurrentEvents"));
    CSndSeqInstBaseSchema::m_flBPM = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndSeqInstBaseSchema", "m_flBPM"));
    CSndSeqInstBaseSchema::m_flBPMFactor = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndSeqInstBaseSchema", "m_flBPMFactor"));
    CSndSeqInstBaseSchema::m_flBPMInvFactor = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndSeqInstBaseSchema", "m_flBPMInvFactor"));
    // CSndSeqInstMidiSampler
    CSndSeqInstMidiSampler::m_bIsSoundEvent = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndSeqInstMidiSampler", "m_bIsSoundEvent"));
    CSndSeqInstMidiSampler::m_bStopPrevious = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndSeqInstMidiSampler", "m_bStopPrevious"));
    CSndSeqInstMidiSampler::m_nMinNote = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndSeqInstMidiSampler", "m_nMinNote"));
    CSndSeqInstMidiSampler::m_nMaxNote = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndSeqInstMidiSampler", "m_nMaxNote"));
    CSndSeqInstMidiSampler::m_flMinVelocityAtten = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndSeqInstMidiSampler", "m_flMinVelocityAtten"));
    CSndSeqInstMidiSampler::m_flMaxVelocityAtten = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndSeqInstMidiSampler", "m_flMaxVelocityAtten"));
    CSndSeqInstMidiSampler::m_flAttack = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndSeqInstMidiSampler", "m_flAttack"));
    CSndSeqInstMidiSampler::m_flRelease = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndSeqInstMidiSampler", "m_flRelease"));
    CSndSeqInstMidiSampler::m_bBeatEnvelopes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndSeqInstMidiSampler", "m_bBeatEnvelopes"));
    CSndSeqInstMidiSampler::m_nNextVoiceSlot = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndSeqInstMidiSampler", "m_nNextVoiceSlot"));
    CSndSeqInstMidiSampler::m_hSoundEventHash = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSndSeqInstMidiSampler", "m_hSoundEventHash"));
    // CSosGroupActionLimitSchema
    CSosGroupActionLimitSchema::m_nMaxCount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionLimitSchema", "m_nMaxCount"));
    CSosGroupActionLimitSchema::m_nStopType = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionLimitSchema", "m_nStopType"));
    CSosGroupActionLimitSchema::m_nSortType = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionLimitSchema", "m_nSortType"));
    CSosGroupActionLimitSchema::m_bStopImmediate = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionLimitSchema", "m_bStopImmediate"));
    CSosGroupActionLimitSchema::m_bCountStopped = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionLimitSchema", "m_bCountStopped"));
    // CSosGroupActionMemberCountEnvelopeSchema
    CSosGroupActionMemberCountEnvelopeSchema::m_nBaseCount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionMemberCountEnvelopeSchema", "m_nBaseCount"));
    CSosGroupActionMemberCountEnvelopeSchema::m_nTargetCount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionMemberCountEnvelopeSchema", "m_nTargetCount"));
    CSosGroupActionMemberCountEnvelopeSchema::m_flBaseValue = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionMemberCountEnvelopeSchema", "m_flBaseValue"));
    CSosGroupActionMemberCountEnvelopeSchema::m_flTargetValue = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionMemberCountEnvelopeSchema", "m_flTargetValue"));
    CSosGroupActionMemberCountEnvelopeSchema::m_flAttack = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionMemberCountEnvelopeSchema", "m_flAttack"));
    CSosGroupActionMemberCountEnvelopeSchema::m_flDecay = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionMemberCountEnvelopeSchema", "m_flDecay"));
    CSosGroupActionMemberCountEnvelopeSchema::m_resultVarName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionMemberCountEnvelopeSchema", "m_resultVarName"));
    CSosGroupActionMemberCountEnvelopeSchema::m_bSaveToGroup = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionMemberCountEnvelopeSchema", "m_bSaveToGroup"));
    // CSosGroupActionOcclusionSchema
    CSosGroupActionOcclusionSchema::m_flCalculationInterval = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionOcclusionSchema", "m_flCalculationInterval"));
    CSosGroupActionOcclusionSchema::m_flRadius = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionOcclusionSchema", "m_flRadius"));
    CSosGroupActionOcclusionSchema::m_flOcclusionScale = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionOcclusionSchema", "m_flOcclusionScale"));
    CSosGroupActionOcclusionSchema::m_flOcclusionMin = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionOcclusionSchema", "m_flOcclusionMin"));
    CSosGroupActionOcclusionSchema::m_flOcclusionMax = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionOcclusionSchema", "m_flOcclusionMax"));
    CSosGroupActionOcclusionSchema::m_flTestDepth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionOcclusionSchema", "m_flTestDepth"));
    // CSosGroupActionSetSoundeventParameterSchema
    CSosGroupActionSetSoundeventParameterSchema::m_nMaxCount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSetSoundeventParameterSchema", "m_nMaxCount"));
    CSosGroupActionSetSoundeventParameterSchema::m_flMinValue = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSetSoundeventParameterSchema", "m_flMinValue"));
    CSosGroupActionSetSoundeventParameterSchema::m_flMaxValue = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSetSoundeventParameterSchema", "m_flMaxValue"));
    CSosGroupActionSetSoundeventParameterSchema::m_opvarName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSetSoundeventParameterSchema", "m_opvarName"));
    CSosGroupActionSetSoundeventParameterSchema::m_nSortType = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSetSoundeventParameterSchema", "m_nSortType"));
    // CSosGroupActionSoundeventClusterSchema
    CSosGroupActionSoundeventClusterSchema::m_nMinNearby = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventClusterSchema", "m_nMinNearby"));
    CSosGroupActionSoundeventClusterSchema::m_flClusterEpsilon = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventClusterSchema", "m_flClusterEpsilon"));
    CSosGroupActionSoundeventClusterSchema::m_shouldPlayOpvar = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventClusterSchema", "m_shouldPlayOpvar"));
    CSosGroupActionSoundeventClusterSchema::m_shouldPlayClusterChild = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventClusterSchema", "m_shouldPlayClusterChild"));
    CSosGroupActionSoundeventClusterSchema::m_clusterSizeOpvar = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventClusterSchema", "m_clusterSizeOpvar"));
    CSosGroupActionSoundeventClusterSchema::m_groupBoundingBoxMinsOpvar = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventClusterSchema", "m_groupBoundingBoxMinsOpvar"));
    CSosGroupActionSoundeventClusterSchema::m_groupBoundingBoxMaxsOpvar = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventClusterSchema", "m_groupBoundingBoxMaxsOpvar"));
    // CSosGroupActionSoundeventCountSchema
    CSosGroupActionSoundeventCountSchema::m_bExcludeStoppedSounds = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventCountSchema", "m_bExcludeStoppedSounds"));
    CSosGroupActionSoundeventCountSchema::m_strCountKeyName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventCountSchema", "m_strCountKeyName"));
    // CSosGroupActionSoundeventMinMaxValuesSchema
    CSosGroupActionSoundeventMinMaxValuesSchema::m_strQueryPublicFieldName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventMinMaxValuesSchema", "m_strQueryPublicFieldName"));
    CSosGroupActionSoundeventMinMaxValuesSchema::m_strDelayPublicFieldName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventMinMaxValuesSchema", "m_strDelayPublicFieldName"));
    CSosGroupActionSoundeventMinMaxValuesSchema::m_bExcludeStoppedSounds = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventMinMaxValuesSchema", "m_bExcludeStoppedSounds"));
    CSosGroupActionSoundeventMinMaxValuesSchema::m_bExcludeDelayedSounds = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventMinMaxValuesSchema", "m_bExcludeDelayedSounds"));
    CSosGroupActionSoundeventMinMaxValuesSchema::m_bExcludeSoundsBelowThreshold = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventMinMaxValuesSchema", "m_bExcludeSoundsBelowThreshold"));
    CSosGroupActionSoundeventMinMaxValuesSchema::m_flExcludeSoundsMinThresholdValue = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventMinMaxValuesSchema", "m_flExcludeSoundsMinThresholdValue"));
    CSosGroupActionSoundeventMinMaxValuesSchema::m_bExcludSoundsAboveThreshold = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventMinMaxValuesSchema", "m_bExcludSoundsAboveThreshold"));
    CSosGroupActionSoundeventMinMaxValuesSchema::m_flExcludeSoundsMaxThresholdValue = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventMinMaxValuesSchema", "m_flExcludeSoundsMaxThresholdValue"));
    CSosGroupActionSoundeventMinMaxValuesSchema::m_strMinValueName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventMinMaxValuesSchema", "m_strMinValueName"));
    CSosGroupActionSoundeventMinMaxValuesSchema::m_strMaxValueName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventMinMaxValuesSchema", "m_strMaxValueName"));
    // CSosGroupActionSoundeventPrioritySchema
    CSosGroupActionSoundeventPrioritySchema::m_priorityValue = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventPrioritySchema", "m_priorityValue"));
    CSosGroupActionSoundeventPrioritySchema::m_priorityVolumeScalar = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventPrioritySchema", "m_priorityVolumeScalar"));
    CSosGroupActionSoundeventPrioritySchema::m_priorityContributeButDontRead = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventPrioritySchema", "m_priorityContributeButDontRead"));
    CSosGroupActionSoundeventPrioritySchema::m_bPriorityReadButDontContribute = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionSoundeventPrioritySchema", "m_bPriorityReadButDontContribute"));
    // CSosGroupActionTimeBlockLimitSchema
    CSosGroupActionTimeBlockLimitSchema::m_nMaxCount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionTimeBlockLimitSchema", "m_nMaxCount"));
    CSosGroupActionTimeBlockLimitSchema::m_flMaxDuration = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionTimeBlockLimitSchema", "m_flMaxDuration"));
    // CSosGroupActionTimeLimitSchema
    CSosGroupActionTimeLimitSchema::m_flMaxDuration = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosGroupActionTimeLimitSchema", "m_flMaxDuration"));
    // CSosSoundEventGroupSchema
    CSosSoundEventGroupSchema::m_nGroupType = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosSoundEventGroupSchema", "m_nGroupType"));
    CSosSoundEventGroupSchema::m_bBlocksEvents = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosSoundEventGroupSchema", "m_bBlocksEvents"));
    CSosSoundEventGroupSchema::m_nBlockMaxCount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosSoundEventGroupSchema", "m_nBlockMaxCount"));
    CSosSoundEventGroupSchema::m_flMemberLifespanTime = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosSoundEventGroupSchema", "m_flMemberLifespanTime"));
    CSosSoundEventGroupSchema::m_bInvertMatch = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosSoundEventGroupSchema", "m_bInvertMatch"));
    CSosSoundEventGroupSchema::m_Behavior_EventName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosSoundEventGroupSchema", "m_Behavior_EventName"));
    CSosSoundEventGroupSchema::m_matchSoundEventName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosSoundEventGroupSchema", "m_matchSoundEventName"));
    CSosSoundEventGroupSchema::m_bMatchEventSubString = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosSoundEventGroupSchema", "m_bMatchEventSubString"));
    CSosSoundEventGroupSchema::m_matchSoundEventSubString = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosSoundEventGroupSchema", "m_matchSoundEventSubString"));
    CSosSoundEventGroupSchema::m_Behavior_EntIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosSoundEventGroupSchema", "m_Behavior_EntIndex"));
    CSosSoundEventGroupSchema::m_flEntIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosSoundEventGroupSchema", "m_flEntIndex"));
    CSosSoundEventGroupSchema::m_Behavior_Opvar = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosSoundEventGroupSchema", "m_Behavior_Opvar"));
    CSosSoundEventGroupSchema::m_flOpvar = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosSoundEventGroupSchema", "m_flOpvar"));
    CSosSoundEventGroupSchema::m_Behavior_String = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosSoundEventGroupSchema", "m_Behavior_String"));
    CSosSoundEventGroupSchema::m_opvarString = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosSoundEventGroupSchema", "m_opvarString"));
    CSosSoundEventGroupSchema::m_vActions = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSosSoundEventGroupSchema", "m_vActions"));
    // CSoundContainerReference
    CSoundContainerReference::m_namespace = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSoundContainerReference", "m_namespace"));
    CSoundContainerReference::m_bUseReference = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSoundContainerReference", "m_bUseReference"));
    CSoundContainerReference::m_sound = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSoundContainerReference", "m_sound"));
    CSoundContainerReference::m_pSound = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSoundContainerReference", "m_pSound"));
    // CSoundContainerReferenceArray
    CSoundContainerReferenceArray::m_bUseReference = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSoundContainerReferenceArray", "m_bUseReference"));
    CSoundContainerReferenceArray::m_sounds = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSoundContainerReferenceArray", "m_sounds"));
    CSoundContainerReferenceArray::m_pSounds = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CSoundContainerReferenceArray", "m_pSounds"));
    // CVMixAdditionalOutput
    CVMixAdditionalOutput::m_name = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixAdditionalOutput", "m_name"));
    // CVMixAudioMeter
    CVMixAudioMeter::m_name = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixAudioMeter", "m_name"));
    CVMixAudioMeter::m_displayName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixAudioMeter", "m_displayName"));
    CVMixAudioMeter::m_nDebugId = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixAudioMeter", "m_nDebugId"));
    // CVMixAutoFilterProcessorDesc
    CVMixAutoFilterProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixAutoFilterProcessorDesc", "m_desc"));
    // CVMixAutomaticControlInput
    CVMixAutomaticControlInput::m_name = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixAutomaticControlInput", "m_name"));
    CVMixAutomaticControlInput::m_nGraphInputIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixAutomaticControlInput", "m_nGraphInputIndex"));
    CVMixAutomaticControlInput::m_nControlType = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixAutomaticControlInput", "m_nControlType"));
    // CVMixBaseGraphDescription
    CVMixBaseGraphDescription::m_name = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseGraphDescription", "m_name"));
    CVMixBaseGraphDescription::m_nGraphOutputChannels = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseGraphDescription", "m_nGraphOutputChannels"));
    CVMixBaseGraphDescription::m_bIsMainGraph = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseGraphDescription", "m_bIsMainGraph"));
    CVMixBaseGraphDescription::m_processorNodes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseGraphDescription", "m_processorNodes"));
    CVMixBaseGraphDescription::m_graphInputs = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseGraphDescription", "m_graphInputs"));
    CVMixBaseGraphDescription::m_controlTransientInputs = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseGraphDescription", "m_controlTransientInputs"));
    CVMixBaseGraphDescription::m_controlOutputs = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseGraphDescription", "m_controlOutputs"));
    CVMixBaseGraphDescription::m_impulseResponseInputs = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseGraphDescription", "m_impulseResponseInputs"));
    CVMixBaseGraphDescription::m_mixCommands = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseGraphDescription", "m_mixCommands"));
    CVMixBaseGraphDescription::m_heap = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseGraphDescription", "m_heap"));
    CVMixBaseGraphDescription::m_audioMeters = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseGraphDescription", "m_audioMeters"));
    CVMixBaseGraphDescription::m_controlMeters = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseGraphDescription", "m_controlMeters"));
    CVMixBaseGraphDescription::m_nameInputMeters = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseGraphDescription", "m_nameInputMeters"));
    CVMixBaseGraphDescription::m_additionalOutputs = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseGraphDescription", "m_additionalOutputs"));
    CVMixBaseGraphDescription::m_automaticControlInputs = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseGraphDescription", "m_automaticControlInputs"));
    // CVMixBaseProcessorDesc
    CVMixBaseProcessorDesc::m_name = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseProcessorDesc", "m_name"));
    CVMixBaseProcessorDesc::m_nDebugId = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseProcessorDesc", "m_nDebugId"));
    CVMixBaseProcessorDesc::m_flxfade = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseProcessorDesc", "m_flxfade"));
    CVMixBaseProcessorDesc::m_nChannels = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseProcessorDesc", "m_nChannels"));
    CVMixBaseProcessorDesc::m_bDebugBypass = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseProcessorDesc", "m_bDebugBypass"));
    CVMixBaseProcessorDesc::m_paramEnable = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseProcessorDesc", "m_paramEnable"));
    CVMixBaseProcessorDesc::m_paramMix = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBaseProcessorDesc", "m_paramMix"));
    // CVMixBoxverb2ProcessorDesc
    CVMixBoxverb2ProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBoxverb2ProcessorDesc", "m_desc"));
    // CVMixBoxverbProcessorDesc
    CVMixBoxverbProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixBoxverbProcessorDesc", "m_desc"));
    // CVMixCommand
    CVMixCommand::m_nCommand = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixCommand", "m_nCommand"));
    CVMixCommand::m_nParameterNameHash = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixCommand", "m_nParameterNameHash"));
    CVMixCommand::m_nOutputSubmix = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixCommand", "m_nOutputSubmix"));
    CVMixCommand::m_nInputSubmix0 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixCommand", "m_nInputSubmix0"));
    CVMixCommand::m_nInputSubmix1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixCommand", "m_nInputSubmix1"));
    CVMixCommand::m_nProcessor = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixCommand", "m_nProcessor"));
    CVMixCommand::m_nInputValue0 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixCommand", "m_nInputValue0"));
    CVMixCommand::m_nInputValue1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixCommand", "m_nInputValue1"));
    // CVMixControlInput
    CVMixControlInput::m_flDefaultValue = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixControlInput", "m_flDefaultValue"));
    // CVMixControlMeter
    CVMixControlMeter::m_nValueIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixControlMeter", "m_nValueIndex"));
    // CVMixControlOutput
    CVMixControlOutput::m_flDefaultValue = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixControlOutput", "m_flDefaultValue"));
    // CVMixConvolutionProcessorDesc
    CVMixConvolutionProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixConvolutionProcessorDesc", "m_desc"));
    CVMixConvolutionProcessorDesc::m_paramImpulseResponse = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixConvolutionProcessorDesc", "m_paramImpulseResponse"));
    // CVMixDataOffset
    CVMixDataOffset::m_nOffset = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDataOffset", "m_nOffset"));
    // CVMixDelayProcessorDesc
    CVMixDelayProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDelayProcessorDesc", "m_desc"));
    CVMixDelayProcessorDesc::m_paramCutoffFrequency = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDelayProcessorDesc", "m_paramCutoffFrequency"));
    CVMixDelayProcessorDesc::m_paramDelay = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDelayProcessorDesc", "m_paramDelay"));
    // CVMixDescription
    CVMixDescription::m_submixList = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDescription", "m_submixList"));
    CVMixDescription::m_sources = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDescription", "m_sources"));
    CVMixDescription::m_impulseResponseValues = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDescription", "m_impulseResponseValues"));
    CVMixDescription::m_nNameHashCode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDescription", "m_nNameHashCode"));
    // CVMixDiffusorProcessorDesc
    CVMixDiffusorProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDiffusorProcessorDesc", "m_desc"));
    // CVMixDualCompressorProcessorDesc
    CVMixDualCompressorProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDualCompressorProcessorDesc", "m_desc"));
    CVMixDualCompressorProcessorDesc::m_outParamLevel = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDualCompressorProcessorDesc", "m_outParamLevel"));
    CVMixDualCompressorProcessorDesc::m_outParamdBLevel = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDualCompressorProcessorDesc", "m_outParamdBLevel"));
    CVMixDualCompressorProcessorDesc::m_outParamReduction = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDualCompressorProcessorDesc", "m_outParamReduction"));
    // CVMixDynamics3BandProcessorDesc
    CVMixDynamics3BandProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDynamics3BandProcessorDesc", "m_desc"));
    // CVMixDynamicsCompressorProcessorDesc
    CVMixDynamicsCompressorProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDynamicsCompressorProcessorDesc", "m_desc"));
    CVMixDynamicsCompressorProcessorDesc::m_outParamLevel = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDynamicsCompressorProcessorDesc", "m_outParamLevel"));
    CVMixDynamicsCompressorProcessorDesc::m_outParamdBLevel = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDynamicsCompressorProcessorDesc", "m_outParamdBLevel"));
    CVMixDynamicsCompressorProcessorDesc::m_outParamReduction = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDynamicsCompressorProcessorDesc", "m_outParamReduction"));
    // CVMixDynamicsProcessorDesc
    CVMixDynamicsProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDynamicsProcessorDesc", "m_desc"));
    CVMixDynamicsProcessorDesc::m_outParamLevel = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDynamicsProcessorDesc", "m_outParamLevel"));
    CVMixDynamicsProcessorDesc::m_outParamdBLevel = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixDynamicsProcessorDesc", "m_outParamdBLevel"));
    // CVMixEQ8ProcessorDesc
    CVMixEQ8ProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixEQ8ProcessorDesc", "m_desc"));
    CVMixEQ8ProcessorDesc::m_paramEQScale = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixEQ8ProcessorDesc", "m_paramEQScale"));
    // CVMixEffectChainProcessorDesc
    CVMixEffectChainProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixEffectChainProcessorDesc", "m_desc"));
    CVMixEffectChainProcessorDesc::m_paramEffectName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixEffectChainProcessorDesc", "m_paramEffectName"));
    // CVMixEnvelopeProcessorDesc
    CVMixEnvelopeProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixEnvelopeProcessorDesc", "m_desc"));
    CVMixEnvelopeProcessorDesc::m_outParamLevel = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixEnvelopeProcessorDesc", "m_outParamLevel"));
    CVMixEnvelopeProcessorDesc::m_outParamdBLevel = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixEnvelopeProcessorDesc", "m_outParamdBLevel"));
    // CVMixFilterProcessorDesc
    CVMixFilterProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixFilterProcessorDesc", "m_desc"));
    CVMixFilterProcessorDesc::m_paramCutoffFreq = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixFilterProcessorDesc", "m_paramCutoffFreq"));
    CVMixFilterProcessorDesc::m_paramQ = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixFilterProcessorDesc", "m_paramQ"));
    // CVMixFlangerProcessorDesc
    CVMixFlangerProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixFlangerProcessorDesc", "m_desc"));
    CVMixFlangerProcessorDesc::m_paramDelay = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixFlangerProcessorDesc", "m_paramDelay"));
    CVMixFlangerProcessorDesc::m_paramModRate = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixFlangerProcessorDesc", "m_paramModRate"));
    CVMixFlangerProcessorDesc::m_paramModDepth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixFlangerProcessorDesc", "m_paramModDepth"));
    // CVMixFreeverbProcessorDesc
    CVMixFreeverbProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixFreeverbProcessorDesc", "m_desc"));
    // CVMixGraphInput
    CVMixGraphInput::m_nOffset = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixGraphInput", "m_nOffset"));
    // CVMixHeap
    CVMixHeap::m_storage = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixHeap", "m_storage"));
    // CVMixInputBase
    CVMixInputBase::m_name = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixInputBase", "m_name"));
    // CVMixModDelayProcessorDesc
    CVMixModDelayProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixModDelayProcessorDesc", "m_desc"));
    CVMixModDelayProcessorDesc::m_paramCutoffFrequency = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixModDelayProcessorDesc", "m_paramCutoffFrequency"));
    CVMixModDelayProcessorDesc::m_paramDelay = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixModDelayProcessorDesc", "m_paramDelay"));
    CVMixModDelayProcessorDesc::m_paramModRate = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixModDelayProcessorDesc", "m_paramModRate"));
    CVMixModDelayProcessorDesc::m_paramModDepth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixModDelayProcessorDesc", "m_paramModDepth"));
    // CVMixNameInputMeter
    CVMixNameInputMeter::m_nValueIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixNameInputMeter", "m_nValueIndex"));
    // CVMixOscProcessorDesc
    CVMixOscProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixOscProcessorDesc", "m_desc"));
    CVMixOscProcessorDesc::m_paramFrequency = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixOscProcessorDesc", "m_paramFrequency"));
    CVMixOscProcessorDesc::m_paramPhase = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixOscProcessorDesc", "m_paramPhase"));
    // CVMixPannerProcessorDesc
    CVMixPannerProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixPannerProcessorDesc", "m_desc"));
    CVMixPannerProcessorDesc::m_paramPan = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixPannerProcessorDesc", "m_paramPan"));
    // CVMixParameterBool
    CVMixParameterBool::m_offset = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixParameterBool", "m_offset"));
    // CVMixParameterEffectName
    CVMixParameterEffectName::m_offset = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixParameterEffectName", "m_offset"));
    // CVMixParameterFloat
    CVMixParameterFloat::m_offset = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixParameterFloat", "m_offset"));
    // CVMixPitchShiftProcessorDesc
    CVMixPitchShiftProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixPitchShiftProcessorDesc", "m_desc"));
    CVMixPitchShiftProcessorDesc::m_paramPitchScale = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixPitchShiftProcessorDesc", "m_paramPitchScale"));
    // CVMixPlateReverbProcessorDesc
    CVMixPlateReverbProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixPlateReverbProcessorDesc", "m_desc"));
    // CVMixPresetDSPProcessorDesc
    CVMixPresetDSPProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixPresetDSPProcessorDesc", "m_desc"));
    CVMixPresetDSPProcessorDesc::m_paramEffectName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixPresetDSPProcessorDesc", "m_paramEffectName"));
    // CVMixRuntimeGraph
    CVMixRuntimeGraph::m_submixes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixRuntimeGraph", "m_submixes"));
    CVMixRuntimeGraph::m_impulseResponseValues = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixRuntimeGraph", "m_impulseResponseValues"));
    CVMixRuntimeGraph::m_inputDefaultValues = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixRuntimeGraph", "m_inputDefaultValues"));
    CVMixRuntimeGraph::m_sources = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixRuntimeGraph", "m_sources"));
    CVMixRuntimeGraph::m_fixups = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixRuntimeGraph", "m_fixups"));
    // CVMixShaperProcessorDesc
    CVMixShaperProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixShaperProcessorDesc", "m_desc"));
    CVMixShaperProcessorDesc::m_paramDrive = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixShaperProcessorDesc", "m_paramDrive"));
    // CVMixSteamAudioDirectProcessorDesc
    CVMixSteamAudioDirectProcessorDesc::m_paramPositionX = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramPositionX"));
    CVMixSteamAudioDirectProcessorDesc::m_paramPositionY = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramPositionY"));
    CVMixSteamAudioDirectProcessorDesc::m_paramPositionZ = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramPositionZ"));
    CVMixSteamAudioDirectProcessorDesc::m_paramRightX = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramRightX"));
    CVMixSteamAudioDirectProcessorDesc::m_paramRightY = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramRightY"));
    CVMixSteamAudioDirectProcessorDesc::m_paramRightZ = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramRightZ"));
    CVMixSteamAudioDirectProcessorDesc::m_paramUpX = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramUpX"));
    CVMixSteamAudioDirectProcessorDesc::m_paramUpY = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramUpY"));
    CVMixSteamAudioDirectProcessorDesc::m_paramUpZ = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramUpZ"));
    CVMixSteamAudioDirectProcessorDesc::m_paramAheadX = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramAheadX"));
    CVMixSteamAudioDirectProcessorDesc::m_paramAheadY = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramAheadY"));
    CVMixSteamAudioDirectProcessorDesc::m_paramAheadZ = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramAheadZ"));
    CVMixSteamAudioDirectProcessorDesc::m_paramApplyDistanceAttenuation = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramApplyDistanceAttenuation"));
    CVMixSteamAudioDirectProcessorDesc::m_paramApplyAirAbsorption = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramApplyAirAbsorption"));
    CVMixSteamAudioDirectProcessorDesc::m_paramApplyDirectivity = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramApplyDirectivity"));
    CVMixSteamAudioDirectProcessorDesc::m_paramApplyOcclusion = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramApplyOcclusion"));
    CVMixSteamAudioDirectProcessorDesc::m_paramApplyTransmission = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramApplyTransmission"));
    CVMixSteamAudioDirectProcessorDesc::m_paramDipoleWeight = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramDipoleWeight"));
    CVMixSteamAudioDirectProcessorDesc::m_paramDipolePower = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramDipolePower"));
    CVMixSteamAudioDirectProcessorDesc::m_paramOcclusion = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramOcclusion"));
    CVMixSteamAudioDirectProcessorDesc::m_paramTransmissionLow = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramTransmissionLow"));
    CVMixSteamAudioDirectProcessorDesc::m_paramTransmissionMid = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramTransmissionMid"));
    CVMixSteamAudioDirectProcessorDesc::m_paramTransmissionHigh = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramTransmissionHigh"));
    CVMixSteamAudioDirectProcessorDesc::m_paramBand = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramBand"));
    CVMixSteamAudioDirectProcessorDesc::m_paramTransmission = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramTransmission"));
    // CVMixSteamAudioHRTFProcessorDesc
    CVMixSteamAudioHRTFProcessorDesc::m_paramPositionX = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioHRTFProcessorDesc", "m_paramPositionX"));
    CVMixSteamAudioHRTFProcessorDesc::m_paramPositionY = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioHRTFProcessorDesc", "m_paramPositionY"));
    CVMixSteamAudioHRTFProcessorDesc::m_paramPositionZ = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioHRTFProcessorDesc", "m_paramPositionZ"));
    CVMixSteamAudioHRTFProcessorDesc::m_paramInterpolation = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioHRTFProcessorDesc", "m_paramInterpolation"));
    CVMixSteamAudioHRTFProcessorDesc::m_paramDirectMixLevel = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioHRTFProcessorDesc", "m_paramDirectMixLevel"));
    CVMixSteamAudioHRTFProcessorDesc::m_paramPerspectiveCorrection = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioHRTFProcessorDesc", "m_paramPerspectiveCorrection"));
    CVMixSteamAudioHRTFProcessorDesc::m_paramRelativePosition = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioHRTFProcessorDesc", "m_paramRelativePosition"));
    CVMixSteamAudioHRTFProcessorDesc::m_paramDelayLeft = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioHRTFProcessorDesc", "m_paramDelayLeft"));
    CVMixSteamAudioHRTFProcessorDesc::m_paramDelayRight = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioHRTFProcessorDesc", "m_paramDelayRight"));
    // CVMixSteamAudioHybridReverbProcessorDesc
    CVMixSteamAudioHybridReverbProcessorDesc::m_paramReverbTimeLow = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioHybridReverbProcessorDesc", "m_paramReverbTimeLow"));
    CVMixSteamAudioHybridReverbProcessorDesc::m_paramReverbTimeMid = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioHybridReverbProcessorDesc", "m_paramReverbTimeMid"));
    CVMixSteamAudioHybridReverbProcessorDesc::m_paramReverbTimeHigh = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioHybridReverbProcessorDesc", "m_paramReverbTimeHigh"));
    CVMixSteamAudioHybridReverbProcessorDesc::m_paramBand = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioHybridReverbProcessorDesc", "m_paramBand"));
    CVMixSteamAudioHybridReverbProcessorDesc::m_paramReverbTime = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioHybridReverbProcessorDesc", "m_paramReverbTime"));
    // CVMixSteamAudioPathingProcessorDesc
    CVMixSteamAudioPathingProcessorDesc::m_paramPositionX = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioPathingProcessorDesc", "m_paramPositionX"));
    CVMixSteamAudioPathingProcessorDesc::m_paramPositionY = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioPathingProcessorDesc", "m_paramPositionY"));
    CVMixSteamAudioPathingProcessorDesc::m_paramPositionZ = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioPathingProcessorDesc", "m_paramPositionZ"));
    CVMixSteamAudioPathingProcessorDesc::m_paramPathingMixLevel = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioPathingProcessorDesc", "m_paramPathingMixLevel"));
    CVMixSteamAudioPathingProcessorDesc::m_paramBand = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioPathingProcessorDesc", "m_paramBand"));
    CVMixSteamAudioPathingProcessorDesc::m_paramArrayPathingEQ = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioPathingProcessorDesc", "m_paramArrayPathingEQ"));
    CVMixSteamAudioPathingProcessorDesc::m_paramArrayPathingCoefficients = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSteamAudioPathingProcessorDesc", "m_paramArrayPathingCoefficients"));
    // CVMixStereoDelayProcessorDesc
    CVMixStereoDelayProcessorDesc::m_paramDelayLeft = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixStereoDelayProcessorDesc", "m_paramDelayLeft"));
    CVMixStereoDelayProcessorDesc::m_paramDelayRight = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixStereoDelayProcessorDesc", "m_paramDelayRight"));
    // CVMixSubgraphSwitchProcessorDesc
    CVMixSubgraphSwitchProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSubgraphSwitchProcessorDesc", "m_desc"));
    CVMixSubgraphSwitchProcessorDesc::m_paramEffectName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSubgraphSwitchProcessorDesc", "m_paramEffectName"));
    CVMixSubgraphSwitchProcessorDesc::m_paramSelectionIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSubgraphSwitchProcessorDesc", "m_paramSelectionIndex"));
    // CVMixSubmix
    CVMixSubmix::m_name = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSubmix", "m_name"));
    CVMixSubmix::m_SendNames = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSubmix", "m_SendNames"));
    CVMixSubmix::m_nSoloNameHash = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSubmix", "m_nSoloNameHash"));
    CVMixSubmix::m_nChannels = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSubmix", "m_nChannels"));
    CVMixSubmix::m_nSendOperator = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSubmix", "m_nSendOperator"));
    CVMixSubmix::m_nMixDownRule = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSubmix", "m_nMixDownRule"));
    CVMixSubmix::m_nUpMixRule = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixSubmix", "m_nUpMixRule"));
    // CVMixUtilityProcessorDesc
    CVMixUtilityProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixUtilityProcessorDesc", "m_desc"));
    // CVMixVocoderProcessorDesc
    CVMixVocoderProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixVocoderProcessorDesc", "m_desc"));
    CVMixVocoderProcessorDesc::m_paramBandwidth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixVocoderProcessorDesc", "m_paramBandwidth"));
    // CVMixVsndInput
    CVMixVsndInput::m_defaultValue = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVMixVsndInput", "m_defaultValue"));
    // CVSound
    CVSound::m_Sentences = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVSound", "m_Sentences"));
    CVSound::m_nRate = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVSound", "m_nRate"));
    CVSound::m_nFormat = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVSound", "m_nFormat"));
    CVSound::m_nChannels = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVSound", "m_nChannels"));
    CVSound::m_nLoopStart = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVSound", "m_nLoopStart"));
    CVSound::m_nSampleCount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVSound", "m_nSampleCount"));
    CVSound::m_flDuration = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVSound", "m_flDuration"));
    CVSound::m_nStreamingSize = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVSound", "m_nStreamingSize"));
    CVSound::m_nLoopEnd = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVSound", "m_nLoopEnd"));
    // CVoiceContainerAmpedDecayingSineWave
    CVoiceContainerAmpedDecayingSineWave::m_flGainAmount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerAmpedDecayingSineWave", "m_flGainAmount"));
    // CVoiceContainerAnalysisBase
    CVoiceContainerAnalysisBase::m_curve = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerAnalysisBase", "m_curve"));
    // CVoiceContainerBase
    CVoiceContainerBase::m_bRegisteredVMix = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerBase", "m_bRegisteredVMix"));
    CVoiceContainerBase::m_nResourceName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerBase", "m_nResourceName"));
    CVoiceContainerBase::m_vSound = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerBase", "m_vSound"));
    CVoiceContainerBase::m_pEnvelopeAnalyzer = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerBase", "m_pEnvelopeAnalyzer"));
    // CVoiceContainerBlender
    CVoiceContainerBlender::m_firstSound = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerBlender", "m_firstSound"));
    CVoiceContainerBlender::m_secondSound = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerBlender", "m_secondSound"));
    CVoiceContainerBlender::m_flBlendFactor = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerBlender", "m_flBlendFactor"));
    // CVoiceContainerDecayingSineWave
    CVoiceContainerDecayingSineWave::m_flFrequency = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerDecayingSineWave", "m_flFrequency"));
    CVoiceContainerDecayingSineWave::m_flDecayTime = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerDecayingSineWave", "m_flDecayTime"));
    // CVoiceContainerEnum
    CVoiceContainerEnum::m_soundsToPlay = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerEnum", "m_soundsToPlay"));
    CVoiceContainerEnum::m_iSelection = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerEnum", "m_iSelection"));
    CVoiceContainerEnum::m_flCrossfadeTime = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerEnum", "m_flCrossfadeTime"));
    // CVoiceContainerEnvelopeAnalyzer
    CVoiceContainerEnvelopeAnalyzer::m_mode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerEnvelopeAnalyzer", "m_mode"));
    CVoiceContainerEnvelopeAnalyzer::m_fAnalysisWindowMs = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerEnvelopeAnalyzer", "m_fAnalysisWindowMs"));
    CVoiceContainerEnvelopeAnalyzer::m_flThreshold = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerEnvelopeAnalyzer", "m_flThreshold"));
    // CVoiceContainerGranulator
    CVoiceContainerGranulator::m_flGrainLength = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerGranulator", "m_flGrainLength"));
    CVoiceContainerGranulator::m_flGrainCrossfadeAmount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerGranulator", "m_flGrainCrossfadeAmount"));
    CVoiceContainerGranulator::m_flStartJitter = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerGranulator", "m_flStartJitter"));
    CVoiceContainerGranulator::m_flPlaybackJitter = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerGranulator", "m_flPlaybackJitter"));
    CVoiceContainerGranulator::m_bShouldWraparound = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerGranulator", "m_bShouldWraparound"));
    CVoiceContainerGranulator::m_sourceAudio = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerGranulator", "m_sourceAudio"));
    CVoiceContainerGranulator::m_bDoubleBufferSourceAudio = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerGranulator", "m_bDoubleBufferSourceAudio"));
    CVoiceContainerGranulator::m_flMaxSourceLength = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerGranulator", "m_flMaxSourceLength"));
    // CVoiceContainerLoopTrigger
    CVoiceContainerLoopTrigger::m_flRetriggerTimeMin = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerLoopTrigger", "m_flRetriggerTimeMin"));
    CVoiceContainerLoopTrigger::m_flRetriggerTimeMax = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerLoopTrigger", "m_flRetriggerTimeMax"));
    CVoiceContainerLoopTrigger::m_flFadeTime = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerLoopTrigger", "m_flFadeTime"));
    CVoiceContainerLoopTrigger::m_bCrossFade = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerLoopTrigger", "m_bCrossFade"));
    CVoiceContainerLoopTrigger::m_sound = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerLoopTrigger", "m_sound"));
    // CVoiceContainerLoopTriggerWithRandomPanner
    CVoiceContainerLoopTriggerWithRandomPanner::m_randomPannerControls = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerLoopTriggerWithRandomPanner", "m_randomPannerControls"));
    // CVoiceContainerLoopXFade
    CVoiceContainerLoopXFade::m_sound = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerLoopXFade", "m_sound"));
    CVoiceContainerLoopXFade::m_flLoopEnd = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerLoopXFade", "m_flLoopEnd"));
    CVoiceContainerLoopXFade::m_flLoopStart = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerLoopXFade", "m_flLoopStart"));
    CVoiceContainerLoopXFade::m_flFadeOut = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerLoopXFade", "m_flFadeOut"));
    CVoiceContainerLoopXFade::m_flFadeIn = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerLoopXFade", "m_flFadeIn"));
    CVoiceContainerLoopXFade::m_bPlayHead = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerLoopXFade", "m_bPlayHead"));
    CVoiceContainerLoopXFade::m_bPlayTail = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerLoopXFade", "m_bPlayTail"));
    CVoiceContainerLoopXFade::m_bEqualPow = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerLoopXFade", "m_bEqualPow"));
    // CVoiceContainerMultiBlender
    CVoiceContainerMultiBlender::m_soundsToPlay = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerMultiBlender", "m_soundsToPlay"));
    CVoiceContainerMultiBlender::m_flBlendFactor = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerMultiBlender", "m_flBlendFactor"));
    CVoiceContainerMultiBlender::m_flCrossover = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerMultiBlender", "m_flCrossover"));
    // CVoiceContainerParameterBlender
    CVoiceContainerParameterBlender::m_firstSound = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerParameterBlender", "m_firstSound"));
    CVoiceContainerParameterBlender::m_secondSound = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerParameterBlender", "m_secondSound"));
    CVoiceContainerParameterBlender::m_bEnableOcclusionBlend = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerParameterBlender", "m_bEnableOcclusionBlend"));
    CVoiceContainerParameterBlender::m_curve1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerParameterBlender", "m_curve1"));
    CVoiceContainerParameterBlender::m_curve2 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerParameterBlender", "m_curve2"));
    CVoiceContainerParameterBlender::m_bEnableDistanceBlend = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerParameterBlender", "m_bEnableDistanceBlend"));
    CVoiceContainerParameterBlender::m_curve3 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerParameterBlender", "m_curve3"));
    CVoiceContainerParameterBlender::m_curve4 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerParameterBlender", "m_curve4"));
    // CVoiceContainerRandomSampler
    CVoiceContainerRandomSampler::m_flAmplitude = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerRandomSampler", "m_flAmplitude"));
    CVoiceContainerRandomSampler::m_flAmplitudeJitter = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerRandomSampler", "m_flAmplitudeJitter"));
    CVoiceContainerRandomSampler::m_flTimeJitter = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerRandomSampler", "m_flTimeJitter"));
    CVoiceContainerRandomSampler::m_flMaxLength = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerRandomSampler", "m_flMaxLength"));
    CVoiceContainerRandomSampler::m_nNumDelayVariations = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerRandomSampler", "m_nNumDelayVariations"));
    CVoiceContainerRandomSampler::m_grainResources = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerRandomSampler", "m_grainResources"));
    // CVoiceContainerRealtimeFMSineWave
    CVoiceContainerRealtimeFMSineWave::m_flCarrierFrequency = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerRealtimeFMSineWave", "m_flCarrierFrequency"));
    CVoiceContainerRealtimeFMSineWave::m_flModulatorFrequency = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerRealtimeFMSineWave", "m_flModulatorFrequency"));
    CVoiceContainerRealtimeFMSineWave::m_flModulatorAmount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerRealtimeFMSineWave", "m_flModulatorAmount"));
    // CVoiceContainerSelector
    CVoiceContainerSelector::m_mode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerSelector", "m_mode"));
    CVoiceContainerSelector::m_soundsToPlay = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerSelector", "m_soundsToPlay"));
    CVoiceContainerSelector::m_fProbabilityWeights = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerSelector", "m_fProbabilityWeights"));
    // CVoiceContainerSet
    CVoiceContainerSet::m_soundsToPlay = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerSet", "m_soundsToPlay"));
    // CVoiceContainerSetElement
    CVoiceContainerSetElement::m_sound = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerSetElement", "m_sound"));
    CVoiceContainerSetElement::m_flVolumeDB = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerSetElement", "m_flVolumeDB"));
    // CVoiceContainerShapedNoise
    CVoiceContainerShapedNoise::m_bUseCurveForFrequency = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerShapedNoise", "m_bUseCurveForFrequency"));
    CVoiceContainerShapedNoise::m_flFrequency = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerShapedNoise", "m_flFrequency"));
    CVoiceContainerShapedNoise::m_frequencySweep = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerShapedNoise", "m_frequencySweep"));
    CVoiceContainerShapedNoise::m_bUseCurveForResonance = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerShapedNoise", "m_bUseCurveForResonance"));
    CVoiceContainerShapedNoise::m_flResonance = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerShapedNoise", "m_flResonance"));
    CVoiceContainerShapedNoise::m_resonanceSweep = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerShapedNoise", "m_resonanceSweep"));
    CVoiceContainerShapedNoise::m_bUseCurveForAmplitude = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerShapedNoise", "m_bUseCurveForAmplitude"));
    CVoiceContainerShapedNoise::m_flGainInDecibels = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerShapedNoise", "m_flGainInDecibels"));
    CVoiceContainerShapedNoise::m_gainSweep = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerShapedNoise", "m_gainSweep"));
    // CVoiceContainerStaticAdditiveSynth
    CVoiceContainerStaticAdditiveSynth::m_tones = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerStaticAdditiveSynth", "m_tones"));
    // CVoiceContainerSwitch
    CVoiceContainerSwitch::m_soundsToPlay = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerSwitch", "m_soundsToPlay"));
    // CVoiceContainerTapePlayer
    CVoiceContainerTapePlayer::m_bShouldWraparound = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerTapePlayer", "m_bShouldWraparound"));
    CVoiceContainerTapePlayer::m_sourceAudio = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerTapePlayer", "m_sourceAudio"));
    CVoiceContainerTapePlayer::m_flTapeSpeedAttackTime = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerTapePlayer", "m_flTapeSpeedAttackTime"));
    CVoiceContainerTapePlayer::m_flTapeSpeedReleaseTime = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerTapePlayer", "m_flTapeSpeedReleaseTime"));
    // CVoiceContainerVMixSnd
    CVoiceContainerVMixSnd::m_resourceName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVMixSnd", "m_resourceName"));
    // CVoiceContainerVsndRadioButton
    CVoiceContainerVsndRadioButton::m_namespace = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndRadioButton", "m_namespace"));
    CVoiceContainerVsndRadioButton::m_slot1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndRadioButton", "m_slot1"));
    CVoiceContainerVsndRadioButton::m_slot2 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndRadioButton", "m_slot2"));
    CVoiceContainerVsndRadioButton::m_slot3 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndRadioButton", "m_slot3"));
    CVoiceContainerVsndRadioButton::m_slot4 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndRadioButton", "m_slot4"));
    CVoiceContainerVsndRadioButton::m_slot5 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndRadioButton", "m_slot5"));
    CVoiceContainerVsndRadioButton::m_slot6 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndRadioButton", "m_slot6"));
    CVoiceContainerVsndRadioButton::m_slot7 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndRadioButton", "m_slot7"));
    CVoiceContainerVsndRadioButton::m_slot8 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndRadioButton", "m_slot8"));
    CVoiceContainerVsndRadioButton::m_slot9 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndRadioButton", "m_slot9"));
    CVoiceContainerVsndRadioButton::m_slot10 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndRadioButton", "m_slot10"));
    CVoiceContainerVsndRadioButton::m_slot11 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndRadioButton", "m_slot11"));
    CVoiceContainerVsndRadioButton::m_slot12 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndRadioButton", "m_slot12"));
    CVoiceContainerVsndRadioButton::m_slot13 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndRadioButton", "m_slot13"));
    CVoiceContainerVsndRadioButton::m_slot14 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndRadioButton", "m_slot14"));
    CVoiceContainerVsndRadioButton::m_slot15 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndRadioButton", "m_slot15"));
    CVoiceContainerVsndRadioButton::m_slot16 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndRadioButton", "m_slot16"));
    // CVoiceContainerVsndTrigger
    CVoiceContainerVsndTrigger::m_namespace = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndTrigger", "m_namespace"));
    CVoiceContainerVsndTrigger::m_slot1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndTrigger", "m_slot1"));
    CVoiceContainerVsndTrigger::m_slot2 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndTrigger", "m_slot2"));
    CVoiceContainerVsndTrigger::m_slot3 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndTrigger", "m_slot3"));
    CVoiceContainerVsndTrigger::m_slot4 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndTrigger", "m_slot4"));
    CVoiceContainerVsndTrigger::m_slot5 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndTrigger", "m_slot5"));
    CVoiceContainerVsndTrigger::m_slot6 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndTrigger", "m_slot6"));
    CVoiceContainerVsndTrigger::m_slot7 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndTrigger", "m_slot7"));
    CVoiceContainerVsndTrigger::m_slot8 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndTrigger", "m_slot8"));
    CVoiceContainerVsndTrigger::m_slot9 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndTrigger", "m_slot9"));
    CVoiceContainerVsndTrigger::m_slot10 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndTrigger", "m_slot10"));
    CVoiceContainerVsndTrigger::m_slot11 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndTrigger", "m_slot11"));
    CVoiceContainerVsndTrigger::m_slot12 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndTrigger", "m_slot12"));
    CVoiceContainerVsndTrigger::m_slot13 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndTrigger", "m_slot13"));
    CVoiceContainerVsndTrigger::m_slot14 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndTrigger", "m_slot14"));
    CVoiceContainerVsndTrigger::m_slot15 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndTrigger", "m_slot15"));
    CVoiceContainerVsndTrigger::m_slot16 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVoiceContainerVsndTrigger", "m_slot16"));
    // CVsndRadioButtonSlot
    CVsndRadioButtonSlot::m_bEnableVsnd = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVsndRadioButtonSlot", "m_bEnableVsnd"));
    CVsndRadioButtonSlot::m_vsnd = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVsndRadioButtonSlot", "m_vsnd"));
    CVsndRadioButtonSlot::m_bEnableEndcap = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVsndRadioButtonSlot", "m_bEnableEndcap"));
    CVsndRadioButtonSlot::m_endcapVsnd = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVsndRadioButtonSlot", "m_endcapVsnd"));
    CVsndRadioButtonSlot::m_bEnableLoopcap = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVsndRadioButtonSlot", "m_bEnableLoopcap"));
    CVsndRadioButtonSlot::m_loopcapVsnd = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVsndRadioButtonSlot", "m_loopcapVsnd"));
    CVsndRadioButtonSlot::m_group = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVsndRadioButtonSlot", "m_group"));
    CVsndRadioButtonSlot::m_volume = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVsndRadioButtonSlot", "m_volume"));
    CVsndRadioButtonSlot::m_fadeOut = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVsndRadioButtonSlot", "m_fadeOut"));
    CVsndRadioButtonSlot::m_mode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVsndRadioButtonSlot", "m_mode"));
    // CVsndTriggerSlot
    CVsndTriggerSlot::m_bEnableVsnd = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVsndTriggerSlot", "m_bEnableVsnd"));
    CVsndTriggerSlot::m_vsnd = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVsndTriggerSlot", "m_vsnd"));
    CVsndTriggerSlot::m_bEnableEndcap = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVsndTriggerSlot", "m_bEnableEndcap"));
    CVsndTriggerSlot::m_endcapVsnd = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVsndTriggerSlot", "m_endcapVsnd"));
    CVsndTriggerSlot::m_bEnableLoopcap = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVsndTriggerSlot", "m_bEnableLoopcap"));
    CVsndTriggerSlot::m_loopcapVsnd = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVsndTriggerSlot", "m_loopcapVsnd"));
    CVsndTriggerSlot::m_volume = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVsndTriggerSlot", "m_volume"));
    CVsndTriggerSlot::m_fadeOut = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVsndTriggerSlot", "m_fadeOut"));
    CVsndTriggerSlot::m_mode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CVsndTriggerSlot", "m_mode"));
    // CollisionDetailLayerInfo_t
    CollisionDetailLayerInfo_t::m_sDescription = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CollisionDetailLayerInfo_t", "m_sDescription"));
    CollisionDetailLayerInfo_t::m_sFriendlyName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CollisionDetailLayerInfo_t", "m_sFriendlyName"));
    CollisionDetailLayerInfo_t::m_bIsQueryOnly = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CollisionDetailLayerInfo_t", "m_bIsQueryOnly"));
    CollisionDetailLayerInfo_t::m_sParentDetailLayer = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CollisionDetailLayerInfo_t", "m_sParentDetailLayer"));
    CollisionDetailLayerInfo_t::m_vecSubtreeDetailLayers = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CollisionDetailLayerInfo_t", "m_vecSubtreeDetailLayers"));
    CollisionDetailLayerInfo_t::m_bNotPickable = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CollisionDetailLayerInfo_t", "m_bNotPickable"));
    // CovMatrix3
    CovMatrix3::m_vDiag = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CovMatrix3", "m_vDiag"));
    CovMatrix3::m_flXY = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CovMatrix3", "m_flXY"));
    CovMatrix3::m_flXZ = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CovMatrix3", "m_flXZ"));
    CovMatrix3::m_flYZ = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "CovMatrix3", "m_flYZ"));
    // Dop26_t
    Dop26_t::m_flSupport = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "Dop26_t", "m_flSupport"));
    // FeAnimStrayRadius_t
    FeAnimStrayRadius_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAnimStrayRadius_t", "nNode"));
    FeAnimStrayRadius_t::flMaxDist = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAnimStrayRadius_t", "flMaxDist"));
    FeAnimStrayRadius_t::flRelaxationFactor = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAnimStrayRadius_t", "flRelaxationFactor"));
    // FeAntiTunnelGroupBuild_t
    FeAntiTunnelGroupBuild_t::m_nVertexMapHash = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAntiTunnelGroupBuild_t", "m_nVertexMapHash"));
    FeAntiTunnelGroupBuild_t::m_nCollisionMask = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAntiTunnelGroupBuild_t", "m_nCollisionMask"));
    // FeAntiTunnelProbeBuild_t
    FeAntiTunnelProbeBuild_t::flWeight = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAntiTunnelProbeBuild_t", "flWeight"));
    FeAntiTunnelProbeBuild_t::flActivationDistance = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAntiTunnelProbeBuild_t", "flActivationDistance"));
    FeAntiTunnelProbeBuild_t::flBias = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAntiTunnelProbeBuild_t", "flBias"));
    FeAntiTunnelProbeBuild_t::flCurvature = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAntiTunnelProbeBuild_t", "flCurvature"));
    FeAntiTunnelProbeBuild_t::nFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAntiTunnelProbeBuild_t", "nFlags"));
    FeAntiTunnelProbeBuild_t::nProbeNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAntiTunnelProbeBuild_t", "nProbeNode"));
    FeAntiTunnelProbeBuild_t::targetNodes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAntiTunnelProbeBuild_t", "targetNodes"));
    // FeAntiTunnelProbe_t
    FeAntiTunnelProbe_t::flWeight = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAntiTunnelProbe_t", "flWeight"));
    FeAntiTunnelProbe_t::nFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAntiTunnelProbe_t", "nFlags"));
    FeAntiTunnelProbe_t::nProbeNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAntiTunnelProbe_t", "nProbeNode"));
    FeAntiTunnelProbe_t::nCount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAntiTunnelProbe_t", "nCount"));
    FeAntiTunnelProbe_t::nBegin = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAntiTunnelProbe_t", "nBegin"));
    FeAntiTunnelProbe_t::flActivationDistance = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAntiTunnelProbe_t", "flActivationDistance"));
    FeAntiTunnelProbe_t::flCurvatureRadius = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAntiTunnelProbe_t", "flCurvatureRadius"));
    FeAntiTunnelProbe_t::flBias = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAntiTunnelProbe_t", "flBias"));
    // FeAxialEdgeBend_t
    FeAxialEdgeBend_t::te = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAxialEdgeBend_t", "te"));
    FeAxialEdgeBend_t::tv = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAxialEdgeBend_t", "tv"));
    FeAxialEdgeBend_t::flDist = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAxialEdgeBend_t", "flDist"));
    FeAxialEdgeBend_t::flWeight = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAxialEdgeBend_t", "flWeight"));
    FeAxialEdgeBend_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeAxialEdgeBend_t", "nNode"));
    // FeBandBendLimit_t
    FeBandBendLimit_t::flDistMin = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBandBendLimit_t", "flDistMin"));
    FeBandBendLimit_t::flDistMax = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBandBendLimit_t", "flDistMax"));
    FeBandBendLimit_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBandBendLimit_t", "nNode"));
    // FeBoneMergeLink_t
    FeBoneMergeLink_t::m_nParentHash = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBoneMergeLink_t", "m_nParentHash"));
    FeBoneMergeLink_t::m_nChildNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBoneMergeLink_t", "m_nChildNode"));
    // FeBoxRigid_t
    FeBoxRigid_t::tmFrame2 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBoxRigid_t", "tmFrame2"));
    FeBoxRigid_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBoxRigid_t", "nNode"));
    FeBoxRigid_t::nCollisionMask = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBoxRigid_t", "nCollisionMask"));
    FeBoxRigid_t::vSize = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBoxRigid_t", "vSize"));
    FeBoxRigid_t::nVertexMapIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBoxRigid_t", "nVertexMapIndex"));
    FeBoxRigid_t::nFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBoxRigid_t", "nFlags"));
    // FeBuildBoxRigid_t
    FeBuildBoxRigid_t::m_nPriority = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBuildBoxRigid_t", "m_nPriority"));
    FeBuildBoxRigid_t::m_nVertexMapHash = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBuildBoxRigid_t", "m_nVertexMapHash"));
    FeBuildBoxRigid_t::m_nAntitunnelGroupBits = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBuildBoxRigid_t", "m_nAntitunnelGroupBits"));
    // FeBuildSDFRigid_t
    FeBuildSDFRigid_t::m_nPriority = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBuildSDFRigid_t", "m_nPriority"));
    FeBuildSDFRigid_t::m_nVertexMapHash = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBuildSDFRigid_t", "m_nVertexMapHash"));
    FeBuildSDFRigid_t::m_nAntitunnelGroupBits = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBuildSDFRigid_t", "m_nAntitunnelGroupBits"));
    // FeBuildSphereRigid_t
    FeBuildSphereRigid_t::m_nPriority = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBuildSphereRigid_t", "m_nPriority"));
    FeBuildSphereRigid_t::m_nVertexMapHash = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBuildSphereRigid_t", "m_nVertexMapHash"));
    FeBuildSphereRigid_t::m_nAntitunnelGroupBits = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBuildSphereRigid_t", "m_nAntitunnelGroupBits"));
    // FeBuildTaperedCapsuleRigid_t
    FeBuildTaperedCapsuleRigid_t::m_nPriority = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBuildTaperedCapsuleRigid_t", "m_nPriority"));
    FeBuildTaperedCapsuleRigid_t::m_nVertexMapHash = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBuildTaperedCapsuleRigid_t", "m_nVertexMapHash"));
    FeBuildTaperedCapsuleRigid_t::m_nAntitunnelGroupBits = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeBuildTaperedCapsuleRigid_t", "m_nAntitunnelGroupBits"));
    // FeCollisionPlane_t
    FeCollisionPlane_t::nCtrlParent = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeCollisionPlane_t", "nCtrlParent"));
    FeCollisionPlane_t::nChildNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeCollisionPlane_t", "nChildNode"));
    FeCollisionPlane_t::m_Plane = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeCollisionPlane_t", "m_Plane"));
    FeCollisionPlane_t::flStrength = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeCollisionPlane_t", "flStrength"));
    // FeCtrlOffset_t
    FeCtrlOffset_t::vOffset = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeCtrlOffset_t", "vOffset"));
    FeCtrlOffset_t::nCtrlParent = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeCtrlOffset_t", "nCtrlParent"));
    FeCtrlOffset_t::nCtrlChild = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeCtrlOffset_t", "nCtrlChild"));
    // FeCtrlOsOffset_t
    FeCtrlOsOffset_t::nCtrlParent = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeCtrlOsOffset_t", "nCtrlParent"));
    FeCtrlOsOffset_t::nCtrlChild = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeCtrlOsOffset_t", "nCtrlChild"));
    // FeCtrlSoftOffset_t
    FeCtrlSoftOffset_t::nCtrlParent = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeCtrlSoftOffset_t", "nCtrlParent"));
    FeCtrlSoftOffset_t::nCtrlChild = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeCtrlSoftOffset_t", "nCtrlChild"));
    FeCtrlSoftOffset_t::vOffset = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeCtrlSoftOffset_t", "vOffset"));
    FeCtrlSoftOffset_t::flAlpha = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeCtrlSoftOffset_t", "flAlpha"));
    // FeDynKinLink_t
    FeDynKinLink_t::m_nParent = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeDynKinLink_t", "m_nParent"));
    FeDynKinLink_t::m_nChild = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeDynKinLink_t", "m_nChild"));
    // FeEdgeDesc_t
    FeEdgeDesc_t::nEdge = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeEdgeDesc_t", "nEdge"));
    FeEdgeDesc_t::nSide = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeEdgeDesc_t", "nSide"));
    FeEdgeDesc_t::nVirtElem = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeEdgeDesc_t", "nVirtElem"));
    // FeEffectDesc_t
    FeEffectDesc_t::sName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeEffectDesc_t", "sName"));
    FeEffectDesc_t::nNameHash = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeEffectDesc_t", "nNameHash"));
    FeEffectDesc_t::nType = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeEffectDesc_t", "nType"));
    FeEffectDesc_t::m_Params = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeEffectDesc_t", "m_Params"));
    // FeFitInfluence_t
    FeFitInfluence_t::nVertexNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeFitInfluence_t", "nVertexNode"));
    FeFitInfluence_t::flWeight = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeFitInfluence_t", "flWeight"));
    FeFitInfluence_t::nMatrixNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeFitInfluence_t", "nMatrixNode"));
    // FeFitMatrix_t
    FeFitMatrix_t::bone = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeFitMatrix_t", "bone"));
    FeFitMatrix_t::vCenter = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeFitMatrix_t", "vCenter"));
    FeFitMatrix_t::nEnd = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeFitMatrix_t", "nEnd"));
    FeFitMatrix_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeFitMatrix_t", "nNode"));
    FeFitMatrix_t::nBeginDynamic = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeFitMatrix_t", "nBeginDynamic"));
    // FeFitWeight_t
    FeFitWeight_t::flWeight = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeFitWeight_t", "flWeight"));
    FeFitWeight_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeFitWeight_t", "nNode"));
    FeFitWeight_t::nDummy = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeFitWeight_t", "nDummy"));
    // FeFollowNode_t
    FeFollowNode_t::nParentNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeFollowNode_t", "nParentNode"));
    FeFollowNode_t::nChildNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeFollowNode_t", "nChildNode"));
    FeFollowNode_t::flWeight = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeFollowNode_t", "flWeight"));
    // FeHingeLimitBuild_t
    FeHingeLimitBuild_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeHingeLimitBuild_t", "nNode"));
    FeHingeLimitBuild_t::nFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeHingeLimitBuild_t", "nFlags"));
    FeHingeLimitBuild_t::flLimitCW = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeHingeLimitBuild_t", "flLimitCW"));
    FeHingeLimitBuild_t::flLimitCCW = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeHingeLimitBuild_t", "flLimitCCW"));
    // FeHingeLimit_t
    FeHingeLimit_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeHingeLimit_t", "nNode"));
    FeHingeLimit_t::nFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeHingeLimit_t", "nFlags"));
    FeHingeLimit_t::flWeight4 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeHingeLimit_t", "flWeight4"));
    FeHingeLimit_t::flWeight5 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeHingeLimit_t", "flWeight5"));
    FeHingeLimit_t::flAngleCenter = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeHingeLimit_t", "flAngleCenter"));
    FeHingeLimit_t::flAngleExtents = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeHingeLimit_t", "flAngleExtents"));
    // FeKelagerBend2_t
    FeKelagerBend2_t::flWeight = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeKelagerBend2_t", "flWeight"));
    FeKelagerBend2_t::flHeight0 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeKelagerBend2_t", "flHeight0"));
    FeKelagerBend2_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeKelagerBend2_t", "nNode"));
    FeKelagerBend2_t::nReserved = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeKelagerBend2_t", "nReserved"));
    // FeModelSelfCollisionLayer_t
    FeModelSelfCollisionLayer_t::m_Name = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeModelSelfCollisionLayer_t", "m_Name"));
    FeModelSelfCollisionLayer_t::m_Nodes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeModelSelfCollisionLayer_t", "m_Nodes"));
    FeModelSelfCollisionLayer_t::m_flParentReaction = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeModelSelfCollisionLayer_t", "m_flParentReaction"));
    FeModelSelfCollisionLayer_t::m_nFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeModelSelfCollisionLayer_t", "m_nFlags"));
    FeModelSelfCollisionLayer_t::m_nEndIdx = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeModelSelfCollisionLayer_t", "m_nEndIdx"));
    // FeMorphLayerDepr_t
    FeMorphLayerDepr_t::m_Name = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeMorphLayerDepr_t", "m_Name"));
    FeMorphLayerDepr_t::m_nNameHash = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeMorphLayerDepr_t", "m_nNameHash"));
    FeMorphLayerDepr_t::m_Nodes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeMorphLayerDepr_t", "m_Nodes"));
    FeMorphLayerDepr_t::m_InitPos = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeMorphLayerDepr_t", "m_InitPos"));
    FeMorphLayerDepr_t::m_Gravity = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeMorphLayerDepr_t", "m_Gravity"));
    FeMorphLayerDepr_t::m_GoalStrength = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeMorphLayerDepr_t", "m_GoalStrength"));
    FeMorphLayerDepr_t::m_GoalDamping = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeMorphLayerDepr_t", "m_GoalDamping"));
    FeMorphLayerDepr_t::m_nFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeMorphLayerDepr_t", "m_nFlags"));
    // FeNodeBase_t
    FeNodeBase_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeBase_t", "nNode"));
    FeNodeBase_t::nDummy = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeBase_t", "nDummy"));
    FeNodeBase_t::nNodeX0 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeBase_t", "nNodeX0"));
    FeNodeBase_t::nNodeX1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeBase_t", "nNodeX1"));
    FeNodeBase_t::nNodeY0 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeBase_t", "nNodeY0"));
    FeNodeBase_t::nNodeY1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeBase_t", "nNodeY1"));
    FeNodeBase_t::qAdjust = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeBase_t", "qAdjust"));
    // FeNodeIntegrator_t
    FeNodeIntegrator_t::flPointDamping = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeIntegrator_t", "flPointDamping"));
    FeNodeIntegrator_t::flAnimationForceAttraction = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeIntegrator_t", "flAnimationForceAttraction"));
    FeNodeIntegrator_t::flAnimationVertexAttraction = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeIntegrator_t", "flAnimationVertexAttraction"));
    FeNodeIntegrator_t::flGravity = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeIntegrator_t", "flGravity"));
    // FeNodeReverseOffset_t
    FeNodeReverseOffset_t::vOffset = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeReverseOffset_t", "vOffset"));
    FeNodeReverseOffset_t::nBoneCtrl = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeReverseOffset_t", "nBoneCtrl"));
    FeNodeReverseOffset_t::nTargetNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeReverseOffset_t", "nTargetNode"));
    // FeNodeStrayBox_t
    FeNodeStrayBox_t::vMin = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeStrayBox_t", "vMin"));
    FeNodeStrayBox_t::nFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeStrayBox_t", "nFlags"));
    FeNodeStrayBox_t::vMax = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeStrayBox_t", "vMax"));
    FeNodeStrayBox_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeStrayBox_t", "nNode"));
    // FeNodeWindBase_t
    FeNodeWindBase_t::nNodeX0 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeWindBase_t", "nNodeX0"));
    FeNodeWindBase_t::nNodeX1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeWindBase_t", "nNodeX1"));
    FeNodeWindBase_t::nNodeY0 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeWindBase_t", "nNodeY0"));
    FeNodeWindBase_t::nNodeY1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeNodeWindBase_t", "nNodeY1"));
    // FePrism_t
    FePrism_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FePrism_t", "nNode"));
    FePrism_t::flVolume = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FePrism_t", "flVolume"));
    // FeProxyVertexMap_t
    FeProxyVertexMap_t::m_Name = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeProxyVertexMap_t", "m_Name"));
    FeProxyVertexMap_t::m_flWeight = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeProxyVertexMap_t", "m_flWeight"));
    // FeQuad_t
    FeQuad_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeQuad_t", "nNode"));
    FeQuad_t::flSlack = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeQuad_t", "flSlack"));
    FeQuad_t::vShape = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeQuad_t", "vShape"));
    // FeRigidColliderIndices_t
    FeRigidColliderIndices_t::m_nTaperedCapsuleRigidIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeRigidColliderIndices_t", "m_nTaperedCapsuleRigidIndex"));
    FeRigidColliderIndices_t::m_nSphereRigidIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeRigidColliderIndices_t", "m_nSphereRigidIndex"));
    FeRigidColliderIndices_t::m_nBoxRigidIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeRigidColliderIndices_t", "m_nBoxRigidIndex"));
    FeRigidColliderIndices_t::m_nSDFRigidIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeRigidColliderIndices_t", "m_nSDFRigidIndex"));
    FeRigidColliderIndices_t::m_nCollisionPlaneIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeRigidColliderIndices_t", "m_nCollisionPlaneIndex"));
    // FeRodConstraint_t
    FeRodConstraint_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeRodConstraint_t", "nNode"));
    FeRodConstraint_t::flMaxDist = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeRodConstraint_t", "flMaxDist"));
    FeRodConstraint_t::flMinDist = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeRodConstraint_t", "flMinDist"));
    FeRodConstraint_t::flWeight0 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeRodConstraint_t", "flWeight0"));
    FeRodConstraint_t::flRelaxationFactor = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeRodConstraint_t", "flRelaxationFactor"));
    // FeSDFRigid_t
    FeSDFRigid_t::vLocalMin = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSDFRigid_t", "vLocalMin"));
    FeSDFRigid_t::vLocalMax = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSDFRigid_t", "vLocalMax"));
    FeSDFRigid_t::flBounciness = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSDFRigid_t", "flBounciness"));
    FeSDFRigid_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSDFRigid_t", "nNode"));
    FeSDFRigid_t::nCollisionMask = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSDFRigid_t", "nCollisionMask"));
    FeSDFRigid_t::nVertexMapIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSDFRigid_t", "nVertexMapIndex"));
    FeSDFRigid_t::nFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSDFRigid_t", "nFlags"));
    FeSDFRigid_t::m_Distances = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSDFRigid_t", "m_Distances"));
    FeSDFRigid_t::m_nWidth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSDFRigid_t", "m_nWidth"));
    FeSDFRigid_t::m_nHeight = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSDFRigid_t", "m_nHeight"));
    FeSDFRigid_t::m_nDepth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSDFRigid_t", "m_nDepth"));
    // FeSimdAnimStrayRadius_t
    FeSimdAnimStrayRadius_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdAnimStrayRadius_t", "nNode"));
    FeSimdAnimStrayRadius_t::flMaxDist = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdAnimStrayRadius_t", "flMaxDist"));
    FeSimdAnimStrayRadius_t::flRelaxationFactor = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdAnimStrayRadius_t", "flRelaxationFactor"));
    // FeSimdNodeBase_t
    FeSimdNodeBase_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdNodeBase_t", "nNode"));
    FeSimdNodeBase_t::nNodeX0 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdNodeBase_t", "nNodeX0"));
    FeSimdNodeBase_t::nNodeX1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdNodeBase_t", "nNodeX1"));
    FeSimdNodeBase_t::nNodeY0 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdNodeBase_t", "nNodeY0"));
    FeSimdNodeBase_t::nNodeY1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdNodeBase_t", "nNodeY1"));
    FeSimdNodeBase_t::nDummy = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdNodeBase_t", "nDummy"));
    FeSimdNodeBase_t::qAdjust = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdNodeBase_t", "qAdjust"));
    // FeSimdPrism_t
    FeSimdPrism_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdPrism_t", "nNode"));
    FeSimdPrism_t::flVolume = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdPrism_t", "flVolume"));
    // FeSimdQuad_t
    FeSimdQuad_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdQuad_t", "nNode"));
    FeSimdQuad_t::f4Slack = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdQuad_t", "f4Slack"));
    FeSimdQuad_t::vShape = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdQuad_t", "vShape"));
    FeSimdQuad_t::f4Weights = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdQuad_t", "f4Weights"));
    // FeSimdRodConstraintAnim_t
    FeSimdRodConstraintAnim_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdRodConstraintAnim_t", "nNode"));
    FeSimdRodConstraintAnim_t::f4Weight0 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdRodConstraintAnim_t", "f4Weight0"));
    FeSimdRodConstraintAnim_t::f4RelaxationFactor = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdRodConstraintAnim_t", "f4RelaxationFactor"));
    // FeSimdRodConstraint_t
    FeSimdRodConstraint_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdRodConstraint_t", "nNode"));
    FeSimdRodConstraint_t::f4MaxDist = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdRodConstraint_t", "f4MaxDist"));
    FeSimdRodConstraint_t::f4MinDist = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdRodConstraint_t", "f4MinDist"));
    FeSimdRodConstraint_t::f4Weight0 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdRodConstraint_t", "f4Weight0"));
    FeSimdRodConstraint_t::f4RelaxationFactor = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdRodConstraint_t", "f4RelaxationFactor"));
    // FeSimdSpringIntegrator_t
    FeSimdSpringIntegrator_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdSpringIntegrator_t", "nNode"));
    FeSimdSpringIntegrator_t::flSpringRestLength = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdSpringIntegrator_t", "flSpringRestLength"));
    FeSimdSpringIntegrator_t::flSpringConstant = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdSpringIntegrator_t", "flSpringConstant"));
    FeSimdSpringIntegrator_t::flSpringDamping = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdSpringIntegrator_t", "flSpringDamping"));
    FeSimdSpringIntegrator_t::flNodeWeight0 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdSpringIntegrator_t", "flNodeWeight0"));
    // FeSimdTri_t
    FeSimdTri_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdTri_t", "nNode"));
    FeSimdTri_t::w1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdTri_t", "w1"));
    FeSimdTri_t::w2 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdTri_t", "w2"));
    FeSimdTri_t::v1x = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdTri_t", "v1x"));
    FeSimdTri_t::v2 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSimdTri_t", "v2"));
    // FeSoftParent_t
    FeSoftParent_t::nParent = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSoftParent_t", "nParent"));
    FeSoftParent_t::flAlpha = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSoftParent_t", "flAlpha"));
    // FeSourceEdge_t
    FeSourceEdge_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSourceEdge_t", "nNode"));
    // FeSphereRigid_t
    FeSphereRigid_t::vSphere = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSphereRigid_t", "vSphere"));
    FeSphereRigid_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSphereRigid_t", "nNode"));
    FeSphereRigid_t::nCollisionMask = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSphereRigid_t", "nCollisionMask"));
    FeSphereRigid_t::nVertexMapIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSphereRigid_t", "nVertexMapIndex"));
    FeSphereRigid_t::nFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSphereRigid_t", "nFlags"));
    // FeSpringIntegrator_t
    FeSpringIntegrator_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSpringIntegrator_t", "nNode"));
    FeSpringIntegrator_t::flSpringRestLength = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSpringIntegrator_t", "flSpringRestLength"));
    FeSpringIntegrator_t::flSpringConstant = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSpringIntegrator_t", "flSpringConstant"));
    FeSpringIntegrator_t::flSpringDamping = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSpringIntegrator_t", "flSpringDamping"));
    FeSpringIntegrator_t::flNodeWeight0 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeSpringIntegrator_t", "flNodeWeight0"));
    // FeStiffHingeBuild_t
    FeStiffHingeBuild_t::flMaxAngle = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeStiffHingeBuild_t", "flMaxAngle"));
    FeStiffHingeBuild_t::flStrength = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeStiffHingeBuild_t", "flStrength"));
    FeStiffHingeBuild_t::flMotionBias = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeStiffHingeBuild_t", "flMotionBias"));
    FeStiffHingeBuild_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeStiffHingeBuild_t", "nNode"));
    // FeTaperedCapsuleRigid_t
    FeTaperedCapsuleRigid_t::vSphere = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeTaperedCapsuleRigid_t", "vSphere"));
    FeTaperedCapsuleRigid_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeTaperedCapsuleRigid_t", "nNode"));
    FeTaperedCapsuleRigid_t::nCollisionMask = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeTaperedCapsuleRigid_t", "nCollisionMask"));
    FeTaperedCapsuleRigid_t::nVertexMapIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeTaperedCapsuleRigid_t", "nVertexMapIndex"));
    FeTaperedCapsuleRigid_t::nFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeTaperedCapsuleRigid_t", "nFlags"));
    // FeTaperedCapsuleStretch_t
    FeTaperedCapsuleStretch_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeTaperedCapsuleStretch_t", "nNode"));
    FeTaperedCapsuleStretch_t::nCollisionMask = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeTaperedCapsuleStretch_t", "nCollisionMask"));
    FeTaperedCapsuleStretch_t::nDummy = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeTaperedCapsuleStretch_t", "nDummy"));
    FeTaperedCapsuleStretch_t::flRadius = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeTaperedCapsuleStretch_t", "flRadius"));
    // FeTreeChildren_t
    FeTreeChildren_t::nChild = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeTreeChildren_t", "nChild"));
    // FeTri_t
    FeTri_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeTri_t", "nNode"));
    FeTri_t::w1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeTri_t", "w1"));
    FeTri_t::w2 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeTri_t", "w2"));
    FeTri_t::v1x = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeTri_t", "v1x"));
    FeTri_t::v2 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeTri_t", "v2"));
    // FeTwistConstraint_t
    FeTwistConstraint_t::nNodeOrient = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeTwistConstraint_t", "nNodeOrient"));
    FeTwistConstraint_t::nNodeEnd = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeTwistConstraint_t", "nNodeEnd"));
    FeTwistConstraint_t::flTwistRelax = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeTwistConstraint_t", "flTwistRelax"));
    FeTwistConstraint_t::flSwingRelax = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeTwistConstraint_t", "flSwingRelax"));
    // FeVertexMapBuild_t
    FeVertexMapBuild_t::m_VertexMapName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeVertexMapBuild_t", "m_VertexMapName"));
    FeVertexMapBuild_t::m_nNameHash = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeVertexMapBuild_t", "m_nNameHash"));
    FeVertexMapBuild_t::m_Color = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeVertexMapBuild_t", "m_Color"));
    FeVertexMapBuild_t::m_flVolumetricSolveStrength = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeVertexMapBuild_t", "m_flVolumetricSolveStrength"));
    FeVertexMapBuild_t::m_nScaleSourceNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeVertexMapBuild_t", "m_nScaleSourceNode"));
    FeVertexMapBuild_t::m_Weights = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeVertexMapBuild_t", "m_Weights"));
    // FeVertexMapDesc_t
    FeVertexMapDesc_t::sName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeVertexMapDesc_t", "sName"));
    FeVertexMapDesc_t::nNameHash = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeVertexMapDesc_t", "nNameHash"));
    FeVertexMapDesc_t::nColor = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeVertexMapDesc_t", "nColor"));
    FeVertexMapDesc_t::nFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeVertexMapDesc_t", "nFlags"));
    FeVertexMapDesc_t::nVertexBase = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeVertexMapDesc_t", "nVertexBase"));
    FeVertexMapDesc_t::nVertexCount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeVertexMapDesc_t", "nVertexCount"));
    FeVertexMapDesc_t::nMapOffset = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeVertexMapDesc_t", "nMapOffset"));
    FeVertexMapDesc_t::nNodeListOffset = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeVertexMapDesc_t", "nNodeListOffset"));
    FeVertexMapDesc_t::vCenterOfMass = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeVertexMapDesc_t", "vCenterOfMass"));
    FeVertexMapDesc_t::flVolumetricSolveStrength = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeVertexMapDesc_t", "flVolumetricSolveStrength"));
    FeVertexMapDesc_t::nScaleSourceNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeVertexMapDesc_t", "nScaleSourceNode"));
    FeVertexMapDesc_t::nNodeListCount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeVertexMapDesc_t", "nNodeListCount"));
    // FeWeightedNode_t
    FeWeightedNode_t::nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeWeightedNode_t", "nNode"));
    FeWeightedNode_t::nWeight = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeWeightedNode_t", "nWeight"));
    // FeWorldCollisionParams_t
    FeWorldCollisionParams_t::flWorldFriction = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeWorldCollisionParams_t", "flWorldFriction"));
    FeWorldCollisionParams_t::flGroundFriction = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeWorldCollisionParams_t", "flGroundFriction"));
    FeWorldCollisionParams_t::nListBegin = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeWorldCollisionParams_t", "nListBegin"));
    FeWorldCollisionParams_t::nListEnd = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FeWorldCollisionParams_t", "nListEnd"));
    // FourCovMatrices3
    FourCovMatrices3::m_vDiag = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FourCovMatrices3", "m_vDiag"));
    FourCovMatrices3::m_flXY = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FourCovMatrices3", "m_flXY"));
    FourCovMatrices3::m_flXZ = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FourCovMatrices3", "m_flXZ"));
    FourCovMatrices3::m_flYZ = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FourCovMatrices3", "m_flYZ"));
    // FourVectors2D
    FourVectors2D::x = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FourVectors2D", "x"));
    FourVectors2D::y = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "FourVectors2D", "y"));
    // IPhysAggregateInstance
    IPhysAggregateInstance::m_pSkeleton = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "IPhysAggregateInstance", "m_pSkeleton"));
    IPhysAggregateInstance::m_bIsAxisAligned = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "IPhysAggregateInstance", "m_bIsAxisAligned"));
    // KeyGroup_t
    KeyGroup_t::nCenterNote = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "KeyGroup_t", "nCenterNote"));
    KeyGroup_t::nMinNote = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "KeyGroup_t", "nMinNote"));
    KeyGroup_t::nMaxNote = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "KeyGroup_t", "nMaxNote"));
    KeyGroup_t::nNumVelocityZones = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "KeyGroup_t", "nNumVelocityZones"));
    KeyGroup_t::pVelocityZones = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "KeyGroup_t", "pVelocityZones"));
    // OldFeEdge_t
    OldFeEdge_t::m_flK = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "OldFeEdge_t", "m_flK"));
    OldFeEdge_t::invA = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "OldFeEdge_t", "invA"));
    OldFeEdge_t::t = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "OldFeEdge_t", "t"));
    OldFeEdge_t::flThetaRelaxed = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "OldFeEdge_t", "flThetaRelaxed"));
    OldFeEdge_t::flThetaFactor = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "OldFeEdge_t", "flThetaFactor"));
    OldFeEdge_t::c01 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "OldFeEdge_t", "c01"));
    OldFeEdge_t::c02 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "OldFeEdge_t", "c02"));
    OldFeEdge_t::c03 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "OldFeEdge_t", "c03"));
    OldFeEdge_t::c04 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "OldFeEdge_t", "c04"));
    OldFeEdge_t::flAxialModelDist = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "OldFeEdge_t", "flAxialModelDist"));
    OldFeEdge_t::flAxialModelWeights = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "OldFeEdge_t", "flAxialModelWeights"));
    OldFeEdge_t::m_nNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "OldFeEdge_t", "m_nNode"));
    // PhysFeModelDesc_t
    PhysFeModelDesc_t::m_CtrlHash = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_CtrlHash"));
    PhysFeModelDesc_t::m_CtrlName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_CtrlName"));
    PhysFeModelDesc_t::m_nStaticNodeFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nStaticNodeFlags"));
    PhysFeModelDesc_t::m_nDynamicNodeFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nDynamicNodeFlags"));
    PhysFeModelDesc_t::m_flLocalForce = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_flLocalForce"));
    PhysFeModelDesc_t::m_flLocalRotation = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_flLocalRotation"));
    PhysFeModelDesc_t::m_nNodeCount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nNodeCount"));
    PhysFeModelDesc_t::m_nStaticNodes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nStaticNodes"));
    PhysFeModelDesc_t::m_nRotLockStaticNodes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nRotLockStaticNodes"));
    PhysFeModelDesc_t::m_nFirstPositionDrivenNode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nFirstPositionDrivenNode"));
    PhysFeModelDesc_t::m_nSimdTriCount1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nSimdTriCount1"));
    PhysFeModelDesc_t::m_nSimdTriCount2 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nSimdTriCount2"));
    PhysFeModelDesc_t::m_nSimdQuadCount1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nSimdQuadCount1"));
    PhysFeModelDesc_t::m_nSimdQuadCount2 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nSimdQuadCount2"));
    PhysFeModelDesc_t::m_nQuadCount1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nQuadCount1"));
    PhysFeModelDesc_t::m_nQuadCount2 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nQuadCount2"));
    PhysFeModelDesc_t::m_nTreeDepth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nTreeDepth"));
    PhysFeModelDesc_t::m_nNodeBaseJiggleboneDependsCount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nNodeBaseJiggleboneDependsCount"));
    PhysFeModelDesc_t::m_nRopeCount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nRopeCount"));
    PhysFeModelDesc_t::m_Ropes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_Ropes"));
    PhysFeModelDesc_t::m_NodeBases = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_NodeBases"));
    PhysFeModelDesc_t::m_SimdNodeBases = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_SimdNodeBases"));
    PhysFeModelDesc_t::m_Quads = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_Quads"));
    PhysFeModelDesc_t::m_SimdQuads = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_SimdQuads"));
    PhysFeModelDesc_t::m_SimdTris = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_SimdTris"));
    PhysFeModelDesc_t::m_Prisms = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_Prisms"));
    PhysFeModelDesc_t::m_SimdPrisms = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_SimdPrisms"));
    PhysFeModelDesc_t::m_SimdRods = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_SimdRods"));
    PhysFeModelDesc_t::m_SimdRodsAnim = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_SimdRodsAnim"));
    PhysFeModelDesc_t::m_InitPose = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_InitPose"));
    PhysFeModelDesc_t::m_Rods = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_Rods"));
    PhysFeModelDesc_t::m_Twists = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_Twists"));
    PhysFeModelDesc_t::m_HingeLimits = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_HingeLimits"));
    PhysFeModelDesc_t::m_AntiTunnelBytecode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_AntiTunnelBytecode"));
    PhysFeModelDesc_t::m_DynKinLinks = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_DynKinLinks"));
    PhysFeModelDesc_t::m_BoneMergeLinks = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_BoneMergeLinks"));
    PhysFeModelDesc_t::m_AntiTunnelProbes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_AntiTunnelProbes"));
    PhysFeModelDesc_t::m_AntiTunnelTargetNodes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_AntiTunnelTargetNodes"));
    PhysFeModelDesc_t::m_NodeStrayBoxes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_NodeStrayBoxes"));
    PhysFeModelDesc_t::m_AxialEdges = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_AxialEdges"));
    PhysFeModelDesc_t::m_NodeInvMasses = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_NodeInvMasses"));
    PhysFeModelDesc_t::m_CtrlOffsets = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_CtrlOffsets"));
    PhysFeModelDesc_t::m_CtrlOsOffsets = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_CtrlOsOffsets"));
    PhysFeModelDesc_t::m_FollowNodes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_FollowNodes"));
    PhysFeModelDesc_t::m_CollisionPlanes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_CollisionPlanes"));
    PhysFeModelDesc_t::m_NodeIntegrator = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_NodeIntegrator"));
    PhysFeModelDesc_t::m_SpringIntegrator = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_SpringIntegrator"));
    PhysFeModelDesc_t::m_SimdSpringIntegrator = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_SimdSpringIntegrator"));
    PhysFeModelDesc_t::m_WorldCollisionParams = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_WorldCollisionParams"));
    PhysFeModelDesc_t::m_LegacyStretchForce = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_LegacyStretchForce"));
    PhysFeModelDesc_t::m_NodeCollisionRadii = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_NodeCollisionRadii"));
    PhysFeModelDesc_t::m_DynNodeFriction = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_DynNodeFriction"));
    PhysFeModelDesc_t::m_LocalRotation = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_LocalRotation"));
    PhysFeModelDesc_t::m_LocalForce = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_LocalForce"));
    PhysFeModelDesc_t::m_TaperedCapsuleStretches = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_TaperedCapsuleStretches"));
    PhysFeModelDesc_t::m_TaperedCapsuleRigids = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_TaperedCapsuleRigids"));
    PhysFeModelDesc_t::m_SphereRigids = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_SphereRigids"));
    PhysFeModelDesc_t::m_WorldCollisionNodes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_WorldCollisionNodes"));
    PhysFeModelDesc_t::m_TreeParents = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_TreeParents"));
    PhysFeModelDesc_t::m_TreeCollisionMasks = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_TreeCollisionMasks"));
    PhysFeModelDesc_t::m_TreeChildren = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_TreeChildren"));
    PhysFeModelDesc_t::m_FreeNodes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_FreeNodes"));
    PhysFeModelDesc_t::m_FitMatrices = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_FitMatrices"));
    PhysFeModelDesc_t::m_FitWeights = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_FitWeights"));
    PhysFeModelDesc_t::m_ReverseOffsets = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_ReverseOffsets"));
    PhysFeModelDesc_t::m_AnimStrayRadii = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_AnimStrayRadii"));
    PhysFeModelDesc_t::m_SimdAnimStrayRadii = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_SimdAnimStrayRadii"));
    PhysFeModelDesc_t::m_KelagerBends = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_KelagerBends"));
    PhysFeModelDesc_t::m_CtrlSoftOffsets = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_CtrlSoftOffsets"));
    PhysFeModelDesc_t::m_JiggleBones = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_JiggleBones"));
    PhysFeModelDesc_t::m_SourceElems = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_SourceElems"));
    PhysFeModelDesc_t::m_GoalDampedSpringIntegrators = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_GoalDampedSpringIntegrators"));
    PhysFeModelDesc_t::m_Tris = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_Tris"));
    PhysFeModelDesc_t::m_nTriCount1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nTriCount1"));
    PhysFeModelDesc_t::m_nTriCount2 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nTriCount2"));
    PhysFeModelDesc_t::m_nReservedUint8 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nReservedUint8"));
    PhysFeModelDesc_t::m_nExtraPressureIterations = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nExtraPressureIterations"));
    PhysFeModelDesc_t::m_nExtraGoalIterations = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nExtraGoalIterations"));
    PhysFeModelDesc_t::m_nExtraIterations = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nExtraIterations"));
    PhysFeModelDesc_t::m_SDFRigids = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_SDFRigids"));
    PhysFeModelDesc_t::m_BoxRigids = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_BoxRigids"));
    PhysFeModelDesc_t::m_DynNodeVertexSet = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_DynNodeVertexSet"));
    PhysFeModelDesc_t::m_VertexSetNames = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_VertexSetNames"));
    PhysFeModelDesc_t::m_RigidColliderPriorities = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_RigidColliderPriorities"));
    PhysFeModelDesc_t::m_MorphLayers = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_MorphLayers"));
    PhysFeModelDesc_t::m_MorphSetData = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_MorphSetData"));
    PhysFeModelDesc_t::m_VertexMaps = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_VertexMaps"));
    PhysFeModelDesc_t::m_VertexMapValues = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_VertexMapValues"));
    PhysFeModelDesc_t::m_Effects = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_Effects"));
    PhysFeModelDesc_t::m_LockToParent = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_LockToParent"));
    PhysFeModelDesc_t::m_LockToGoal = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_LockToGoal"));
    PhysFeModelDesc_t::m_SkelParents = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_SkelParents"));
    PhysFeModelDesc_t::m_DynNodeWindBases = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_DynNodeWindBases"));
    PhysFeModelDesc_t::m_SelfCollisionLayers = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_SelfCollisionLayers"));
    PhysFeModelDesc_t::m_flInternalPressure = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_flInternalPressure"));
    PhysFeModelDesc_t::m_flDefaultTimeDilation = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_flDefaultTimeDilation"));
    PhysFeModelDesc_t::m_flWindage = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_flWindage"));
    PhysFeModelDesc_t::m_flWindDrag = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_flWindDrag"));
    PhysFeModelDesc_t::m_flDefaultSurfaceStretch = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_flDefaultSurfaceStretch"));
    PhysFeModelDesc_t::m_flDefaultThreadStretch = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_flDefaultThreadStretch"));
    PhysFeModelDesc_t::m_flDefaultGravityScale = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_flDefaultGravityScale"));
    PhysFeModelDesc_t::m_flDefaultVelAirDrag = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_flDefaultVelAirDrag"));
    PhysFeModelDesc_t::m_flDefaultExpAirDrag = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_flDefaultExpAirDrag"));
    PhysFeModelDesc_t::m_flDefaultVelQuadAirDrag = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_flDefaultVelQuadAirDrag"));
    PhysFeModelDesc_t::m_flDefaultExpQuadAirDrag = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_flDefaultExpQuadAirDrag"));
    PhysFeModelDesc_t::m_flRodVelocitySmoothRate = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_flRodVelocitySmoothRate"));
    PhysFeModelDesc_t::m_flQuadVelocitySmoothRate = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_flQuadVelocitySmoothRate"));
    PhysFeModelDesc_t::m_flAddWorldCollisionRadius = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_flAddWorldCollisionRadius"));
    PhysFeModelDesc_t::m_flDefaultVolumetricSolveAmount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_flDefaultVolumetricSolveAmount"));
    PhysFeModelDesc_t::m_flMotionSmoothCDT = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_flMotionSmoothCDT"));
    PhysFeModelDesc_t::m_flLocalDrag1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_flLocalDrag1"));
    PhysFeModelDesc_t::m_nRodVelocitySmoothIterations = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nRodVelocitySmoothIterations"));
    PhysFeModelDesc_t::m_nQuadVelocitySmoothIterations = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysFeModelDesc_t", "m_nQuadVelocitySmoothIterations"));
    // PhysicsParticleId_t
    PhysicsParticleId_t::m_Value = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "PhysicsParticleId_t", "m_Value"));
    // RnBlendVertex_t
    RnBlendVertex_t::m_nWeight0 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBlendVertex_t", "m_nWeight0"));
    RnBlendVertex_t::m_nIndex0 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBlendVertex_t", "m_nIndex0"));
    RnBlendVertex_t::m_nWeight1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBlendVertex_t", "m_nWeight1"));
    RnBlendVertex_t::m_nIndex1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBlendVertex_t", "m_nIndex1"));
    RnBlendVertex_t::m_nWeight2 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBlendVertex_t", "m_nWeight2"));
    RnBlendVertex_t::m_nIndex2 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBlendVertex_t", "m_nIndex2"));
    RnBlendVertex_t::m_nFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBlendVertex_t", "m_nFlags"));
    RnBlendVertex_t::m_nTargetIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBlendVertex_t", "m_nTargetIndex"));
    // RnBodyDesc_t
    RnBodyDesc_t::m_sDebugName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_sDebugName"));
    RnBodyDesc_t::m_vPosition = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_vPosition"));
    RnBodyDesc_t::m_qOrientation = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_qOrientation"));
    RnBodyDesc_t::m_vLinearVelocity = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_vLinearVelocity"));
    RnBodyDesc_t::m_vAngularVelocity = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_vAngularVelocity"));
    RnBodyDesc_t::m_vLocalMassCenter = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_vLocalMassCenter"));
    RnBodyDesc_t::m_LocalInertiaInv = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_LocalInertiaInv"));
    RnBodyDesc_t::m_flMassInv = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_flMassInv"));
    RnBodyDesc_t::m_flGameMass = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_flGameMass"));
    RnBodyDesc_t::m_flMassScaleInv = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_flMassScaleInv"));
    RnBodyDesc_t::m_flInertiaScaleInv = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_flInertiaScaleInv"));
    RnBodyDesc_t::m_flLinearDamping = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_flLinearDamping"));
    RnBodyDesc_t::m_flAngularDamping = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_flAngularDamping"));
    RnBodyDesc_t::m_flLinearDragScale = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_flLinearDragScale"));
    RnBodyDesc_t::m_flAngularDragScale = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_flAngularDragScale"));
    RnBodyDesc_t::m_flLinearFluidDragScale = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_flLinearFluidDragScale"));
    RnBodyDesc_t::m_flAngularFluidDragScale = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_flAngularFluidDragScale"));
    RnBodyDesc_t::m_vLastAwakeForceAccum = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_vLastAwakeForceAccum"));
    RnBodyDesc_t::m_vLastAwakeTorqueAccum = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_vLastAwakeTorqueAccum"));
    RnBodyDesc_t::m_flBuoyancyScale = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_flBuoyancyScale"));
    RnBodyDesc_t::m_flGravityScale = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_flGravityScale"));
    RnBodyDesc_t::m_flTimeScale = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_flTimeScale"));
    RnBodyDesc_t::m_nBodyType = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_nBodyType"));
    RnBodyDesc_t::m_nGameIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_nGameIndex"));
    RnBodyDesc_t::m_nGameFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_nGameFlags"));
    RnBodyDesc_t::m_nMinVelocityIterations = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_nMinVelocityIterations"));
    RnBodyDesc_t::m_nMinPositionIterations = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_nMinPositionIterations"));
    RnBodyDesc_t::m_nMassPriority = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_nMassPriority"));
    RnBodyDesc_t::m_bEnabled = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_bEnabled"));
    RnBodyDesc_t::m_bSleeping = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_bSleeping"));
    RnBodyDesc_t::m_bIsContinuousEnabled = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_bIsContinuousEnabled"));
    RnBodyDesc_t::m_bDragEnabled = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_bDragEnabled"));
    RnBodyDesc_t::m_vGravity = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_vGravity"));
    RnBodyDesc_t::m_bSpeculativeEnabled = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_bSpeculativeEnabled"));
    RnBodyDesc_t::m_bHasShadowController = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_bHasShadowController"));
    RnBodyDesc_t::m_nDynamicContinuousContactBehavior = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnBodyDesc_t", "m_nDynamicContinuousContactBehavior"));
    // RnCapsuleDesc_t
    RnCapsuleDesc_t::m_Capsule = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCapsuleDesc_t", "m_Capsule"));
    // RnCapsule_t
    RnCapsule_t::m_vCenter = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCapsule_t", "m_vCenter"));
    RnCapsule_t::m_flRadius = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCapsule_t", "m_flRadius"));
    // RnCompoundDesc_t
    RnCompoundDesc_t::m_Compound = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCompoundDesc_t", "m_Compound"));
    // RnCompoundTreeNode_t
    RnCompoundTreeNode_t::m_vMin = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCompoundTreeNode_t", "m_vMin"));
    RnCompoundTreeNode_t::m_vMax = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCompoundTreeNode_t", "m_vMax"));
    RnCompoundTreeNode_t::m_nType = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCompoundTreeNode_t", "m_nType"));
    RnCompoundTreeNode_t::m_nSubtreeEndOrCompoundId = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCompoundTreeNode_t", "m_nSubtreeEndOrCompoundId"));
    // RnCompoundTree_t
    RnCompoundTree_t::m_Nodes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCompoundTree_t", "m_Nodes"));
    RnCompoundTree_t::m_nStartIterationIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCompoundTree_t", "m_nStartIterationIndex"));
    // RnCompound_t
    RnCompound_t::m_Tree = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCompound_t", "m_Tree"));
    RnCompound_t::m_nHullBaseIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCompound_t", "m_nHullBaseIndex"));
    RnCompound_t::m_nMeshBaseIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCompound_t", "m_nMeshBaseIndex"));
    RnCompound_t::m_nShapeCount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCompound_t", "m_nShapeCount"));
    RnCompound_t::m_Meshes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCompound_t", "m_Meshes"));
    RnCompound_t::m_Hulls = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCompound_t", "m_Hulls"));
    RnCompound_t::m_Capsules = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCompound_t", "m_Capsules"));
    RnCompound_t::m_Spheres = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCompound_t", "m_Spheres"));
    RnCompound_t::m_CompoundMaterialIndices = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCompound_t", "m_CompoundMaterialIndices"));
    RnCompound_t::m_Bounds = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCompound_t", "m_Bounds"));
    RnCompound_t::m_vOrthographicAreas = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCompound_t", "m_vOrthographicAreas"));
    RnCompound_t::m_flSurfaceArea = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCompound_t", "m_flSurfaceArea"));
    RnCompound_t::m_flVolume = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnCompound_t", "m_flVolume"));
    // RnFace_t
    RnFace_t::m_nEdge = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnFace_t", "m_nEdge"));
    // RnHalfEdge_t
    RnHalfEdge_t::m_nNext = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnHalfEdge_t", "m_nNext"));
    RnHalfEdge_t::m_nTwin = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnHalfEdge_t", "m_nTwin"));
    RnHalfEdge_t::m_nOrigin = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnHalfEdge_t", "m_nOrigin"));
    RnHalfEdge_t::m_nFace = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnHalfEdge_t", "m_nFace"));
    // RnHullDesc_t
    RnHullDesc_t::m_Hull = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnHullDesc_t", "m_Hull"));
    // RnHull_t
    RnHull_t::m_vCentroid = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnHull_t", "m_vCentroid"));
    RnHull_t::m_flMaxAngularRadius = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnHull_t", "m_flMaxAngularRadius"));
    RnHull_t::m_flMinCentroidRadius = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnHull_t", "m_flMinCentroidRadius"));
    RnHull_t::m_Bounds = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnHull_t", "m_Bounds"));
    RnHull_t::m_vOrthographicAreas = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnHull_t", "m_vOrthographicAreas"));
    RnHull_t::m_MassProperties = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnHull_t", "m_MassProperties"));
    RnHull_t::m_flVolume = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnHull_t", "m_flVolume"));
    RnHull_t::m_flSurfaceArea = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnHull_t", "m_flSurfaceArea"));
    RnHull_t::m_VertexPositions = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnHull_t", "m_VertexPositions"));
    RnHull_t::m_FacePlanes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnHull_t", "m_FacePlanes"));
    RnHull_t::m_nFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnHull_t", "m_nFlags"));
    RnHull_t::m_pRegionSVM = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnHull_t", "m_pRegionSVM"));
    RnHull_t::m_Vertices = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnHull_t", "m_Vertices"));
    RnHull_t::m_Edges = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnHull_t", "m_Edges"));
    RnHull_t::m_Faces = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnHull_t", "m_Faces"));
    // RnMeshDesc_t
    RnMeshDesc_t::m_Mesh = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnMeshDesc_t", "m_Mesh"));
    // RnMesh_t
    RnMesh_t::m_vMin = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnMesh_t", "m_vMin"));
    RnMesh_t::m_vMax = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnMesh_t", "m_vMax"));
    RnMesh_t::m_Nodes = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnMesh_t", "m_Nodes"));
    RnMesh_t::m_Vertices = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnMesh_t", "m_Vertices"));
    RnMesh_t::m_Triangles = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnMesh_t", "m_Triangles"));
    RnMesh_t::m_Wings = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnMesh_t", "m_Wings"));
    RnMesh_t::m_TriangleEdgeFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnMesh_t", "m_TriangleEdgeFlags"));
    RnMesh_t::m_Materials = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnMesh_t", "m_Materials"));
    RnMesh_t::m_vOrthographicAreas = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnMesh_t", "m_vOrthographicAreas"));
    RnMesh_t::m_nFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnMesh_t", "m_nFlags"));
    RnMesh_t::m_nDebugFlags = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnMesh_t", "m_nDebugFlags"));
    RnMesh_t::m_flSurfaceArea = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnMesh_t", "m_flSurfaceArea"));
    // RnNode_t
    RnNode_t::m_vMin = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnNode_t", "m_vMin"));
    RnNode_t::m_nChildren = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnNode_t", "m_nChildren"));
    RnNode_t::m_vMax = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnNode_t", "m_vMax"));
    RnNode_t::m_nTriangleOffset = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnNode_t", "m_nTriangleOffset"));
    // RnPlane_t
    RnPlane_t::m_vNormal = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnPlane_t", "m_vNormal"));
    RnPlane_t::m_flOffset = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnPlane_t", "m_flOffset"));
    // RnShapeDesc_t
    RnShapeDesc_t::m_nCollisionAttributeIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnShapeDesc_t", "m_nCollisionAttributeIndex"));
    RnShapeDesc_t::m_nSurfacePropertyIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnShapeDesc_t", "m_nSurfacePropertyIndex"));
    RnShapeDesc_t::m_UserFriendlyName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnShapeDesc_t", "m_UserFriendlyName"));
    RnShapeDesc_t::m_bUserFriendlyNameSealed = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnShapeDesc_t", "m_bUserFriendlyNameSealed"));
    RnShapeDesc_t::m_bUserFriendlyNameLong = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnShapeDesc_t", "m_bUserFriendlyNameLong"));
    RnShapeDesc_t::m_nToolMaterialHash = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnShapeDesc_t", "m_nToolMaterialHash"));
    // RnSoftbodyCapsule_t
    RnSoftbodyCapsule_t::m_vCenter = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnSoftbodyCapsule_t", "m_vCenter"));
    RnSoftbodyCapsule_t::m_flRadius = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnSoftbodyCapsule_t", "m_flRadius"));
    RnSoftbodyCapsule_t::m_nParticle = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnSoftbodyCapsule_t", "m_nParticle"));
    // RnSoftbodyParticle_t
    RnSoftbodyParticle_t::m_flMassInv = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnSoftbodyParticle_t", "m_flMassInv"));
    // RnSoftbodySpring_t
    RnSoftbodySpring_t::m_nParticle = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnSoftbodySpring_t", "m_nParticle"));
    RnSoftbodySpring_t::m_flLength = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnSoftbodySpring_t", "m_flLength"));
    // RnSphereDesc_t
    RnSphereDesc_t::m_Sphere = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnSphereDesc_t", "m_Sphere"));
    // RnTriangle_t
    RnTriangle_t::m_nIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnTriangle_t", "m_nIndex"));
    // RnVertex_t
    RnVertex_t::m_nEdge = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnVertex_t", "m_nEdge"));
    // RnWing_t
    RnWing_t::m_nIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "RnWing_t", "m_nIndex"));
    // SamplerVoice_t
    SamplerVoice_t::nNoteNum = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "SamplerVoice_t", "nNoteNum"));
    // SelectedEditItemInfo_t
    SelectedEditItemInfo_t::m_EditItems = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "SelectedEditItemInfo_t", "m_EditItems"));
    // SndBeatEventKeyedFloats_t
    SndBeatEventKeyedFloats_t::m_flFloat = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "SndBeatEventKeyedFloats_t", "m_flFloat"));
    // SndBeatEventKeyedMidiNotes_t
    SndBeatEventKeyedMidiNotes_t::m_nStatus = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "SndBeatEventKeyedMidiNotes_t", "m_nStatus"));
    SndBeatEventKeyedMidiNotes_t::m_nNote = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "SndBeatEventKeyedMidiNotes_t", "m_nNote"));
    SndBeatEventKeyedMidiNotes_t::m_nVelocity = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "SndBeatEventKeyedMidiNotes_t", "m_nVelocity"));
    // SndBeatEventKeyedSndEvts_t
    SndBeatEventKeyedSndEvts_t::m_strSoundEventName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "SndBeatEventKeyedSndEvts_t", "m_strSoundEventName"));
    // SndBeatEventKeys_t
    SndBeatEventKeys_t::m_flKey = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "SndBeatEventKeys_t", "m_flKey"));
    // SndBeatTimeSignature_t
    SndBeatTimeSignature_t::nNumerator = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "SndBeatTimeSignature_t", "nNumerator"));
    SndBeatTimeSignature_t::nDenominator = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "SndBeatTimeSignature_t", "nDenominator"));
    // SosEditItemInfo_t
    SosEditItemInfo_t::itemType = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "SosEditItemInfo_t", "itemType"));
    SosEditItemInfo_t::itemName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "SosEditItemInfo_t", "itemName"));
    SosEditItemInfo_t::itemTypeName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "SosEditItemInfo_t", "itemTypeName"));
    SosEditItemInfo_t::itemKVString = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "SosEditItemInfo_t", "itemKVString"));
    SosEditItemInfo_t::itemPos = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "SosEditItemInfo_t", "itemPos"));
    // VMixAutoFilterDesc_t
    VMixAutoFilterDesc_t::m_flEnvelopeAmount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixAutoFilterDesc_t", "m_flEnvelopeAmount"));
    VMixAutoFilterDesc_t::m_flAttackTimeMS = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixAutoFilterDesc_t", "m_flAttackTimeMS"));
    VMixAutoFilterDesc_t::m_flReleaseTimeMS = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixAutoFilterDesc_t", "m_flReleaseTimeMS"));
    VMixAutoFilterDesc_t::m_filter = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixAutoFilterDesc_t", "m_filter"));
    VMixAutoFilterDesc_t::m_flLFOAmount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixAutoFilterDesc_t", "m_flLFOAmount"));
    VMixAutoFilterDesc_t::m_flLFORate = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixAutoFilterDesc_t", "m_flLFORate"));
    VMixAutoFilterDesc_t::m_flPhase = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixAutoFilterDesc_t", "m_flPhase"));
    VMixAutoFilterDesc_t::m_nLFOShape = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixAutoFilterDesc_t", "m_nLFOShape"));
    // VMixBoxverbDesc_t
    VMixBoxverbDesc_t::m_flSizeMax = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixBoxverbDesc_t", "m_flSizeMax"));
    VMixBoxverbDesc_t::m_flSizeMin = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixBoxverbDesc_t", "m_flSizeMin"));
    VMixBoxverbDesc_t::m_flComplexity = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixBoxverbDesc_t", "m_flComplexity"));
    VMixBoxverbDesc_t::m_flDiffusion = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixBoxverbDesc_t", "m_flDiffusion"));
    VMixBoxverbDesc_t::m_flModDepth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixBoxverbDesc_t", "m_flModDepth"));
    VMixBoxverbDesc_t::m_flModRate = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixBoxverbDesc_t", "m_flModRate"));
    VMixBoxverbDesc_t::m_bParallel = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixBoxverbDesc_t", "m_bParallel"));
    VMixBoxverbDesc_t::m_filterType = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixBoxverbDesc_t", "m_filterType"));
    VMixBoxverbDesc_t::m_flWidth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixBoxverbDesc_t", "m_flWidth"));
    VMixBoxverbDesc_t::m_flHeight = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixBoxverbDesc_t", "m_flHeight"));
    VMixBoxverbDesc_t::m_flDepth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixBoxverbDesc_t", "m_flDepth"));
    VMixBoxverbDesc_t::m_flFeedbackScale = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixBoxverbDesc_t", "m_flFeedbackScale"));
    VMixBoxverbDesc_t::m_flFeedbackWidth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixBoxverbDesc_t", "m_flFeedbackWidth"));
    VMixBoxverbDesc_t::m_flFeedbackHeight = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixBoxverbDesc_t", "m_flFeedbackHeight"));
    VMixBoxverbDesc_t::m_flFeedbackDepth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixBoxverbDesc_t", "m_flFeedbackDepth"));
    VMixBoxverbDesc_t::m_flOutputGain = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixBoxverbDesc_t", "m_flOutputGain"));
    VMixBoxverbDesc_t::m_flTaps = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixBoxverbDesc_t", "m_flTaps"));
    // VMixConvolutionDesc_t
    VMixConvolutionDesc_t::m_fldbGain = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixConvolutionDesc_t", "m_fldbGain"));
    VMixConvolutionDesc_t::m_flPreDelayMS = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixConvolutionDesc_t", "m_flPreDelayMS"));
    VMixConvolutionDesc_t::m_flWetMix = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixConvolutionDesc_t", "m_flWetMix"));
    VMixConvolutionDesc_t::m_fldbLow = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixConvolutionDesc_t", "m_fldbLow"));
    VMixConvolutionDesc_t::m_fldbMid = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixConvolutionDesc_t", "m_fldbMid"));
    VMixConvolutionDesc_t::m_fldbHigh = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixConvolutionDesc_t", "m_fldbHigh"));
    VMixConvolutionDesc_t::m_flLowCutoffFreq = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixConvolutionDesc_t", "m_flLowCutoffFreq"));
    VMixConvolutionDesc_t::m_flHighCutoffFreq = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixConvolutionDesc_t", "m_flHighCutoffFreq"));
    // VMixDelayDesc_t
    VMixDelayDesc_t::m_feedbackFilter = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDelayDesc_t", "m_feedbackFilter"));
    VMixDelayDesc_t::m_bEnableFilter = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDelayDesc_t", "m_bEnableFilter"));
    VMixDelayDesc_t::m_flDelay = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDelayDesc_t", "m_flDelay"));
    VMixDelayDesc_t::m_flDirectGain = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDelayDesc_t", "m_flDirectGain"));
    VMixDelayDesc_t::m_flDelayGain = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDelayDesc_t", "m_flDelayGain"));
    VMixDelayDesc_t::m_flFeedbackGain = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDelayDesc_t", "m_flFeedbackGain"));
    VMixDelayDesc_t::m_flWidth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDelayDesc_t", "m_flWidth"));
    // VMixDiffusorDesc_t
    VMixDiffusorDesc_t::m_flSize = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDiffusorDesc_t", "m_flSize"));
    VMixDiffusorDesc_t::m_flComplexity = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDiffusorDesc_t", "m_flComplexity"));
    VMixDiffusorDesc_t::m_flFeedback = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDiffusorDesc_t", "m_flFeedback"));
    VMixDiffusorDesc_t::m_flOutputGain = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDiffusorDesc_t", "m_flOutputGain"));
    // VMixDualCompressorDesc_t
    VMixDualCompressorDesc_t::m_flRMSTimeMS = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDualCompressorDesc_t", "m_flRMSTimeMS"));
    VMixDualCompressorDesc_t::m_fldbKneeWidth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDualCompressorDesc_t", "m_fldbKneeWidth"));
    VMixDualCompressorDesc_t::m_flWetMix = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDualCompressorDesc_t", "m_flWetMix"));
    VMixDualCompressorDesc_t::m_bPeakMode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDualCompressorDesc_t", "m_bPeakMode"));
    VMixDualCompressorDesc_t::m_bandDesc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDualCompressorDesc_t", "m_bandDesc"));
    // VMixDynamics3BandDesc_t
    VMixDynamics3BandDesc_t::m_fldbGainOutput = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamics3BandDesc_t", "m_fldbGainOutput"));
    VMixDynamics3BandDesc_t::m_flRMSTimeMS = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamics3BandDesc_t", "m_flRMSTimeMS"));
    VMixDynamics3BandDesc_t::m_fldbKneeWidth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamics3BandDesc_t", "m_fldbKneeWidth"));
    VMixDynamics3BandDesc_t::m_flDepth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamics3BandDesc_t", "m_flDepth"));
    VMixDynamics3BandDesc_t::m_flWetMix = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamics3BandDesc_t", "m_flWetMix"));
    VMixDynamics3BandDesc_t::m_flTimeScale = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamics3BandDesc_t", "m_flTimeScale"));
    VMixDynamics3BandDesc_t::m_flLowCutoffFreq = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamics3BandDesc_t", "m_flLowCutoffFreq"));
    VMixDynamics3BandDesc_t::m_flHighCutoffFreq = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamics3BandDesc_t", "m_flHighCutoffFreq"));
    VMixDynamics3BandDesc_t::m_bPeakMode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamics3BandDesc_t", "m_bPeakMode"));
    VMixDynamics3BandDesc_t::m_bandDesc = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamics3BandDesc_t", "m_bandDesc"));
    // VMixDynamicsBand_t
    VMixDynamicsBand_t::m_fldbGainInput = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsBand_t", "m_fldbGainInput"));
    VMixDynamicsBand_t::m_fldbGainOutput = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsBand_t", "m_fldbGainOutput"));
    VMixDynamicsBand_t::m_fldbThresholdBelow = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsBand_t", "m_fldbThresholdBelow"));
    VMixDynamicsBand_t::m_fldbThresholdAbove = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsBand_t", "m_fldbThresholdAbove"));
    VMixDynamicsBand_t::m_flRatioBelow = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsBand_t", "m_flRatioBelow"));
    VMixDynamicsBand_t::m_flRatioAbove = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsBand_t", "m_flRatioAbove"));
    VMixDynamicsBand_t::m_flAttackTimeMS = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsBand_t", "m_flAttackTimeMS"));
    VMixDynamicsBand_t::m_flReleaseTimeMS = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsBand_t", "m_flReleaseTimeMS"));
    VMixDynamicsBand_t::m_bEnable = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsBand_t", "m_bEnable"));
    VMixDynamicsBand_t::m_bSolo = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsBand_t", "m_bSolo"));
    // VMixDynamicsCompressorDesc_t
    VMixDynamicsCompressorDesc_t::m_fldbOutputGain = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsCompressorDesc_t", "m_fldbOutputGain"));
    VMixDynamicsCompressorDesc_t::m_fldbCompressionThreshold = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsCompressorDesc_t", "m_fldbCompressionThreshold"));
    VMixDynamicsCompressorDesc_t::m_fldbKneeWidth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsCompressorDesc_t", "m_fldbKneeWidth"));
    VMixDynamicsCompressorDesc_t::m_flCompressionRatio = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsCompressorDesc_t", "m_flCompressionRatio"));
    VMixDynamicsCompressorDesc_t::m_flAttackTimeMS = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsCompressorDesc_t", "m_flAttackTimeMS"));
    VMixDynamicsCompressorDesc_t::m_flReleaseTimeMS = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsCompressorDesc_t", "m_flReleaseTimeMS"));
    VMixDynamicsCompressorDesc_t::m_flRMSTimeMS = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsCompressorDesc_t", "m_flRMSTimeMS"));
    VMixDynamicsCompressorDesc_t::m_flWetMix = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsCompressorDesc_t", "m_flWetMix"));
    VMixDynamicsCompressorDesc_t::m_flSCHighPassFreq = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsCompressorDesc_t", "m_flSCHighPassFreq"));
    VMixDynamicsCompressorDesc_t::m_bPeakMode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsCompressorDesc_t", "m_bPeakMode"));
    VMixDynamicsCompressorDesc_t::m_bAutoMakeupGain = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsCompressorDesc_t", "m_bAutoMakeupGain"));
    // VMixDynamicsDesc_t
    VMixDynamicsDesc_t::m_fldbGain = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsDesc_t", "m_fldbGain"));
    VMixDynamicsDesc_t::m_fldbNoiseGateThreshold = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsDesc_t", "m_fldbNoiseGateThreshold"));
    VMixDynamicsDesc_t::m_fldbCompressionThreshold = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsDesc_t", "m_fldbCompressionThreshold"));
    VMixDynamicsDesc_t::m_fldbLimiterThreshold = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsDesc_t", "m_fldbLimiterThreshold"));
    VMixDynamicsDesc_t::m_fldbKneeWidth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsDesc_t", "m_fldbKneeWidth"));
    VMixDynamicsDesc_t::m_flRatio = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsDesc_t", "m_flRatio"));
    VMixDynamicsDesc_t::m_flLimiterRatio = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsDesc_t", "m_flLimiterRatio"));
    VMixDynamicsDesc_t::m_flAttackTimeMS = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsDesc_t", "m_flAttackTimeMS"));
    VMixDynamicsDesc_t::m_flReleaseTimeMS = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsDesc_t", "m_flReleaseTimeMS"));
    VMixDynamicsDesc_t::m_flRMSTimeMS = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsDesc_t", "m_flRMSTimeMS"));
    VMixDynamicsDesc_t::m_flWetMix = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsDesc_t", "m_flWetMix"));
    VMixDynamicsDesc_t::m_bPeakMode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixDynamicsDesc_t", "m_bPeakMode"));
    // VMixEQ8Desc_t
    VMixEQ8Desc_t::m_stages = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixEQ8Desc_t", "m_stages"));
    // VMixEQFilterDesc_t
    VMixEQFilterDesc_t::m_nChannelSet = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixEQFilterDesc_t", "m_nChannelSet"));
    // VMixEffectChainDesc_t
    VMixEffectChainDesc_t::m_effectName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixEffectChainDesc_t", "m_effectName"));
    // VMixEnvelopeDesc_t
    VMixEnvelopeDesc_t::m_flAttackTimeMS = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixEnvelopeDesc_t", "m_flAttackTimeMS"));
    VMixEnvelopeDesc_t::m_flHoldTimeMS = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixEnvelopeDesc_t", "m_flHoldTimeMS"));
    VMixEnvelopeDesc_t::m_flReleaseTimeMS = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixEnvelopeDesc_t", "m_flReleaseTimeMS"));
    // VMixFilterDesc_t
    VMixFilterDesc_t::m_fldbGain = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixFilterDesc_t", "m_fldbGain"));
    VMixFilterDesc_t::m_flCutoffFreq = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixFilterDesc_t", "m_flCutoffFreq"));
    VMixFilterDesc_t::m_flQ = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixFilterDesc_t", "m_flQ"));
    VMixFilterDesc_t::m_nFilterType = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixFilterDesc_t", "m_nFilterType"));
    VMixFilterDesc_t::m_nFilterSlope = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixFilterDesc_t", "m_nFilterSlope"));
    VMixFilterDesc_t::m_bEnabled = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixFilterDesc_t", "m_bEnabled"));
    // VMixFlangerDesc_t
    VMixFlangerDesc_t::m_bPhaseInvert = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixFlangerDesc_t", "m_bPhaseInvert"));
    VMixFlangerDesc_t::m_flGlideTime = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixFlangerDesc_t", "m_flGlideTime"));
    VMixFlangerDesc_t::m_flDelay = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixFlangerDesc_t", "m_flDelay"));
    VMixFlangerDesc_t::m_flOutputGain = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixFlangerDesc_t", "m_flOutputGain"));
    VMixFlangerDesc_t::m_flFeedbackGain = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixFlangerDesc_t", "m_flFeedbackGain"));
    VMixFlangerDesc_t::m_flFeedforwardGain = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixFlangerDesc_t", "m_flFeedforwardGain"));
    VMixFlangerDesc_t::m_flModRate = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixFlangerDesc_t", "m_flModRate"));
    VMixFlangerDesc_t::m_flModDepth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixFlangerDesc_t", "m_flModDepth"));
    VMixFlangerDesc_t::m_bApplyAntialiasing = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixFlangerDesc_t", "m_bApplyAntialiasing"));
    // VMixFreeverbDesc_t
    VMixFreeverbDesc_t::m_flRoomSize = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixFreeverbDesc_t", "m_flRoomSize"));
    VMixFreeverbDesc_t::m_flDamp = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixFreeverbDesc_t", "m_flDamp"));
    VMixFreeverbDesc_t::m_flWidth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixFreeverbDesc_t", "m_flWidth"));
    VMixFreeverbDesc_t::m_flLateReflections = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixFreeverbDesc_t", "m_flLateReflections"));
    // VMixModDelayDesc_t
    VMixModDelayDesc_t::m_feedbackFilter = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixModDelayDesc_t", "m_feedbackFilter"));
    VMixModDelayDesc_t::m_bPhaseInvert = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixModDelayDesc_t", "m_bPhaseInvert"));
    VMixModDelayDesc_t::m_flGlideTime = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixModDelayDesc_t", "m_flGlideTime"));
    VMixModDelayDesc_t::m_flDelay = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixModDelayDesc_t", "m_flDelay"));
    VMixModDelayDesc_t::m_flOutputGain = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixModDelayDesc_t", "m_flOutputGain"));
    VMixModDelayDesc_t::m_flFeedbackGain = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixModDelayDesc_t", "m_flFeedbackGain"));
    VMixModDelayDesc_t::m_flModRate = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixModDelayDesc_t", "m_flModRate"));
    VMixModDelayDesc_t::m_flModDepth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixModDelayDesc_t", "m_flModDepth"));
    VMixModDelayDesc_t::m_bApplyAntialiasing = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixModDelayDesc_t", "m_bApplyAntialiasing"));
    // VMixOscDesc_t
    VMixOscDesc_t::oscType = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixOscDesc_t", "oscType"));
    VMixOscDesc_t::m_freq = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixOscDesc_t", "m_freq"));
    VMixOscDesc_t::m_flPhase = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixOscDesc_t", "m_flPhase"));
    // VMixPannerDesc_t
    VMixPannerDesc_t::m_type = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixPannerDesc_t", "m_type"));
    VMixPannerDesc_t::m_flStrength = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixPannerDesc_t", "m_flStrength"));
    // VMixPitchShiftDesc_t
    VMixPitchShiftDesc_t::m_nGrainSampleCount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixPitchShiftDesc_t", "m_nGrainSampleCount"));
    VMixPitchShiftDesc_t::m_flPitchShift = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixPitchShiftDesc_t", "m_flPitchShift"));
    VMixPitchShiftDesc_t::m_nQuality = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixPitchShiftDesc_t", "m_nQuality"));
    VMixPitchShiftDesc_t::m_nProcType = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixPitchShiftDesc_t", "m_nProcType"));
    // VMixPlateverbDesc_t
    VMixPlateverbDesc_t::m_flPrefilter = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixPlateverbDesc_t", "m_flPrefilter"));
    VMixPlateverbDesc_t::m_flInputDiffusion1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixPlateverbDesc_t", "m_flInputDiffusion1"));
    VMixPlateverbDesc_t::m_flInputDiffusion2 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixPlateverbDesc_t", "m_flInputDiffusion2"));
    VMixPlateverbDesc_t::m_flDecay = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixPlateverbDesc_t", "m_flDecay"));
    VMixPlateverbDesc_t::m_flDamp = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixPlateverbDesc_t", "m_flDamp"));
    VMixPlateverbDesc_t::m_flFeedbackDiffusion1 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixPlateverbDesc_t", "m_flFeedbackDiffusion1"));
    VMixPlateverbDesc_t::m_flFeedbackDiffusion2 = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixPlateverbDesc_t", "m_flFeedbackDiffusion2"));
    // VMixPointerFixupEntry_t
    VMixPointerFixupEntry_t::m_nIndex = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixPointerFixupEntry_t", "m_nIndex"));
    VMixPointerFixupEntry_t::m_offset = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixPointerFixupEntry_t", "m_offset"));
    // VMixPresetDSPDesc_t
    VMixPresetDSPDesc_t::m_effectName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixPresetDSPDesc_t", "m_effectName"));
    // VMixShaperDesc_t
    VMixShaperDesc_t::m_nShape = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixShaperDesc_t", "m_nShape"));
    VMixShaperDesc_t::m_fldbDrive = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixShaperDesc_t", "m_fldbDrive"));
    VMixShaperDesc_t::m_fldbOutputGain = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixShaperDesc_t", "m_fldbOutputGain"));
    VMixShaperDesc_t::m_flWetMix = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixShaperDesc_t", "m_flWetMix"));
    VMixShaperDesc_t::m_nOversampleFactor = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixShaperDesc_t", "m_nOversampleFactor"));
    // VMixSubgraphSwitchDesc_t
    VMixSubgraphSwitchDesc_t::m_name = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixSubgraphSwitchDesc_t", "m_name"));
    VMixSubgraphSwitchDesc_t::m_effectName = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixSubgraphSwitchDesc_t", "m_effectName"));
    VMixSubgraphSwitchDesc_t::m_subgraphs = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixSubgraphSwitchDesc_t", "m_subgraphs"));
    VMixSubgraphSwitchDesc_t::m_interpolationMode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixSubgraphSwitchDesc_t", "m_interpolationMode"));
    VMixSubgraphSwitchDesc_t::m_bOnlyTailsOnFadeOut = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixSubgraphSwitchDesc_t", "m_bOnlyTailsOnFadeOut"));
    VMixSubgraphSwitchDesc_t::m_flInterpolationTime = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixSubgraphSwitchDesc_t", "m_flInterpolationTime"));
    // VMixUtilityDesc_t
    VMixUtilityDesc_t::m_nOp = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixUtilityDesc_t", "m_nOp"));
    VMixUtilityDesc_t::m_flInputPan = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixUtilityDesc_t", "m_flInputPan"));
    VMixUtilityDesc_t::m_flOutputBalance = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixUtilityDesc_t", "m_flOutputBalance"));
    VMixUtilityDesc_t::m_fldbOutputGain = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixUtilityDesc_t", "m_fldbOutputGain"));
    VMixUtilityDesc_t::m_bBassMono = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixUtilityDesc_t", "m_bBassMono"));
    VMixUtilityDesc_t::m_flBassFreq = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixUtilityDesc_t", "m_flBassFreq"));
    // VMixVocoderDesc_t
    VMixVocoderDesc_t::m_nBandCount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixVocoderDesc_t", "m_nBandCount"));
    VMixVocoderDesc_t::m_flBandwidth = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixVocoderDesc_t", "m_flBandwidth"));
    VMixVocoderDesc_t::m_fldBModGain = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixVocoderDesc_t", "m_fldBModGain"));
    VMixVocoderDesc_t::m_flFreqRangeStart = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixVocoderDesc_t", "m_flFreqRangeStart"));
    VMixVocoderDesc_t::m_flFreqRangeEnd = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixVocoderDesc_t", "m_flFreqRangeEnd"));
    VMixVocoderDesc_t::m_fldBUnvoicedGain = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixVocoderDesc_t", "m_fldBUnvoicedGain"));
    VMixVocoderDesc_t::m_flAttackTimeMS = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixVocoderDesc_t", "m_flAttackTimeMS"));
    VMixVocoderDesc_t::m_flReleaseTimeMS = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixVocoderDesc_t", "m_flReleaseTimeMS"));
    VMixVocoderDesc_t::m_nDebugBand = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixVocoderDesc_t", "m_nDebugBand"));
    VMixVocoderDesc_t::m_bPeakMode = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VMixVocoderDesc_t", "m_bPeakMode"));
    // VPhysEntityId_t
    VPhysEntityId_t::m_Id = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VPhysEntityId_t", "m_Id"));
    // VelocityZone_t
    VelocityZone_t::nMaxVel = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VelocityZone_t", "nMaxVel"));
    VelocityZone_t::nNextSelection = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VelocityZone_t", "nNextSelection"));
    VelocityZone_t::nNumSamples = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VelocityZone_t", "nNumSamples"));
    VelocityZone_t::pSamples = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VelocityZone_t", "pSamples"));
    // VertexPositionColor_t
    VertexPositionColor_t::m_vPosition = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VertexPositionColor_t", "m_vPosition"));
    // VertexPositionNormal_t
    VertexPositionNormal_t::m_vPosition = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VertexPositionNormal_t", "m_vPosition"));
    VertexPositionNormal_t::m_vNormal = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "VertexPositionNormal_t", "m_vNormal"));
    // constraint_axislimit_t
    constraint_axislimit_t::flMinRotation = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "constraint_axislimit_t", "flMinRotation"));
    constraint_axislimit_t::flMaxRotation = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "constraint_axislimit_t", "flMaxRotation"));
    constraint_axislimit_t::flMotorTargetAngSpeed = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "constraint_axislimit_t", "flMotorTargetAngSpeed"));
    constraint_axislimit_t::flMotorMaxTorque = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "constraint_axislimit_t", "flMotorMaxTorque"));
    // constraint_breakableparams_t
    constraint_breakableparams_t::strength = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "constraint_breakableparams_t", "strength"));
    constraint_breakableparams_t::forceLimit = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "constraint_breakableparams_t", "forceLimit"));
    constraint_breakableparams_t::torqueLimit = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "constraint_breakableparams_t", "torqueLimit"));
    constraint_breakableparams_t::bodyMassScale = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "constraint_breakableparams_t", "bodyMassScale"));
    constraint_breakableparams_t::isActive = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "constraint_breakableparams_t", "isActive"));
    // constraint_hingeparams_t
    constraint_hingeparams_t::worldPosition = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "constraint_hingeparams_t", "worldPosition"));
    constraint_hingeparams_t::worldAxisDirection = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "constraint_hingeparams_t", "worldAxisDirection"));
    constraint_hingeparams_t::hingeAxis = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "constraint_hingeparams_t", "hingeAxis"));
    constraint_hingeparams_t::constraint = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "constraint_hingeparams_t", "constraint"));
    // vphysics_save_cphysicsbody_t
    vphysics_save_cphysicsbody_t::m_nOldPointer = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "vphysics_save_cphysicsbody_t", "m_nOldPointer"));
    // vphysics_save_ragdoll_control_t
    vphysics_save_ragdoll_control_t::m_flMinSpringFrequency = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "vphysics_save_ragdoll_control_t", "m_flMinSpringFrequency"));
    vphysics_save_ragdoll_control_t::m_flMaxSpringFrequency = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "vphysics_save_ragdoll_control_t", "m_flMaxSpringFrequency"));
    vphysics_save_ragdoll_control_t::m_flMaxStretch = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "vphysics_save_ragdoll_control_t", "m_flMaxStretch"));
    vphysics_save_ragdoll_control_t::m_bSolidCollisionAtZeroWeight = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "vphysics_save_ragdoll_control_t", "m_bSolidCollisionAtZeroWeight"));
    vphysics_save_ragdoll_control_t::m_bRequiresDynamicBodies = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "vphysics_save_ragdoll_control_t", "m_bRequiresDynamicBodies"));
    vphysics_save_ragdoll_control_t::m_bIgnoreTeleport = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "vphysics_save_ragdoll_control_t", "m_bIgnoreTeleport"));
    vphysics_save_ragdoll_control_t::m_vLinearVelocityAccumulator = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "vphysics_save_ragdoll_control_t", "m_vLinearVelocityAccumulator"));
    vphysics_save_ragdoll_control_t::m_vAngularVelocityAccumulator = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "vphysics_save_ragdoll_control_t", "m_vAngularVelocityAccumulator"));
    vphysics_save_ragdoll_control_t::m_vForceAccumulator = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "vphysics_save_ragdoll_control_t", "m_vForceAccumulator"));
    vphysics_save_ragdoll_control_t::m_nBodyCount = static_cast<std::ptrdiff_t>(resolve("vphysics2.dll", "vphysics_save_ragdoll_control_t", "m_nBodyCount"));
}
} // namespace detail

} // namespace cs2::internal::sdk::Offsets::vphysics2
