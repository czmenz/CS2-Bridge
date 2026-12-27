#pragma once

#include <cstddef>
#include <cstdint>

// Module: soundsystem.dll (220 schema classes from live schemasystem.dll)
// ZERO hardcoded offsets: every field initializes to 0 and binds dynamically at runtime.
namespace cs2::internal::sdk::Offsets::soundsystem {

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

namespace CRandomPannerControls {
    inline std::ptrdiff_t m_panningControlInputName = 0; // CUtlString
    inline std::ptrdiff_t m_volumeControlInputName = 0; // CUtlString
    inline std::ptrdiff_t m_flMinVolume = 0; // float32
    inline std::ptrdiff_t m_flMaxVolume = 0; // float32
    inline std::ptrdiff_t m_strVectorStackParam = 0; // CUtlString
} // namespace CRandomPannerControls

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

namespace KeyGroup_t {
    inline std::ptrdiff_t nCenterNote = 0; // uint8
    inline std::ptrdiff_t nMinNote = 0; // uint8
    inline std::ptrdiff_t nMaxNote = 0; // uint8
    inline std::ptrdiff_t nNumVelocityZones = 0; // uint8
    inline std::ptrdiff_t pVelocityZones = 0; // VelocityZone_t*
} // namespace KeyGroup_t

namespace SamplerVoice_t {
    inline std::ptrdiff_t nNoteNum = 0; // uint8
} // namespace SamplerVoice_t

namespace SceneViewId_t {
    inline std::ptrdiff_t m_nViewId = 0; // uint64
    inline std::ptrdiff_t m_nFrameCount = 0; // uint64
} // namespace SceneViewId_t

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

namespace VelocityZone_t {
    inline std::ptrdiff_t nMaxVel = 0; // uint8
    inline std::ptrdiff_t nNextSelection = 0; // uint8
    inline std::ptrdiff_t nNumSamples = 0; // uint8
    inline std::ptrdiff_t pSamples = 0; // uint32[4]
} // namespace VelocityZone_t

namespace detail {
using SchemaResolveFn = uint32_t (*)(const char* scope, const char* class_name, const char* field_name);
inline void bind_all(SchemaResolveFn resolve) {
    // CAudioEmphasisSample
    CAudioEmphasisSample::m_flTime = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CAudioEmphasisSample", "m_flTime"));
    CAudioEmphasisSample::m_flValue = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CAudioEmphasisSample", "m_flValue"));
    // CAudioMorphData
    CAudioMorphData::m_times = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CAudioMorphData", "m_times"));
    CAudioMorphData::m_nameHashCodes = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CAudioMorphData", "m_nameHashCodes"));
    CAudioMorphData::m_nameStrings = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CAudioMorphData", "m_nameStrings"));
    CAudioMorphData::m_samples = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CAudioMorphData", "m_samples"));
    CAudioMorphData::m_flEaseIn = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CAudioMorphData", "m_flEaseIn"));
    CAudioMorphData::m_flEaseOut = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CAudioMorphData", "m_flEaseOut"));
    // CAudioPhonemeTag
    CAudioPhonemeTag::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CAudioPhonemeTag", "m_flStartTime"));
    CAudioPhonemeTag::m_flEndTime = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CAudioPhonemeTag", "m_flEndTime"));
    CAudioPhonemeTag::m_nPhonemeCode = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CAudioPhonemeTag", "m_nPhonemeCode"));
    // CAudioSentence
    CAudioSentence::m_bShouldVoiceDuck = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CAudioSentence", "m_bShouldVoiceDuck"));
    CAudioSentence::m_RunTimePhonemes = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CAudioSentence", "m_RunTimePhonemes"));
    CAudioSentence::m_EmphasisSamples = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CAudioSentence", "m_EmphasisSamples"));
    CAudioSentence::m_morphData = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CAudioSentence", "m_morphData"));
    // CDSPMixgroupModifier
    CDSPMixgroupModifier::m_mixgroup = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CDSPMixgroupModifier", "m_mixgroup"));
    CDSPMixgroupModifier::m_flModifier = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CDSPMixgroupModifier", "m_flModifier"));
    CDSPMixgroupModifier::m_flModifierMin = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CDSPMixgroupModifier", "m_flModifierMin"));
    CDSPMixgroupModifier::m_flSourceModifier = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CDSPMixgroupModifier", "m_flSourceModifier"));
    CDSPMixgroupModifier::m_flSourceModifierMin = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CDSPMixgroupModifier", "m_flSourceModifierMin"));
    CDSPMixgroupModifier::m_flListenerReverbModifierWhenSourceReverbIsActive = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CDSPMixgroupModifier", "m_flListenerReverbModifierWhenSourceReverbIsActive"));
    // CDSPPresetMixgroupModifierTable
    CDSPPresetMixgroupModifierTable::m_table = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CDSPPresetMixgroupModifierTable", "m_table"));
    // CDspPresetModifierList
    CDspPresetModifierList::m_dspName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CDspPresetModifierList", "m_dspName"));
    CDspPresetModifierList::m_modifiers = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CDspPresetModifierList", "m_modifiers"));
    // CRandomPannerControls
    CRandomPannerControls::m_panningControlInputName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CRandomPannerControls", "m_panningControlInputName"));
    CRandomPannerControls::m_volumeControlInputName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CRandomPannerControls", "m_volumeControlInputName"));
    CRandomPannerControls::m_flMinVolume = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CRandomPannerControls", "m_flMinVolume"));
    CRandomPannerControls::m_flMaxVolume = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CRandomPannerControls", "m_flMaxVolume"));
    CRandomPannerControls::m_strVectorStackParam = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CRandomPannerControls", "m_strVectorStackParam"));
    // CSSDSEndFrameViewInfo
    CSSDSEndFrameViewInfo::m_nViewId = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSEndFrameViewInfo", "m_nViewId"));
    CSSDSEndFrameViewInfo::m_ViewName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSEndFrameViewInfo", "m_ViewName"));
    // CSSDSMsg_EndFrame
    CSSDSMsg_EndFrame::m_Views = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_EndFrame", "m_Views"));
    // CSSDSMsg_LayerBase
    CSSDSMsg_LayerBase::m_viewId = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_LayerBase", "m_viewId"));
    CSSDSMsg_LayerBase::m_ViewName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_LayerBase", "m_ViewName"));
    CSSDSMsg_LayerBase::m_nLayerId = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_LayerBase", "m_nLayerId"));
    CSSDSMsg_LayerBase::m_LayerName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_LayerBase", "m_LayerName"));
    CSSDSMsg_LayerBase::m_displayText = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_LayerBase", "m_displayText"));
    // CSSDSMsg_ViewRender
    CSSDSMsg_ViewRender::m_viewId = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_ViewRender", "m_viewId"));
    CSSDSMsg_ViewRender::m_ViewName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_ViewRender", "m_ViewName"));
    // CSSDSMsg_ViewTarget
    CSSDSMsg_ViewTarget::m_Name = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_ViewTarget", "m_Name"));
    CSSDSMsg_ViewTarget::m_TextureId = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_ViewTarget", "m_TextureId"));
    CSSDSMsg_ViewTarget::m_nWidth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_ViewTarget", "m_nWidth"));
    CSSDSMsg_ViewTarget::m_nHeight = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_ViewTarget", "m_nHeight"));
    CSSDSMsg_ViewTarget::m_nRequestedWidth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_ViewTarget", "m_nRequestedWidth"));
    CSSDSMsg_ViewTarget::m_nRequestedHeight = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_ViewTarget", "m_nRequestedHeight"));
    CSSDSMsg_ViewTarget::m_nNumMipLevels = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_ViewTarget", "m_nNumMipLevels"));
    CSSDSMsg_ViewTarget::m_nDepth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_ViewTarget", "m_nDepth"));
    CSSDSMsg_ViewTarget::m_nMultisampleNumSamples = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_ViewTarget", "m_nMultisampleNumSamples"));
    CSSDSMsg_ViewTarget::m_nFormat = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_ViewTarget", "m_nFormat"));
    // CSSDSMsg_ViewTargetList
    CSSDSMsg_ViewTargetList::m_viewId = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_ViewTargetList", "m_viewId"));
    CSSDSMsg_ViewTargetList::m_ViewName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_ViewTargetList", "m_ViewName"));
    CSSDSMsg_ViewTargetList::m_Targets = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSSDSMsg_ViewTargetList", "m_Targets"));
    // CSndBeatPattern
    CSndBeatPattern::m_name = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatPattern", "m_name"));
    CSndBeatPattern::m_flSyncPriority = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatPattern", "m_flSyncPriority"));
    CSndBeatPattern::m_syncStartType = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatPattern", "m_syncStartType"));
    CSndBeatPattern::m_syncType = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatPattern", "m_syncType"));
    CSndBeatPattern::m_timeSignature = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatPattern", "m_timeSignature"));
    CSndBeatPattern::m_flLength = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatPattern", "m_flLength"));
    CSndBeatPattern::m_bLooping = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatPattern", "m_bLooping"));
    CSndBeatPattern::m_playEventType = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatPattern", "m_playEventType"));
    CSndBeatPattern::m_flPlayBeatMult = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatPattern", "m_flPlayBeatMult"));
    CSndBeatPattern::m_playKeyType = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatPattern", "m_playKeyType"));
    CSndBeatPattern::m_vecPatternKeys = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatPattern", "m_vecPatternKeys"));
    CSndBeatPattern::m_vecPatternFloats = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatPattern", "m_vecPatternFloats"));
    CSndBeatPattern::m_vecPatternSndEvts = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatPattern", "m_vecPatternSndEvts"));
    CSndBeatPattern::m_vecPatternMidi = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatPattern", "m_vecPatternMidi"));
    CSndBeatPattern::m_syncEventType = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatPattern", "m_syncEventType"));
    CSndBeatPattern::m_flSyncBeatMult = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatPattern", "m_flSyncBeatMult"));
    CSndBeatPattern::m_vecSyncPatternKeys = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatPattern", "m_vecSyncPatternKeys"));
    // CSndBeatPatternManager
    CSndBeatPatternManager::m_vecPatterns = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatPatternManager", "m_vecPatterns"));
    CSndBeatPatternManager::m_vecActiveTracks = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatPatternManager", "m_vecActiveTracks"));
    // CSndBeatTrack
    CSndBeatTrack::m_name = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatTrack", "m_name"));
    CSndBeatTrack::m_playbackType = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatTrack", "m_playbackType"));
    CSndBeatTrack::m_nTranspose = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatTrack", "m_nTranspose"));
    CSndBeatTrack::m_bSyncToVoice = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatTrack", "m_bSyncToVoice"));
    CSndBeatTrack::m_flBPM = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndBeatTrack", "m_flBPM"));
    // CSndSeqInstBaseSchema
    CSndSeqInstBaseSchema::m_nType = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndSeqInstBaseSchema", "m_nType"));
    CSndSeqInstBaseSchema::m_bStopCurrentEvents = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndSeqInstBaseSchema", "m_bStopCurrentEvents"));
    CSndSeqInstBaseSchema::m_flBPM = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndSeqInstBaseSchema", "m_flBPM"));
    CSndSeqInstBaseSchema::m_flBPMFactor = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndSeqInstBaseSchema", "m_flBPMFactor"));
    CSndSeqInstBaseSchema::m_flBPMInvFactor = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndSeqInstBaseSchema", "m_flBPMInvFactor"));
    // CSndSeqInstMidiSampler
    CSndSeqInstMidiSampler::m_bIsSoundEvent = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndSeqInstMidiSampler", "m_bIsSoundEvent"));
    CSndSeqInstMidiSampler::m_bStopPrevious = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndSeqInstMidiSampler", "m_bStopPrevious"));
    CSndSeqInstMidiSampler::m_nMinNote = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndSeqInstMidiSampler", "m_nMinNote"));
    CSndSeqInstMidiSampler::m_nMaxNote = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndSeqInstMidiSampler", "m_nMaxNote"));
    CSndSeqInstMidiSampler::m_flMinVelocityAtten = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndSeqInstMidiSampler", "m_flMinVelocityAtten"));
    CSndSeqInstMidiSampler::m_flMaxVelocityAtten = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndSeqInstMidiSampler", "m_flMaxVelocityAtten"));
    CSndSeqInstMidiSampler::m_flAttack = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndSeqInstMidiSampler", "m_flAttack"));
    CSndSeqInstMidiSampler::m_flRelease = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndSeqInstMidiSampler", "m_flRelease"));
    CSndSeqInstMidiSampler::m_bBeatEnvelopes = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndSeqInstMidiSampler", "m_bBeatEnvelopes"));
    CSndSeqInstMidiSampler::m_nNextVoiceSlot = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndSeqInstMidiSampler", "m_nNextVoiceSlot"));
    CSndSeqInstMidiSampler::m_hSoundEventHash = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSndSeqInstMidiSampler", "m_hSoundEventHash"));
    // CSosGroupActionLimitSchema
    CSosGroupActionLimitSchema::m_nMaxCount = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionLimitSchema", "m_nMaxCount"));
    CSosGroupActionLimitSchema::m_nStopType = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionLimitSchema", "m_nStopType"));
    CSosGroupActionLimitSchema::m_nSortType = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionLimitSchema", "m_nSortType"));
    CSosGroupActionLimitSchema::m_bStopImmediate = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionLimitSchema", "m_bStopImmediate"));
    CSosGroupActionLimitSchema::m_bCountStopped = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionLimitSchema", "m_bCountStopped"));
    // CSosGroupActionMemberCountEnvelopeSchema
    CSosGroupActionMemberCountEnvelopeSchema::m_nBaseCount = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionMemberCountEnvelopeSchema", "m_nBaseCount"));
    CSosGroupActionMemberCountEnvelopeSchema::m_nTargetCount = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionMemberCountEnvelopeSchema", "m_nTargetCount"));
    CSosGroupActionMemberCountEnvelopeSchema::m_flBaseValue = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionMemberCountEnvelopeSchema", "m_flBaseValue"));
    CSosGroupActionMemberCountEnvelopeSchema::m_flTargetValue = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionMemberCountEnvelopeSchema", "m_flTargetValue"));
    CSosGroupActionMemberCountEnvelopeSchema::m_flAttack = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionMemberCountEnvelopeSchema", "m_flAttack"));
    CSosGroupActionMemberCountEnvelopeSchema::m_flDecay = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionMemberCountEnvelopeSchema", "m_flDecay"));
    CSosGroupActionMemberCountEnvelopeSchema::m_resultVarName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionMemberCountEnvelopeSchema", "m_resultVarName"));
    CSosGroupActionMemberCountEnvelopeSchema::m_bSaveToGroup = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionMemberCountEnvelopeSchema", "m_bSaveToGroup"));
    // CSosGroupActionOcclusionSchema
    CSosGroupActionOcclusionSchema::m_flCalculationInterval = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionOcclusionSchema", "m_flCalculationInterval"));
    CSosGroupActionOcclusionSchema::m_flRadius = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionOcclusionSchema", "m_flRadius"));
    CSosGroupActionOcclusionSchema::m_flOcclusionScale = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionOcclusionSchema", "m_flOcclusionScale"));
    CSosGroupActionOcclusionSchema::m_flOcclusionMin = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionOcclusionSchema", "m_flOcclusionMin"));
    CSosGroupActionOcclusionSchema::m_flOcclusionMax = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionOcclusionSchema", "m_flOcclusionMax"));
    CSosGroupActionOcclusionSchema::m_flTestDepth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionOcclusionSchema", "m_flTestDepth"));
    // CSosGroupActionSetSoundeventParameterSchema
    CSosGroupActionSetSoundeventParameterSchema::m_nMaxCount = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSetSoundeventParameterSchema", "m_nMaxCount"));
    CSosGroupActionSetSoundeventParameterSchema::m_flMinValue = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSetSoundeventParameterSchema", "m_flMinValue"));
    CSosGroupActionSetSoundeventParameterSchema::m_flMaxValue = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSetSoundeventParameterSchema", "m_flMaxValue"));
    CSosGroupActionSetSoundeventParameterSchema::m_opvarName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSetSoundeventParameterSchema", "m_opvarName"));
    CSosGroupActionSetSoundeventParameterSchema::m_nSortType = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSetSoundeventParameterSchema", "m_nSortType"));
    // CSosGroupActionSoundeventClusterSchema
    CSosGroupActionSoundeventClusterSchema::m_nMinNearby = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventClusterSchema", "m_nMinNearby"));
    CSosGroupActionSoundeventClusterSchema::m_flClusterEpsilon = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventClusterSchema", "m_flClusterEpsilon"));
    CSosGroupActionSoundeventClusterSchema::m_shouldPlayOpvar = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventClusterSchema", "m_shouldPlayOpvar"));
    CSosGroupActionSoundeventClusterSchema::m_shouldPlayClusterChild = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventClusterSchema", "m_shouldPlayClusterChild"));
    CSosGroupActionSoundeventClusterSchema::m_clusterSizeOpvar = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventClusterSchema", "m_clusterSizeOpvar"));
    CSosGroupActionSoundeventClusterSchema::m_groupBoundingBoxMinsOpvar = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventClusterSchema", "m_groupBoundingBoxMinsOpvar"));
    CSosGroupActionSoundeventClusterSchema::m_groupBoundingBoxMaxsOpvar = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventClusterSchema", "m_groupBoundingBoxMaxsOpvar"));
    // CSosGroupActionSoundeventCountSchema
    CSosGroupActionSoundeventCountSchema::m_bExcludeStoppedSounds = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventCountSchema", "m_bExcludeStoppedSounds"));
    CSosGroupActionSoundeventCountSchema::m_strCountKeyName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventCountSchema", "m_strCountKeyName"));
    // CSosGroupActionSoundeventMinMaxValuesSchema
    CSosGroupActionSoundeventMinMaxValuesSchema::m_strQueryPublicFieldName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventMinMaxValuesSchema", "m_strQueryPublicFieldName"));
    CSosGroupActionSoundeventMinMaxValuesSchema::m_strDelayPublicFieldName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventMinMaxValuesSchema", "m_strDelayPublicFieldName"));
    CSosGroupActionSoundeventMinMaxValuesSchema::m_bExcludeStoppedSounds = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventMinMaxValuesSchema", "m_bExcludeStoppedSounds"));
    CSosGroupActionSoundeventMinMaxValuesSchema::m_bExcludeDelayedSounds = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventMinMaxValuesSchema", "m_bExcludeDelayedSounds"));
    CSosGroupActionSoundeventMinMaxValuesSchema::m_bExcludeSoundsBelowThreshold = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventMinMaxValuesSchema", "m_bExcludeSoundsBelowThreshold"));
    CSosGroupActionSoundeventMinMaxValuesSchema::m_flExcludeSoundsMinThresholdValue = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventMinMaxValuesSchema", "m_flExcludeSoundsMinThresholdValue"));
    CSosGroupActionSoundeventMinMaxValuesSchema::m_bExcludSoundsAboveThreshold = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventMinMaxValuesSchema", "m_bExcludSoundsAboveThreshold"));
    CSosGroupActionSoundeventMinMaxValuesSchema::m_flExcludeSoundsMaxThresholdValue = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventMinMaxValuesSchema", "m_flExcludeSoundsMaxThresholdValue"));
    CSosGroupActionSoundeventMinMaxValuesSchema::m_strMinValueName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventMinMaxValuesSchema", "m_strMinValueName"));
    CSosGroupActionSoundeventMinMaxValuesSchema::m_strMaxValueName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventMinMaxValuesSchema", "m_strMaxValueName"));
    // CSosGroupActionSoundeventPrioritySchema
    CSosGroupActionSoundeventPrioritySchema::m_priorityValue = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventPrioritySchema", "m_priorityValue"));
    CSosGroupActionSoundeventPrioritySchema::m_priorityVolumeScalar = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventPrioritySchema", "m_priorityVolumeScalar"));
    CSosGroupActionSoundeventPrioritySchema::m_priorityContributeButDontRead = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventPrioritySchema", "m_priorityContributeButDontRead"));
    CSosGroupActionSoundeventPrioritySchema::m_bPriorityReadButDontContribute = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionSoundeventPrioritySchema", "m_bPriorityReadButDontContribute"));
    // CSosGroupActionTimeBlockLimitSchema
    CSosGroupActionTimeBlockLimitSchema::m_nMaxCount = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionTimeBlockLimitSchema", "m_nMaxCount"));
    CSosGroupActionTimeBlockLimitSchema::m_flMaxDuration = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionTimeBlockLimitSchema", "m_flMaxDuration"));
    // CSosGroupActionTimeLimitSchema
    CSosGroupActionTimeLimitSchema::m_flMaxDuration = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosGroupActionTimeLimitSchema", "m_flMaxDuration"));
    // CSosSoundEventGroupSchema
    CSosSoundEventGroupSchema::m_nGroupType = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosSoundEventGroupSchema", "m_nGroupType"));
    CSosSoundEventGroupSchema::m_bBlocksEvents = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosSoundEventGroupSchema", "m_bBlocksEvents"));
    CSosSoundEventGroupSchema::m_nBlockMaxCount = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosSoundEventGroupSchema", "m_nBlockMaxCount"));
    CSosSoundEventGroupSchema::m_flMemberLifespanTime = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosSoundEventGroupSchema", "m_flMemberLifespanTime"));
    CSosSoundEventGroupSchema::m_bInvertMatch = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosSoundEventGroupSchema", "m_bInvertMatch"));
    CSosSoundEventGroupSchema::m_Behavior_EventName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosSoundEventGroupSchema", "m_Behavior_EventName"));
    CSosSoundEventGroupSchema::m_matchSoundEventName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosSoundEventGroupSchema", "m_matchSoundEventName"));
    CSosSoundEventGroupSchema::m_bMatchEventSubString = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosSoundEventGroupSchema", "m_bMatchEventSubString"));
    CSosSoundEventGroupSchema::m_matchSoundEventSubString = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosSoundEventGroupSchema", "m_matchSoundEventSubString"));
    CSosSoundEventGroupSchema::m_Behavior_EntIndex = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosSoundEventGroupSchema", "m_Behavior_EntIndex"));
    CSosSoundEventGroupSchema::m_flEntIndex = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosSoundEventGroupSchema", "m_flEntIndex"));
    CSosSoundEventGroupSchema::m_Behavior_Opvar = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosSoundEventGroupSchema", "m_Behavior_Opvar"));
    CSosSoundEventGroupSchema::m_flOpvar = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosSoundEventGroupSchema", "m_flOpvar"));
    CSosSoundEventGroupSchema::m_Behavior_String = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosSoundEventGroupSchema", "m_Behavior_String"));
    CSosSoundEventGroupSchema::m_opvarString = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosSoundEventGroupSchema", "m_opvarString"));
    CSosSoundEventGroupSchema::m_vActions = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSosSoundEventGroupSchema", "m_vActions"));
    // CSoundContainerReference
    CSoundContainerReference::m_namespace = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSoundContainerReference", "m_namespace"));
    CSoundContainerReference::m_bUseReference = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSoundContainerReference", "m_bUseReference"));
    CSoundContainerReference::m_sound = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSoundContainerReference", "m_sound"));
    CSoundContainerReference::m_pSound = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSoundContainerReference", "m_pSound"));
    // CSoundContainerReferenceArray
    CSoundContainerReferenceArray::m_bUseReference = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSoundContainerReferenceArray", "m_bUseReference"));
    CSoundContainerReferenceArray::m_sounds = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSoundContainerReferenceArray", "m_sounds"));
    CSoundContainerReferenceArray::m_pSounds = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSoundContainerReferenceArray", "m_pSounds"));
    // CSteamAudioAmbisonicsField
    CSteamAudioAmbisonicsField::m_field = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioAmbisonicsField", "m_field"));
    // CSteamAudioBakedDimensionsData
    CSteamAudioBakedDimensionsData::m_settings = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedDimensionsData", "m_settings"));
    CSteamAudioBakedDimensionsData::m_probes = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedDimensionsData", "m_probes"));
    CSteamAudioBakedDimensionsData::m_vecInOut = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedDimensionsData", "m_vecInOut"));
    CSteamAudioBakedDimensionsData::m_vecSize = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedDimensionsData", "m_vecSize"));
    CSteamAudioBakedDimensionsData::m_vecOutsideField = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedDimensionsData", "m_vecOutsideField"));
    CSteamAudioBakedDimensionsData::m_vecInsideSmallSizeField = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedDimensionsData", "m_vecInsideSmallSizeField"));
    CSteamAudioBakedDimensionsData::m_movables = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedDimensionsData", "m_movables"));
    // CSteamAudioBakedMaterialsData
    CSteamAudioBakedMaterialsData::m_probes = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedMaterialsData", "m_probes"));
    CSteamAudioBakedMaterialsData::m_vecMaterialTokens = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedMaterialsData", "m_vecMaterialTokens"));
    CSteamAudioBakedMaterialsData::m_vecMaterialWeights = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedMaterialsData", "m_vecMaterialWeights"));
    // CSteamAudioBakedOcclusionData
    CSteamAudioBakedOcclusionData::m_settings = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedOcclusionData", "m_settings"));
    CSteamAudioBakedOcclusionData::m_probes = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedOcclusionData", "m_probes"));
    CSteamAudioBakedOcclusionData::m_vecPathingRatio = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedOcclusionData", "m_vecPathingRatio"));
    CSteamAudioBakedOcclusionData::m_vecPathingDeviation = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedOcclusionData", "m_vecPathingDeviation"));
    CSteamAudioBakedOcclusionData::m_vecReflectionEnergy = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedOcclusionData", "m_vecReflectionEnergy"));
    // CSteamAudioBakedPathingData
    CSteamAudioBakedPathingData::m_nBands = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedPathingData", "m_nBands"));
    CSteamAudioBakedPathingData::m_probes = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedPathingData", "m_probes"));
    CSteamAudioBakedPathingData::m_movables = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedPathingData", "m_movables"));
    // CSteamAudioBakedReverbData
    CSteamAudioBakedReverbData::m_nBands = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedReverbData", "m_nBands"));
    CSteamAudioBakedReverbData::m_scene = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedReverbData", "m_scene"));
    CSteamAudioBakedReverbData::m_probes = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedReverbData", "m_probes"));
    CSteamAudioBakedReverbData::m_grid = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedReverbData", "m_grid"));
    CSteamAudioBakedReverbData::m_reverbSettings = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedReverbData", "m_reverbSettings"));
    CSteamAudioBakedReverbData::m_reverbClusteringSettings = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedReverbData", "m_reverbClusteringSettings"));
    CSteamAudioBakedReverbData::m_reverbCompressionSettings = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedReverbData", "m_reverbCompressionSettings"));
    CSteamAudioBakedReverbData::m_clusteredProbes = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedReverbData", "m_clusteredProbes"));
    CSteamAudioBakedReverbData::m_vecClusterForProbe = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedReverbData", "m_vecClusterForProbe"));
    CSteamAudioBakedReverbData::m_compressedData = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedReverbData", "m_compressedData"));
    CSteamAudioBakedReverbData::m_compressedClusteredData = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedReverbData", "m_compressedClusteredData"));
    CSteamAudioBakedReverbData::m_movables = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioBakedReverbData", "m_movables"));
    // CSteamAudioCompressedReverb
    CSteamAudioCompressedReverb::m_nChannels = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioCompressedReverb", "m_nChannels"));
    CSteamAudioCompressedReverb::m_nBands = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioCompressedReverb", "m_nBands"));
    CSteamAudioCompressedReverb::m_nBins = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioCompressedReverb", "m_nBins"));
    CSteamAudioCompressedReverb::m_nProbes = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioCompressedReverb", "m_nProbes"));
    CSteamAudioCompressedReverb::m_vecNumSingularValues = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioCompressedReverb", "m_vecNumSingularValues"));
    CSteamAudioCompressedReverb::m_vecDictionary = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioCompressedReverb", "m_vecDictionary"));
    CSteamAudioCompressedReverb::m_vecCompressedData = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioCompressedReverb", "m_vecCompressedData"));
    CSteamAudioCompressedReverb::m_pCompressedData = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioCompressedReverb", "m_pCompressedData"));
    // CSteamAudioProbeData
    CSteamAudioProbeData::m_pProbeBatch = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioProbeData", "m_pProbeBatch"));
    // CSteamAudioProbeGrid
    CSteamAudioProbeGrid::m_aabb = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioProbeGrid", "m_aabb"));
    CSteamAudioProbeGrid::m_flSpacing = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioProbeGrid", "m_flSpacing"));
    CSteamAudioProbeGrid::m_nx = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioProbeGrid", "m_nx"));
    CSteamAudioProbeGrid::m_ny = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioProbeGrid", "m_ny"));
    CSteamAudioProbeGrid::m_nz = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioProbeGrid", "m_nz"));
    CSteamAudioProbeGrid::m_vecLineSegments = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioProbeGrid", "m_vecLineSegments"));
    CSteamAudioProbeGrid::m_vecProbes = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioProbeGrid", "m_vecProbes"));
    // CSteamAudioProbeLineSegment
    CSteamAudioProbeLineSegment::m_vStart = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioProbeLineSegment", "m_vStart"));
    CSteamAudioProbeLineSegment::m_vEnd = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioProbeLineSegment", "m_vEnd"));
    CSteamAudioProbeLineSegment::m_vecIntervals = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioProbeLineSegment", "m_vecIntervals"));
    CSteamAudioProbeLineSegment::m_vecProbeIndices = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioProbeLineSegment", "m_vecProbeIndices"));
    // CSteamAudioSceneData
    CSteamAudioSceneData::m_pScene = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioSceneData", "m_pScene"));
    CSteamAudioSceneData::m_pStaticMesh = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CSteamAudioSceneData", "m_pStaticMesh"));
    // CVMixAdditionalOutput
    CVMixAdditionalOutput::m_name = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixAdditionalOutput", "m_name"));
    // CVMixAudioMeter
    CVMixAudioMeter::m_name = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixAudioMeter", "m_name"));
    CVMixAudioMeter::m_displayName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixAudioMeter", "m_displayName"));
    CVMixAudioMeter::m_nDebugId = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixAudioMeter", "m_nDebugId"));
    // CVMixAutoFilterProcessorDesc
    CVMixAutoFilterProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixAutoFilterProcessorDesc", "m_desc"));
    // CVMixAutomaticControlInput
    CVMixAutomaticControlInput::m_name = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixAutomaticControlInput", "m_name"));
    CVMixAutomaticControlInput::m_nGraphInputIndex = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixAutomaticControlInput", "m_nGraphInputIndex"));
    CVMixAutomaticControlInput::m_nControlType = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixAutomaticControlInput", "m_nControlType"));
    // CVMixBaseGraphDescription
    CVMixBaseGraphDescription::m_name = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseGraphDescription", "m_name"));
    CVMixBaseGraphDescription::m_nGraphOutputChannels = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseGraphDescription", "m_nGraphOutputChannels"));
    CVMixBaseGraphDescription::m_bIsMainGraph = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseGraphDescription", "m_bIsMainGraph"));
    CVMixBaseGraphDescription::m_processorNodes = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseGraphDescription", "m_processorNodes"));
    CVMixBaseGraphDescription::m_graphInputs = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseGraphDescription", "m_graphInputs"));
    CVMixBaseGraphDescription::m_controlTransientInputs = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseGraphDescription", "m_controlTransientInputs"));
    CVMixBaseGraphDescription::m_controlOutputs = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseGraphDescription", "m_controlOutputs"));
    CVMixBaseGraphDescription::m_impulseResponseInputs = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseGraphDescription", "m_impulseResponseInputs"));
    CVMixBaseGraphDescription::m_mixCommands = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseGraphDescription", "m_mixCommands"));
    CVMixBaseGraphDescription::m_heap = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseGraphDescription", "m_heap"));
    CVMixBaseGraphDescription::m_audioMeters = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseGraphDescription", "m_audioMeters"));
    CVMixBaseGraphDescription::m_controlMeters = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseGraphDescription", "m_controlMeters"));
    CVMixBaseGraphDescription::m_nameInputMeters = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseGraphDescription", "m_nameInputMeters"));
    CVMixBaseGraphDescription::m_additionalOutputs = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseGraphDescription", "m_additionalOutputs"));
    CVMixBaseGraphDescription::m_automaticControlInputs = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseGraphDescription", "m_automaticControlInputs"));
    // CVMixBaseProcessorDesc
    CVMixBaseProcessorDesc::m_name = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseProcessorDesc", "m_name"));
    CVMixBaseProcessorDesc::m_nDebugId = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseProcessorDesc", "m_nDebugId"));
    CVMixBaseProcessorDesc::m_flxfade = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseProcessorDesc", "m_flxfade"));
    CVMixBaseProcessorDesc::m_nChannels = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseProcessorDesc", "m_nChannels"));
    CVMixBaseProcessorDesc::m_bDebugBypass = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseProcessorDesc", "m_bDebugBypass"));
    CVMixBaseProcessorDesc::m_paramEnable = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseProcessorDesc", "m_paramEnable"));
    CVMixBaseProcessorDesc::m_paramMix = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBaseProcessorDesc", "m_paramMix"));
    // CVMixBoxverb2ProcessorDesc
    CVMixBoxverb2ProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBoxverb2ProcessorDesc", "m_desc"));
    // CVMixBoxverbProcessorDesc
    CVMixBoxverbProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixBoxverbProcessorDesc", "m_desc"));
    // CVMixCommand
    CVMixCommand::m_nCommand = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixCommand", "m_nCommand"));
    CVMixCommand::m_nParameterNameHash = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixCommand", "m_nParameterNameHash"));
    CVMixCommand::m_nOutputSubmix = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixCommand", "m_nOutputSubmix"));
    CVMixCommand::m_nInputSubmix0 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixCommand", "m_nInputSubmix0"));
    CVMixCommand::m_nInputSubmix1 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixCommand", "m_nInputSubmix1"));
    CVMixCommand::m_nProcessor = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixCommand", "m_nProcessor"));
    CVMixCommand::m_nInputValue0 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixCommand", "m_nInputValue0"));
    CVMixCommand::m_nInputValue1 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixCommand", "m_nInputValue1"));
    // CVMixControlInput
    CVMixControlInput::m_flDefaultValue = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixControlInput", "m_flDefaultValue"));
    // CVMixControlMeter
    CVMixControlMeter::m_nValueIndex = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixControlMeter", "m_nValueIndex"));
    // CVMixControlOutput
    CVMixControlOutput::m_flDefaultValue = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixControlOutput", "m_flDefaultValue"));
    // CVMixConvolutionProcessorDesc
    CVMixConvolutionProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixConvolutionProcessorDesc", "m_desc"));
    CVMixConvolutionProcessorDesc::m_paramImpulseResponse = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixConvolutionProcessorDesc", "m_paramImpulseResponse"));
    // CVMixDataOffset
    CVMixDataOffset::m_nOffset = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDataOffset", "m_nOffset"));
    // CVMixDelayProcessorDesc
    CVMixDelayProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDelayProcessorDesc", "m_desc"));
    CVMixDelayProcessorDesc::m_paramCutoffFrequency = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDelayProcessorDesc", "m_paramCutoffFrequency"));
    CVMixDelayProcessorDesc::m_paramDelay = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDelayProcessorDesc", "m_paramDelay"));
    // CVMixDescription
    CVMixDescription::m_submixList = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDescription", "m_submixList"));
    CVMixDescription::m_sources = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDescription", "m_sources"));
    CVMixDescription::m_impulseResponseValues = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDescription", "m_impulseResponseValues"));
    CVMixDescription::m_nNameHashCode = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDescription", "m_nNameHashCode"));
    // CVMixDiffusorProcessorDesc
    CVMixDiffusorProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDiffusorProcessorDesc", "m_desc"));
    // CVMixDualCompressorProcessorDesc
    CVMixDualCompressorProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDualCompressorProcessorDesc", "m_desc"));
    CVMixDualCompressorProcessorDesc::m_outParamLevel = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDualCompressorProcessorDesc", "m_outParamLevel"));
    CVMixDualCompressorProcessorDesc::m_outParamdBLevel = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDualCompressorProcessorDesc", "m_outParamdBLevel"));
    CVMixDualCompressorProcessorDesc::m_outParamReduction = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDualCompressorProcessorDesc", "m_outParamReduction"));
    // CVMixDynamics3BandProcessorDesc
    CVMixDynamics3BandProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDynamics3BandProcessorDesc", "m_desc"));
    // CVMixDynamicsCompressorProcessorDesc
    CVMixDynamicsCompressorProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDynamicsCompressorProcessorDesc", "m_desc"));
    CVMixDynamicsCompressorProcessorDesc::m_outParamLevel = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDynamicsCompressorProcessorDesc", "m_outParamLevel"));
    CVMixDynamicsCompressorProcessorDesc::m_outParamdBLevel = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDynamicsCompressorProcessorDesc", "m_outParamdBLevel"));
    CVMixDynamicsCompressorProcessorDesc::m_outParamReduction = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDynamicsCompressorProcessorDesc", "m_outParamReduction"));
    // CVMixDynamicsProcessorDesc
    CVMixDynamicsProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDynamicsProcessorDesc", "m_desc"));
    CVMixDynamicsProcessorDesc::m_outParamLevel = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDynamicsProcessorDesc", "m_outParamLevel"));
    CVMixDynamicsProcessorDesc::m_outParamdBLevel = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixDynamicsProcessorDesc", "m_outParamdBLevel"));
    // CVMixEQ8ProcessorDesc
    CVMixEQ8ProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixEQ8ProcessorDesc", "m_desc"));
    CVMixEQ8ProcessorDesc::m_paramEQScale = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixEQ8ProcessorDesc", "m_paramEQScale"));
    // CVMixEffectChainProcessorDesc
    CVMixEffectChainProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixEffectChainProcessorDesc", "m_desc"));
    CVMixEffectChainProcessorDesc::m_paramEffectName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixEffectChainProcessorDesc", "m_paramEffectName"));
    // CVMixEnvelopeProcessorDesc
    CVMixEnvelopeProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixEnvelopeProcessorDesc", "m_desc"));
    CVMixEnvelopeProcessorDesc::m_outParamLevel = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixEnvelopeProcessorDesc", "m_outParamLevel"));
    CVMixEnvelopeProcessorDesc::m_outParamdBLevel = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixEnvelopeProcessorDesc", "m_outParamdBLevel"));
    // CVMixFilterProcessorDesc
    CVMixFilterProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixFilterProcessorDesc", "m_desc"));
    CVMixFilterProcessorDesc::m_paramCutoffFreq = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixFilterProcessorDesc", "m_paramCutoffFreq"));
    CVMixFilterProcessorDesc::m_paramQ = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixFilterProcessorDesc", "m_paramQ"));
    // CVMixFlangerProcessorDesc
    CVMixFlangerProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixFlangerProcessorDesc", "m_desc"));
    CVMixFlangerProcessorDesc::m_paramDelay = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixFlangerProcessorDesc", "m_paramDelay"));
    CVMixFlangerProcessorDesc::m_paramModRate = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixFlangerProcessorDesc", "m_paramModRate"));
    CVMixFlangerProcessorDesc::m_paramModDepth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixFlangerProcessorDesc", "m_paramModDepth"));
    // CVMixFreeverbProcessorDesc
    CVMixFreeverbProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixFreeverbProcessorDesc", "m_desc"));
    // CVMixGraphInput
    CVMixGraphInput::m_nOffset = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixGraphInput", "m_nOffset"));
    // CVMixHeap
    CVMixHeap::m_storage = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixHeap", "m_storage"));
    // CVMixInputBase
    CVMixInputBase::m_name = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixInputBase", "m_name"));
    // CVMixModDelayProcessorDesc
    CVMixModDelayProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixModDelayProcessorDesc", "m_desc"));
    CVMixModDelayProcessorDesc::m_paramCutoffFrequency = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixModDelayProcessorDesc", "m_paramCutoffFrequency"));
    CVMixModDelayProcessorDesc::m_paramDelay = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixModDelayProcessorDesc", "m_paramDelay"));
    CVMixModDelayProcessorDesc::m_paramModRate = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixModDelayProcessorDesc", "m_paramModRate"));
    CVMixModDelayProcessorDesc::m_paramModDepth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixModDelayProcessorDesc", "m_paramModDepth"));
    // CVMixNameInputMeter
    CVMixNameInputMeter::m_nValueIndex = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixNameInputMeter", "m_nValueIndex"));
    // CVMixOscProcessorDesc
    CVMixOscProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixOscProcessorDesc", "m_desc"));
    CVMixOscProcessorDesc::m_paramFrequency = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixOscProcessorDesc", "m_paramFrequency"));
    CVMixOscProcessorDesc::m_paramPhase = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixOscProcessorDesc", "m_paramPhase"));
    // CVMixPannerProcessorDesc
    CVMixPannerProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixPannerProcessorDesc", "m_desc"));
    CVMixPannerProcessorDesc::m_paramPan = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixPannerProcessorDesc", "m_paramPan"));
    // CVMixParameterBool
    CVMixParameterBool::m_offset = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixParameterBool", "m_offset"));
    // CVMixParameterEffectName
    CVMixParameterEffectName::m_offset = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixParameterEffectName", "m_offset"));
    // CVMixParameterFloat
    CVMixParameterFloat::m_offset = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixParameterFloat", "m_offset"));
    // CVMixPitchShiftProcessorDesc
    CVMixPitchShiftProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixPitchShiftProcessorDesc", "m_desc"));
    CVMixPitchShiftProcessorDesc::m_paramPitchScale = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixPitchShiftProcessorDesc", "m_paramPitchScale"));
    // CVMixPlateReverbProcessorDesc
    CVMixPlateReverbProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixPlateReverbProcessorDesc", "m_desc"));
    // CVMixPresetDSPProcessorDesc
    CVMixPresetDSPProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixPresetDSPProcessorDesc", "m_desc"));
    CVMixPresetDSPProcessorDesc::m_paramEffectName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixPresetDSPProcessorDesc", "m_paramEffectName"));
    // CVMixRuntimeGraph
    CVMixRuntimeGraph::m_submixes = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixRuntimeGraph", "m_submixes"));
    CVMixRuntimeGraph::m_impulseResponseValues = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixRuntimeGraph", "m_impulseResponseValues"));
    CVMixRuntimeGraph::m_inputDefaultValues = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixRuntimeGraph", "m_inputDefaultValues"));
    CVMixRuntimeGraph::m_sources = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixRuntimeGraph", "m_sources"));
    CVMixRuntimeGraph::m_fixups = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixRuntimeGraph", "m_fixups"));
    // CVMixShaperProcessorDesc
    CVMixShaperProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixShaperProcessorDesc", "m_desc"));
    CVMixShaperProcessorDesc::m_paramDrive = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixShaperProcessorDesc", "m_paramDrive"));
    // CVMixSteamAudioDirectProcessorDesc
    CVMixSteamAudioDirectProcessorDesc::m_paramPositionX = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramPositionX"));
    CVMixSteamAudioDirectProcessorDesc::m_paramPositionY = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramPositionY"));
    CVMixSteamAudioDirectProcessorDesc::m_paramPositionZ = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramPositionZ"));
    CVMixSteamAudioDirectProcessorDesc::m_paramRightX = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramRightX"));
    CVMixSteamAudioDirectProcessorDesc::m_paramRightY = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramRightY"));
    CVMixSteamAudioDirectProcessorDesc::m_paramRightZ = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramRightZ"));
    CVMixSteamAudioDirectProcessorDesc::m_paramUpX = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramUpX"));
    CVMixSteamAudioDirectProcessorDesc::m_paramUpY = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramUpY"));
    CVMixSteamAudioDirectProcessorDesc::m_paramUpZ = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramUpZ"));
    CVMixSteamAudioDirectProcessorDesc::m_paramAheadX = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramAheadX"));
    CVMixSteamAudioDirectProcessorDesc::m_paramAheadY = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramAheadY"));
    CVMixSteamAudioDirectProcessorDesc::m_paramAheadZ = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramAheadZ"));
    CVMixSteamAudioDirectProcessorDesc::m_paramApplyDistanceAttenuation = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramApplyDistanceAttenuation"));
    CVMixSteamAudioDirectProcessorDesc::m_paramApplyAirAbsorption = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramApplyAirAbsorption"));
    CVMixSteamAudioDirectProcessorDesc::m_paramApplyDirectivity = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramApplyDirectivity"));
    CVMixSteamAudioDirectProcessorDesc::m_paramApplyOcclusion = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramApplyOcclusion"));
    CVMixSteamAudioDirectProcessorDesc::m_paramApplyTransmission = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramApplyTransmission"));
    CVMixSteamAudioDirectProcessorDesc::m_paramDipoleWeight = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramDipoleWeight"));
    CVMixSteamAudioDirectProcessorDesc::m_paramDipolePower = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramDipolePower"));
    CVMixSteamAudioDirectProcessorDesc::m_paramOcclusion = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramOcclusion"));
    CVMixSteamAudioDirectProcessorDesc::m_paramTransmissionLow = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramTransmissionLow"));
    CVMixSteamAudioDirectProcessorDesc::m_paramTransmissionMid = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramTransmissionMid"));
    CVMixSteamAudioDirectProcessorDesc::m_paramTransmissionHigh = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramTransmissionHigh"));
    CVMixSteamAudioDirectProcessorDesc::m_paramBand = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramBand"));
    CVMixSteamAudioDirectProcessorDesc::m_paramTransmission = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioDirectProcessorDesc", "m_paramTransmission"));
    // CVMixSteamAudioHRTFProcessorDesc
    CVMixSteamAudioHRTFProcessorDesc::m_paramPositionX = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioHRTFProcessorDesc", "m_paramPositionX"));
    CVMixSteamAudioHRTFProcessorDesc::m_paramPositionY = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioHRTFProcessorDesc", "m_paramPositionY"));
    CVMixSteamAudioHRTFProcessorDesc::m_paramPositionZ = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioHRTFProcessorDesc", "m_paramPositionZ"));
    CVMixSteamAudioHRTFProcessorDesc::m_paramInterpolation = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioHRTFProcessorDesc", "m_paramInterpolation"));
    CVMixSteamAudioHRTFProcessorDesc::m_paramDirectMixLevel = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioHRTFProcessorDesc", "m_paramDirectMixLevel"));
    CVMixSteamAudioHRTFProcessorDesc::m_paramPerspectiveCorrection = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioHRTFProcessorDesc", "m_paramPerspectiveCorrection"));
    CVMixSteamAudioHRTFProcessorDesc::m_paramRelativePosition = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioHRTFProcessorDesc", "m_paramRelativePosition"));
    CVMixSteamAudioHRTFProcessorDesc::m_paramDelayLeft = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioHRTFProcessorDesc", "m_paramDelayLeft"));
    CVMixSteamAudioHRTFProcessorDesc::m_paramDelayRight = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioHRTFProcessorDesc", "m_paramDelayRight"));
    // CVMixSteamAudioHybridReverbProcessorDesc
    CVMixSteamAudioHybridReverbProcessorDesc::m_paramReverbTimeLow = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioHybridReverbProcessorDesc", "m_paramReverbTimeLow"));
    CVMixSteamAudioHybridReverbProcessorDesc::m_paramReverbTimeMid = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioHybridReverbProcessorDesc", "m_paramReverbTimeMid"));
    CVMixSteamAudioHybridReverbProcessorDesc::m_paramReverbTimeHigh = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioHybridReverbProcessorDesc", "m_paramReverbTimeHigh"));
    CVMixSteamAudioHybridReverbProcessorDesc::m_paramBand = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioHybridReverbProcessorDesc", "m_paramBand"));
    CVMixSteamAudioHybridReverbProcessorDesc::m_paramReverbTime = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioHybridReverbProcessorDesc", "m_paramReverbTime"));
    // CVMixSteamAudioPathingProcessorDesc
    CVMixSteamAudioPathingProcessorDesc::m_paramPositionX = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioPathingProcessorDesc", "m_paramPositionX"));
    CVMixSteamAudioPathingProcessorDesc::m_paramPositionY = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioPathingProcessorDesc", "m_paramPositionY"));
    CVMixSteamAudioPathingProcessorDesc::m_paramPositionZ = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioPathingProcessorDesc", "m_paramPositionZ"));
    CVMixSteamAudioPathingProcessorDesc::m_paramPathingMixLevel = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioPathingProcessorDesc", "m_paramPathingMixLevel"));
    CVMixSteamAudioPathingProcessorDesc::m_paramBand = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioPathingProcessorDesc", "m_paramBand"));
    CVMixSteamAudioPathingProcessorDesc::m_paramArrayPathingEQ = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioPathingProcessorDesc", "m_paramArrayPathingEQ"));
    CVMixSteamAudioPathingProcessorDesc::m_paramArrayPathingCoefficients = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSteamAudioPathingProcessorDesc", "m_paramArrayPathingCoefficients"));
    // CVMixStereoDelayProcessorDesc
    CVMixStereoDelayProcessorDesc::m_paramDelayLeft = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixStereoDelayProcessorDesc", "m_paramDelayLeft"));
    CVMixStereoDelayProcessorDesc::m_paramDelayRight = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixStereoDelayProcessorDesc", "m_paramDelayRight"));
    // CVMixSubgraphSwitchProcessorDesc
    CVMixSubgraphSwitchProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSubgraphSwitchProcessorDesc", "m_desc"));
    CVMixSubgraphSwitchProcessorDesc::m_paramEffectName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSubgraphSwitchProcessorDesc", "m_paramEffectName"));
    CVMixSubgraphSwitchProcessorDesc::m_paramSelectionIndex = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSubgraphSwitchProcessorDesc", "m_paramSelectionIndex"));
    // CVMixSubmix
    CVMixSubmix::m_name = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSubmix", "m_name"));
    CVMixSubmix::m_SendNames = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSubmix", "m_SendNames"));
    CVMixSubmix::m_nSoloNameHash = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSubmix", "m_nSoloNameHash"));
    CVMixSubmix::m_nChannels = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSubmix", "m_nChannels"));
    CVMixSubmix::m_nSendOperator = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSubmix", "m_nSendOperator"));
    CVMixSubmix::m_nMixDownRule = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSubmix", "m_nMixDownRule"));
    CVMixSubmix::m_nUpMixRule = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixSubmix", "m_nUpMixRule"));
    // CVMixUtilityProcessorDesc
    CVMixUtilityProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixUtilityProcessorDesc", "m_desc"));
    // CVMixVocoderProcessorDesc
    CVMixVocoderProcessorDesc::m_desc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixVocoderProcessorDesc", "m_desc"));
    CVMixVocoderProcessorDesc::m_paramBandwidth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixVocoderProcessorDesc", "m_paramBandwidth"));
    // CVMixVsndInput
    CVMixVsndInput::m_defaultValue = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVMixVsndInput", "m_defaultValue"));
    // CVSound
    CVSound::m_Sentences = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVSound", "m_Sentences"));
    CVSound::m_nRate = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVSound", "m_nRate"));
    CVSound::m_nFormat = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVSound", "m_nFormat"));
    CVSound::m_nChannels = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVSound", "m_nChannels"));
    CVSound::m_nLoopStart = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVSound", "m_nLoopStart"));
    CVSound::m_nSampleCount = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVSound", "m_nSampleCount"));
    CVSound::m_flDuration = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVSound", "m_flDuration"));
    CVSound::m_nStreamingSize = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVSound", "m_nStreamingSize"));
    CVSound::m_nLoopEnd = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVSound", "m_nLoopEnd"));
    // CVoiceContainerAmpedDecayingSineWave
    CVoiceContainerAmpedDecayingSineWave::m_flGainAmount = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerAmpedDecayingSineWave", "m_flGainAmount"));
    // CVoiceContainerAnalysisBase
    CVoiceContainerAnalysisBase::m_curve = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerAnalysisBase", "m_curve"));
    // CVoiceContainerBase
    CVoiceContainerBase::m_bRegisteredVMix = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerBase", "m_bRegisteredVMix"));
    CVoiceContainerBase::m_nResourceName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerBase", "m_nResourceName"));
    CVoiceContainerBase::m_vSound = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerBase", "m_vSound"));
    CVoiceContainerBase::m_pEnvelopeAnalyzer = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerBase", "m_pEnvelopeAnalyzer"));
    // CVoiceContainerBlender
    CVoiceContainerBlender::m_firstSound = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerBlender", "m_firstSound"));
    CVoiceContainerBlender::m_secondSound = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerBlender", "m_secondSound"));
    CVoiceContainerBlender::m_flBlendFactor = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerBlender", "m_flBlendFactor"));
    // CVoiceContainerDecayingSineWave
    CVoiceContainerDecayingSineWave::m_flFrequency = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerDecayingSineWave", "m_flFrequency"));
    CVoiceContainerDecayingSineWave::m_flDecayTime = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerDecayingSineWave", "m_flDecayTime"));
    // CVoiceContainerEnum
    CVoiceContainerEnum::m_soundsToPlay = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerEnum", "m_soundsToPlay"));
    CVoiceContainerEnum::m_iSelection = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerEnum", "m_iSelection"));
    CVoiceContainerEnum::m_flCrossfadeTime = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerEnum", "m_flCrossfadeTime"));
    // CVoiceContainerEnvelopeAnalyzer
    CVoiceContainerEnvelopeAnalyzer::m_mode = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerEnvelopeAnalyzer", "m_mode"));
    CVoiceContainerEnvelopeAnalyzer::m_fAnalysisWindowMs = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerEnvelopeAnalyzer", "m_fAnalysisWindowMs"));
    CVoiceContainerEnvelopeAnalyzer::m_flThreshold = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerEnvelopeAnalyzer", "m_flThreshold"));
    // CVoiceContainerGranulator
    CVoiceContainerGranulator::m_flGrainLength = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerGranulator", "m_flGrainLength"));
    CVoiceContainerGranulator::m_flGrainCrossfadeAmount = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerGranulator", "m_flGrainCrossfadeAmount"));
    CVoiceContainerGranulator::m_flStartJitter = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerGranulator", "m_flStartJitter"));
    CVoiceContainerGranulator::m_flPlaybackJitter = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerGranulator", "m_flPlaybackJitter"));
    CVoiceContainerGranulator::m_bShouldWraparound = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerGranulator", "m_bShouldWraparound"));
    CVoiceContainerGranulator::m_sourceAudio = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerGranulator", "m_sourceAudio"));
    CVoiceContainerGranulator::m_bDoubleBufferSourceAudio = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerGranulator", "m_bDoubleBufferSourceAudio"));
    CVoiceContainerGranulator::m_flMaxSourceLength = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerGranulator", "m_flMaxSourceLength"));
    // CVoiceContainerLoopTrigger
    CVoiceContainerLoopTrigger::m_flRetriggerTimeMin = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerLoopTrigger", "m_flRetriggerTimeMin"));
    CVoiceContainerLoopTrigger::m_flRetriggerTimeMax = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerLoopTrigger", "m_flRetriggerTimeMax"));
    CVoiceContainerLoopTrigger::m_flFadeTime = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerLoopTrigger", "m_flFadeTime"));
    CVoiceContainerLoopTrigger::m_bCrossFade = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerLoopTrigger", "m_bCrossFade"));
    CVoiceContainerLoopTrigger::m_sound = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerLoopTrigger", "m_sound"));
    // CVoiceContainerLoopTriggerWithRandomPanner
    CVoiceContainerLoopTriggerWithRandomPanner::m_randomPannerControls = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerLoopTriggerWithRandomPanner", "m_randomPannerControls"));
    // CVoiceContainerLoopXFade
    CVoiceContainerLoopXFade::m_sound = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerLoopXFade", "m_sound"));
    CVoiceContainerLoopXFade::m_flLoopEnd = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerLoopXFade", "m_flLoopEnd"));
    CVoiceContainerLoopXFade::m_flLoopStart = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerLoopXFade", "m_flLoopStart"));
    CVoiceContainerLoopXFade::m_flFadeOut = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerLoopXFade", "m_flFadeOut"));
    CVoiceContainerLoopXFade::m_flFadeIn = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerLoopXFade", "m_flFadeIn"));
    CVoiceContainerLoopXFade::m_bPlayHead = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerLoopXFade", "m_bPlayHead"));
    CVoiceContainerLoopXFade::m_bPlayTail = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerLoopXFade", "m_bPlayTail"));
    CVoiceContainerLoopXFade::m_bEqualPow = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerLoopXFade", "m_bEqualPow"));
    // CVoiceContainerMultiBlender
    CVoiceContainerMultiBlender::m_soundsToPlay = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerMultiBlender", "m_soundsToPlay"));
    CVoiceContainerMultiBlender::m_flBlendFactor = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerMultiBlender", "m_flBlendFactor"));
    CVoiceContainerMultiBlender::m_flCrossover = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerMultiBlender", "m_flCrossover"));
    // CVoiceContainerParameterBlender
    CVoiceContainerParameterBlender::m_firstSound = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerParameterBlender", "m_firstSound"));
    CVoiceContainerParameterBlender::m_secondSound = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerParameterBlender", "m_secondSound"));
    CVoiceContainerParameterBlender::m_bEnableOcclusionBlend = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerParameterBlender", "m_bEnableOcclusionBlend"));
    CVoiceContainerParameterBlender::m_curve1 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerParameterBlender", "m_curve1"));
    CVoiceContainerParameterBlender::m_curve2 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerParameterBlender", "m_curve2"));
    CVoiceContainerParameterBlender::m_bEnableDistanceBlend = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerParameterBlender", "m_bEnableDistanceBlend"));
    CVoiceContainerParameterBlender::m_curve3 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerParameterBlender", "m_curve3"));
    CVoiceContainerParameterBlender::m_curve4 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerParameterBlender", "m_curve4"));
    // CVoiceContainerRandomSampler
    CVoiceContainerRandomSampler::m_flAmplitude = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerRandomSampler", "m_flAmplitude"));
    CVoiceContainerRandomSampler::m_flAmplitudeJitter = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerRandomSampler", "m_flAmplitudeJitter"));
    CVoiceContainerRandomSampler::m_flTimeJitter = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerRandomSampler", "m_flTimeJitter"));
    CVoiceContainerRandomSampler::m_flMaxLength = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerRandomSampler", "m_flMaxLength"));
    CVoiceContainerRandomSampler::m_nNumDelayVariations = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerRandomSampler", "m_nNumDelayVariations"));
    CVoiceContainerRandomSampler::m_grainResources = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerRandomSampler", "m_grainResources"));
    // CVoiceContainerRealtimeFMSineWave
    CVoiceContainerRealtimeFMSineWave::m_flCarrierFrequency = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerRealtimeFMSineWave", "m_flCarrierFrequency"));
    CVoiceContainerRealtimeFMSineWave::m_flModulatorFrequency = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerRealtimeFMSineWave", "m_flModulatorFrequency"));
    CVoiceContainerRealtimeFMSineWave::m_flModulatorAmount = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerRealtimeFMSineWave", "m_flModulatorAmount"));
    // CVoiceContainerSelector
    CVoiceContainerSelector::m_mode = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerSelector", "m_mode"));
    CVoiceContainerSelector::m_soundsToPlay = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerSelector", "m_soundsToPlay"));
    CVoiceContainerSelector::m_fProbabilityWeights = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerSelector", "m_fProbabilityWeights"));
    // CVoiceContainerSet
    CVoiceContainerSet::m_soundsToPlay = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerSet", "m_soundsToPlay"));
    // CVoiceContainerSetElement
    CVoiceContainerSetElement::m_sound = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerSetElement", "m_sound"));
    CVoiceContainerSetElement::m_flVolumeDB = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerSetElement", "m_flVolumeDB"));
    // CVoiceContainerShapedNoise
    CVoiceContainerShapedNoise::m_bUseCurveForFrequency = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerShapedNoise", "m_bUseCurveForFrequency"));
    CVoiceContainerShapedNoise::m_flFrequency = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerShapedNoise", "m_flFrequency"));
    CVoiceContainerShapedNoise::m_frequencySweep = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerShapedNoise", "m_frequencySweep"));
    CVoiceContainerShapedNoise::m_bUseCurveForResonance = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerShapedNoise", "m_bUseCurveForResonance"));
    CVoiceContainerShapedNoise::m_flResonance = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerShapedNoise", "m_flResonance"));
    CVoiceContainerShapedNoise::m_resonanceSweep = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerShapedNoise", "m_resonanceSweep"));
    CVoiceContainerShapedNoise::m_bUseCurveForAmplitude = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerShapedNoise", "m_bUseCurveForAmplitude"));
    CVoiceContainerShapedNoise::m_flGainInDecibels = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerShapedNoise", "m_flGainInDecibels"));
    CVoiceContainerShapedNoise::m_gainSweep = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerShapedNoise", "m_gainSweep"));
    // CVoiceContainerStaticAdditiveSynth
    CVoiceContainerStaticAdditiveSynth::m_tones = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerStaticAdditiveSynth", "m_tones"));
    // CVoiceContainerSwitch
    CVoiceContainerSwitch::m_soundsToPlay = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerSwitch", "m_soundsToPlay"));
    // CVoiceContainerTapePlayer
    CVoiceContainerTapePlayer::m_bShouldWraparound = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerTapePlayer", "m_bShouldWraparound"));
    CVoiceContainerTapePlayer::m_sourceAudio = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerTapePlayer", "m_sourceAudio"));
    CVoiceContainerTapePlayer::m_flTapeSpeedAttackTime = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerTapePlayer", "m_flTapeSpeedAttackTime"));
    CVoiceContainerTapePlayer::m_flTapeSpeedReleaseTime = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerTapePlayer", "m_flTapeSpeedReleaseTime"));
    // CVoiceContainerVMixSnd
    CVoiceContainerVMixSnd::m_resourceName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVMixSnd", "m_resourceName"));
    // CVoiceContainerVsndRadioButton
    CVoiceContainerVsndRadioButton::m_namespace = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndRadioButton", "m_namespace"));
    CVoiceContainerVsndRadioButton::m_slot1 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndRadioButton", "m_slot1"));
    CVoiceContainerVsndRadioButton::m_slot2 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndRadioButton", "m_slot2"));
    CVoiceContainerVsndRadioButton::m_slot3 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndRadioButton", "m_slot3"));
    CVoiceContainerVsndRadioButton::m_slot4 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndRadioButton", "m_slot4"));
    CVoiceContainerVsndRadioButton::m_slot5 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndRadioButton", "m_slot5"));
    CVoiceContainerVsndRadioButton::m_slot6 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndRadioButton", "m_slot6"));
    CVoiceContainerVsndRadioButton::m_slot7 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndRadioButton", "m_slot7"));
    CVoiceContainerVsndRadioButton::m_slot8 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndRadioButton", "m_slot8"));
    CVoiceContainerVsndRadioButton::m_slot9 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndRadioButton", "m_slot9"));
    CVoiceContainerVsndRadioButton::m_slot10 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndRadioButton", "m_slot10"));
    CVoiceContainerVsndRadioButton::m_slot11 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndRadioButton", "m_slot11"));
    CVoiceContainerVsndRadioButton::m_slot12 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndRadioButton", "m_slot12"));
    CVoiceContainerVsndRadioButton::m_slot13 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndRadioButton", "m_slot13"));
    CVoiceContainerVsndRadioButton::m_slot14 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndRadioButton", "m_slot14"));
    CVoiceContainerVsndRadioButton::m_slot15 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndRadioButton", "m_slot15"));
    CVoiceContainerVsndRadioButton::m_slot16 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndRadioButton", "m_slot16"));
    // CVoiceContainerVsndTrigger
    CVoiceContainerVsndTrigger::m_namespace = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndTrigger", "m_namespace"));
    CVoiceContainerVsndTrigger::m_slot1 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndTrigger", "m_slot1"));
    CVoiceContainerVsndTrigger::m_slot2 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndTrigger", "m_slot2"));
    CVoiceContainerVsndTrigger::m_slot3 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndTrigger", "m_slot3"));
    CVoiceContainerVsndTrigger::m_slot4 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndTrigger", "m_slot4"));
    CVoiceContainerVsndTrigger::m_slot5 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndTrigger", "m_slot5"));
    CVoiceContainerVsndTrigger::m_slot6 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndTrigger", "m_slot6"));
    CVoiceContainerVsndTrigger::m_slot7 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndTrigger", "m_slot7"));
    CVoiceContainerVsndTrigger::m_slot8 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndTrigger", "m_slot8"));
    CVoiceContainerVsndTrigger::m_slot9 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndTrigger", "m_slot9"));
    CVoiceContainerVsndTrigger::m_slot10 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndTrigger", "m_slot10"));
    CVoiceContainerVsndTrigger::m_slot11 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndTrigger", "m_slot11"));
    CVoiceContainerVsndTrigger::m_slot12 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndTrigger", "m_slot12"));
    CVoiceContainerVsndTrigger::m_slot13 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndTrigger", "m_slot13"));
    CVoiceContainerVsndTrigger::m_slot14 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndTrigger", "m_slot14"));
    CVoiceContainerVsndTrigger::m_slot15 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndTrigger", "m_slot15"));
    CVoiceContainerVsndTrigger::m_slot16 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVoiceContainerVsndTrigger", "m_slot16"));
    // CVsndRadioButtonSlot
    CVsndRadioButtonSlot::m_bEnableVsnd = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVsndRadioButtonSlot", "m_bEnableVsnd"));
    CVsndRadioButtonSlot::m_vsnd = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVsndRadioButtonSlot", "m_vsnd"));
    CVsndRadioButtonSlot::m_bEnableEndcap = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVsndRadioButtonSlot", "m_bEnableEndcap"));
    CVsndRadioButtonSlot::m_endcapVsnd = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVsndRadioButtonSlot", "m_endcapVsnd"));
    CVsndRadioButtonSlot::m_bEnableLoopcap = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVsndRadioButtonSlot", "m_bEnableLoopcap"));
    CVsndRadioButtonSlot::m_loopcapVsnd = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVsndRadioButtonSlot", "m_loopcapVsnd"));
    CVsndRadioButtonSlot::m_group = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVsndRadioButtonSlot", "m_group"));
    CVsndRadioButtonSlot::m_volume = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVsndRadioButtonSlot", "m_volume"));
    CVsndRadioButtonSlot::m_fadeOut = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVsndRadioButtonSlot", "m_fadeOut"));
    CVsndRadioButtonSlot::m_mode = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVsndRadioButtonSlot", "m_mode"));
    // CVsndTriggerSlot
    CVsndTriggerSlot::m_bEnableVsnd = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVsndTriggerSlot", "m_bEnableVsnd"));
    CVsndTriggerSlot::m_vsnd = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVsndTriggerSlot", "m_vsnd"));
    CVsndTriggerSlot::m_bEnableEndcap = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVsndTriggerSlot", "m_bEnableEndcap"));
    CVsndTriggerSlot::m_endcapVsnd = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVsndTriggerSlot", "m_endcapVsnd"));
    CVsndTriggerSlot::m_bEnableLoopcap = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVsndTriggerSlot", "m_bEnableLoopcap"));
    CVsndTriggerSlot::m_loopcapVsnd = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVsndTriggerSlot", "m_loopcapVsnd"));
    CVsndTriggerSlot::m_volume = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVsndTriggerSlot", "m_volume"));
    CVsndTriggerSlot::m_fadeOut = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVsndTriggerSlot", "m_fadeOut"));
    CVsndTriggerSlot::m_mode = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "CVsndTriggerSlot", "m_mode"));
    // KeyGroup_t
    KeyGroup_t::nCenterNote = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "KeyGroup_t", "nCenterNote"));
    KeyGroup_t::nMinNote = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "KeyGroup_t", "nMinNote"));
    KeyGroup_t::nMaxNote = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "KeyGroup_t", "nMaxNote"));
    KeyGroup_t::nNumVelocityZones = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "KeyGroup_t", "nNumVelocityZones"));
    KeyGroup_t::pVelocityZones = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "KeyGroup_t", "pVelocityZones"));
    // SamplerVoice_t
    SamplerVoice_t::nNoteNum = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SamplerVoice_t", "nNoteNum"));
    // SceneViewId_t
    SceneViewId_t::m_nViewId = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SceneViewId_t", "m_nViewId"));
    SceneViewId_t::m_nFrameCount = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SceneViewId_t", "m_nFrameCount"));
    // SelectedEditItemInfo_t
    SelectedEditItemInfo_t::m_EditItems = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SelectedEditItemInfo_t", "m_EditItems"));
    // SndBeatEventKeyedFloats_t
    SndBeatEventKeyedFloats_t::m_flFloat = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SndBeatEventKeyedFloats_t", "m_flFloat"));
    // SndBeatEventKeyedMidiNotes_t
    SndBeatEventKeyedMidiNotes_t::m_nStatus = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SndBeatEventKeyedMidiNotes_t", "m_nStatus"));
    SndBeatEventKeyedMidiNotes_t::m_nNote = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SndBeatEventKeyedMidiNotes_t", "m_nNote"));
    SndBeatEventKeyedMidiNotes_t::m_nVelocity = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SndBeatEventKeyedMidiNotes_t", "m_nVelocity"));
    // SndBeatEventKeyedSndEvts_t
    SndBeatEventKeyedSndEvts_t::m_strSoundEventName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SndBeatEventKeyedSndEvts_t", "m_strSoundEventName"));
    // SndBeatEventKeys_t
    SndBeatEventKeys_t::m_flKey = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SndBeatEventKeys_t", "m_flKey"));
    // SndBeatTimeSignature_t
    SndBeatTimeSignature_t::nNumerator = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SndBeatTimeSignature_t", "nNumerator"));
    SndBeatTimeSignature_t::nDenominator = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SndBeatTimeSignature_t", "nDenominator"));
    // SosEditItemInfo_t
    SosEditItemInfo_t::itemType = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SosEditItemInfo_t", "itemType"));
    SosEditItemInfo_t::itemName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SosEditItemInfo_t", "itemName"));
    SosEditItemInfo_t::itemTypeName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SosEditItemInfo_t", "itemTypeName"));
    SosEditItemInfo_t::itemKVString = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SosEditItemInfo_t", "itemKVString"));
    SosEditItemInfo_t::itemPos = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SosEditItemInfo_t", "itemPos"));
    // SteamAudioCustomDataDimensionsSettings_t
    SteamAudioCustomDataDimensionsSettings_t::m_nAmbisonicsOrderOutsideField = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioCustomDataDimensionsSettings_t", "m_nAmbisonicsOrderOutsideField"));
    SteamAudioCustomDataDimensionsSettings_t::m_nAmbisonicsOrderInsideSizeField = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioCustomDataDimensionsSettings_t", "m_nAmbisonicsOrderInsideSizeField"));
    SteamAudioCustomDataDimensionsSettings_t::m_flOutsideThreshold = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioCustomDataDimensionsSettings_t", "m_flOutsideThreshold"));
    SteamAudioCustomDataDimensionsSettings_t::m_flSizeThreshold = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioCustomDataDimensionsSettings_t", "m_flSizeThreshold"));
    SteamAudioCustomDataDimensionsSettings_t::m_flInsideThreshold = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioCustomDataDimensionsSettings_t", "m_flInsideThreshold"));
    // SteamAudioCustomDataOcclusionSettings_t
    SteamAudioCustomDataOcclusionSettings_t::m_bEnablePathing = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioCustomDataOcclusionSettings_t", "m_bEnablePathing"));
    SteamAudioCustomDataOcclusionSettings_t::m_bEnableReflections = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioCustomDataOcclusionSettings_t", "m_bEnableReflections"));
    SteamAudioCustomDataOcclusionSettings_t::m_nReflectionRays = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioCustomDataOcclusionSettings_t", "m_nReflectionRays"));
    SteamAudioCustomDataOcclusionSettings_t::m_nReflectionBounces = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioCustomDataOcclusionSettings_t", "m_nReflectionBounces"));
    // SteamAudioPathSettings_t
    SteamAudioPathSettings_t::m_nNumVisSamples = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioPathSettings_t", "m_nNumVisSamples"));
    SteamAudioPathSettings_t::m_flProbeVisRadius = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioPathSettings_t", "m_flProbeVisRadius"));
    SteamAudioPathSettings_t::m_flProbeVisThreshold = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioPathSettings_t", "m_flProbeVisThreshold"));
    SteamAudioPathSettings_t::m_flProbePathRange = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioPathSettings_t", "m_flProbePathRange"));
    // SteamAudioReverbClusteringSettings_t
    SteamAudioReverbClusteringSettings_t::m_bEnableClustering = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioReverbClusteringSettings_t", "m_bEnableClustering"));
    SteamAudioReverbClusteringSettings_t::m_nCubeMapResolution = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioReverbClusteringSettings_t", "m_nCubeMapResolution"));
    SteamAudioReverbClusteringSettings_t::m_flDepthThreshold = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioReverbClusteringSettings_t", "m_flDepthThreshold"));
    // SteamAudioReverbCompressionSettings_t
    SteamAudioReverbCompressionSettings_t::m_bEnableCompression = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioReverbCompressionSettings_t", "m_bEnableCompression"));
    SteamAudioReverbCompressionSettings_t::m_flQuality = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioReverbCompressionSettings_t", "m_flQuality"));
    // SteamAudioReverbSettings_t
    SteamAudioReverbSettings_t::m_nNumRays = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioReverbSettings_t", "m_nNumRays"));
    SteamAudioReverbSettings_t::m_nNumBounces = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioReverbSettings_t", "m_nNumBounces"));
    SteamAudioReverbSettings_t::m_flIRDuration = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioReverbSettings_t", "m_flIRDuration"));
    SteamAudioReverbSettings_t::m_nAmbisonicsOrder = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioReverbSettings_t", "m_nAmbisonicsOrder"));
    SteamAudioReverbSettings_t::m_bExportScene = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "SteamAudioReverbSettings_t", "m_bExportScene"));
    // VMixAutoFilterDesc_t
    VMixAutoFilterDesc_t::m_flEnvelopeAmount = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixAutoFilterDesc_t", "m_flEnvelopeAmount"));
    VMixAutoFilterDesc_t::m_flAttackTimeMS = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixAutoFilterDesc_t", "m_flAttackTimeMS"));
    VMixAutoFilterDesc_t::m_flReleaseTimeMS = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixAutoFilterDesc_t", "m_flReleaseTimeMS"));
    VMixAutoFilterDesc_t::m_filter = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixAutoFilterDesc_t", "m_filter"));
    VMixAutoFilterDesc_t::m_flLFOAmount = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixAutoFilterDesc_t", "m_flLFOAmount"));
    VMixAutoFilterDesc_t::m_flLFORate = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixAutoFilterDesc_t", "m_flLFORate"));
    VMixAutoFilterDesc_t::m_flPhase = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixAutoFilterDesc_t", "m_flPhase"));
    VMixAutoFilterDesc_t::m_nLFOShape = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixAutoFilterDesc_t", "m_nLFOShape"));
    // VMixBoxverbDesc_t
    VMixBoxverbDesc_t::m_flSizeMax = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixBoxverbDesc_t", "m_flSizeMax"));
    VMixBoxverbDesc_t::m_flSizeMin = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixBoxverbDesc_t", "m_flSizeMin"));
    VMixBoxverbDesc_t::m_flComplexity = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixBoxverbDesc_t", "m_flComplexity"));
    VMixBoxverbDesc_t::m_flDiffusion = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixBoxverbDesc_t", "m_flDiffusion"));
    VMixBoxverbDesc_t::m_flModDepth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixBoxverbDesc_t", "m_flModDepth"));
    VMixBoxverbDesc_t::m_flModRate = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixBoxverbDesc_t", "m_flModRate"));
    VMixBoxverbDesc_t::m_bParallel = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixBoxverbDesc_t", "m_bParallel"));
    VMixBoxverbDesc_t::m_filterType = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixBoxverbDesc_t", "m_filterType"));
    VMixBoxverbDesc_t::m_flWidth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixBoxverbDesc_t", "m_flWidth"));
    VMixBoxverbDesc_t::m_flHeight = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixBoxverbDesc_t", "m_flHeight"));
    VMixBoxverbDesc_t::m_flDepth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixBoxverbDesc_t", "m_flDepth"));
    VMixBoxverbDesc_t::m_flFeedbackScale = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixBoxverbDesc_t", "m_flFeedbackScale"));
    VMixBoxverbDesc_t::m_flFeedbackWidth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixBoxverbDesc_t", "m_flFeedbackWidth"));
    VMixBoxverbDesc_t::m_flFeedbackHeight = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixBoxverbDesc_t", "m_flFeedbackHeight"));
    VMixBoxverbDesc_t::m_flFeedbackDepth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixBoxverbDesc_t", "m_flFeedbackDepth"));
    VMixBoxverbDesc_t::m_flOutputGain = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixBoxverbDesc_t", "m_flOutputGain"));
    VMixBoxverbDesc_t::m_flTaps = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixBoxverbDesc_t", "m_flTaps"));
    // VMixConvolutionDesc_t
    VMixConvolutionDesc_t::m_fldbGain = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixConvolutionDesc_t", "m_fldbGain"));
    VMixConvolutionDesc_t::m_flPreDelayMS = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixConvolutionDesc_t", "m_flPreDelayMS"));
    VMixConvolutionDesc_t::m_flWetMix = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixConvolutionDesc_t", "m_flWetMix"));
    VMixConvolutionDesc_t::m_fldbLow = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixConvolutionDesc_t", "m_fldbLow"));
    VMixConvolutionDesc_t::m_fldbMid = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixConvolutionDesc_t", "m_fldbMid"));
    VMixConvolutionDesc_t::m_fldbHigh = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixConvolutionDesc_t", "m_fldbHigh"));
    VMixConvolutionDesc_t::m_flLowCutoffFreq = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixConvolutionDesc_t", "m_flLowCutoffFreq"));
    VMixConvolutionDesc_t::m_flHighCutoffFreq = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixConvolutionDesc_t", "m_flHighCutoffFreq"));
    // VMixDelayDesc_t
    VMixDelayDesc_t::m_feedbackFilter = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDelayDesc_t", "m_feedbackFilter"));
    VMixDelayDesc_t::m_bEnableFilter = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDelayDesc_t", "m_bEnableFilter"));
    VMixDelayDesc_t::m_flDelay = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDelayDesc_t", "m_flDelay"));
    VMixDelayDesc_t::m_flDirectGain = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDelayDesc_t", "m_flDirectGain"));
    VMixDelayDesc_t::m_flDelayGain = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDelayDesc_t", "m_flDelayGain"));
    VMixDelayDesc_t::m_flFeedbackGain = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDelayDesc_t", "m_flFeedbackGain"));
    VMixDelayDesc_t::m_flWidth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDelayDesc_t", "m_flWidth"));
    // VMixDiffusorDesc_t
    VMixDiffusorDesc_t::m_flSize = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDiffusorDesc_t", "m_flSize"));
    VMixDiffusorDesc_t::m_flComplexity = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDiffusorDesc_t", "m_flComplexity"));
    VMixDiffusorDesc_t::m_flFeedback = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDiffusorDesc_t", "m_flFeedback"));
    VMixDiffusorDesc_t::m_flOutputGain = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDiffusorDesc_t", "m_flOutputGain"));
    // VMixDualCompressorDesc_t
    VMixDualCompressorDesc_t::m_flRMSTimeMS = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDualCompressorDesc_t", "m_flRMSTimeMS"));
    VMixDualCompressorDesc_t::m_fldbKneeWidth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDualCompressorDesc_t", "m_fldbKneeWidth"));
    VMixDualCompressorDesc_t::m_flWetMix = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDualCompressorDesc_t", "m_flWetMix"));
    VMixDualCompressorDesc_t::m_bPeakMode = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDualCompressorDesc_t", "m_bPeakMode"));
    VMixDualCompressorDesc_t::m_bandDesc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDualCompressorDesc_t", "m_bandDesc"));
    // VMixDynamics3BandDesc_t
    VMixDynamics3BandDesc_t::m_fldbGainOutput = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamics3BandDesc_t", "m_fldbGainOutput"));
    VMixDynamics3BandDesc_t::m_flRMSTimeMS = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamics3BandDesc_t", "m_flRMSTimeMS"));
    VMixDynamics3BandDesc_t::m_fldbKneeWidth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamics3BandDesc_t", "m_fldbKneeWidth"));
    VMixDynamics3BandDesc_t::m_flDepth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamics3BandDesc_t", "m_flDepth"));
    VMixDynamics3BandDesc_t::m_flWetMix = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamics3BandDesc_t", "m_flWetMix"));
    VMixDynamics3BandDesc_t::m_flTimeScale = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamics3BandDesc_t", "m_flTimeScale"));
    VMixDynamics3BandDesc_t::m_flLowCutoffFreq = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamics3BandDesc_t", "m_flLowCutoffFreq"));
    VMixDynamics3BandDesc_t::m_flHighCutoffFreq = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamics3BandDesc_t", "m_flHighCutoffFreq"));
    VMixDynamics3BandDesc_t::m_bPeakMode = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamics3BandDesc_t", "m_bPeakMode"));
    VMixDynamics3BandDesc_t::m_bandDesc = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamics3BandDesc_t", "m_bandDesc"));
    // VMixDynamicsBand_t
    VMixDynamicsBand_t::m_fldbGainInput = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsBand_t", "m_fldbGainInput"));
    VMixDynamicsBand_t::m_fldbGainOutput = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsBand_t", "m_fldbGainOutput"));
    VMixDynamicsBand_t::m_fldbThresholdBelow = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsBand_t", "m_fldbThresholdBelow"));
    VMixDynamicsBand_t::m_fldbThresholdAbove = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsBand_t", "m_fldbThresholdAbove"));
    VMixDynamicsBand_t::m_flRatioBelow = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsBand_t", "m_flRatioBelow"));
    VMixDynamicsBand_t::m_flRatioAbove = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsBand_t", "m_flRatioAbove"));
    VMixDynamicsBand_t::m_flAttackTimeMS = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsBand_t", "m_flAttackTimeMS"));
    VMixDynamicsBand_t::m_flReleaseTimeMS = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsBand_t", "m_flReleaseTimeMS"));
    VMixDynamicsBand_t::m_bEnable = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsBand_t", "m_bEnable"));
    VMixDynamicsBand_t::m_bSolo = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsBand_t", "m_bSolo"));
    // VMixDynamicsCompressorDesc_t
    VMixDynamicsCompressorDesc_t::m_fldbOutputGain = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsCompressorDesc_t", "m_fldbOutputGain"));
    VMixDynamicsCompressorDesc_t::m_fldbCompressionThreshold = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsCompressorDesc_t", "m_fldbCompressionThreshold"));
    VMixDynamicsCompressorDesc_t::m_fldbKneeWidth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsCompressorDesc_t", "m_fldbKneeWidth"));
    VMixDynamicsCompressorDesc_t::m_flCompressionRatio = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsCompressorDesc_t", "m_flCompressionRatio"));
    VMixDynamicsCompressorDesc_t::m_flAttackTimeMS = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsCompressorDesc_t", "m_flAttackTimeMS"));
    VMixDynamicsCompressorDesc_t::m_flReleaseTimeMS = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsCompressorDesc_t", "m_flReleaseTimeMS"));
    VMixDynamicsCompressorDesc_t::m_flRMSTimeMS = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsCompressorDesc_t", "m_flRMSTimeMS"));
    VMixDynamicsCompressorDesc_t::m_flWetMix = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsCompressorDesc_t", "m_flWetMix"));
    VMixDynamicsCompressorDesc_t::m_flSCHighPassFreq = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsCompressorDesc_t", "m_flSCHighPassFreq"));
    VMixDynamicsCompressorDesc_t::m_bPeakMode = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsCompressorDesc_t", "m_bPeakMode"));
    VMixDynamicsCompressorDesc_t::m_bAutoMakeupGain = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsCompressorDesc_t", "m_bAutoMakeupGain"));
    // VMixDynamicsDesc_t
    VMixDynamicsDesc_t::m_fldbGain = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsDesc_t", "m_fldbGain"));
    VMixDynamicsDesc_t::m_fldbNoiseGateThreshold = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsDesc_t", "m_fldbNoiseGateThreshold"));
    VMixDynamicsDesc_t::m_fldbCompressionThreshold = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsDesc_t", "m_fldbCompressionThreshold"));
    VMixDynamicsDesc_t::m_fldbLimiterThreshold = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsDesc_t", "m_fldbLimiterThreshold"));
    VMixDynamicsDesc_t::m_fldbKneeWidth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsDesc_t", "m_fldbKneeWidth"));
    VMixDynamicsDesc_t::m_flRatio = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsDesc_t", "m_flRatio"));
    VMixDynamicsDesc_t::m_flLimiterRatio = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsDesc_t", "m_flLimiterRatio"));
    VMixDynamicsDesc_t::m_flAttackTimeMS = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsDesc_t", "m_flAttackTimeMS"));
    VMixDynamicsDesc_t::m_flReleaseTimeMS = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsDesc_t", "m_flReleaseTimeMS"));
    VMixDynamicsDesc_t::m_flRMSTimeMS = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsDesc_t", "m_flRMSTimeMS"));
    VMixDynamicsDesc_t::m_flWetMix = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsDesc_t", "m_flWetMix"));
    VMixDynamicsDesc_t::m_bPeakMode = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixDynamicsDesc_t", "m_bPeakMode"));
    // VMixEQ8Desc_t
    VMixEQ8Desc_t::m_stages = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixEQ8Desc_t", "m_stages"));
    // VMixEQFilterDesc_t
    VMixEQFilterDesc_t::m_nChannelSet = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixEQFilterDesc_t", "m_nChannelSet"));
    // VMixEffectChainDesc_t
    VMixEffectChainDesc_t::m_effectName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixEffectChainDesc_t", "m_effectName"));
    // VMixEnvelopeDesc_t
    VMixEnvelopeDesc_t::m_flAttackTimeMS = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixEnvelopeDesc_t", "m_flAttackTimeMS"));
    VMixEnvelopeDesc_t::m_flHoldTimeMS = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixEnvelopeDesc_t", "m_flHoldTimeMS"));
    VMixEnvelopeDesc_t::m_flReleaseTimeMS = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixEnvelopeDesc_t", "m_flReleaseTimeMS"));
    // VMixFilterDesc_t
    VMixFilterDesc_t::m_fldbGain = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixFilterDesc_t", "m_fldbGain"));
    VMixFilterDesc_t::m_flCutoffFreq = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixFilterDesc_t", "m_flCutoffFreq"));
    VMixFilterDesc_t::m_flQ = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixFilterDesc_t", "m_flQ"));
    VMixFilterDesc_t::m_nFilterType = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixFilterDesc_t", "m_nFilterType"));
    VMixFilterDesc_t::m_nFilterSlope = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixFilterDesc_t", "m_nFilterSlope"));
    VMixFilterDesc_t::m_bEnabled = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixFilterDesc_t", "m_bEnabled"));
    // VMixFlangerDesc_t
    VMixFlangerDesc_t::m_bPhaseInvert = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixFlangerDesc_t", "m_bPhaseInvert"));
    VMixFlangerDesc_t::m_flGlideTime = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixFlangerDesc_t", "m_flGlideTime"));
    VMixFlangerDesc_t::m_flDelay = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixFlangerDesc_t", "m_flDelay"));
    VMixFlangerDesc_t::m_flOutputGain = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixFlangerDesc_t", "m_flOutputGain"));
    VMixFlangerDesc_t::m_flFeedbackGain = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixFlangerDesc_t", "m_flFeedbackGain"));
    VMixFlangerDesc_t::m_flFeedforwardGain = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixFlangerDesc_t", "m_flFeedforwardGain"));
    VMixFlangerDesc_t::m_flModRate = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixFlangerDesc_t", "m_flModRate"));
    VMixFlangerDesc_t::m_flModDepth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixFlangerDesc_t", "m_flModDepth"));
    VMixFlangerDesc_t::m_bApplyAntialiasing = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixFlangerDesc_t", "m_bApplyAntialiasing"));
    // VMixFreeverbDesc_t
    VMixFreeverbDesc_t::m_flRoomSize = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixFreeverbDesc_t", "m_flRoomSize"));
    VMixFreeverbDesc_t::m_flDamp = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixFreeverbDesc_t", "m_flDamp"));
    VMixFreeverbDesc_t::m_flWidth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixFreeverbDesc_t", "m_flWidth"));
    VMixFreeverbDesc_t::m_flLateReflections = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixFreeverbDesc_t", "m_flLateReflections"));
    // VMixModDelayDesc_t
    VMixModDelayDesc_t::m_feedbackFilter = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixModDelayDesc_t", "m_feedbackFilter"));
    VMixModDelayDesc_t::m_bPhaseInvert = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixModDelayDesc_t", "m_bPhaseInvert"));
    VMixModDelayDesc_t::m_flGlideTime = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixModDelayDesc_t", "m_flGlideTime"));
    VMixModDelayDesc_t::m_flDelay = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixModDelayDesc_t", "m_flDelay"));
    VMixModDelayDesc_t::m_flOutputGain = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixModDelayDesc_t", "m_flOutputGain"));
    VMixModDelayDesc_t::m_flFeedbackGain = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixModDelayDesc_t", "m_flFeedbackGain"));
    VMixModDelayDesc_t::m_flModRate = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixModDelayDesc_t", "m_flModRate"));
    VMixModDelayDesc_t::m_flModDepth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixModDelayDesc_t", "m_flModDepth"));
    VMixModDelayDesc_t::m_bApplyAntialiasing = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixModDelayDesc_t", "m_bApplyAntialiasing"));
    // VMixOscDesc_t
    VMixOscDesc_t::oscType = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixOscDesc_t", "oscType"));
    VMixOscDesc_t::m_freq = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixOscDesc_t", "m_freq"));
    VMixOscDesc_t::m_flPhase = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixOscDesc_t", "m_flPhase"));
    // VMixPannerDesc_t
    VMixPannerDesc_t::m_type = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixPannerDesc_t", "m_type"));
    VMixPannerDesc_t::m_flStrength = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixPannerDesc_t", "m_flStrength"));
    // VMixPitchShiftDesc_t
    VMixPitchShiftDesc_t::m_nGrainSampleCount = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixPitchShiftDesc_t", "m_nGrainSampleCount"));
    VMixPitchShiftDesc_t::m_flPitchShift = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixPitchShiftDesc_t", "m_flPitchShift"));
    VMixPitchShiftDesc_t::m_nQuality = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixPitchShiftDesc_t", "m_nQuality"));
    VMixPitchShiftDesc_t::m_nProcType = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixPitchShiftDesc_t", "m_nProcType"));
    // VMixPlateverbDesc_t
    VMixPlateverbDesc_t::m_flPrefilter = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixPlateverbDesc_t", "m_flPrefilter"));
    VMixPlateverbDesc_t::m_flInputDiffusion1 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixPlateverbDesc_t", "m_flInputDiffusion1"));
    VMixPlateverbDesc_t::m_flInputDiffusion2 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixPlateverbDesc_t", "m_flInputDiffusion2"));
    VMixPlateverbDesc_t::m_flDecay = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixPlateverbDesc_t", "m_flDecay"));
    VMixPlateverbDesc_t::m_flDamp = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixPlateverbDesc_t", "m_flDamp"));
    VMixPlateverbDesc_t::m_flFeedbackDiffusion1 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixPlateverbDesc_t", "m_flFeedbackDiffusion1"));
    VMixPlateverbDesc_t::m_flFeedbackDiffusion2 = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixPlateverbDesc_t", "m_flFeedbackDiffusion2"));
    // VMixPointerFixupEntry_t
    VMixPointerFixupEntry_t::m_nIndex = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixPointerFixupEntry_t", "m_nIndex"));
    VMixPointerFixupEntry_t::m_offset = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixPointerFixupEntry_t", "m_offset"));
    // VMixPresetDSPDesc_t
    VMixPresetDSPDesc_t::m_effectName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixPresetDSPDesc_t", "m_effectName"));
    // VMixShaperDesc_t
    VMixShaperDesc_t::m_nShape = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixShaperDesc_t", "m_nShape"));
    VMixShaperDesc_t::m_fldbDrive = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixShaperDesc_t", "m_fldbDrive"));
    VMixShaperDesc_t::m_fldbOutputGain = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixShaperDesc_t", "m_fldbOutputGain"));
    VMixShaperDesc_t::m_flWetMix = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixShaperDesc_t", "m_flWetMix"));
    VMixShaperDesc_t::m_nOversampleFactor = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixShaperDesc_t", "m_nOversampleFactor"));
    // VMixSubgraphSwitchDesc_t
    VMixSubgraphSwitchDesc_t::m_name = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixSubgraphSwitchDesc_t", "m_name"));
    VMixSubgraphSwitchDesc_t::m_effectName = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixSubgraphSwitchDesc_t", "m_effectName"));
    VMixSubgraphSwitchDesc_t::m_subgraphs = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixSubgraphSwitchDesc_t", "m_subgraphs"));
    VMixSubgraphSwitchDesc_t::m_interpolationMode = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixSubgraphSwitchDesc_t", "m_interpolationMode"));
    VMixSubgraphSwitchDesc_t::m_bOnlyTailsOnFadeOut = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixSubgraphSwitchDesc_t", "m_bOnlyTailsOnFadeOut"));
    VMixSubgraphSwitchDesc_t::m_flInterpolationTime = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixSubgraphSwitchDesc_t", "m_flInterpolationTime"));
    // VMixUtilityDesc_t
    VMixUtilityDesc_t::m_nOp = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixUtilityDesc_t", "m_nOp"));
    VMixUtilityDesc_t::m_flInputPan = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixUtilityDesc_t", "m_flInputPan"));
    VMixUtilityDesc_t::m_flOutputBalance = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixUtilityDesc_t", "m_flOutputBalance"));
    VMixUtilityDesc_t::m_fldbOutputGain = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixUtilityDesc_t", "m_fldbOutputGain"));
    VMixUtilityDesc_t::m_bBassMono = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixUtilityDesc_t", "m_bBassMono"));
    VMixUtilityDesc_t::m_flBassFreq = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixUtilityDesc_t", "m_flBassFreq"));
    // VMixVocoderDesc_t
    VMixVocoderDesc_t::m_nBandCount = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixVocoderDesc_t", "m_nBandCount"));
    VMixVocoderDesc_t::m_flBandwidth = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixVocoderDesc_t", "m_flBandwidth"));
    VMixVocoderDesc_t::m_fldBModGain = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixVocoderDesc_t", "m_fldBModGain"));
    VMixVocoderDesc_t::m_flFreqRangeStart = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixVocoderDesc_t", "m_flFreqRangeStart"));
    VMixVocoderDesc_t::m_flFreqRangeEnd = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixVocoderDesc_t", "m_flFreqRangeEnd"));
    VMixVocoderDesc_t::m_fldBUnvoicedGain = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixVocoderDesc_t", "m_fldBUnvoicedGain"));
    VMixVocoderDesc_t::m_flAttackTimeMS = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixVocoderDesc_t", "m_flAttackTimeMS"));
    VMixVocoderDesc_t::m_flReleaseTimeMS = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixVocoderDesc_t", "m_flReleaseTimeMS"));
    VMixVocoderDesc_t::m_nDebugBand = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixVocoderDesc_t", "m_nDebugBand"));
    VMixVocoderDesc_t::m_bPeakMode = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VMixVocoderDesc_t", "m_bPeakMode"));
    // VelocityZone_t
    VelocityZone_t::nMaxVel = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VelocityZone_t", "nMaxVel"));
    VelocityZone_t::nNextSelection = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VelocityZone_t", "nNextSelection"));
    VelocityZone_t::nNumSamples = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VelocityZone_t", "nNumSamples"));
    VelocityZone_t::pSamples = static_cast<std::ptrdiff_t>(resolve("soundsystem.dll", "VelocityZone_t", "pSamples"));
}
} // namespace detail

} // namespace cs2::internal::sdk::Offsets::soundsystem
