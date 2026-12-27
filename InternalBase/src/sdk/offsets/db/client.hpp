#pragma once

#include <cstddef>
#include <cstdint>

// Module: client.dll (571 schema classes from live schemasystem.dll)
// ZERO hardcoded offsets: every field initializes to 0 and binds dynamically at runtime.
namespace cs2::internal::sdk::Offsets::client {

// Non-schema renderer CViewSetup struct (decoded dynamically from OverrideView + CalcView)
namespace CViewSetup {
    inline std::ptrdiff_t m_flFov = 0;          // float32
    inline std::ptrdiff_t m_flViewmodelFov = 0; // float32
    inline std::ptrdiff_t m_vecOrigin = 0;      // Vec3
    inline std::ptrdiff_t m_angViewAngles = 0;  // QAngle
    inline std::ptrdiff_t m_flAspectRatio = 0;  // float32
    inline std::ptrdiff_t m_nAspectFlags = 0;   // uint8 (bit 0x02 custom aspect flag)
    inline std::ptrdiff_t m_flNearZ = 0;        // float32
    inline std::ptrdiff_t m_flFarZ = 0;         // float32
} // namespace CViewSetup

namespace ActiveModelConfig_t {
    inline std::ptrdiff_t m_Handle = 0; // ModelConfigHandle_t
    inline std::ptrdiff_t m_Name = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_AssociatedEntities = 0; // C_NetworkUtlVectorBase< CHandle< C_BaseModelEntity > >
    inline std::ptrdiff_t m_AssociatedEntityNames = 0; // C_NetworkUtlVectorBase< CUtlSymbolLarge >
} // namespace ActiveModelConfig_t

namespace AnimGraph2SerializedPoseRecipeSlot_t {
    inline std::ptrdiff_t m_topology = 0; // CUtlBinaryBlock
} // namespace AnimGraph2SerializedPoseRecipeSlot_t

namespace CAttributeList {
    inline std::ptrdiff_t m_Attributes = 0; // C_UtlVectorEmbeddedNetworkVar< CEconItemAttribute >
    inline std::ptrdiff_t m_pManager = 0; // CAttributeManager*
} // namespace CAttributeList

namespace CAttributeManager {
    inline std::ptrdiff_t m_Providers = 0; // CUtlVector< CHandle< C_BaseEntity > >
    inline std::ptrdiff_t m_iReapplyProvisionParity = 0; // int32
    inline std::ptrdiff_t m_hOuter = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_bPreventLoopback = 0; // bool
    inline std::ptrdiff_t m_ProviderType = 0; // attributeprovidertypes_t
    inline std::ptrdiff_t m_CachedResults = 0; // CUtlVector< CAttributeManager::cached_attribute_float_t >
} // namespace CAttributeManager

namespace CBaseAnimGraph {
    inline std::ptrdiff_t m_graphControllerManager = 0; // CAnimGraphControllerManager
    inline std::ptrdiff_t m_pMainGraphController = 0; // CAnimGraphControllerPtr
    inline std::ptrdiff_t m_bInitiallyPopulateInterpHistory = 0; // bool
    inline std::ptrdiff_t m_bSuppressAnimEventSounds = 0; // bool
    inline std::ptrdiff_t m_OnLayerCycleUpdated = 0; // CEntityOutputTemplate< float32 >
    inline std::ptrdiff_t m_OnExternalChoreoGraphChanged = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_bAnimGraphUpdateEnabled = 0; // bool
    inline std::ptrdiff_t m_bAnimationUpdateScheduled = 0; // bool
    inline std::ptrdiff_t m_vecForce = 0; // Vector
    inline std::ptrdiff_t m_nForceBone = 0; // int32
    inline std::ptrdiff_t m_pClientsideRagdoll = 0; // CBaseAnimGraph*
    inline std::ptrdiff_t m_bBuiltRagdoll = 0; // bool
    inline std::ptrdiff_t m_pRagdollControl = 0; // IPhysicsRagdollControl*
    inline std::ptrdiff_t m_RagdollPose = 0; // PhysicsRagdollPose_t
    inline std::ptrdiff_t m_bRagdollEnabled = 0; // bool
    inline std::ptrdiff_t m_bRagdollClientSide = 0; // bool
    inline std::ptrdiff_t m_bShouldUpdateTransformations = 0; // bool
    inline std::ptrdiff_t m_bHasAnimatedMaterialAttributes = 0; // bool
} // namespace CBaseAnimGraph

namespace CBaseAnimGraphController {
    inline std::ptrdiff_t m_nAnimationAlgorithm = 0; // AnimationAlgorithm_t
    inline std::ptrdiff_t m_nNextExternalGraphHandle = 0; // ExternalAnimGraphHandle_t
    inline std::ptrdiff_t m_vecSecondarySkeletonSlotIDs = 0; // C_NetworkUtlVectorBase< CGlobalSymbol >
    inline std::ptrdiff_t m_vecSecondarySkeletons = 0; // C_NetworkUtlVectorBase< CHandle< CBaseAnimGraph > >
    inline std::ptrdiff_t m_nSecondarySkeletonMasterCount = 0; // int32
    inline std::ptrdiff_t m_flSoundSyncTime = 0; // float32
    inline std::ptrdiff_t m_nActiveIKChainMask = 0; // uint32
    inline std::ptrdiff_t m_hSequence = 0; // HSequence
    inline std::ptrdiff_t m_flSeqStartTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flSeqFixedCycle = 0; // float32
    inline std::ptrdiff_t m_nAnimLoopMode = 0; // AnimLoopMode_t
    inline std::ptrdiff_t m_flPlaybackRate = 0; // CNetworkedQuantizedFloat
    inline std::ptrdiff_t m_nNotifyState = 0; // SequenceFinishNotifyState_t
    inline std::ptrdiff_t m_bNetworkedAnimationInputsChanged = 0; // bool
    inline std::ptrdiff_t m_bNetworkedSequenceChanged = 0; // bool
    inline std::ptrdiff_t m_bLastUpdateSkipped = 0; // bool
    inline std::ptrdiff_t m_bSequenceFinished = 0; // bool
    inline std::ptrdiff_t m_nPrevAnimUpdateTick = 0; // GameTick_t
    inline std::ptrdiff_t m_hGraphDefinitionAG2 = 0; // CStrongHandle< InfoForResourceTypeCNmGraphDefinition >
    inline std::ptrdiff_t m_SerializePoseRecipeAG2Slots = 0; // C_UtlVectorEmbeddedNetworkVar< AnimGraph2SerializedPoseRecipeSlot_t >
    inline std::ptrdiff_t m_SerializePoseRecipeAG2Dynamic = 0; // C_NetworkUtlVectorBase< uint8 >
    inline std::ptrdiff_t m_nSerializePoseRecipeAG2ActiveSlot = 0; // uint32
    inline std::ptrdiff_t m_nSerializePoseRecipeVersionAG2 = 0; // int32
    inline std::ptrdiff_t m_nServerGraphInstanceIteration = 0; // int32
    inline std::ptrdiff_t m_nServerSerializationContextIteration = 0; // int32
    inline std::ptrdiff_t m_primaryGraphId = 0; // ResourceId_t
    inline std::ptrdiff_t m_vecExternalGraphIds = 0; // C_NetworkUtlVectorBase< ResourceId_t >
    inline std::ptrdiff_t m_vecExternalClipIds = 0; // C_NetworkUtlVectorBase< ResourceId_t >
    inline std::ptrdiff_t m_sAnimGraph2Identifier = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_pGraphInstanceAG2 = 0; // CAnimGraph2InstancePtr
    inline std::ptrdiff_t m_vecExternalGraphs = 0; // CExternalAnimGraphList
    inline std::ptrdiff_t m_nPrevAnimationAlgorithm = 0; // AnimationAlgorithm_t
} // namespace CBaseAnimGraphController

namespace CBaseFilter {
    inline std::ptrdiff_t m_bNegated = 0; // bool
    inline std::ptrdiff_t m_OnPass = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_OnFail = 0; // CEntityIOOutput
} // namespace CBaseFilter

namespace CBasePlayerController {
    inline std::ptrdiff_t m_CommandContext = 0; // C_CommandContext
    inline std::ptrdiff_t m_nInButtonsWhichAreToggles = 0; // uint64
    inline std::ptrdiff_t m_nTickBase = 0; // uint32
    inline std::ptrdiff_t m_hPawn = 0; // CHandle< C_BasePlayerPawn >
    inline std::ptrdiff_t m_bKnownTeamMismatch = 0; // bool
    inline std::ptrdiff_t m_hPredictedPawn = 0; // CHandle< C_BasePlayerPawn >
    inline std::ptrdiff_t m_nSplitScreenSlot = 0; // CSplitScreenSlot
    inline std::ptrdiff_t m_hSplitOwner = 0; // CHandle< CBasePlayerController >
    inline std::ptrdiff_t m_hSplitScreenPlayers = 0; // CUtlVector< CHandle< CBasePlayerController > >
    inline std::ptrdiff_t m_bIsHLTV = 0; // bool
    inline std::ptrdiff_t m_iConnected = 0; // PlayerConnectedState
    inline std::ptrdiff_t m_iMostConnected = 0; // PlayerConnectedState
    inline std::ptrdiff_t m_iszPlayerName = 0; // char[128]
    inline std::ptrdiff_t m_steamID = 0; // uint64
    inline std::ptrdiff_t m_bIsLocalPlayerController = 0; // bool
    inline std::ptrdiff_t m_bNoClipEnabled = 0; // bool
    inline std::ptrdiff_t m_iDesiredFOV = 0; // uint32
} // namespace CBasePlayerController

namespace CBasePlayerVData {
    inline std::ptrdiff_t m_sModelName = 0; // CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > >
    inline std::ptrdiff_t m_sModelNameAg2Override = 0; // CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > >
    inline std::ptrdiff_t m_flHeadDamageMultiplier = 0; // CSkillFloat
    inline std::ptrdiff_t m_flChestDamageMultiplier = 0; // CSkillFloat
    inline std::ptrdiff_t m_flStomachDamageMultiplier = 0; // CSkillFloat
    inline std::ptrdiff_t m_flArmDamageMultiplier = 0; // CSkillFloat
    inline std::ptrdiff_t m_flLegDamageMultiplier = 0; // CSkillFloat
    inline std::ptrdiff_t m_flHoldBreathTime = 0; // float32
    inline std::ptrdiff_t m_flDrowningDamageInterval = 0; // float32
    inline std::ptrdiff_t m_nDrowningDamageInitial = 0; // int32
    inline std::ptrdiff_t m_nDrowningDamageMax = 0; // int32
    inline std::ptrdiff_t m_nWaterSpeed = 0; // int32
    inline std::ptrdiff_t m_flUseRange = 0; // float32
    inline std::ptrdiff_t m_flUseAngleTolerance = 0; // float32
    inline std::ptrdiff_t m_flCrouchTime = 0; // float32
} // namespace CBasePlayerVData

namespace CBasePlayerWeaponVData {
    inline std::ptrdiff_t m_szWorldModel = 0; // CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > >
    inline std::ptrdiff_t m_szWorldModelAg2Override = 0; // CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > >
    inline std::ptrdiff_t m_sToolsOnlyOwnerModelName = 0; // CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > >
    inline std::ptrdiff_t m_bBuiltRightHanded = 0; // bool
    inline std::ptrdiff_t m_bAllowFlipping = 0; // bool
    inline std::ptrdiff_t m_sMuzzleAttachment = 0; // CAttachmentNameSymbolWithStorage
    inline std::ptrdiff_t m_szMuzzleFlashParticle = 0; // CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > >
    inline std::ptrdiff_t m_szMuzzleFlashParticleConfig = 0; // CUtlString
    inline std::ptrdiff_t m_szBarrelSmokeParticle = 0; // CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > >
    inline std::ptrdiff_t m_nMuzzleSmokeShotThreshold = 0; // uint8
    inline std::ptrdiff_t m_flMuzzleSmokeTimeout = 0; // float32
    inline std::ptrdiff_t m_flMuzzleSmokeDecrementRate = 0; // float32
    inline std::ptrdiff_t m_bGenerateMuzzleLight = 0; // bool
    inline std::ptrdiff_t m_bShouldAnimateInWorld = 0; // bool
    inline std::ptrdiff_t m_bLinkedCooldowns = 0; // bool
    inline std::ptrdiff_t m_iFlags = 0; // ItemFlagTypes_t
    inline std::ptrdiff_t m_iWeight = 0; // int32
    inline std::ptrdiff_t m_bAutoSwitchTo = 0; // bool
    inline std::ptrdiff_t m_bAutoSwitchFrom = 0; // bool
    inline std::ptrdiff_t m_nPrimaryAmmoType = 0; // AmmoIndex_t
    inline std::ptrdiff_t m_nSecondaryAmmoType = 0; // AmmoIndex_t
    inline std::ptrdiff_t m_iMaxClip1 = 0; // int32
    inline std::ptrdiff_t m_iMaxClip2 = 0; // int32
    inline std::ptrdiff_t m_iDefaultClip1 = 0; // int32
    inline std::ptrdiff_t m_iDefaultClip2 = 0; // int32
    inline std::ptrdiff_t m_bReserveAmmoAsClips = 0; // bool
    inline std::ptrdiff_t m_bTreatAsSingleClip = 0; // bool
    inline std::ptrdiff_t m_bKeepLoadedAmmo = 0; // bool
    inline std::ptrdiff_t m_iRumbleEffect = 0; // RumbleEffect_t
    inline std::ptrdiff_t m_flDropSpeed = 0; // float32
    inline std::ptrdiff_t m_iSlot = 0; // int32
    inline std::ptrdiff_t m_iPosition = 0; // int32
    inline std::ptrdiff_t m_aShootSounds = 0; // CUtlOrderedMap< WeaponSound_t, CSoundEventName >
} // namespace CBasePlayerWeaponVData

namespace CBaseProp {
    inline std::ptrdiff_t m_bModelOverrodeBlockLOS = 0; // bool
    inline std::ptrdiff_t m_iShapeType = 0; // int32
    inline std::ptrdiff_t m_bConformToCollisionBounds = 0; // bool
    inline std::ptrdiff_t m_mPreferredCatchTransform = 0; // CTransform
} // namespace CBaseProp

namespace CBodyComponent {
    inline std::ptrdiff_t m_pSceneNode = 0; // CGameSceneNode*
    inline std::ptrdiff_t __m_pChainEntity = 0; // CNetworkVarChainer
} // namespace CBodyComponent

namespace CBodyComponentBaseAnimGraph {
    inline std::ptrdiff_t m_animationController = 0; // CBaseAnimGraphController
} // namespace CBodyComponentBaseAnimGraph

namespace CBodyComponentPoint {
    inline std::ptrdiff_t m_sceneNode = 0; // CGameSceneNode
} // namespace CBodyComponentPoint

namespace CBodyComponentSkeletonInstance {
    inline std::ptrdiff_t m_skeletonInstance = 0; // CSkeletonInstance
} // namespace CBodyComponentSkeletonInstance

namespace CBombTarget {
    inline std::ptrdiff_t m_bBombPlantedHere = 0; // bool
} // namespace CBombTarget

namespace CBuoyancyHelper {
    inline std::ptrdiff_t m_pController = 0; // IPhysicsMotionController*
    inline std::ptrdiff_t m_nFluidType = 0; // CUtlStringToken
    inline std::ptrdiff_t m_flFluidDensity = 0; // float32
    inline std::ptrdiff_t m_flNeutrallyBuoyantGravity = 0; // float32
    inline std::ptrdiff_t m_flNeutrallyBuoyantLinearDamping = 0; // float32
    inline std::ptrdiff_t m_flNeutrallyBuoyantAngularDamping = 0; // float32
    inline std::ptrdiff_t m_bNeutrallyBuoyant = 0; // bool
    inline std::ptrdiff_t m_vecFractionOfWheelSubmergedForWheelFriction = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_vecWheelFrictionScales = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_vecFractionOfWheelSubmergedForWheelDrag = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_vecWheelDrag = 0; // CUtlVector< float32 >
} // namespace CBuoyancyHelper

namespace CCS2PawnGraphController {
    inline std::ptrdiff_t m_bIsDefusing = 0; // CAnimGraph2ParamOptionalRef< bool >
    inline std::ptrdiff_t m_moveType = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
    inline std::ptrdiff_t m_moveDirectionID = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
    inline std::ptrdiff_t m_flMoveSpeedX = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_flMoveSpeedY = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_flMoveSpeedHorizontal = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_flPreviousMoveSpeedHorizontal = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_flCrouchAmount = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_bIsWalking = 0; // CAnimGraph2ParamOptionalRef< bool >
    inline std::ptrdiff_t m_flWeaponDropAmount = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_groundAction = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
    inline std::ptrdiff_t m_groundActionDirectionID = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
    inline std::ptrdiff_t m_flGroundTurnAngleOrVelocity = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_flLadderCycle = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_flLadderYaw = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_flLadderYawBackwards = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_airAction = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
    inline std::ptrdiff_t m_flAirHeightAboveGround = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_leftFootTarget = 0; // CAnimGraph2ParamOptionalRef< CNmTarget >
    inline std::ptrdiff_t m_rightFootTarget = 0; // CAnimGraph2ParamOptionalRef< CNmTarget >
    inline std::ptrdiff_t m_flFlashedAmount = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_flAimPitchAngle = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_flAimYawAngle = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_flinchHead = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
    inline std::ptrdiff_t m_flinchHeadRestart = 0; // CAnimGraph2ParamOptionalRef< bool >
    inline std::ptrdiff_t m_flinchBody = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
    inline std::ptrdiff_t m_flinchBodyRestart = 0; // CAnimGraph2ParamOptionalRef< bool >
    inline std::ptrdiff_t m_flinchIsOnFire = 0; // CAnimGraph2ParamOptionalRef< bool >
} // namespace CCS2PawnGraphController

namespace CCS2UIPawnGraphController {
    inline std::ptrdiff_t m_nAnimationSeed = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_characterMode = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
    inline std::ptrdiff_t m_bCharacterModeReset = 0; // CAnimGraph2ParamOptionalRef< bool >
    inline std::ptrdiff_t m_nTeamPreviewVariant = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_nTeamPreviewRandom = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_nTeamPreviewPosition = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_endOfMatchCelebration = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
    inline std::ptrdiff_t m_action = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
    inline std::ptrdiff_t m_bannerAnimation = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
    inline std::ptrdiff_t m_weaponCategory = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
    inline std::ptrdiff_t m_weaponType = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
    inline std::ptrdiff_t m_weaponState = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
    inline std::ptrdiff_t m_inspectTurnAngle = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_nChickSnapshotVariant = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_nChickLifeStage = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_bCT = 0; // CAnimGraph2ParamOptionalRef< bool >
} // namespace CCS2UIPawnGraphController

namespace CCS2WeaponGraphController {
    inline std::ptrdiff_t m_action = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
    inline std::ptrdiff_t m_bActionReset = 0; // CAnimGraph2ParamOptionalRef< bool >
    inline std::ptrdiff_t m_flWeaponActionSpeedScale = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_weaponCategory = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
    inline std::ptrdiff_t m_weaponType = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
    inline std::ptrdiff_t m_weaponExtraInfo = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
    inline std::ptrdiff_t m_flWeaponAmmo = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_flWeaponAmmoMax = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_flWeaponAmmoReserve = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_bWeaponIsSilenced = 0; // CAnimGraph2ParamOptionalRef< bool >
    inline std::ptrdiff_t m_flWeaponIronsightAmount = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_bIsUsingLegacyModel = 0; // CAnimGraph2ParamOptionalRef< bool >
    inline std::ptrdiff_t m_idleVariation = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_deployVariation = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_attackType = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
    inline std::ptrdiff_t m_attackThrowStrength = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_flAttackVariation = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_inspectVariation = 0; // CAnimGraph2ParamOptionalRef< float32 >
    inline std::ptrdiff_t m_inspectExtraInfo = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
    inline std::ptrdiff_t m_reloadStage = 0; // CAnimGraph2ParamOptionalRef< CGlobalSymbol >
} // namespace CCS2WeaponGraphController

namespace CCSCustomHudLayout {
    inline std::ptrdiff_t m_strLayout = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_bObservable = 0; // bool
    inline std::ptrdiff_t m_vecPlayerLayoutStates = 0; // C_UtlVectorEmbeddedNetworkVar< CCSCustomHudLayoutState >
    inline std::ptrdiff_t m_globalLayoutState = 0; // CCSCustomHudLayoutState
    inline std::ptrdiff_t m_vecPanelIds = 0; // C_NetworkUtlVectorBase< CUtlString >
    inline std::ptrdiff_t m_vecClassNames = 0; // C_NetworkUtlVectorBase< CUtlString >
    inline std::ptrdiff_t m_vecDialogVariableNames = 0; // C_NetworkUtlVectorBase< CUtlString >
} // namespace CCSCustomHudLayout

namespace CCSCustomHudLayoutState {
    inline std::ptrdiff_t m_playerSlot = 0; // CPlayerSlot
    inline std::ptrdiff_t m_bInputCaptureEnabled = 0; // bool
    inline std::ptrdiff_t m_vecHasClasses = 0; // C_NetworkUtlVectorBase< HUDPanelHasClass_t >
    inline std::ptrdiff_t m_vecDialogVariableStrings = 0; // C_NetworkUtlVectorBase< HUDPanelDialogVariableString_t >
} // namespace CCSCustomHudLayoutState

namespace CCSCustomPlayerCamera {
    inline std::ptrdiff_t m_hPawn = 0; // CHandle< C_CSPlayerPawnBase >
    inline std::ptrdiff_t m_nCameraMode = 0; // CustomCameraMode_t
    inline std::ptrdiff_t m_hFollowEntity = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_bFollowEyes = 0; // bool
    inline std::ptrdiff_t m_vecFollowOffset = 0; // Vector
    inline std::ptrdiff_t m_vecCameraOffset = 0; // Vector
    inline std::ptrdiff_t m_bClipCameraOffset = 0; // bool
    inline std::ptrdiff_t m_flCameraOffsetReturnStrength = 0; // float32
} // namespace CCSCustomPlayerCamera

namespace CCSGameModeRules {
    inline std::ptrdiff_t __m_pChainEntity = 0; // CNetworkVarChainer
} // namespace CCSGameModeRules

namespace CCSGameModeRules_ArmsRace {
    inline std::ptrdiff_t m_WeaponSequence = 0; // C_NetworkUtlVectorBase< CUtlString >
} // namespace CCSGameModeRules_ArmsRace

namespace CCSGameModeRules_Deathmatch {
    inline std::ptrdiff_t m_flDMBonusStartTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flDMBonusTimeLength = 0; // float32
    inline std::ptrdiff_t m_sDMBonusWeapon = 0; // CUtlString
} // namespace CCSGameModeRules_Deathmatch

namespace CCSMinimapVolume {
    inline std::ptrdiff_t m_strMinimapName = 0; // CUtlString
} // namespace CCSMinimapVolume

namespace CCSObservableElement {
    inline std::ptrdiff_t m_iszObservableModelEntity = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_hObservableModelEntity = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_hObservableModelEntity2 = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_nTeamFilter = 0; // uint32
} // namespace CCSObservableElement

namespace CCSObserver_CameraServices {
    inline std::ptrdiff_t m_hPrevPostProcessingVolume = 0; // CHandle< C_PostProcessingVolume >
} // namespace CCSObserver_CameraServices

namespace CCSObserver_ObserverServices {
    inline std::ptrdiff_t m_obsInterpState = 0; // ObserverInterpState_t
} // namespace CCSObserver_ObserverServices

namespace CCSPlayerBase_CameraServices {
    inline std::ptrdiff_t m_iFOV = 0; // uint32
    inline std::ptrdiff_t m_iFOVStart = 0; // uint32
    inline std::ptrdiff_t m_flFOVTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flFOVRate = 0; // float32
    inline std::ptrdiff_t m_hZoomOwner = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_flLastShotFOV = 0; // float32
} // namespace CCSPlayerBase_CameraServices

namespace CCSPlayerController {
    inline std::ptrdiff_t m_pInGameMoneyServices = 0; // CCSPlayerController_InGameMoneyServices*
    inline std::ptrdiff_t m_pInventoryServices = 0; // CCSPlayerController_InventoryServices*
    inline std::ptrdiff_t m_pActionTrackingServices = 0; // CCSPlayerController_ActionTrackingServices*
    inline std::ptrdiff_t m_pDamageServices = 0; // CCSPlayerController_DamageServices*
    inline std::ptrdiff_t m_iPing = 0; // uint32
    inline std::ptrdiff_t m_bHasCommunicationAbuseMute = 0; // bool
    inline std::ptrdiff_t m_uiCommunicationMuteFlags = 0; // uint32
    inline std::ptrdiff_t m_szCrosshairCodes = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_iPendingTeamNum = 0; // uint8
    inline std::ptrdiff_t m_flForceTeamTime = 0; // GameTime_t
    inline std::ptrdiff_t m_iCompTeammateColor = 0; // int32
    inline std::ptrdiff_t m_bEverPlayedOnTeam = 0; // bool
    inline std::ptrdiff_t m_flPreviousForceJoinTeamTime = 0; // GameTime_t
    inline std::ptrdiff_t m_szClan = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_unClanId32bit = 0; // uint32
    inline std::ptrdiff_t m_sSanitizedPlayerName = 0; // CUtlString
    inline std::ptrdiff_t m_sSanitizedClanTag = 0; // CUtlString
    inline std::ptrdiff_t m_iCoachingTeam = 0; // int32
    inline std::ptrdiff_t m_nPlayerDominated = 0; // uint64
    inline std::ptrdiff_t m_nPlayerDominatingMe = 0; // uint64
    inline std::ptrdiff_t m_iCompetitiveRanking = 0; // int32
    inline std::ptrdiff_t m_iCompetitiveWins = 0; // int32
    inline std::ptrdiff_t m_iCompetitiveRankType = 0; // int8
    inline std::ptrdiff_t m_iCompetitiveRankingPredicted_Win = 0; // int32
    inline std::ptrdiff_t m_iCompetitiveRankingPredicted_Loss = 0; // int32
    inline std::ptrdiff_t m_iCompetitiveRankingPredicted_Tie = 0; // int32
    inline std::ptrdiff_t m_nEndMatchNextMapVote = 0; // int32
    inline std::ptrdiff_t m_unActiveQuestId = 0; // uint16
    inline std::ptrdiff_t m_rtActiveMissionPeriod = 0; // uint32
    inline std::ptrdiff_t m_nQuestProgressReason = 0; // QuestProgress::Reason
    inline std::ptrdiff_t m_unPlayerTvControlFlags = 0; // uint32
    inline std::ptrdiff_t m_iDraftIndex = 0; // int32
    inline std::ptrdiff_t m_msQueuedModeDisconnectionTimestamp = 0; // uint32
    inline std::ptrdiff_t m_uiAbandonRecordedReason = 0; // uint32
    inline std::ptrdiff_t m_eNetworkDisconnectionReason = 0; // uint32
    inline std::ptrdiff_t m_bCannotBeKicked = 0; // bool
    inline std::ptrdiff_t m_bEverFullyConnected = 0; // bool
    inline std::ptrdiff_t m_bAbandonAllowsSurrender = 0; // bool
    inline std::ptrdiff_t m_bAbandonOffersInstantSurrender = 0; // bool
    inline std::ptrdiff_t m_bDisconnection1MinWarningPrinted = 0; // bool
    inline std::ptrdiff_t m_bScoreReported = 0; // bool
    inline std::ptrdiff_t m_nDisconnectionTick = 0; // int32
    inline std::ptrdiff_t m_bControllingBot = 0; // bool
    inline std::ptrdiff_t m_bHasControlledBotThisRound = 0; // bool
    inline std::ptrdiff_t m_bHasBeenControlledByPlayerThisRound = 0; // bool
    inline std::ptrdiff_t m_nBotsControlledThisRound = 0; // int32
    inline std::ptrdiff_t m_bCanControlObservedBot = 0; // bool
    inline std::ptrdiff_t m_hPlayerPawn = 0; // CHandle< C_CSPlayerPawn >
    inline std::ptrdiff_t m_hObserverPawn = 0; // CHandle< C_CSObserverPawn >
    inline std::ptrdiff_t m_bPawnIsAlive = 0; // bool
    inline std::ptrdiff_t m_iPawnHealth = 0; // uint32
    inline std::ptrdiff_t m_iPawnArmor = 0; // int32
    inline std::ptrdiff_t m_bPawnHasDefuser = 0; // bool
    inline std::ptrdiff_t m_bPawnHasHelmet = 0; // bool
    inline std::ptrdiff_t m_nPawnCharacterDefIndex = 0; // uint16
    inline std::ptrdiff_t m_iPawnLifetimeStart = 0; // int32
    inline std::ptrdiff_t m_iPawnLifetimeEnd = 0; // int32
    inline std::ptrdiff_t m_iPawnBotDifficulty = 0; // int32
    inline std::ptrdiff_t m_hOriginalControllerOfCurrentPawn = 0; // CHandle< CCSPlayerController >
    inline std::ptrdiff_t m_iScore = 0; // int32
    inline std::ptrdiff_t m_recentKillQueue = 0; // uint8[8]
    inline std::ptrdiff_t m_nFirstKill = 0; // uint8
    inline std::ptrdiff_t m_nKillCount = 0; // uint8
    inline std::ptrdiff_t m_bMvpNoMusic = 0; // bool
    inline std::ptrdiff_t m_eMvpReason = 0; // int32
    inline std::ptrdiff_t m_iMusicKitID = 0; // int32
    inline std::ptrdiff_t m_iMusicKitMVPs = 0; // int32
    inline std::ptrdiff_t m_iMVPs = 0; // int32
    inline std::ptrdiff_t m_bIsPlayerNameDirty = 0; // bool
    inline std::ptrdiff_t m_bFireBulletsSeedSynchronized = 0; // bool
} // namespace CCSPlayerController

namespace CCSPlayerController_ActionTrackingServices {
    inline std::ptrdiff_t m_perRoundStats = 0; // C_UtlVectorEmbeddedNetworkVar< CSPerRoundStats_t >
    inline std::ptrdiff_t m_matchStats = 0; // CSMatchStats_t
    inline std::ptrdiff_t m_iNumRoundKills = 0; // int32
    inline std::ptrdiff_t m_iNumRoundKillsHeadshots = 0; // int32
    inline std::ptrdiff_t m_flTotalRoundDamageDealt = 0; // float32
} // namespace CCSPlayerController_ActionTrackingServices

namespace CCSPlayerController_DamageServices {
    inline std::ptrdiff_t m_nSendUpdate = 0; // int32
    inline std::ptrdiff_t m_DamageList = 0; // C_UtlVectorEmbeddedNetworkVar< CDamageRecord >
} // namespace CCSPlayerController_DamageServices

namespace CCSPlayerController_InGameMoneyServices {
    inline std::ptrdiff_t m_iAccount = 0; // int32
    inline std::ptrdiff_t m_iStartAccount = 0; // int32
    inline std::ptrdiff_t m_iTotalCashSpent = 0; // int32
    inline std::ptrdiff_t m_iCashSpentThisRound = 0; // int32
} // namespace CCSPlayerController_InGameMoneyServices

namespace CCSPlayerController_InventoryServices {
    inline std::ptrdiff_t m_vecNetworkableLoadout = 0; // CUtlVector< CCSPlayerController_InventoryServices::NetworkedLoadoutSlot_t >
    inline std::ptrdiff_t m_unMusicID = 0; // uint16
    inline std::ptrdiff_t m_rank = 0; // MedalRank_t[6]
    inline std::ptrdiff_t m_nPersonaDataPublicLevel = 0; // int32
    inline std::ptrdiff_t m_nPersonaDataPublicCommendsLeader = 0; // int32
    inline std::ptrdiff_t m_nPersonaDataPublicCommendsTeacher = 0; // int32
    inline std::ptrdiff_t m_nPersonaDataPublicCommendsFriendly = 0; // int32
    inline std::ptrdiff_t m_nPersonaDataXpTrailLevel = 0; // int32
    inline std::ptrdiff_t m_vecServerAuthoritativeWeaponSlots = 0; // C_UtlVectorEmbeddedNetworkVar< ServerAuthoritativeWeaponSlot_t >
} // namespace CCSPlayerController_InventoryServices

namespace CCSPlayerLegacyJump {
    inline std::ptrdiff_t m_bOldJumpPressed = 0; // bool
    inline std::ptrdiff_t m_flJumpPressedTime = 0; // float32
} // namespace CCSPlayerLegacyJump

namespace CCSPlayerModernJump {
    inline std::ptrdiff_t m_nLastActualJumpPressTick = 0; // GameTick_t
    inline std::ptrdiff_t m_flLastActualJumpPressFrac = 0; // float32
    inline std::ptrdiff_t m_nLastUsableJumpPressTick = 0; // GameTick_t
    inline std::ptrdiff_t m_flLastUsableJumpPressFrac = 0; // float32
    inline std::ptrdiff_t m_nLastLandedTick = 0; // GameTick_t
    inline std::ptrdiff_t m_flLastLandedFrac = 0; // float32
    inline std::ptrdiff_t m_flLastLandedVelocityX = 0; // float32
    inline std::ptrdiff_t m_flLastLandedVelocityY = 0; // float32
    inline std::ptrdiff_t m_flLastLandedVelocityZ = 0; // float32
} // namespace CCSPlayerModernJump

namespace CCSPlayer_ActionTrackingServices {
    inline std::ptrdiff_t m_hLastWeaponBeforeC4AutoSwitch = 0; // CHandle< C_BasePlayerWeapon >
    inline std::ptrdiff_t m_bIsRescuing = 0; // bool
    inline std::ptrdiff_t m_weaponPurchasesThisMatch = 0; // WeaponPurchaseTracker_t
    inline std::ptrdiff_t m_weaponPurchasesThisRound = 0; // WeaponPurchaseTracker_t
    inline std::ptrdiff_t m_weaponCarryOverIntoThisRound = 0; // WeaponPurchaseTracker_t
} // namespace CCSPlayer_ActionTrackingServices

namespace CCSPlayer_AimPunchServices {
    inline std::ptrdiff_t m_predictableBaseTick = 0; // GameTick_t
    inline std::ptrdiff_t m_predictableBaseTickInterpAmount = 0; // float32
    inline std::ptrdiff_t m_predictableBaseAngle = 0; // QAngle
    inline std::ptrdiff_t m_predictableBaseAngleVel = 0; // QAngle
    inline std::ptrdiff_t m_unpredictableBaseTick = 0; // GameTick_t
    inline std::ptrdiff_t m_unpredictableBaseAngle = 0; // QAngle
} // namespace CCSPlayer_AimPunchServices

namespace CCSPlayer_BulletServices {
    inline std::ptrdiff_t m_totalHitsOnServer = 0; // int32
} // namespace CCSPlayer_BulletServices

namespace CCSPlayer_BuyServices {
    inline std::ptrdiff_t m_vecSellbackPurchaseEntries = 0; // C_UtlVectorEmbeddedNetworkVar< SellbackPurchaseEntry_t >
} // namespace CCSPlayer_BuyServices

namespace CCSPlayer_CameraServices {
    inline std::ptrdiff_t m_flDeathCamTilt = 0; // float32
    inline std::ptrdiff_t m_hDeathCamBounds = 0; // CHandle< C_PointDeathcamBounds >
    inline std::ptrdiff_t m_bDeathCamBoundsSearched = 0; // bool
    inline std::ptrdiff_t m_vClientScopeInaccuracy = 0; // Vector
} // namespace CCSPlayer_CameraServices

namespace CCSPlayer_HostageServices {
    inline std::ptrdiff_t m_hCarriedHostage = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_hCarriedHostageProp = 0; // CHandle< C_BaseEntity >
} // namespace CCSPlayer_HostageServices

namespace CCSPlayer_ItemServices {
    inline std::ptrdiff_t m_bHasDefuser = 0; // bool
    inline std::ptrdiff_t m_bHasHelmet = 0; // bool
} // namespace CCSPlayer_ItemServices

namespace CCSPlayer_MovementServices {
    inline std::ptrdiff_t m_AnimationState = 0; // CCSPlayerAnimationState
    inline std::ptrdiff_t m_bUsingGroundTopologyOffset = 0; // bool
    inline std::ptrdiff_t m_flUsingGroundTopologyOffsetTransitionSmoothing = 0; // float32
    inline std::ptrdiff_t m_vecLadderNormal = 0; // Vector
    inline std::ptrdiff_t m_nLadderSurfacePropIndex = 0; // int32
    inline std::ptrdiff_t m_bDucked = 0; // bool
    inline std::ptrdiff_t m_flDuckAmount = 0; // float32
    inline std::ptrdiff_t m_flDuckSpeed = 0; // float32
    inline std::ptrdiff_t m_bDuckOverride = 0; // bool
    inline std::ptrdiff_t m_bDesiresDuck = 0; // bool
    inline std::ptrdiff_t m_bDucking = 0; // bool
    inline std::ptrdiff_t m_flDuckRootOffset = 0; // float32
    inline std::ptrdiff_t m_flDuckViewOffset = 0; // float32
    inline std::ptrdiff_t m_flLastDuckTime = 0; // float32
    inline std::ptrdiff_t m_flBombPlantViewOffset = 0; // float32
    inline std::ptrdiff_t m_vecLastPositionAtFullCrouchSpeed = 0; // Vector2D
    inline std::ptrdiff_t m_duckUntilOnGround = 0; // bool
    inline std::ptrdiff_t m_bHasWalkMovedSinceLastJump = 0; // bool
    inline std::ptrdiff_t m_bInStuckTest = 0; // bool
    inline std::ptrdiff_t m_nTraceCount = 0; // int32
    inline std::ptrdiff_t m_StuckLast = 0; // int32
    inline std::ptrdiff_t m_bSpeedCropped = 0; // bool
    inline std::ptrdiff_t m_nOldWaterLevel = 0; // int32
    inline std::ptrdiff_t m_flWaterEntryTime = 0; // float32
    inline std::ptrdiff_t m_vecForward = 0; // Vector
    inline std::ptrdiff_t m_vecLeft = 0; // Vector
    inline std::ptrdiff_t m_vecUp = 0; // Vector
    inline std::ptrdiff_t m_nGameCodeHasMovedPlayerAfterCommand = 0; // int32
    inline std::ptrdiff_t m_fStashGrenadeParameterWhen = 0; // GameTime_t
    inline std::ptrdiff_t m_bUseFrictionStashedSpeed = 0; // bool
    inline std::ptrdiff_t m_flUseFrictionStashedSpeedUntilFrac = 0; // float32
    inline std::ptrdiff_t m_flFrictionStashedSpeed = 0; // float32
    inline std::ptrdiff_t m_flStamina = 0; // float32
    inline std::ptrdiff_t m_flHeightAtJumpStart = 0; // float32
    inline std::ptrdiff_t m_flMaxJumpHeightThisJump = 0; // float32
    inline std::ptrdiff_t m_flMaxJumpHeightLastJump = 0; // float32
    inline std::ptrdiff_t m_flStaminaAtJumpStart = 0; // float32
    inline std::ptrdiff_t m_flVelMulAtJumpStart = 0; // float32
    inline std::ptrdiff_t m_flAccumulatedJumpError = 0; // float32
    inline std::ptrdiff_t m_LegacyJump = 0; // CCSPlayerLegacyJump
    inline std::ptrdiff_t m_ModernJump = 0; // CCSPlayerModernJump
    inline std::ptrdiff_t m_nLastJumpTick = 0; // GameTick_t
    inline std::ptrdiff_t m_flLastJumpFrac = 0; // float32
    inline std::ptrdiff_t m_flLastJumpVelocityZ = 0; // float32
    inline std::ptrdiff_t m_bJumpApexPending = 0; // bool
    inline std::ptrdiff_t m_flTicksSinceLastSurfingDetected = 0; // float32
    inline std::ptrdiff_t m_bWasSurfing = 0; // bool
    inline std::ptrdiff_t m_vecWalkWishVel = 0; // Vector2D
    inline std::ptrdiff_t m_bHasEverProcessedCommand = 0; // bool
} // namespace CCSPlayer_MovementServices

namespace CCSPlayer_PingServices {
    inline std::ptrdiff_t m_hPlayerPing = 0; // CHandle< C_PlayerPing >
} // namespace CCSPlayer_PingServices

namespace CCSPlayer_WaterServices {
    inline std::ptrdiff_t m_flWaterJumpTime = 0; // float32
    inline std::ptrdiff_t m_vecWaterJumpVel = 0; // Vector
    inline std::ptrdiff_t m_flSwimSoundTime = 0; // float32
} // namespace CCSPlayer_WaterServices

namespace CCSPlayer_WeaponServices {
    inline std::ptrdiff_t m_flNextAttack = 0; // GameTime_t
    inline std::ptrdiff_t m_nOldTotalShootPositionHistoryCount = 0; // uint32
    inline std::ptrdiff_t m_nOldTotalInputHistoryCount = 0; // uint32
    inline std::ptrdiff_t m_networkAnimTiming = 0; // C_NetworkUtlVectorBase< uint8 >
    inline std::ptrdiff_t m_bBlockInspectUntilNextGraphUpdate = 0; // bool
} // namespace CCSPlayer_WeaponServices

namespace CCSRadarElement {
    inline std::ptrdiff_t m_nElementType = 0; // uint32
    inline std::ptrdiff_t m_nElementColor = 0; // uint32
    inline std::ptrdiff_t m_nTeamFilter = 0; // uint32
} // namespace CCSRadarElement

namespace CCSWeaponBaseVData {
    inline std::ptrdiff_t m_WeaponType = 0; // CSWeaponType
    inline std::ptrdiff_t m_WeaponCategory = 0; // CSWeaponCategory
    inline std::ptrdiff_t m_szAnimSkeleton = 0; // CResourceNameTyped< CWeakHandle< InfoForResourceTypeCNmSkeleton > >
    inline std::ptrdiff_t m_vecMuzzlePos0 = 0; // Vector
    inline std::ptrdiff_t m_vecMuzzlePos1 = 0; // Vector
    inline std::ptrdiff_t m_szTracerParticle = 0; // CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > >
    inline std::ptrdiff_t m_GearSlot = 0; // gear_slot_t
    inline std::ptrdiff_t m_GearSlotPosition = 0; // int32
    inline std::ptrdiff_t m_DefaultLoadoutSlot = 0; // loadout_slot_t
    inline std::ptrdiff_t m_nPrice = 0; // int32
    inline std::ptrdiff_t m_nKillAward = 0; // int32
    inline std::ptrdiff_t m_nPrimaryReserveAmmoMax = 0; // int32
    inline std::ptrdiff_t m_nSecondaryReserveAmmoMax = 0; // int32
    inline std::ptrdiff_t m_bMeleeWeapon = 0; // bool
    inline std::ptrdiff_t m_bHasBurstMode = 0; // bool
    inline std::ptrdiff_t m_bIsRevolver = 0; // bool
    inline std::ptrdiff_t m_bCannotShootUnderwater = 0; // bool
    inline std::ptrdiff_t m_szName = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_eSilencerType = 0; // CSWeaponSilencerType
    inline std::ptrdiff_t m_bShowCrosshair = 0; // bool
    inline std::ptrdiff_t m_bIsFullAuto = 0; // bool
    inline std::ptrdiff_t m_nNumBullets = 0; // int32
    inline std::ptrdiff_t m_bReloadsSingleShells = 0; // bool
    inline std::ptrdiff_t m_flCycleTime = 0; // CFiringModeFloat
    inline std::ptrdiff_t m_flCycleTimeWhenInBurstMode = 0; // float32
    inline std::ptrdiff_t m_flTimeBetweenBurstShots = 0; // float32
    inline std::ptrdiff_t m_flMaxSpeed = 0; // CFiringModeFloat
    inline std::ptrdiff_t m_flSpread = 0; // CFiringModeFloat
    inline std::ptrdiff_t m_flInaccuracyCrouch = 0; // CFiringModeFloat
    inline std::ptrdiff_t m_flInaccuracyStand = 0; // CFiringModeFloat
    inline std::ptrdiff_t m_flInaccuracyJump = 0; // CFiringModeFloat
    inline std::ptrdiff_t m_flInaccuracyLand = 0; // CFiringModeFloat
    inline std::ptrdiff_t m_flInaccuracyLadder = 0; // CFiringModeFloat
    inline std::ptrdiff_t m_flInaccuracyFire = 0; // CFiringModeFloat
    inline std::ptrdiff_t m_flInaccuracyMove = 0; // CFiringModeFloat
    inline std::ptrdiff_t m_flRecoilAngle = 0; // CFiringModeFloat
    inline std::ptrdiff_t m_flRecoilAngleVariance = 0; // CFiringModeFloat
    inline std::ptrdiff_t m_flRecoilMagnitude = 0; // CFiringModeFloat
    inline std::ptrdiff_t m_flRecoilMagnitudeVariance = 0; // CFiringModeFloat
    inline std::ptrdiff_t m_nTracerFrequency = 0; // CFiringModeInt
    inline std::ptrdiff_t m_flInaccuracyJumpInitial = 0; // float32
    inline std::ptrdiff_t m_flInaccuracyJumpApex = 0; // float32
    inline std::ptrdiff_t m_flInaccuracyReload = 0; // float32
    inline std::ptrdiff_t m_flDeployDuration = 0; // float32
    inline std::ptrdiff_t m_flDisallowAttackAfterReloadStartDuration = 0; // float32
    inline std::ptrdiff_t m_nBurstShotCount = 0; // int32
    inline std::ptrdiff_t m_bAllowBurstHolster = 0; // bool
    inline std::ptrdiff_t m_nRecoilSeed = 0; // int32
    inline std::ptrdiff_t m_nSpreadSeed = 0; // int32
    inline std::ptrdiff_t m_flAttackMovespeedFactor = 0; // float32
    inline std::ptrdiff_t m_flInaccuracyPitchShift = 0; // float32
    inline std::ptrdiff_t m_flInaccuracyAltSoundThreshold = 0; // float32
    inline std::ptrdiff_t m_szUseRadioSubtitle = 0; // CUtlString
    inline std::ptrdiff_t m_bUnzoomsAfterShot = 0; // bool
    inline std::ptrdiff_t m_bHideViewModelWhenZoomed = 0; // bool
    inline std::ptrdiff_t m_nZoomLevels = 0; // int32
    inline std::ptrdiff_t m_nZoomFOV1 = 0; // int32
    inline std::ptrdiff_t m_nZoomFOV2 = 0; // int32
    inline std::ptrdiff_t m_flZoomTime0 = 0; // float32
    inline std::ptrdiff_t m_flZoomTime1 = 0; // float32
    inline std::ptrdiff_t m_flZoomTime2 = 0; // float32
    inline std::ptrdiff_t m_flIronSightPullUpSpeed = 0; // float32
    inline std::ptrdiff_t m_flIronSightPutDownSpeed = 0; // float32
    inline std::ptrdiff_t m_flIronSightFOV = 0; // float32
    inline std::ptrdiff_t m_flIronSightPivotForward = 0; // float32
    inline std::ptrdiff_t m_flIronSightLooseness = 0; // float32
    inline std::ptrdiff_t m_nDamage = 0; // int32
    inline std::ptrdiff_t m_flHeadshotMultiplier = 0; // float32
    inline std::ptrdiff_t m_flArmorRatio = 0; // float32
    inline std::ptrdiff_t m_flPenetration = 0; // float32
    inline std::ptrdiff_t m_flRange = 0; // float32
    inline std::ptrdiff_t m_flRangeModifier = 0; // float32
    inline std::ptrdiff_t m_flFlinchVelocityModifierLarge = 0; // float32
    inline std::ptrdiff_t m_flFlinchVelocityModifierSmall = 0; // float32
    inline std::ptrdiff_t m_flRecoveryTimeCrouch = 0; // float32
    inline std::ptrdiff_t m_flRecoveryTimeStand = 0; // float32
    inline std::ptrdiff_t m_flRecoveryTimeCrouchFinal = 0; // float32
    inline std::ptrdiff_t m_flRecoveryTimeStandFinal = 0; // float32
    inline std::ptrdiff_t m_nRecoveryTransitionStartBullet = 0; // int32
    inline std::ptrdiff_t m_nRecoveryTransitionEndBullet = 0; // int32
    inline std::ptrdiff_t m_flThrowVelocity = 0; // float32
    inline std::ptrdiff_t m_vSmokeColor = 0; // Vector
    inline std::ptrdiff_t m_szAnimClass = 0; // CGlobalSymbol
} // namespace CCSWeaponBaseVData

namespace CCashStack {
    inline std::ptrdiff_t m_nCashStackValue = 0; // int32
} // namespace CCashStack

namespace CChoreoComponent {
    inline std::ptrdiff_t __m_pChainEntity = 0; // CNetworkVarChainer
    inline std::ptrdiff_t m_hOwner = 0; // CHandle< C_BaseModelEntity >
    inline std::ptrdiff_t m_nExernalChoreoGraphCount = 0; // int32
    inline std::ptrdiff_t m_sActiveExternalChoreoGraphSlotID = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_nNextSceneEventId = 0; // SceneEventId_t
    inline std::ptrdiff_t m_flAllowResponsesEndTime = 0; // GameTime_t
} // namespace CChoreoComponent

namespace CCitadelSoundOpvarSetOBB {
    inline std::ptrdiff_t m_iszStackName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_iszOperatorName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_iszOpvarName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_vDistanceInnerMins = 0; // Vector
    inline std::ptrdiff_t m_vDistanceInnerMaxs = 0; // Vector
    inline std::ptrdiff_t m_vDistanceOuterMins = 0; // Vector
    inline std::ptrdiff_t m_vDistanceOuterMaxs = 0; // Vector
    inline std::ptrdiff_t m_nAABBDirection = 0; // int32
} // namespace CCitadelSoundOpvarSetOBB

namespace CClientAlphaProperty {
    inline std::ptrdiff_t m_nDistFadeStart = 0; // uint16
    inline std::ptrdiff_t m_nDistFadeEnd = 0; // uint16
    inline std::ptrdiff_t m_nDesyncOffset = 0; // bitfield:14
    inline std::ptrdiff_t m_bAlphaOverride = 0; // bitfield:1
    inline std::ptrdiff_t m_bShadowAlphaOverride = 0; // bitfield:1
    inline std::ptrdiff_t m_nRenderMode = 0; // bitfield:3
    inline std::ptrdiff_t m_nRenderFX = 0; // bitfield:5
    inline std::ptrdiff_t m_nAlpha = 0; // uint8
    inline std::ptrdiff_t m_flFadeScale = 0; // float32
    inline std::ptrdiff_t m_flRenderFxStartTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flRenderFxDuration = 0; // float32
} // namespace CClientAlphaProperty

namespace CCollisionProperty {
    inline std::ptrdiff_t m_collisionAttribute = 0; // VPhysicsCollisionAttribute_t
    inline std::ptrdiff_t m_vecMins = 0; // Vector
    inline std::ptrdiff_t m_vecMaxs = 0; // Vector
    inline std::ptrdiff_t m_usSolidFlags = 0; // uint8
    inline std::ptrdiff_t m_nSolidType = 0; // SolidType_t
    inline std::ptrdiff_t m_triggerBloat = 0; // uint8
    inline std::ptrdiff_t m_nSurroundType = 0; // SurroundingBoundsType_t
    inline std::ptrdiff_t m_CollisionGroup = 0; // uint8
    inline std::ptrdiff_t m_nEnablePhysics = 0; // uint8
    inline std::ptrdiff_t m_flBoundingRadius = 0; // float32
    inline std::ptrdiff_t m_vecSpecifiedSurroundingMins = 0; // Vector
    inline std::ptrdiff_t m_vecSpecifiedSurroundingMaxs = 0; // Vector
    inline std::ptrdiff_t m_vecSurroundingMaxs = 0; // Vector
    inline std::ptrdiff_t m_vecSurroundingMins = 0; // Vector
    inline std::ptrdiff_t m_vCapsuleCenter1 = 0; // Vector
    inline std::ptrdiff_t m_vCapsuleCenter2 = 0; // Vector
    inline std::ptrdiff_t m_flCapsuleRadius = 0; // float32
} // namespace CCollisionProperty

namespace CCompositeMaterialEditorDoc {
    inline std::ptrdiff_t m_nVersion = 0; // int32
    inline std::ptrdiff_t m_Points = 0; // CUtlVector< CompositeMaterialEditorPoint_t >
    inline std::ptrdiff_t m_KVthumbnail = 0; // KeyValues3
} // namespace CCompositeMaterialEditorDoc

namespace CDamageRecord {
    inline std::ptrdiff_t m_PlayerDamager = 0; // CHandle< C_CSPlayerPawn >
    inline std::ptrdiff_t m_PlayerRecipient = 0; // CHandle< C_CSPlayerPawn >
    inline std::ptrdiff_t m_hPlayerControllerDamager = 0; // CHandle< CCSPlayerController >
    inline std::ptrdiff_t m_hPlayerControllerRecipient = 0; // CHandle< CCSPlayerController >
    inline std::ptrdiff_t m_szPlayerDamagerName = 0; // CUtlString
    inline std::ptrdiff_t m_szPlayerRecipientName = 0; // CUtlString
    inline std::ptrdiff_t m_DamagerXuid = 0; // uint64
    inline std::ptrdiff_t m_RecipientXuid = 0; // uint64
    inline std::ptrdiff_t m_flBulletsDamage = 0; // float32
    inline std::ptrdiff_t m_flDamage = 0; // float32
    inline std::ptrdiff_t m_flActualHealthRemoved = 0; // float32
    inline std::ptrdiff_t m_iNumHits = 0; // int32
    inline std::ptrdiff_t m_iLastBulletUpdate = 0; // int32
    inline std::ptrdiff_t m_bIsOtherEnemy = 0; // bool
    inline std::ptrdiff_t m_killType = 0; // EKillTypes_t
} // namespace CDamageRecord

namespace CDestructiblePartsComponent {
    inline std::ptrdiff_t __m_pChainEntity = 0; // CNetworkVarChainer
    inline std::ptrdiff_t m_vecDamageTakenByHitGroup = 0; // CUtlVector< uint16 >
    inline std::ptrdiff_t m_hOwner = 0; // CHandle< C_BaseModelEntity >
    inline std::ptrdiff_t m_pAnimGraphDestructibleGraphController = 0; // CAnimGraphControllerPtr
} // namespace CDestructiblePartsComponent

namespace CEconItemAttribute {
    inline std::ptrdiff_t m_iAttributeDefinitionIndex = 0; // uint16
    inline std::ptrdiff_t m_flValue = 0; // float32
    inline std::ptrdiff_t m_flInitialValue = 0; // float32
    inline std::ptrdiff_t m_nRefundableCurrency = 0; // int32
    inline std::ptrdiff_t m_bSetBonus = 0; // bool
} // namespace CEconItemAttribute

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

namespace CEnvSoundscape {
    inline std::ptrdiff_t m_OnPlay = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_flRadius = 0; // float32
    inline std::ptrdiff_t m_soundEventName = 0; // CGameSoundEventName
    inline std::ptrdiff_t m_bOverrideWithEvent = 0; // bool
    inline std::ptrdiff_t m_soundscapeIndex = 0; // int32
    inline std::ptrdiff_t m_soundscapeEntityListId = 0; // int32
    inline std::ptrdiff_t m_positionNames = 0; // CUtlSymbolLarge[8]
    inline std::ptrdiff_t m_hProxySoundscape = 0; // CHandle< CEnvSoundscape >
    inline std::ptrdiff_t m_bDisabled = 0; // bool
    inline std::ptrdiff_t m_soundscapeName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_soundEventHash = 0; // uint32
} // namespace CEnvSoundscape

namespace CEnvSoundscapeProxy {
    inline std::ptrdiff_t m_MainSoundscapeName = 0; // CUtlSymbolLarge
} // namespace CEnvSoundscapeProxy

namespace CExplosionTypeData {
    inline std::ptrdiff_t m_SoundName = 0; // CSoundEventName
    inline std::ptrdiff_t m_ParticleEffect = 0; // CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > >
    inline std::ptrdiff_t m_bIsIncindiary = 0; // bool
    inline std::ptrdiff_t m_bHasForces = 0; // bool
    inline std::ptrdiff_t m_DecalType = 0; // CGlobalSymbol
} // namespace CExplosionTypeData

namespace CFilterAttributeInt {
    inline std::ptrdiff_t m_sAttributeName = 0; // CUtlSymbolLarge
} // namespace CFilterAttributeInt

namespace CFilterClass {
    inline std::ptrdiff_t m_iFilterClass = 0; // CUtlSymbolLarge
} // namespace CFilterClass

namespace CFilterMassGreater {
    inline std::ptrdiff_t m_fFilterMass = 0; // float32
} // namespace CFilterMassGreater

namespace CFilterModel {
    inline std::ptrdiff_t m_iFilterModel = 0; // CUtlSymbolLarge
} // namespace CFilterModel

namespace CFilterMultiple {
    inline std::ptrdiff_t m_nFilterType = 0; // filter_t
    inline std::ptrdiff_t m_iFilterName = 0; // CUtlSymbolLarge[10]
    inline std::ptrdiff_t m_hFilter = 0; // CHandle< C_BaseEntity >[10]
} // namespace CFilterMultiple

namespace CFilterName {
    inline std::ptrdiff_t m_iFilterName = 0; // CUtlSymbolLarge
} // namespace CFilterName

namespace CFilterProximity {
    inline std::ptrdiff_t m_flRadius = 0; // float32
} // namespace CFilterProximity

namespace CFilterTeam {
    inline std::ptrdiff_t m_iFilterTeam = 0; // int32
} // namespace CFilterTeam

namespace CFlashlightEffect {
    inline std::ptrdiff_t m_bIsOn = 0; // bool
    inline std::ptrdiff_t m_bMuzzleFlashEnabled = 0; // bool
    inline std::ptrdiff_t m_flMuzzleFlashBrightness = 0; // float32
    inline std::ptrdiff_t m_quatMuzzleFlashOrientation = 0; // Quaternion
    inline std::ptrdiff_t m_vecMuzzleFlashOrigin = 0; // VectorWS
    inline std::ptrdiff_t m_flFov = 0; // float32
    inline std::ptrdiff_t m_flFarZ = 0; // float32
    inline std::ptrdiff_t m_flLinearAtten = 0; // float32
    inline std::ptrdiff_t m_bCastsShadows = 0; // bool
    inline std::ptrdiff_t m_flCurrentPullBackDist = 0; // float32
    inline std::ptrdiff_t m_FlashlightTexture = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_MuzzleFlashTexture = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_textureName = 0; // char[64]
} // namespace CFlashlightEffect

namespace CFuncWater {
    inline std::ptrdiff_t m_BuoyancyHelper = 0; // CBuoyancyHelper
} // namespace CFuncWater

namespace CGameSceneNode {
    inline std::ptrdiff_t m_nodeToWorld = 0; // CTransformWS
    inline std::ptrdiff_t m_pOwner = 0; // CEntityInstance*
    inline std::ptrdiff_t m_pParent = 0; // CGameSceneNode*
    inline std::ptrdiff_t m_pChild = 0; // CGameSceneNode*
    inline std::ptrdiff_t m_pNextSibling = 0; // CGameSceneNode*
    inline std::ptrdiff_t m_hParent = 0; // CGameSceneNodeHandle
    inline std::ptrdiff_t m_vecOrigin = 0; // CNetworkOriginCellCoordQuantizedVector
    inline std::ptrdiff_t m_angRotation = 0; // QAngle
    inline std::ptrdiff_t m_flScale = 0; // float32
    inline std::ptrdiff_t m_vecAbsOrigin = 0; // VectorWS
    inline std::ptrdiff_t m_angAbsRotation = 0; // QAngle
    inline std::ptrdiff_t m_flAbsScale = 0; // float32
    inline std::ptrdiff_t m_vecWrappedLocalOrigin = 0; // Vector
    inline std::ptrdiff_t m_angWrappedLocalRotation = 0; // QAngle
    inline std::ptrdiff_t m_flWrappedScale = 0; // float32
    inline std::ptrdiff_t m_nParentAttachmentOrBone = 0; // int16
    inline std::ptrdiff_t m_bDebugAbsOriginChanges = 0; // bool
    inline std::ptrdiff_t m_bDormant = 0; // bool
    inline std::ptrdiff_t m_bForceParentToBeNetworked = 0; // bool
    inline std::ptrdiff_t m_bDirtyHierarchy = 0; // bitfield:1
    inline std::ptrdiff_t m_bDirtyBoneMergeInfo = 0; // bitfield:1
    inline std::ptrdiff_t m_bNetworkedPositionChanged = 0; // bitfield:1
    inline std::ptrdiff_t m_bNetworkedAnglesChanged = 0; // bitfield:1
    inline std::ptrdiff_t m_bNetworkedScaleChanged = 0; // bitfield:1
    inline std::ptrdiff_t m_bWillBeCallingPostDataUpdate = 0; // bitfield:1
    inline std::ptrdiff_t m_bBoneMergeFlex = 0; // bitfield:1
    inline std::ptrdiff_t m_nLatchAbsOrigin = 0; // bitfield:2
    inline std::ptrdiff_t m_bDirtyBoneMergeBoneToRoot = 0; // bitfield:1
    inline std::ptrdiff_t m_nHierarchicalDepth = 0; // uint8
    inline std::ptrdiff_t m_nHierarchyType = 0; // uint8
    inline std::ptrdiff_t m_nDoNotSetAnimTimeInInvalidatePhysicsCount = 0; // uint8
    inline std::ptrdiff_t m_name = 0; // CUtlStringToken
    inline std::ptrdiff_t m_hierarchyAttachName = 0; // CUtlStringToken
    inline std::ptrdiff_t m_flClientLocalScale = 0; // float32
} // namespace CGameSceneNode

namespace CGameSceneNodeHandle {
    inline std::ptrdiff_t m_hOwner = 0; // CEntityHandle
    inline std::ptrdiff_t m_name = 0; // CUtlStringToken
} // namespace CGameSceneNodeHandle

namespace CGlobalLightBase {
    inline std::ptrdiff_t m_bSpotLight = 0; // bool
    inline std::ptrdiff_t m_SpotLightOrigin = 0; // VectorWS
    inline std::ptrdiff_t m_SpotLightAngles = 0; // QAngle
    inline std::ptrdiff_t m_ShadowDirection = 0; // Vector
    inline std::ptrdiff_t m_AmbientDirection = 0; // Vector
    inline std::ptrdiff_t m_SpecularDirection = 0; // Vector
    inline std::ptrdiff_t m_InspectorSpecularDirection = 0; // Vector
    inline std::ptrdiff_t m_flSpecularPower = 0; // float32
    inline std::ptrdiff_t m_flSpecularIndependence = 0; // float32
    inline std::ptrdiff_t m_SpecularColor = 0; // Color
    inline std::ptrdiff_t m_bStartDisabled = 0; // bool
    inline std::ptrdiff_t m_bEnabled = 0; // bool
    inline std::ptrdiff_t m_LightColor = 0; // Color
    inline std::ptrdiff_t m_AmbientColor1 = 0; // Color
    inline std::ptrdiff_t m_AmbientColor2 = 0; // Color
    inline std::ptrdiff_t m_AmbientColor3 = 0; // Color
    inline std::ptrdiff_t m_flSunDistance = 0; // float32
    inline std::ptrdiff_t m_flFOV = 0; // float32
    inline std::ptrdiff_t m_flNearZ = 0; // float32
    inline std::ptrdiff_t m_flFarZ = 0; // float32
    inline std::ptrdiff_t m_bEnableShadows = 0; // bool
    inline std::ptrdiff_t m_bOldEnableShadows = 0; // bool
    inline std::ptrdiff_t m_bBackgroundClearNotRequired = 0; // bool
    inline std::ptrdiff_t m_flCloudScale = 0; // float32
    inline std::ptrdiff_t m_flCloud1Speed = 0; // float32
    inline std::ptrdiff_t m_flCloud1Direction = 0; // float32
    inline std::ptrdiff_t m_flCloud2Speed = 0; // float32
    inline std::ptrdiff_t m_flCloud2Direction = 0; // float32
    inline std::ptrdiff_t m_flAmbientScale1 = 0; // float32
    inline std::ptrdiff_t m_flAmbientScale2 = 0; // float32
    inline std::ptrdiff_t m_flGroundScale = 0; // float32
    inline std::ptrdiff_t m_flLightScale = 0; // float32
    inline std::ptrdiff_t m_flFoWDarkness = 0; // float32
    inline std::ptrdiff_t m_bEnableSeparateSkyboxFog = 0; // bool
    inline std::ptrdiff_t m_vFowColor = 0; // Vector
    inline std::ptrdiff_t m_ViewOrigin = 0; // VectorWS
    inline std::ptrdiff_t m_ViewAngles = 0; // QAngle
    inline std::ptrdiff_t m_flViewFoV = 0; // float32
    inline std::ptrdiff_t m_WorldPoints = 0; // VectorWS[8]
    inline std::ptrdiff_t m_vFogOffsetLayer0 = 0; // Vector2D
    inline std::ptrdiff_t m_vFogOffsetLayer1 = 0; // Vector2D
    inline std::ptrdiff_t m_hEnvWind = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_hEnvSky = 0; // CHandle< C_BaseEntity >
} // namespace CGlobalLightBase

namespace CGlowProperty {
    inline std::ptrdiff_t m_fGlowColor = 0; // Vector
    inline std::ptrdiff_t m_iGlowType = 0; // int32
    inline std::ptrdiff_t m_iGlowTeam = 0; // int32
    inline std::ptrdiff_t m_nGlowRange = 0; // int32
    inline std::ptrdiff_t m_nGlowRangeMin = 0; // int32
    inline std::ptrdiff_t m_glowColorOverride = 0; // Color
    inline std::ptrdiff_t m_bFlashing = 0; // bool
    inline std::ptrdiff_t m_flGlowTime = 0; // float32
    inline std::ptrdiff_t m_flGlowStartTime = 0; // float32
    inline std::ptrdiff_t m_bEligibleForScreenHighlight = 0; // bool
    inline std::ptrdiff_t m_bGlowing = 0; // bool
} // namespace CGlowProperty

namespace CGrenadeTracer {
    inline std::ptrdiff_t m_flTracerDuration = 0; // float32
    inline std::ptrdiff_t m_nType = 0; // GrenadeType_t
} // namespace CGrenadeTracer

namespace CHitboxComponent {
    inline std::ptrdiff_t m_flBoundsExpandRadius = 0; // float32
} // namespace CHitboxComponent

namespace CInfoDynamicShadowHint {
    inline std::ptrdiff_t m_bDisabled = 0; // bool
    inline std::ptrdiff_t m_flRange = 0; // float32
    inline std::ptrdiff_t m_nImportance = 0; // int32
    inline std::ptrdiff_t m_nLightChoice = 0; // int32
    inline std::ptrdiff_t m_hLight = 0; // CHandle< C_BaseEntity >
} // namespace CInfoDynamicShadowHint

namespace CInfoDynamicShadowHintBox {
    inline std::ptrdiff_t m_vBoxMins = 0; // Vector
    inline std::ptrdiff_t m_vBoxMaxs = 0; // Vector
} // namespace CInfoDynamicShadowHintBox

namespace CInfoFan {
    inline std::ptrdiff_t m_fFanForceMaxRadius = 0; // float32
    inline std::ptrdiff_t m_fFanForceMinRadius = 0; // float32
    inline std::ptrdiff_t m_flCurveDistRange = 0; // float32
    inline std::ptrdiff_t m_FanForceCurveString = 0; // CUtlSymbolLarge
} // namespace CInfoFan

namespace CInfoOffscreenPanoramaTexture {
    inline std::ptrdiff_t m_bDisabled = 0; // bool
    inline std::ptrdiff_t m_bEnableMipGen = 0; // bool
    inline std::ptrdiff_t m_nResolutionX = 0; // int32
    inline std::ptrdiff_t m_nResolutionY = 0; // int32
    inline std::ptrdiff_t m_szPanelType = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_szLayoutFileName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_RenderAttrName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_TargetEntities = 0; // C_NetworkUtlVectorBase< CHandle< C_BaseModelEntity > >
    inline std::ptrdiff_t m_nTargetChangeCount = 0; // int32
    inline std::ptrdiff_t m_vecCSSClasses = 0; // C_NetworkUtlVectorBase< CUtlSymbolLarge >
    inline std::ptrdiff_t m_szTargetsName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_AdditionalTargetEntities = 0; // CUtlVector< CHandle< C_BaseModelEntity > >
    inline std::ptrdiff_t m_bCheckCSSClasses = 0; // bool
} // namespace CInfoOffscreenPanoramaTexture

namespace CInfoWorldLayer {
    inline std::ptrdiff_t m_pOutputOnEntitiesSpawned = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_worldName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_layerName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_bWorldLayerVisible = 0; // bool
    inline std::ptrdiff_t m_bEntitiesSpawned = 0; // bool
    inline std::ptrdiff_t m_bCreateAsChildSpawnGroup = 0; // bool
    inline std::ptrdiff_t m_hLayerSpawnGroup = 0; // uint32
    inline std::ptrdiff_t m_bWorldLayerActuallyVisible = 0; // bool
} // namespace CInfoWorldLayer

namespace CInterpolatedValue {
    inline std::ptrdiff_t m_flStartTime = 0; // float32
    inline std::ptrdiff_t m_flEndTime = 0; // float32
    inline std::ptrdiff_t m_flStartValue = 0; // float32
    inline std::ptrdiff_t m_flEndValue = 0; // float32
    inline std::ptrdiff_t m_nInterpType = 0; // int32
} // namespace CInterpolatedValue

namespace CInventoryImageData {
    inline std::ptrdiff_t m_nNodeType = 0; // InventoryNodeType_t
    inline std::ptrdiff_t name = 0; // CUtlString
    inline std::ptrdiff_t inventory_image_data = 0; // inv_image_data_t
} // namespace CInventoryImageData

namespace CLightComponent {
    inline std::ptrdiff_t __m_pChainEntity = 0; // CNetworkVarChainer
    inline std::ptrdiff_t m_Color = 0; // Color
    inline std::ptrdiff_t m_SecondaryColor = 0; // Color
    inline std::ptrdiff_t m_flBrightness = 0; // float32
    inline std::ptrdiff_t m_flBrightnessScale = 0; // float32
    inline std::ptrdiff_t m_flBrightnessMult = 0; // float32
    inline std::ptrdiff_t m_flRange = 0; // float32
    inline std::ptrdiff_t m_flFalloff = 0; // float32
    inline std::ptrdiff_t m_flAttenuation0 = 0; // float32
    inline std::ptrdiff_t m_flAttenuation1 = 0; // float32
    inline std::ptrdiff_t m_flAttenuation2 = 0; // float32
    inline std::ptrdiff_t m_flTheta = 0; // float32
    inline std::ptrdiff_t m_flPhi = 0; // float32
    inline std::ptrdiff_t m_hLightCookie = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_nCascades = 0; // int32
    inline std::ptrdiff_t m_nCastShadows = 0; // int32
    inline std::ptrdiff_t m_nShadowWidth = 0; // int32
    inline std::ptrdiff_t m_nShadowHeight = 0; // int32
    inline std::ptrdiff_t m_bRenderDiffuse = 0; // bool
    inline std::ptrdiff_t m_nRenderSpecular = 0; // int32
    inline std::ptrdiff_t m_bRenderTransmissive = 0; // bool
    inline std::ptrdiff_t m_flOrthoLightWidth = 0; // float32
    inline std::ptrdiff_t m_flOrthoLightHeight = 0; // float32
    inline std::ptrdiff_t m_nStyle = 0; // int32
    inline std::ptrdiff_t m_Pattern = 0; // CUtlString
    inline std::ptrdiff_t m_nCascadeRenderStaticObjects = 0; // int32
    inline std::ptrdiff_t m_flShadowCascadeCrossFade = 0; // float32
    inline std::ptrdiff_t m_flShadowCascadeDistanceFade = 0; // float32
    inline std::ptrdiff_t m_flShadowCascadeDistance0 = 0; // float32
    inline std::ptrdiff_t m_flShadowCascadeDistance1 = 0; // float32
    inline std::ptrdiff_t m_flShadowCascadeDistance2 = 0; // float32
    inline std::ptrdiff_t m_flShadowCascadeDistance3 = 0; // float32
    inline std::ptrdiff_t m_nShadowCascadeResolution0 = 0; // int32
    inline std::ptrdiff_t m_nShadowCascadeResolution1 = 0; // int32
    inline std::ptrdiff_t m_nShadowCascadeResolution2 = 0; // int32
    inline std::ptrdiff_t m_nShadowCascadeResolution3 = 0; // int32
    inline std::ptrdiff_t m_bUsesBakedShadowing = 0; // bool
    inline std::ptrdiff_t m_nShadowPriority = 0; // int32
    inline std::ptrdiff_t m_nBakedShadowIndex = 0; // int32
    inline std::ptrdiff_t m_nLightPathUniqueId = 0; // int32
    inline std::ptrdiff_t m_nLightMapUniqueId = 0; // int32
    inline std::ptrdiff_t m_bRenderToCubemaps = 0; // bool
    inline std::ptrdiff_t m_bAllowSSTGeneration = 0; // bool
    inline std::ptrdiff_t m_nDirectLight = 0; // int32
    inline std::ptrdiff_t m_nBounceLight = 0; // int32
    inline std::ptrdiff_t m_flBounceScale = 0; // float32
    inline std::ptrdiff_t m_flFadeMinDist = 0; // float32
    inline std::ptrdiff_t m_flFadeMaxDist = 0; // float32
    inline std::ptrdiff_t m_flShadowFadeMinDist = 0; // float32
    inline std::ptrdiff_t m_flShadowFadeMaxDist = 0; // float32
    inline std::ptrdiff_t m_bEnabled = 0; // bool
    inline std::ptrdiff_t m_bFlicker = 0; // bool
    inline std::ptrdiff_t m_bPrecomputedFieldsValid = 0; // bool
    inline std::ptrdiff_t m_vPrecomputedBoundsMins = 0; // Vector
    inline std::ptrdiff_t m_vPrecomputedBoundsMaxs = 0; // Vector
    inline std::ptrdiff_t m_vPrecomputedOBBOrigin = 0; // Vector
    inline std::ptrdiff_t m_vPrecomputedOBBAngles = 0; // QAngle
    inline std::ptrdiff_t m_vPrecomputedOBBExtent = 0; // Vector
    inline std::ptrdiff_t m_flPrecomputedMaxRange = 0; // float32
    inline std::ptrdiff_t m_nFogLightingMode = 0; // int32
    inline std::ptrdiff_t m_flFogContributionStength = 0; // float32
    inline std::ptrdiff_t m_flNearClipPlane = 0; // float32
    inline std::ptrdiff_t m_SkyColor = 0; // Color
    inline std::ptrdiff_t m_flSkyIntensity = 0; // float32
    inline std::ptrdiff_t m_SkyAmbientBounce = 0; // Color
    inline std::ptrdiff_t m_bUseSecondaryColor = 0; // bool
    inline std::ptrdiff_t m_bMixedShadows = 0; // bool
    inline std::ptrdiff_t m_flLightStyleStartTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flCapsuleLength = 0; // float32
    inline std::ptrdiff_t m_flMinRoughness = 0; // float32
    inline std::ptrdiff_t m_bAmbientOcclusionProxyOverride = 0; // bool
    inline std::ptrdiff_t m_hAmbientOcclusionProxyPosition0 = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_hAmbientOcclusionProxyPosition1 = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_hAmbientOcclusionProxyPosition2 = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_hAmbientOcclusionProxyPosition3 = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_flAmbientOcclusionProxyStrength0 = 0; // float32
    inline std::ptrdiff_t m_flAmbientOcclusionProxyStrength1 = 0; // float32
    inline std::ptrdiff_t m_flAmbientOcclusionProxyStrength2 = 0; // float32
    inline std::ptrdiff_t m_flAmbientOcclusionProxyStrength3 = 0; // float32
    inline std::ptrdiff_t m_flAmbientOcclusionProxyAmbientStrength = 0; // float32
    inline std::ptrdiff_t m_flAmbientOcclusionProxyConeAngle0 = 0; // float32
    inline std::ptrdiff_t m_flAmbientOcclusionProxyConeAngle1 = 0; // float32
    inline std::ptrdiff_t m_flAmbientOcclusionProxyConeAngle2 = 0; // float32
    inline std::ptrdiff_t m_flAmbientOcclusionProxyConeAngle3 = 0; // float32
} // namespace CLightComponent

namespace CLogicRelay {
    inline std::ptrdiff_t m_OnSpawn = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_OnTrigger = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_bDisabled = 0; // bool
    inline std::ptrdiff_t m_bWaitForRefire = 0; // bool
    inline std::ptrdiff_t m_bTriggerOnce = 0; // bool
    inline std::ptrdiff_t m_bFastRetrigger = 0; // bool
    inline std::ptrdiff_t m_bPassthoughCaller = 0; // bool
} // namespace CLogicRelay

namespace CMapInfo {
    inline std::ptrdiff_t m_iBuyingStatus = 0; // int32
    inline std::ptrdiff_t m_flBombRadius = 0; // float32
    inline std::ptrdiff_t m_iPetPopulation = 0; // int32
    inline std::ptrdiff_t m_bUseNormalSpawnsForDM = 0; // bool
    inline std::ptrdiff_t m_bDisableAutoGeneratedDMSpawns = 0; // bool
    inline std::ptrdiff_t m_flBotMaxVisionDistance = 0; // float32
    inline std::ptrdiff_t m_iHostageCount = 0; // int32
    inline std::ptrdiff_t m_bFadePlayerVisibilityFarZ = 0; // bool
    inline std::ptrdiff_t m_bRainTraceToSkyEnabled = 0; // bool
    inline std::ptrdiff_t m_bGPUCullSkybox = 0; // bool
    inline std::ptrdiff_t m_flEnvRainStrength = 0; // float32
    inline std::ptrdiff_t m_flEnvPuddleRippleStrength = 0; // float32
    inline std::ptrdiff_t m_flEnvPuddleRippleDirection = 0; // float32
    inline std::ptrdiff_t m_flEnvWetnessCoverage = 0; // float32
    inline std::ptrdiff_t m_flEnvWetnessDryingAmount = 0; // float32
    inline std::ptrdiff_t m_bFrostEnabled = 0; // bool
} // namespace CMapInfo

namespace CModelState {
    inline std::ptrdiff_t m_hModel = 0; // CStrongHandle< InfoForResourceTypeCModel >
    inline std::ptrdiff_t m_ModelName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_pVPhysicsAggregate = 0; // IPhysAggregateInstance*
    inline std::ptrdiff_t m_flRootBoneOffset_x = 0; // float32
    inline std::ptrdiff_t m_flRootBoneOffset_y = 0; // float32
    inline std::ptrdiff_t m_flRootBoneOffset_z = 0; // float32
    inline std::ptrdiff_t m_nRootBoneOffsetResetSerialNumber = 0; // uint8
    inline std::ptrdiff_t m_bClientClothCreationSuppressed = 0; // bool
    inline std::ptrdiff_t m_nAnimStateNoInterpSerialNumber = 0; // uint8
    inline std::ptrdiff_t m_MeshGroupMask = 0; // uint64
    inline std::ptrdiff_t m_nBodyGroupChoices = 0; // C_NetworkUtlVectorBase< int32 >
    inline std::ptrdiff_t m_nIdealMotionType = 0; // int8
    inline std::ptrdiff_t m_nForceLOD = 0; // int8
    inline std::ptrdiff_t m_nClothUpdateFlags = 0; // int8
} // namespace CModelState

namespace CNetworkedSequenceOperation {
    inline std::ptrdiff_t m_hSequence = 0; // HSequence
    inline std::ptrdiff_t m_flPrevCycle = 0; // float32
    inline std::ptrdiff_t m_flCycle = 0; // float32
    inline std::ptrdiff_t m_flWeight = 0; // CNetworkedQuantizedFloat
    inline std::ptrdiff_t m_bSequenceChangeNetworked = 0; // bool
    inline std::ptrdiff_t m_bDiscontinuity = 0; // bool
    inline std::ptrdiff_t m_flPrevCycleFromDiscontinuity = 0; // float32
    inline std::ptrdiff_t m_flPrevCycleForAnimEventDetection = 0; // float32
} // namespace CNetworkedSequenceOperation

namespace CNoiseStreamData {
    inline std::ptrdiff_t m_Stream = 0; // NoiseStreamDef_t
} // namespace CNoiseStreamData

namespace CPathNode {
    inline std::ptrdiff_t m_vInTangentLocal = 0; // Vector
    inline std::ptrdiff_t m_vOutTangentLocal = 0; // Vector
    inline std::ptrdiff_t m_strParentPathUniqueID = 0; // CUtlString
    inline std::ptrdiff_t m_strPathNodeParameter = 0; // CUtlString
    inline std::ptrdiff_t m_xWSPrevParent = 0; // CTransformWS
    inline std::ptrdiff_t m_hPath = 0; // CHandle< CPathWithDynamicNodes >
} // namespace CPathNode

namespace CPathSimple {
    inline std::ptrdiff_t m_CPathQueryComponent = 0; // CPathQueryComponent
    inline std::ptrdiff_t m_pathString = 0; // CUtlString
    inline std::ptrdiff_t m_bClosedLoop = 0; // bool
} // namespace CPathSimple

namespace CPathWithDynamicNodes {
    inline std::ptrdiff_t m_vecPathNodes = 0; // C_NetworkUtlVectorBase< CHandle< CPathNode > >
    inline std::ptrdiff_t m_xInitialPathWorldToLocal = 0; // CTransform
    inline std::ptrdiff_t m_eDesiredDirection = 0; // DirectionAlongSimplePath_t
    inline std::ptrdiff_t m_bIgnoreParentRotation = 0; // bool
} // namespace CPathWithDynamicNodes

namespace CPlayer_CameraServices {
    inline std::ptrdiff_t m_vecCsViewPunchAngle = 0; // QAngle
    inline std::ptrdiff_t m_nCsViewPunchAngleTick = 0; // GameTick_t
    inline std::ptrdiff_t m_flCsViewPunchAngleTickRatio = 0; // float32
    inline std::ptrdiff_t m_PlayerFog = 0; // C_fogplayerparams_t
    inline std::ptrdiff_t m_hColorCorrectionCtrl = 0; // CHandle< C_ColorCorrection >
    inline std::ptrdiff_t m_hViewEntity = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_hTonemapController = 0; // CHandle< C_TonemapController2 >
    inline std::ptrdiff_t m_audio = 0; // audioparams_t
    inline std::ptrdiff_t m_PostProcessingVolumes = 0; // C_NetworkUtlVectorBase< CHandle< C_PostProcessingVolume > >
    inline std::ptrdiff_t m_flOldPlayerZ = 0; // float32
    inline std::ptrdiff_t m_flOldPlayerViewOffsetZ = 0; // float32
    inline std::ptrdiff_t m_CurrentFog = 0; // fogparams_t
    inline std::ptrdiff_t m_hOldFogController = 0; // CHandle< C_FogController >
    inline std::ptrdiff_t m_bOverrideFogColor = 0; // bool[5]
    inline std::ptrdiff_t m_OverrideFogColor = 0; // Color[5]
    inline std::ptrdiff_t m_bOverrideFogStartEnd = 0; // bool[5]
    inline std::ptrdiff_t m_fOverrideFogStart = 0; // float32[5]
    inline std::ptrdiff_t m_fOverrideFogEnd = 0; // float32[5]
    inline std::ptrdiff_t m_hActivePostProcessingVolume = 0; // CHandle< C_PostProcessingVolume >
    inline std::ptrdiff_t m_angDemoViewAngles = 0; // QAngle
} // namespace CPlayer_CameraServices

namespace CPlayer_MovementServices {
    inline std::ptrdiff_t m_nImpulse = 0; // int32
    inline std::ptrdiff_t m_nButtons = 0; // CInButtonState
    inline std::ptrdiff_t m_nQueuedButtonDownMask = 0; // uint64
    inline std::ptrdiff_t m_nQueuedButtonChangeMask = 0; // uint64
    inline std::ptrdiff_t m_nButtonDoublePressed = 0; // uint64
    inline std::ptrdiff_t m_pButtonPressedCmdNumber = 0; // uint32[64]
    inline std::ptrdiff_t m_nLastCommandNumberProcessed = 0; // uint32
    inline std::ptrdiff_t m_nToggleButtonDownMask = 0; // uint64
    inline std::ptrdiff_t m_flCmdForwardMove = 0; // float32
    inline std::ptrdiff_t m_flCmdLeftMove = 0; // float32
    inline std::ptrdiff_t m_flCmdUpMove = 0; // float32
    inline std::ptrdiff_t m_flMaxspeed = 0; // float32
    inline std::ptrdiff_t m_arrForceSubtickMoveWhen = 0; // float32[4]
    inline std::ptrdiff_t m_flForwardMove = 0; // float32
    inline std::ptrdiff_t m_flLeftMove = 0; // float32
    inline std::ptrdiff_t m_flUpMove = 0; // float32
    inline std::ptrdiff_t m_vecLastMovementImpulses = 0; // Vector
    inline std::ptrdiff_t m_vecOldViewAngles = 0; // QAngle
} // namespace CPlayer_MovementServices

namespace CPlayer_MovementServices_Humanoid {
    inline std::ptrdiff_t m_flStepSoundTime = 0; // float32
    inline std::ptrdiff_t m_flFallVelocity = 0; // float32
    inline std::ptrdiff_t m_groundNormal = 0; // Vector
    inline std::ptrdiff_t m_flSurfaceFriction = 0; // float32
    inline std::ptrdiff_t m_surfaceProps = 0; // CUtlStringToken
    inline std::ptrdiff_t m_nStepside = 0; // int32
} // namespace CPlayer_MovementServices_Humanoid

namespace CPlayer_ObserverServices {
    inline std::ptrdiff_t m_iObserverMode = 0; // uint8
    inline std::ptrdiff_t m_hObserverTarget = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_iObserverLastMode = 0; // ObserverMode_t
    inline std::ptrdiff_t m_bForcedObserverMode = 0; // bool
    inline std::ptrdiff_t m_flObserverChaseDistance = 0; // float32
    inline std::ptrdiff_t m_flObserverChaseDistanceCalcTime = 0; // GameTime_t
} // namespace CPlayer_ObserverServices

namespace CPlayer_WeaponServices {
    inline std::ptrdiff_t m_hMyWeapons = 0; // C_NetworkUtlVectorBase< CHandle< C_BasePlayerWeapon > >
    inline std::ptrdiff_t m_hActiveWeapon = 0; // CHandle< C_BasePlayerWeapon >
    inline std::ptrdiff_t m_hLastWeapon = 0; // CHandle< C_BasePlayerWeapon >
    inline std::ptrdiff_t m_iAmmo = 0; // uint16[32]
} // namespace CPlayer_WeaponServices

namespace CPointChildModifier {
    inline std::ptrdiff_t m_bOrphanInsteadOfDeletingChildrenOnRemove = 0; // bool
} // namespace CPointChildModifier

namespace CPointOffScreenIndicatorUi {
    inline std::ptrdiff_t m_bBeenEnabled = 0; // bool
    inline std::ptrdiff_t m_bHide = 0; // bool
    inline std::ptrdiff_t m_flSeenTargetTime = 0; // float32
    inline std::ptrdiff_t m_pTargetPanel = 0; // C_PointClientUIWorldPanel*
} // namespace CPointOffScreenIndicatorUi

namespace CPointOrient {
    inline std::ptrdiff_t m_iszSpawnTargetName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_hTarget = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_bActive = 0; // bool
    inline std::ptrdiff_t m_nGoalDirection = 0; // PointOrientGoalDirectionType_t
    inline std::ptrdiff_t m_nConstraint = 0; // PointOrientConstraint_t
    inline std::ptrdiff_t m_flMaxTurnRate = 0; // float32
    inline std::ptrdiff_t m_flLastGameTime = 0; // GameTime_t
} // namespace CPointOrient

namespace CPointTemplate {
    inline std::ptrdiff_t m_iszWorldName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_iszSource2EntityLumpName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_iszEntityFilterName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_flTimeoutInterval = 0; // float32
    inline std::ptrdiff_t m_bAsynchronouslySpawnEntities = 0; // bool
    inline std::ptrdiff_t m_clientOnlyEntityBehavior = 0; // PointTemplateClientOnlyEntityBehavior_t
    inline std::ptrdiff_t m_ownerSpawnGroupType = 0; // PointTemplateOwnerSpawnGroupType_t
    inline std::ptrdiff_t m_createdSpawnGroupHandles = 0; // CUtlVector< uint32 >
    inline std::ptrdiff_t m_SpawnedEntityHandles = 0; // CUtlVector< CEntityHandle >
    inline std::ptrdiff_t m_ScriptSpawnCallback = 0; // HSCRIPT
    inline std::ptrdiff_t m_ScriptCallbackScope = 0; // HSCRIPT
    inline std::ptrdiff_t m_OnEntitySpawned = 0; // CEntityOutputTemplate< CUtlVector< CEntityHandle > >
} // namespace CPointTemplate

namespace CPrecipitationVData {
    inline std::ptrdiff_t m_szParticlePrecipitationEffect = 0; // CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > >
    inline std::ptrdiff_t m_szParticlePrecipitationPuddleEffect = 0; // CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > >
    inline std::ptrdiff_t m_szParticlePrecipitationPostEffect = 0; // CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > >
    inline std::ptrdiff_t m_flInnerDistance = 0; // float32
    inline std::ptrdiff_t m_nAttachType = 0; // ParticleAttachment_t
    inline std::ptrdiff_t m_bBatchSameVolumeType = 0; // bool
    inline std::ptrdiff_t m_nRTEnvCP = 0; // int32
    inline std::ptrdiff_t m_nRTEnvCPComponent = 0; // int32
    inline std::ptrdiff_t m_szModifier = 0; // CUtlString
    inline std::ptrdiff_t m_nUseSnapshotFromSurfaceGraph = 0; // int32
    inline std::ptrdiff_t m_snapshotFilter = 0; // PrecipitationFilter_t
} // namespace CPrecipitationVData

namespace CPropDataComponent {
    inline std::ptrdiff_t m_flDmgModBullet = 0; // float32
    inline std::ptrdiff_t m_flDmgModClub = 0; // float32
    inline std::ptrdiff_t m_flDmgModExplosive = 0; // float32
    inline std::ptrdiff_t m_flDmgModFire = 0; // float32
    inline std::ptrdiff_t m_iszPhysicsDamageTableName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_iszBasePropData = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_nInteractions = 0; // int32
    inline std::ptrdiff_t m_bSpawnMotionDisabled = 0; // bool
    inline std::ptrdiff_t m_nDisableTakePhysicsDamageSpawnFlag = 0; // int32
    inline std::ptrdiff_t m_nMotionDisabledSpawnFlag = 0; // int32
} // namespace CPropDataComponent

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

namespace CPulseCell_LerpCameraSettings {
    inline std::ptrdiff_t m_flSeconds = 0; // float32
    inline std::ptrdiff_t m_Start = 0; // PointCameraSettings_t
    inline std::ptrdiff_t m_End = 0; // PointCameraSettings_t
} // namespace CPulseCell_LerpCameraSettings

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

namespace CPulseCell_PlaySequence {
    inline std::ptrdiff_t m_SequenceName = 0; // CUtlString
    inline std::ptrdiff_t m_PulseAnimEvents = 0; // PulseNodeDynamicOutflows_t
    inline std::ptrdiff_t m_OnFinished = 0; // CPulse_ResumePoint
} // namespace CPulseCell_PlaySequence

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

namespace CPulseCell_Step_EntFire {
    inline std::ptrdiff_t m_Input = 0; // CUtlString
} // namespace CPulseCell_Step_EntFire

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

namespace CPulseGameBlackboard {
    inline std::ptrdiff_t m_strGraphName = 0; // CUtlString
    inline std::ptrdiff_t m_strStateBlob = 0; // CUtlString
} // namespace CPulseGameBlackboard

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

namespace CRagdollManager {
    inline std::ptrdiff_t m_iCurrentMaxRagdollCount = 0; // int8
} // namespace CRagdollManager

namespace CRenderComponent {
    inline std::ptrdiff_t __m_pChainEntity = 0; // CNetworkVarChainer
    inline std::ptrdiff_t m_bIsRenderingWithViewModels = 0; // bool
    inline std::ptrdiff_t m_nSplitscreenFlags = 0; // uint32
    inline std::ptrdiff_t m_bEnableRendering = 0; // bool
    inline std::ptrdiff_t m_bInterpolationReadyToDraw = 0; // bool
} // namespace CRenderComponent

namespace CSMatchStats_t {
    inline std::ptrdiff_t m_iEnemy5Ks = 0; // int32
    inline std::ptrdiff_t m_iEnemy4Ks = 0; // int32
    inline std::ptrdiff_t m_iEnemy3Ks = 0; // int32
    inline std::ptrdiff_t m_iEnemyKnifeKills = 0; // int32
    inline std::ptrdiff_t m_iEnemyTaserKills = 0; // int32
} // namespace CSMatchStats_t

namespace CSPerRoundStats_t {
    inline std::ptrdiff_t m_iKills = 0; // int32
    inline std::ptrdiff_t m_iDeaths = 0; // int32
    inline std::ptrdiff_t m_iAssists = 0; // int32
    inline std::ptrdiff_t m_iDamage = 0; // int32
    inline std::ptrdiff_t m_iEquipmentValue = 0; // int32
    inline std::ptrdiff_t m_iMoneySaved = 0; // int32
    inline std::ptrdiff_t m_iKillReward = 0; // int32
    inline std::ptrdiff_t m_iLiveTime = 0; // int32
    inline std::ptrdiff_t m_iHeadShotKills = 0; // int32
    inline std::ptrdiff_t m_iObjective = 0; // int32
    inline std::ptrdiff_t m_iCashEarned = 0; // int32
    inline std::ptrdiff_t m_iUtilityDamage = 0; // int32
    inline std::ptrdiff_t m_iEnemiesFlashed = 0; // int32
} // namespace CSPerRoundStats_t

namespace CScriptComponent {
    inline std::ptrdiff_t m_scriptClassName = 0; // CUtlSymbolLarge
} // namespace CScriptComponent

namespace CSkeletonInstance {
    inline std::ptrdiff_t m_modelState = 0; // CModelState
    inline std::ptrdiff_t m_bUseParentRenderBounds = 0; // bool
    inline std::ptrdiff_t m_bDisableSolidCollisionsForHierarchy = 0; // bool
    inline std::ptrdiff_t m_bDirtyMotionType = 0; // bool
    inline std::ptrdiff_t m_bIsGeneratingLatchedParentSpaceState = 0; // bool
    inline std::ptrdiff_t m_materialGroup = 0; // CUtlStringToken
    inline std::ptrdiff_t m_nHitboxSet = 0; // uint8
} // namespace CSkeletonInstance

namespace CSkyboxReference {
    inline std::ptrdiff_t m_worldGroupId = 0; // WorldGroupId_t
    inline std::ptrdiff_t m_hSkyCamera = 0; // CHandle< C_SkyCamera >
} // namespace CSkyboxReference

namespace CTimeline {
    inline std::ptrdiff_t m_flValues = 0; // float32[64]
    inline std::ptrdiff_t m_nValueCounts = 0; // int32[64]
    inline std::ptrdiff_t m_nBucketCount = 0; // int32
    inline std::ptrdiff_t m_flInterval = 0; // float32
    inline std::ptrdiff_t m_flFinalValue = 0; // float32
    inline std::ptrdiff_t m_nCompressionType = 0; // TimelineCompression_t
    inline std::ptrdiff_t m_bStopped = 0; // bool
} // namespace CTimeline

namespace CTriggerFan {
    inline std::ptrdiff_t m_vFanOriginOffset = 0; // Vector
    inline std::ptrdiff_t m_vDirection = 0; // Vector
    inline std::ptrdiff_t m_bPushTowardsInfoTarget = 0; // bool
    inline std::ptrdiff_t m_bPushAwayFromInfoTarget = 0; // bool
    inline std::ptrdiff_t m_qNoiseDelta = 0; // Quaternion
    inline std::ptrdiff_t m_hInfoFan = 0; // CHandle< CInfoFan >
    inline std::ptrdiff_t m_flForce = 0; // float32
    inline std::ptrdiff_t m_bFalloff = 0; // bool
    inline std::ptrdiff_t m_RampTimer = 0; // CountdownTimer
} // namespace CTriggerFan

namespace C_AttributeContainer {
    inline std::ptrdiff_t m_Item = 0; // C_EconItemView
    inline std::ptrdiff_t m_iExternalItemProviderRegisteredToken = 0; // int32
    inline std::ptrdiff_t m_ullRegisteredAsItemID = 0; // uint64
} // namespace C_AttributeContainer

namespace C_BarnLight {
    inline std::ptrdiff_t m_bEnabled = 0; // bool
    inline std::ptrdiff_t m_nColorMode = 0; // int32
    inline std::ptrdiff_t m_Color = 0; // Color
    inline std::ptrdiff_t m_flColorTemperature = 0; // float32
    inline std::ptrdiff_t m_flBrightness = 0; // float32
    inline std::ptrdiff_t m_flBrightnessScale = 0; // float32
    inline std::ptrdiff_t m_nDirectLight = 0; // int32
    inline std::ptrdiff_t m_nBakedShadowIndex = 0; // int32
    inline std::ptrdiff_t m_nLightPathUniqueId = 0; // int32
    inline std::ptrdiff_t m_nLightMapUniqueId = 0; // int32
    inline std::ptrdiff_t m_nLuminaireShape = 0; // int32
    inline std::ptrdiff_t m_flLuminaireSize = 0; // float32
    inline std::ptrdiff_t m_flLuminaireAnisotropy = 0; // float32
    inline std::ptrdiff_t m_LightStyleString = 0; // CUtlString
    inline std::ptrdiff_t m_flLightStyleStartTime = 0; // GameTime_t
    inline std::ptrdiff_t m_QueuedLightStyleStrings = 0; // C_NetworkUtlVectorBase< CUtlString >
    inline std::ptrdiff_t m_LightStyleEvents = 0; // C_NetworkUtlVectorBase< CUtlString >
    inline std::ptrdiff_t m_LightStyleTargets = 0; // C_NetworkUtlVectorBase< CHandle< C_BaseModelEntity > >
    inline std::ptrdiff_t m_StyleEvent = 0; // CEntityIOOutput[4]
    inline std::ptrdiff_t m_hLightCookie = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_flShape = 0; // float32
    inline std::ptrdiff_t m_flSoftX = 0; // float32
    inline std::ptrdiff_t m_flSoftY = 0; // float32
    inline std::ptrdiff_t m_flSkirt = 0; // float32
    inline std::ptrdiff_t m_flSkirtNear = 0; // float32
    inline std::ptrdiff_t m_vSizeParams = 0; // Vector
    inline std::ptrdiff_t m_flRange = 0; // float32
    inline std::ptrdiff_t m_vShear = 0; // Vector
    inline std::ptrdiff_t m_nBakeSpecularToCubemaps = 0; // int32
    inline std::ptrdiff_t m_vBakeSpecularToCubemapsSize = 0; // Vector
    inline std::ptrdiff_t m_flBakeSpecularToCubemapsScale = 0; // float32
    inline std::ptrdiff_t m_nCastShadows = 0; // int32
    inline std::ptrdiff_t m_nShadowMapSize = 0; // int32
    inline std::ptrdiff_t m_nShadowPriority = 0; // int32
    inline std::ptrdiff_t m_bContactShadow = 0; // bool
    inline std::ptrdiff_t m_bForceShadowsEnabled = 0; // bool
    inline std::ptrdiff_t m_nBounceLight = 0; // int32
    inline std::ptrdiff_t m_flBounceScale = 0; // float32
    inline std::ptrdiff_t m_flMinRoughness = 0; // float32
    inline std::ptrdiff_t m_vAlternateColor = 0; // Vector
    inline std::ptrdiff_t m_fAlternateColorBrightness = 0; // float32
    inline std::ptrdiff_t m_nFog = 0; // int32
    inline std::ptrdiff_t m_flFogStrength = 0; // float32
    inline std::ptrdiff_t m_nFogShadows = 0; // int32
    inline std::ptrdiff_t m_flFogScale = 0; // float32
    inline std::ptrdiff_t m_flFadeSizeStart = 0; // float32
    inline std::ptrdiff_t m_flFadeSizeEnd = 0; // float32
    inline std::ptrdiff_t m_flShadowFadeSizeStart = 0; // float32
    inline std::ptrdiff_t m_flShadowFadeSizeEnd = 0; // float32
    inline std::ptrdiff_t m_bPrecomputedFieldsValid = 0; // bool
    inline std::ptrdiff_t m_vPrecomputedBoundsMins = 0; // Vector
    inline std::ptrdiff_t m_vPrecomputedBoundsMaxs = 0; // Vector
    inline std::ptrdiff_t m_vPrecomputedOBBOrigin = 0; // Vector
    inline std::ptrdiff_t m_vPrecomputedOBBAngles = 0; // QAngle
    inline std::ptrdiff_t m_vPrecomputedOBBExtent = 0; // Vector
    inline std::ptrdiff_t m_nPrecomputedSubFrusta = 0; // int32
    inline std::ptrdiff_t m_vPrecomputedOBBOrigin0 = 0; // Vector
    inline std::ptrdiff_t m_vPrecomputedOBBAngles0 = 0; // QAngle
    inline std::ptrdiff_t m_vPrecomputedOBBExtent0 = 0; // Vector
    inline std::ptrdiff_t m_vPrecomputedOBBOrigin1 = 0; // Vector
    inline std::ptrdiff_t m_vPrecomputedOBBAngles1 = 0; // QAngle
    inline std::ptrdiff_t m_vPrecomputedOBBExtent1 = 0; // Vector
    inline std::ptrdiff_t m_vPrecomputedOBBOrigin2 = 0; // Vector
    inline std::ptrdiff_t m_vPrecomputedOBBAngles2 = 0; // QAngle
    inline std::ptrdiff_t m_vPrecomputedOBBExtent2 = 0; // Vector
    inline std::ptrdiff_t m_vPrecomputedOBBOrigin3 = 0; // Vector
    inline std::ptrdiff_t m_vPrecomputedOBBAngles3 = 0; // QAngle
    inline std::ptrdiff_t m_vPrecomputedOBBExtent3 = 0; // Vector
    inline std::ptrdiff_t m_vPrecomputedOBBOrigin4 = 0; // Vector
    inline std::ptrdiff_t m_vPrecomputedOBBAngles4 = 0; // QAngle
    inline std::ptrdiff_t m_vPrecomputedOBBExtent4 = 0; // Vector
    inline std::ptrdiff_t m_vPrecomputedOBBOrigin5 = 0; // Vector
    inline std::ptrdiff_t m_vPrecomputedOBBAngles5 = 0; // QAngle
    inline std::ptrdiff_t m_vPrecomputedOBBExtent5 = 0; // Vector
    inline std::ptrdiff_t m_bInitialBoneSetup = 0; // bool
    inline std::ptrdiff_t m_VisClusters = 0; // C_NetworkUtlVectorBase< uint16 >
} // namespace C_BarnLight

namespace C_BaseButton {
    inline std::ptrdiff_t m_glowEntity = 0; // CHandle< C_BaseModelEntity >
    inline std::ptrdiff_t m_usable = 0; // bool
    inline std::ptrdiff_t m_szDisplayText = 0; // CUtlSymbolLarge
} // namespace C_BaseButton

namespace C_BaseCSGrenade {
    inline std::ptrdiff_t m_bClientPredictDelete = 0; // bool
    inline std::ptrdiff_t m_bRedraw = 0; // bool
    inline std::ptrdiff_t m_bIsHeldByPlayer = 0; // bool
    inline std::ptrdiff_t m_bPinPulled = 0; // bool
    inline std::ptrdiff_t m_bJumpThrow = 0; // bool
    inline std::ptrdiff_t m_bThrowAnimating = 0; // bool
    inline std::ptrdiff_t m_fThrowTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flThrowStrength = 0; // float32
    inline std::ptrdiff_t m_fDropTime = 0; // GameTime_t
    inline std::ptrdiff_t m_fPinPullTime = 0; // GameTime_t
    inline std::ptrdiff_t m_bJustPulledPin = 0; // bool
    inline std::ptrdiff_t m_nNextHoldTick = 0; // GameTick_t
    inline std::ptrdiff_t m_flNextHoldFrac = 0; // float32
    inline std::ptrdiff_t m_hSwitchToWeaponAfterThrow = 0; // CHandle< C_CSWeaponBase >
} // namespace C_BaseCSGrenade

namespace C_BaseCSGrenadeProjectile {
    inline std::ptrdiff_t m_vInitialPosition = 0; // VectorWS
    inline std::ptrdiff_t m_vInitialVelocity = 0; // Vector
    inline std::ptrdiff_t m_nBounces = 0; // int32
    inline std::ptrdiff_t m_nExplodeEffectIndex = 0; // CStrongHandle< InfoForResourceTypeIParticleSystemDefinition >
    inline std::ptrdiff_t m_nExplodeEffectTickBegin = 0; // int32
    inline std::ptrdiff_t m_vecExplodeEffectOrigin = 0; // VectorWS
    inline std::ptrdiff_t m_flSpawnTime = 0; // GameTime_t
    inline std::ptrdiff_t vecLastTrailLinePos = 0; // Vector
    inline std::ptrdiff_t flNextTrailLineTime = 0; // GameTime_t
    inline std::ptrdiff_t m_bExplodeEffectBegan = 0; // bool
    inline std::ptrdiff_t m_bCanCreateGrenadeTrail = 0; // bool
    inline std::ptrdiff_t m_nSnapshotTrajectoryEffectIndex = 0; // ParticleIndex_t
    inline std::ptrdiff_t m_hSnapshotTrajectoryParticleSnapshot = 0; // CStrongHandle< InfoForResourceTypeIParticleSnapshot >
    inline std::ptrdiff_t m_arrTrajectoryTrailPoints = 0; // CUtlVector< Vector >
    inline std::ptrdiff_t m_arrTrajectoryTrailPointCreationTimes = 0; // CUtlVector< float32 >
    inline std::ptrdiff_t m_flTrajectoryTrailEffectCreationTime = 0; // float32
} // namespace C_BaseCSGrenadeProjectile

namespace C_BaseClientUIEntity {
    inline std::ptrdiff_t m_bEnabled = 0; // bool
    inline std::ptrdiff_t m_DialogXMLName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_PanelClassName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_PanelID = 0; // CUtlSymbolLarge
} // namespace C_BaseClientUIEntity

namespace C_BaseCombatCharacter {
    inline std::ptrdiff_t m_hMyWearables = 0; // C_NetworkUtlVectorBase< CHandle< C_EconWearable > >
    inline std::ptrdiff_t m_leftFootAttachment = 0; // AttachmentHandle_t
    inline std::ptrdiff_t m_rightFootAttachment = 0; // AttachmentHandle_t
    inline std::ptrdiff_t m_nWaterWakeMode = 0; // C_BaseCombatCharacter::WaterWakeMode_t
    inline std::ptrdiff_t m_flWaterWorldZ = 0; // float32
    inline std::ptrdiff_t m_flWaterNextTraceTime = 0; // float32
} // namespace C_BaseCombatCharacter

namespace C_BaseDoor {
    inline std::ptrdiff_t m_bIsUsable = 0; // bool
} // namespace C_BaseDoor

namespace C_BaseEntity {
    inline std::ptrdiff_t m_CBodyComponent = 0; // CBodyComponent*
    inline std::ptrdiff_t m_NetworkTransmitComponent = 0; // CNetworkTransmitComponent
    inline std::ptrdiff_t m_nLastThinkTick = 0; // GameTick_t
    inline std::ptrdiff_t m_pGameSceneNode = 0; // CGameSceneNode*
    inline std::ptrdiff_t m_pRenderComponent = 0; // CRenderComponent*
    inline std::ptrdiff_t m_pCollision = 0; // CCollisionProperty*
    inline std::ptrdiff_t m_iMaxHealth = 0; // int32
    inline std::ptrdiff_t m_iHealth = 0; // int32
    inline std::ptrdiff_t m_flDamageAccumulator = 0; // float32
    inline std::ptrdiff_t m_lifeState = 0; // uint8
    inline std::ptrdiff_t m_bTakesDamage = 0; // bool
    inline std::ptrdiff_t m_nTakeDamageFlags = 0; // TakeDamageFlags_t
    inline std::ptrdiff_t m_nPlatformType = 0; // EntityPlatformTypes_t
    inline std::ptrdiff_t m_ubInterpolationFrame = 0; // uint8
    inline std::ptrdiff_t m_hSceneObjectController = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_nNoInterpolationTick = 0; // int32
    inline std::ptrdiff_t m_nVisibilityNoInterpolationTick = 0; // int32
    inline std::ptrdiff_t m_flProxyRandomValue = 0; // float32
    inline std::ptrdiff_t m_iEFlags = 0; // int32
    inline std::ptrdiff_t m_nWaterType = 0; // uint8
    inline std::ptrdiff_t m_bInterpolateEvenWithNoModel = 0; // bool
    inline std::ptrdiff_t m_bPredictionEligible = 0; // bool
    inline std::ptrdiff_t m_bApplyLayerMatchIDToModel = 0; // bool
    inline std::ptrdiff_t m_tokLayerMatchID = 0; // CUtlStringToken
    inline std::ptrdiff_t m_nSubclassID = 0; // CUtlStringToken
    inline std::ptrdiff_t m_nSimulationTick = 0; // int32
    inline std::ptrdiff_t m_iCurrentThinkContext = 0; // int32
    inline std::ptrdiff_t m_aThinkFunctions = 0; // CUtlVector< thinkfunc_t >
    inline std::ptrdiff_t m_bDisabledContextThinks = 0; // bool
    inline std::ptrdiff_t m_flAnimTime = 0; // float32
    inline std::ptrdiff_t m_flSimulationTime = 0; // float32
    inline std::ptrdiff_t m_nSceneObjectOverrideFlags = 0; // uint8
    inline std::ptrdiff_t m_bHasSuccessfullyInterpolated = 0; // bool
    inline std::ptrdiff_t m_bHasAddedVarsToInterpolation = 0; // bool
    inline std::ptrdiff_t m_bRenderEvenWhenNotSuccessfullyInterpolated = 0; // bool
    inline std::ptrdiff_t m_nInterpolationLatchDirtyFlags = 0; // int32[2]
    inline std::ptrdiff_t m_ListEntry = 0; // uint16[11]
    inline std::ptrdiff_t m_flCreateTime = 0; // GameTime_t
    inline std::ptrdiff_t m_EntClientFlags = 0; // uint16
    inline std::ptrdiff_t m_bClientSideRagdoll = 0; // bool
    inline std::ptrdiff_t m_iTeamNum = 0; // uint8
    inline std::ptrdiff_t m_spawnflags = 0; // uint32
    inline std::ptrdiff_t m_nNextThinkTick = 0; // GameTick_t
    inline std::ptrdiff_t m_fFlags = 0; // uint32
    inline std::ptrdiff_t m_vecAbsVelocity = 0; // Vector
    inline std::ptrdiff_t m_vecServerVelocity = 0; // CNetworkVelocityVector
    inline std::ptrdiff_t m_vecVelocity = 0; // CNetworkVelocityVector
    inline std::ptrdiff_t m_vecBaseVelocity = 0; // Vector
    inline std::ptrdiff_t m_hEffectEntity = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_hOwnerEntity = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_MoveCollide = 0; // MoveCollide_t
    inline std::ptrdiff_t m_MoveType = 0; // MoveType_t
    inline std::ptrdiff_t m_nActualMoveType = 0; // MoveType_t
    inline std::ptrdiff_t m_flWaterLevel = 0; // float32
    inline std::ptrdiff_t m_fEffects = 0; // uint32
    inline std::ptrdiff_t m_hGroundEntity = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_nGroundBodyIndex = 0; // int32
    inline std::ptrdiff_t m_flFriction = 0; // float32
    inline std::ptrdiff_t m_flElasticity = 0; // float32
    inline std::ptrdiff_t m_flGravityScale = 0; // float32
    inline std::ptrdiff_t m_flTimeScale = 0; // float32
    inline std::ptrdiff_t m_bAnimatedEveryTick = 0; // bool
    inline std::ptrdiff_t m_bGravityDisabled = 0; // bool
    inline std::ptrdiff_t m_flNavIgnoreUntilTime = 0; // GameTime_t
    inline std::ptrdiff_t m_hThink = 0; // uint16
    inline std::ptrdiff_t m_fBBoxVisFlags = 0; // uint8
    inline std::ptrdiff_t m_flActualGravityScale = 0; // float32
    inline std::ptrdiff_t m_bGravityActuallyDisabled = 0; // bool
    inline std::ptrdiff_t m_bPredictable = 0; // bool
    inline std::ptrdiff_t m_bRenderWithViewModels = 0; // bool
    inline std::ptrdiff_t m_nFirstPredictableCommand = 0; // int32
    inline std::ptrdiff_t m_nLastPredictableCommand = 0; // int32
    inline std::ptrdiff_t m_hOldMoveParent = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_Particles = 0; // CParticleProperty
    inline std::ptrdiff_t m_vecAngVelocity = 0; // QAngle
    inline std::ptrdiff_t m_DataChangeEventRef = 0; // int32
    inline std::ptrdiff_t m_dependencies = 0; // CUtlVector< CEntityHandle >
    inline std::ptrdiff_t m_nCreationTick = 0; // int32
    inline std::ptrdiff_t m_bAnimTimeChanged = 0; // bool
    inline std::ptrdiff_t m_bSimulationTimeChanged = 0; // bool
    inline std::ptrdiff_t m_sUniqueHammerID = 0; // CUtlString
    inline std::ptrdiff_t m_nBloodType = 0; // BloodType
} // namespace C_BaseEntity

namespace C_BaseGrenade {
    inline std::ptrdiff_t m_bHasWarnedAI = 0; // bool
    inline std::ptrdiff_t m_bIsSmokeGrenade = 0; // bool
    inline std::ptrdiff_t m_bIsLive = 0; // bool
    inline std::ptrdiff_t m_DmgRadius = 0; // float32
    inline std::ptrdiff_t m_flDetonateTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flWarnAITime = 0; // float32
    inline std::ptrdiff_t m_flDamage = 0; // float32
    inline std::ptrdiff_t m_iszBounceSound = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_ExplosionSound = 0; // CUtlString
    inline std::ptrdiff_t m_hThrower = 0; // CHandle< C_CSPlayerPawn >
    inline std::ptrdiff_t m_flNextAttack = 0; // GameTime_t
    inline std::ptrdiff_t m_hOriginalThrower = 0; // CHandle< C_CSPlayerPawn >
} // namespace C_BaseGrenade

namespace C_BaseModelEntity {
    inline std::ptrdiff_t m_CRenderComponent = 0; // CRenderComponent*
    inline std::ptrdiff_t m_CHitboxComponent = 0; // CHitboxComponent
    inline std::ptrdiff_t m_pChoreoComponent = 0; // CChoreoComponent*
    inline std::ptrdiff_t m_nDestructiblePartInitialStateDestructed0 = 0; // HitGroup_t
    inline std::ptrdiff_t m_nDestructiblePartInitialStateDestructed1 = 0; // HitGroup_t
    inline std::ptrdiff_t m_nDestructiblePartInitialStateDestructed2 = 0; // HitGroup_t
    inline std::ptrdiff_t m_nDestructiblePartInitialStateDestructed3 = 0; // HitGroup_t
    inline std::ptrdiff_t m_nDestructiblePartInitialStateDestructed4 = 0; // HitGroup_t
    inline std::ptrdiff_t m_nDestructiblePartInitialStateDestructed0_PartIndex = 0; // int32
    inline std::ptrdiff_t m_nDestructiblePartInitialStateDestructed1_PartIndex = 0; // int32
    inline std::ptrdiff_t m_nDestructiblePartInitialStateDestructed2_PartIndex = 0; // int32
    inline std::ptrdiff_t m_nDestructiblePartInitialStateDestructed3_PartIndex = 0; // int32
    inline std::ptrdiff_t m_nDestructiblePartInitialStateDestructed4_PartIndex = 0; // int32
    inline std::ptrdiff_t m_bDestructiblePartInitialStateDestructed0_GenerateBreakpieces = 0; // bool
    inline std::ptrdiff_t m_bDestructiblePartInitialStateDestructed1_GenerateBreakpieces = 0; // bool
    inline std::ptrdiff_t m_bDestructiblePartInitialStateDestructed2_GenerateBreakpieces = 0; // bool
    inline std::ptrdiff_t m_bDestructiblePartInitialStateDestructed3_GenerateBreakpieces = 0; // bool
    inline std::ptrdiff_t m_bDestructiblePartInitialStateDestructed4_GenerateBreakpieces = 0; // bool
    inline std::ptrdiff_t m_pDestructiblePartsSystemComponent = 0; // CDestructiblePartsComponent*
    inline std::ptrdiff_t m_bInitModelEffects = 0; // bool
    inline std::ptrdiff_t m_bDoingModelEffects = 0; // bool
    inline std::ptrdiff_t m_iOldHealth = 0; // int32
    inline std::ptrdiff_t m_nRenderMode = 0; // RenderMode_t
    inline std::ptrdiff_t m_nRenderFX = 0; // RenderFx_t
    inline std::ptrdiff_t m_bAllowFadeInView = 0; // bool
    inline std::ptrdiff_t m_clrRender = 0; // Color
    inline std::ptrdiff_t m_vecRenderAttributes = 0; // C_UtlVectorEmbeddedNetworkVar< EntityRenderAttribute_t >
    inline std::ptrdiff_t m_bRenderToCubemaps = 0; // bool
    inline std::ptrdiff_t m_bExpandRenderBoundsToIncludeCloth = 0; // bool
    inline std::ptrdiff_t m_bNoInterpolate = 0; // bool
    inline std::ptrdiff_t m_Collision = 0; // CCollisionProperty
    inline std::ptrdiff_t m_Glow = 0; // CGlowProperty
    inline std::ptrdiff_t m_flGlowBackfaceMult = 0; // float32
    inline std::ptrdiff_t m_fadeMinDist = 0; // float32
    inline std::ptrdiff_t m_fadeMaxDist = 0; // float32
    inline std::ptrdiff_t m_flFadeScale = 0; // float32
    inline std::ptrdiff_t m_flShadowStrength = 0; // float32
    inline std::ptrdiff_t m_nObjectCulling = 0; // uint8
    inline std::ptrdiff_t m_nRequiredDecalRtEncoding = 0; // DecalRtEncoding_t
    inline std::ptrdiff_t m_bodyGroupTotalRequestCount = 0; // uint32
    inline std::ptrdiff_t m_bodyGroupRequests = 0; // CUtlVectorFixedGrowable< C_BaseModelEntity::BodyGroupRequest_t, 8 >
    inline std::ptrdiff_t m_bodyGroupChoices = 0; // CUtlOrderedMap< CGlobalSymbol, int32 >
    inline std::ptrdiff_t m_vecViewOffset = 0; // CNetworkViewOffsetVector
    inline std::ptrdiff_t m_pClientAlphaProperty = 0; // CClientAlphaProperty*
    inline std::ptrdiff_t m_ClientOverrideTint = 0; // Color
    inline std::ptrdiff_t m_bUseClientOverrideTint = 0; // bool
    inline std::ptrdiff_t m_bvDisabledHitGroups = 0; // uint32[1]
} // namespace C_BaseModelEntity

namespace C_BasePlayerPawn {
    inline std::ptrdiff_t m_pWeaponServices = 0; // CPlayer_WeaponServices*
    inline std::ptrdiff_t m_pItemServices = 0; // CPlayer_ItemServices*
    inline std::ptrdiff_t m_pAutoaimServices = 0; // CPlayer_AutoaimServices*
    inline std::ptrdiff_t m_pObserverServices = 0; // CPlayer_ObserverServices*
    inline std::ptrdiff_t m_pWaterServices = 0; // CPlayer_WaterServices*
    inline std::ptrdiff_t m_pUseServices = 0; // CPlayer_UseServices*
    inline std::ptrdiff_t m_pFlashlightServices = 0; // CPlayer_FlashlightServices*
    inline std::ptrdiff_t m_pCameraServices = 0; // CPlayer_CameraServices*
    inline std::ptrdiff_t m_pMovementServices = 0; // CPlayer_MovementServices*
    inline std::ptrdiff_t m_ServerViewAngleChanges = 0; // C_UtlVectorEmbeddedNetworkVar< ViewAngleServerChange_t >
    inline std::ptrdiff_t v_angle = 0; // QAngle
    inline std::ptrdiff_t v_anglePrevious = 0; // QAngle
    inline std::ptrdiff_t m_iHideHUD = 0; // uint32
    inline std::ptrdiff_t m_skybox3d = 0; // sky3dparams_t
    inline std::ptrdiff_t m_flDeathTime = 0; // GameTime_t
    inline std::ptrdiff_t m_vecPredictionError = 0; // Vector
    inline std::ptrdiff_t m_flPredictionErrorTime = 0; // GameTime_t
    inline std::ptrdiff_t m_vecLastCameraSetupLocalOrigin = 0; // Vector
    inline std::ptrdiff_t m_flLastCameraSetupTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flFOVSensitivityAdjust = 0; // float32
    inline std::ptrdiff_t m_flMouseSensitivity = 0; // float32
    inline std::ptrdiff_t m_vOldOrigin = 0; // Vector
    inline std::ptrdiff_t m_flOldSimulationTime = 0; // float32
    inline std::ptrdiff_t m_nLastExecutedCommandNumber = 0; // int32
    inline std::ptrdiff_t m_nLastExecutedCommandTick = 0; // int32
    inline std::ptrdiff_t m_hController = 0; // CHandle< CBasePlayerController >
    inline std::ptrdiff_t m_hDefaultController = 0; // CHandle< CBasePlayerController >
    inline std::ptrdiff_t m_bIsSwappingToPredictableController = 0; // bool
} // namespace C_BasePlayerPawn

namespace C_BasePlayerWeapon {
    inline std::ptrdiff_t m_nNextPrimaryAttackTick = 0; // GameTick_t
    inline std::ptrdiff_t m_flNextPrimaryAttackTickRatio = 0; // float32
    inline std::ptrdiff_t m_nNextSecondaryAttackTick = 0; // GameTick_t
    inline std::ptrdiff_t m_flNextSecondaryAttackTickRatio = 0; // float32
    inline std::ptrdiff_t m_iClip1 = 0; // int32
    inline std::ptrdiff_t m_iClip2 = 0; // int32
    inline std::ptrdiff_t m_pReserveAmmo = 0; // int32[2]
} // namespace C_BasePlayerWeapon

namespace C_BasePropDoor {
    inline std::ptrdiff_t m_eDoorState = 0; // DoorState_t
    inline std::ptrdiff_t m_modelChanged = 0; // bool
    inline std::ptrdiff_t m_bLocked = 0; // bool
    inline std::ptrdiff_t m_bNoNPCs = 0; // bool
    inline std::ptrdiff_t m_closedPosition = 0; // VectorWS
    inline std::ptrdiff_t m_closedAngles = 0; // QAngle
    inline std::ptrdiff_t m_hMaster = 0; // CHandle< C_BasePropDoor >
    inline std::ptrdiff_t m_vWhereToSetLightingOrigin = 0; // VectorWS
} // namespace C_BasePropDoor

namespace C_BaseTrigger {
    inline std::ptrdiff_t m_OnStartTouch = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_OnStartTouchAll = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_OnEndTouch = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_OnEndTouchAll = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_OnTouching = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_OnTouchingEachEntity = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_OnNotTouching = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_OnTouchingChanged = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_hTouchingEntities = 0; // CUtlVector< CHandle< C_BaseEntity > >
    inline std::ptrdiff_t m_iFilterName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_hFilter = 0; // CHandle< CBaseFilter >
    inline std::ptrdiff_t m_bDisabled = 0; // bool
} // namespace C_BaseTrigger

namespace C_Beam {
    inline std::ptrdiff_t m_flFrameRate = 0; // float32
    inline std::ptrdiff_t m_flHDRColorScale = 0; // float32
    inline std::ptrdiff_t m_flFireTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flDamage = 0; // float32
    inline std::ptrdiff_t m_nNumBeamEnts = 0; // uint8
    inline std::ptrdiff_t m_queryHandleHalo = 0; // int32
    inline std::ptrdiff_t m_hBaseMaterial = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
    inline std::ptrdiff_t m_nHaloIndex = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
    inline std::ptrdiff_t m_nBeamType = 0; // BeamType_t
    inline std::ptrdiff_t m_nBeamFlags = 0; // uint32
    inline std::ptrdiff_t m_hAttachEntity = 0; // CHandle< C_BaseEntity >[10]
    inline std::ptrdiff_t m_nAttachIndex = 0; // AttachmentHandle_t[10]
    inline std::ptrdiff_t m_fWidth = 0; // float32
    inline std::ptrdiff_t m_fEndWidth = 0; // float32
    inline std::ptrdiff_t m_fFadeLength = 0; // float32
    inline std::ptrdiff_t m_fHaloScale = 0; // float32
    inline std::ptrdiff_t m_fAmplitude = 0; // float32
    inline std::ptrdiff_t m_fStartFrame = 0; // float32
    inline std::ptrdiff_t m_fSpeed = 0; // float32
    inline std::ptrdiff_t m_flFrame = 0; // float32
    inline std::ptrdiff_t m_bTurnedOff = 0; // bool
    inline std::ptrdiff_t m_vecEndPos = 0; // VectorWS
    inline std::ptrdiff_t m_hEndEntity = 0; // CHandle< C_BaseEntity >
} // namespace C_Beam

namespace C_BreakableProp {
    inline std::ptrdiff_t m_CPropDataComponent = 0; // CPropDataComponent
    inline std::ptrdiff_t m_OnStartDeath = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_OnBreak = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_OnHealthChanged = 0; // CEntityOutputTemplate< float32 >
    inline std::ptrdiff_t m_OnTakeDamage = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_impactEnergyScale = 0; // float32
    inline std::ptrdiff_t m_iMinHealthDmg = 0; // int32
    inline std::ptrdiff_t m_flPressureDelay = 0; // float32
    inline std::ptrdiff_t m_flDefBurstScale = 0; // float32
    inline std::ptrdiff_t m_vDefBurstOffset = 0; // Vector
    inline std::ptrdiff_t m_hBreaker = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_PerformanceMode = 0; // PerformanceMode_t
    inline std::ptrdiff_t m_flPreventDamageBeforeTime = 0; // GameTime_t
    inline std::ptrdiff_t m_BreakableContentsType = 0; // BreakableContentsType_t
    inline std::ptrdiff_t m_strBreakableContentsPropGroupOverride = 0; // CUtlString
    inline std::ptrdiff_t m_strBreakableContentsParticleOverride = 0; // CUtlString
    inline std::ptrdiff_t m_bHasBreakPiecesOrCommands = 0; // bool
    inline std::ptrdiff_t m_explodeDamage = 0; // float32
    inline std::ptrdiff_t m_explodeRadius = 0; // float32
    inline std::ptrdiff_t m_sExplosionType = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_explosionDelay = 0; // float32
    inline std::ptrdiff_t m_explosionBuildupSound = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_explosionCustomEffect = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_explosionCustomSound = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_explosionModifier = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_hPhysicsAttacker = 0; // CHandle< C_BasePlayerPawn >
    inline std::ptrdiff_t m_flLastPhysicsInfluenceTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flDefaultFadeScale = 0; // float32
    inline std::ptrdiff_t m_hLastAttacker = 0; // CHandle< C_BaseEntity >
} // namespace C_BreakableProp

namespace C_BulletHitModel {
    inline std::ptrdiff_t m_matLocal = 0; // matrix3x4_t
    inline std::ptrdiff_t m_iBoneIndex = 0; // int32
    inline std::ptrdiff_t m_hPlayerParent = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_bIsHit = 0; // bool
    inline std::ptrdiff_t m_flTimeCreated = 0; // float32
    inline std::ptrdiff_t m_vecStartPos = 0; // VectorWS
} // namespace C_BulletHitModel

namespace C_C4 {
    inline std::ptrdiff_t m_activeLightParticleIndex = 0; // ParticleIndex_t
    inline std::ptrdiff_t m_eActiveLightEffect = 0; // C4LightEffect_t
    inline std::ptrdiff_t m_bStartedArming = 0; // bool
    inline std::ptrdiff_t m_fArmedTime = 0; // GameTime_t
    inline std::ptrdiff_t m_bBombPlacedAnimation = 0; // bool
    inline std::ptrdiff_t m_bIsPlantingViaUse = 0; // bool
    inline std::ptrdiff_t m_entitySpottedState = 0; // EntitySpottedState_t
    inline std::ptrdiff_t m_nSpotRules = 0; // int32
    inline std::ptrdiff_t m_bPlayedArmingBeeps = 0; // bool[7]
    inline std::ptrdiff_t m_bBombPlanted = 0; // bool
} // namespace C_C4

namespace C_CSGO_MapPreviewCameraPath {
    inline std::ptrdiff_t m_flZFar = 0; // float32
    inline std::ptrdiff_t m_flZNear = 0; // float32
    inline std::ptrdiff_t m_bLoop = 0; // bool
    inline std::ptrdiff_t m_bVerticalFOV = 0; // bool
    inline std::ptrdiff_t m_bConstantSpeed = 0; // bool
    inline std::ptrdiff_t m_flDuration = 0; // float32
    inline std::ptrdiff_t m_flPathLength = 0; // float32
    inline std::ptrdiff_t m_flPathDuration = 0; // float32
    inline std::ptrdiff_t m_bDofEnabled = 0; // bool
    inline std::ptrdiff_t m_flDofNearBlurry = 0; // float32
    inline std::ptrdiff_t m_flDofNearCrisp = 0; // float32
    inline std::ptrdiff_t m_flDofFarCrisp = 0; // float32
    inline std::ptrdiff_t m_flDofFarBlurry = 0; // float32
    inline std::ptrdiff_t m_flDofTiltToGround = 0; // float32
} // namespace C_CSGO_MapPreviewCameraPath

namespace C_CSGO_MapPreviewCameraPathNode {
    inline std::ptrdiff_t m_szParentPathUniqueID = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_nPathIndex = 0; // int32
    inline std::ptrdiff_t m_vInTangentLocal = 0; // Vector
    inline std::ptrdiff_t m_vOutTangentLocal = 0; // Vector
    inline std::ptrdiff_t m_flFOV = 0; // float32
    inline std::ptrdiff_t m_flCameraSpeed = 0; // float32
    inline std::ptrdiff_t m_flEaseIn = 0; // float32
    inline std::ptrdiff_t m_flEaseOut = 0; // float32
    inline std::ptrdiff_t m_vInTangentWorld = 0; // Vector
    inline std::ptrdiff_t m_vOutTangentWorld = 0; // Vector
} // namespace C_CSGO_MapPreviewCameraPathNode

namespace C_CSGO_PreviewModel {
    inline std::ptrdiff_t m_defaultAnim = 0; // CUtlString
    inline std::ptrdiff_t m_nDefaultAnimLoopMode = 0; // AnimLoopMode_t
    inline std::ptrdiff_t m_flInitialModelScale = 0; // float32
    inline std::ptrdiff_t m_sInitialWeaponState = 0; // CUtlString
} // namespace C_CSGO_PreviewModel

namespace C_CSGO_PreviewPlayer {
    inline std::ptrdiff_t m_animgraphCharacterModeString = 0; // CGlobalSymbol
    inline std::ptrdiff_t m_flInitialModelScale = 0; // float32
} // namespace C_CSGO_PreviewPlayer

namespace C_CSGO_TeamPreviewCamera {
    inline std::ptrdiff_t m_nVariant = 0; // int32
} // namespace C_CSGO_TeamPreviewCamera

namespace C_CSGO_TeamPreviewCharacterPosition {
    inline std::ptrdiff_t m_nVariant = 0; // int32
    inline std::ptrdiff_t m_nRandom = 0; // int32
    inline std::ptrdiff_t m_nOrdinal = 0; // int32
    inline std::ptrdiff_t m_sWeaponName = 0; // CUtlString
    inline std::ptrdiff_t m_xuid = 0; // uint64
    inline std::ptrdiff_t m_agentItem = 0; // C_EconItemView
    inline std::ptrdiff_t m_glovesItem = 0; // C_EconItemView
    inline std::ptrdiff_t m_weaponItem = 0; // C_EconItemView
    inline std::ptrdiff_t m_petItem = 0; // C_EconItemView
} // namespace C_CSGO_TeamPreviewCharacterPosition

namespace C_CSGameRules {
    inline std::ptrdiff_t m_bFreezePeriod = 0; // bool
    inline std::ptrdiff_t m_bWarmupPeriod = 0; // bool
    inline std::ptrdiff_t m_fWarmupPeriodEnd = 0; // GameTime_t
    inline std::ptrdiff_t m_fWarmupPeriodStart = 0; // GameTime_t
    inline std::ptrdiff_t m_bTerroristTimeOutActive = 0; // bool
    inline std::ptrdiff_t m_bCTTimeOutActive = 0; // bool
    inline std::ptrdiff_t m_flTerroristTimeOutRemaining = 0; // float32
    inline std::ptrdiff_t m_flCTTimeOutRemaining = 0; // float32
    inline std::ptrdiff_t m_nTerroristTimeOuts = 0; // int32
    inline std::ptrdiff_t m_nCTTimeOuts = 0; // int32
    inline std::ptrdiff_t m_bTechnicalTimeOut = 0; // bool
    inline std::ptrdiff_t m_bMatchWaitingForResume = 0; // bool
    inline std::ptrdiff_t m_iFreezeTime = 0; // int32
    inline std::ptrdiff_t m_iRoundTime = 0; // int32
    inline std::ptrdiff_t m_fMatchStartTime = 0; // float32
    inline std::ptrdiff_t m_fRoundStartTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flRestartRoundTime = 0; // GameTime_t
    inline std::ptrdiff_t m_bGameRestart = 0; // bool
    inline std::ptrdiff_t m_flGameStartTime = 0; // float32
    inline std::ptrdiff_t m_timeUntilNextPhaseStarts = 0; // float32
    inline std::ptrdiff_t m_gamePhase = 0; // int32
    inline std::ptrdiff_t m_totalRoundsPlayed = 0; // int32
    inline std::ptrdiff_t m_nRoundsPlayedThisPhase = 0; // int32
    inline std::ptrdiff_t m_nOvertimePlaying = 0; // int32
    inline std::ptrdiff_t m_iHostagesRemaining = 0; // int32
    inline std::ptrdiff_t m_bAnyHostageReached = 0; // bool
    inline std::ptrdiff_t m_bMapHasBombTarget = 0; // bool
    inline std::ptrdiff_t m_bMapHasRescueZone = 0; // bool
    inline std::ptrdiff_t m_bMapHasBuyZone = 0; // bool
    inline std::ptrdiff_t m_bIsQueuedMatchmaking = 0; // bool
    inline std::ptrdiff_t m_nQueuedMatchmakingMode = 0; // int32
    inline std::ptrdiff_t m_bIsValveDS = 0; // bool
    inline std::ptrdiff_t m_bLogoMap = 0; // bool
    inline std::ptrdiff_t m_bPlayAllStepSoundsOnServer = 0; // bool
    inline std::ptrdiff_t m_iSpectatorSlotCount = 0; // int32
    inline std::ptrdiff_t m_MatchDevice = 0; // int32
    inline std::ptrdiff_t m_bHasMatchStarted = 0; // bool
    inline std::ptrdiff_t m_nNextMapInMapgroup = 0; // int32
    inline std::ptrdiff_t m_szTournamentEventName = 0; // char[512]
    inline std::ptrdiff_t m_szTournamentEventStage = 0; // char[512]
    inline std::ptrdiff_t m_szMatchStatTxt = 0; // char[512]
    inline std::ptrdiff_t m_szTournamentPredictionsTxt = 0; // char[512]
    inline std::ptrdiff_t m_nTournamentPredictionsPct = 0; // int32
    inline std::ptrdiff_t m_flCMMItemDropRevealStartTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flCMMItemDropRevealEndTime = 0; // GameTime_t
    inline std::ptrdiff_t m_bIsDroppingItems = 0; // bool
    inline std::ptrdiff_t m_bIsQuestEligible = 0; // bool
    inline std::ptrdiff_t m_bIsHltvActive = 0; // bool
    inline std::ptrdiff_t m_bBombPlanted = 0; // bool
    inline std::ptrdiff_t m_arrProhibitedItemIndices = 0; // uint16[100]
    inline std::ptrdiff_t m_arrTournamentActiveCasterAccounts = 0; // uint32[4]
    inline std::ptrdiff_t m_numBestOfMaps = 0; // int32
    inline std::ptrdiff_t m_nHalloweenMaskListSeed = 0; // int32
    inline std::ptrdiff_t m_bBombDropped = 0; // bool
    inline std::ptrdiff_t m_iRoundWinStatus = 0; // int32
    inline std::ptrdiff_t m_eRoundWinReason = 0; // int32
    inline std::ptrdiff_t m_bTCantBuy = 0; // bool
    inline std::ptrdiff_t m_bCTCantBuy = 0; // bool
    inline std::ptrdiff_t m_iMatchStats_RoundResults = 0; // int32[30]
    inline std::ptrdiff_t m_iMatchStats_PlayersAlive_CT = 0; // int32[30]
    inline std::ptrdiff_t m_iMatchStats_PlayersAlive_T = 0; // int32[30]
    inline std::ptrdiff_t m_TeamRespawnWaveTimes = 0; // float32[32]
    inline std::ptrdiff_t m_nActiveMutators = 0; // int32
    inline std::ptrdiff_t m_flNextRespawnWave = 0; // GameTime_t[32]
    inline std::ptrdiff_t m_vMinimapMins = 0; // VectorWS
    inline std::ptrdiff_t m_vMinimapMaxs = 0; // VectorWS
    inline std::ptrdiff_t m_MinimapVerticalSectionHeights = 0; // float32[8]
    inline std::ptrdiff_t m_ullLocalMatchID = 0; // uint64
    inline std::ptrdiff_t m_nEndMatchMapGroupVoteTypes = 0; // int32[10]
    inline std::ptrdiff_t m_nEndMatchMapGroupVoteOptions = 0; // int32[10]
    inline std::ptrdiff_t m_nEndMatchMapVoteWinner = 0; // int32
    inline std::ptrdiff_t m_iNumConsecutiveCTLoses = 0; // int32
    inline std::ptrdiff_t m_iNumConsecutiveTerroristLoses = 0; // int32
    inline std::ptrdiff_t m_nMatchAbortedEarlyReason = 0; // int32
    inline std::ptrdiff_t m_bHasTriggeredRoundStartMusic = 0; // bool
    inline std::ptrdiff_t m_bSwitchingTeamsAtRoundReset = 0; // bool
    inline std::ptrdiff_t m_pGameModeRules = 0; // CCSGameModeRules*
    inline std::ptrdiff_t m_RetakeRules = 0; // C_RetakeGameRules
    inline std::ptrdiff_t m_nMatchEndCount = 0; // uint8
    inline std::ptrdiff_t m_nTTeamIntroVariant = 0; // int32
    inline std::ptrdiff_t m_nCTTeamIntroVariant = 0; // int32
    inline std::ptrdiff_t m_bTeamIntroPeriod = 0; // bool
    inline std::ptrdiff_t m_iRoundEndWinnerTeam = 0; // int32
    inline std::ptrdiff_t m_eRoundEndReason = 0; // int32
    inline std::ptrdiff_t m_bRoundEndShowTimerDefend = 0; // bool
    inline std::ptrdiff_t m_iRoundEndTimerTime = 0; // int32
    inline std::ptrdiff_t m_sRoundEndFunFactToken = 0; // CUtlString
    inline std::ptrdiff_t m_iRoundEndFunFactPlayerSlot = 0; // CPlayerSlot
    inline std::ptrdiff_t m_iRoundEndFunFactData1 = 0; // int32
    inline std::ptrdiff_t m_iRoundEndFunFactData2 = 0; // int32
    inline std::ptrdiff_t m_iRoundEndFunFactData3 = 0; // int32
    inline std::ptrdiff_t m_sRoundEndMessage = 0; // CUtlString
    inline std::ptrdiff_t m_iRoundEndPlayerCount = 0; // int32
    inline std::ptrdiff_t m_bRoundEndNoMusic = 0; // bool
    inline std::ptrdiff_t m_iRoundEndLegacy = 0; // int32
    inline std::ptrdiff_t m_nRoundEndCount = 0; // uint8
    inline std::ptrdiff_t m_iRoundStartRoundNumber = 0; // int32
    inline std::ptrdiff_t m_nRoundStartCount = 0; // uint8
    inline std::ptrdiff_t m_flLastPerfSampleTime = 0; // float64
} // namespace C_CSGameRules

namespace C_CSGameRulesProxy {
    inline std::ptrdiff_t m_pGameRules = 0; // C_CSGameRules*
} // namespace C_CSGameRulesProxy

namespace C_CSObserverPawn {
    inline std::ptrdiff_t m_hDetectParentChange = 0; // CEntityHandle
} // namespace C_CSObserverPawn

namespace C_CSPlayerPawn {
    inline std::ptrdiff_t m_pBulletServices = 0; // CCSPlayer_BulletServices*
    inline std::ptrdiff_t m_pHostageServices = 0; // CCSPlayer_HostageServices*
    inline std::ptrdiff_t m_pBuyServices = 0; // CCSPlayer_BuyServices*
    inline std::ptrdiff_t m_pGlowServices = 0; // CCSPlayer_GlowServices*
    inline std::ptrdiff_t m_pActionTrackingServices = 0; // CCSPlayer_ActionTrackingServices*
    inline std::ptrdiff_t m_pAimPunchServices = 0; // CCSPlayer_AimPunchServices*
    inline std::ptrdiff_t m_pDamageReactServices = 0; // CCSPlayer_DamageReactServices*
    inline std::ptrdiff_t m_flHealthShotBoostExpirationTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flLastFiredWeaponTime = 0; // GameTime_t
    inline std::ptrdiff_t m_bHasFemaleVoice = 0; // bool
    inline std::ptrdiff_t m_flLandingTimeSeconds = 0; // float32
    inline std::ptrdiff_t m_flOldFallVelocity = 0; // float32
    inline std::ptrdiff_t m_szLastPlaceName = 0; // char[18]
    inline std::ptrdiff_t m_bPrevDefuser = 0; // bool
    inline std::ptrdiff_t m_bPrevHelmet = 0; // bool
    inline std::ptrdiff_t m_nPrevArmorVal = 0; // int32
    inline std::ptrdiff_t m_nPrevGrenadeAmmoCount = 0; // int32
    inline std::ptrdiff_t m_unPreviousWeaponHash = 0; // uint32
    inline std::ptrdiff_t m_unWeaponHash = 0; // uint32
    inline std::ptrdiff_t m_bInBuyZone = 0; // bool
    inline std::ptrdiff_t m_bPreviouslyInBuyZone = 0; // bool
    inline std::ptrdiff_t m_bInLanding = 0; // bool
    inline std::ptrdiff_t m_flLandingStartTime = 0; // float32
    inline std::ptrdiff_t m_bInHostageRescueZone = 0; // bool
    inline std::ptrdiff_t m_bInBombZone = 0; // bool
    inline std::ptrdiff_t m_bIsBuyMenuOpen = 0; // bool
    inline std::ptrdiff_t m_flTimeOfLastInjury = 0; // GameTime_t
    inline std::ptrdiff_t m_flNextSprayDecalTime = 0; // GameTime_t
    inline std::ptrdiff_t m_iRetakesOffering = 0; // int32
    inline std::ptrdiff_t m_iRetakesOfferingCard = 0; // int32
    inline std::ptrdiff_t m_bRetakesHasDefuseKit = 0; // bool
    inline std::ptrdiff_t m_bRetakesMVPLastRound = 0; // bool
    inline std::ptrdiff_t m_iRetakesMVPBoostItem = 0; // int32
    inline std::ptrdiff_t m_RetakesMVPBoostExtraUtility = 0; // loadout_slot_t
    inline std::ptrdiff_t m_bNeedToReApplyGloves = 0; // bool
    inline std::ptrdiff_t m_EconGloves = 0; // C_EconItemView
    inline std::ptrdiff_t m_nEconGlovesChanged = 0; // uint8
    inline std::ptrdiff_t m_bMustSyncRagdollState = 0; // bool
    inline std::ptrdiff_t m_nRagdollDamageBone = 0; // int32
    inline std::ptrdiff_t m_vRagdollDamageForce = 0; // Vector
    inline std::ptrdiff_t m_szRagdollDamageWeaponName = 0; // char[64]
    inline std::ptrdiff_t m_bRagdollDamageHeadshot = 0; // bool
    inline std::ptrdiff_t m_vRagdollServerOrigin = 0; // VectorWS
    inline std::ptrdiff_t m_lastLandTime = 0; // GameTime_t
    inline std::ptrdiff_t m_bOnGroundLastTick = 0; // bool
    inline std::ptrdiff_t m_hHudModelArms = 0; // CHandle< C_CS2HudModelArms >
    inline std::ptrdiff_t m_qDeathEyeAngles = 0; // QAngle
    inline std::ptrdiff_t m_bLeftHanded = 0; // bool
    inline std::ptrdiff_t m_fSwitchedHandednessTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flViewmodelOffsetX = 0; // float32
    inline std::ptrdiff_t m_flViewmodelOffsetY = 0; // float32
    inline std::ptrdiff_t m_flViewmodelOffsetZ = 0; // float32
    inline std::ptrdiff_t m_flViewmodelFOV = 0; // float32
    inline std::ptrdiff_t m_vecPlayerPatchEconIndices = 0; // uint32[5]
    inline std::ptrdiff_t m_GunGameImmunityColor = 0; // Color
    inline std::ptrdiff_t m_vecBulletHitModels = 0; // CUtlVector< C_BulletHitModel* >
    inline std::ptrdiff_t m_bIsWalking = 0; // bool
    inline std::ptrdiff_t m_entitySpottedState = 0; // EntitySpottedState_t
    inline std::ptrdiff_t m_bIsScoped = 0; // bool
    inline std::ptrdiff_t m_bResumeZoom = 0; // bool
    inline std::ptrdiff_t m_bIsDefusing = 0; // bool
    inline std::ptrdiff_t m_bIsGrabbingHostage = 0; // bool
    inline std::ptrdiff_t m_iBlockingUseActionInProgress = 0; // CSPlayerBlockingUseAction_t
    inline std::ptrdiff_t m_flEmitSoundTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flEmitSoundTime_Client = 0; // GameTime_t
    inline std::ptrdiff_t m_bInNoDefuseArea = 0; // bool
    inline std::ptrdiff_t m_nWhichBombZone = 0; // int32
    inline std::ptrdiff_t m_iShotsFired = 0; // int32
    inline std::ptrdiff_t m_flFlinchStack = 0; // float32
    inline std::ptrdiff_t m_flVelocityModifier = 0; // float32
    inline std::ptrdiff_t m_bWaitForNoAttack = 0; // bool
    inline std::ptrdiff_t m_ignoreLadderJumpTime = 0; // float32
    inline std::ptrdiff_t m_bKilledByHeadshot = 0; // bool
    inline std::ptrdiff_t m_ArmorValue = 0; // int32
    inline std::ptrdiff_t m_unCurrentEquipmentValue = 0; // uint16
    inline std::ptrdiff_t m_unRoundStartEquipmentValue = 0; // uint16
    inline std::ptrdiff_t m_unFreezetimeEndEquipmentValue = 0; // uint16
    inline std::ptrdiff_t m_nLastKillerIndex = 0; // CEntityIndex
    inline std::ptrdiff_t m_bOldIsScoped = 0; // bool
    inline std::ptrdiff_t m_bHasDeathInfo = 0; // bool
    inline std::ptrdiff_t m_flDeathInfoTime = 0; // float32
    inline std::ptrdiff_t m_vecDeathInfoOrigin = 0; // VectorWS
    inline std::ptrdiff_t m_grenadeParameterStashTime = 0; // GameTime_t
    inline std::ptrdiff_t m_bGrenadeParametersStashed = 0; // bool
    inline std::ptrdiff_t m_angStashedShootAngles = 0; // QAngle
    inline std::ptrdiff_t m_vecStashedGrenadeThrowPosition = 0; // VectorWS
    inline std::ptrdiff_t m_vecStashedGrenadeThrowPawnCenter = 0; // VectorWS
    inline std::ptrdiff_t m_vecStashedVelocity = 0; // Vector
    inline std::ptrdiff_t m_flInterpolatedInaccuracy = 0; // float32
    inline std::ptrdiff_t m_bShouldAutobuyDMWeapons = 0; // bool
    inline std::ptrdiff_t m_fImmuneToGunGameDamageTime = 0; // GameTime_t
    inline std::ptrdiff_t m_bGunGameImmunity = 0; // bool
    inline std::ptrdiff_t m_fImmuneToGunGameDamageTimeLast = 0; // GameTime_t
    inline std::ptrdiff_t m_flBigHeadScale = 0; // float32
    inline std::ptrdiff_t m_fMolotovDamageTime = 0; // float32
    inline std::ptrdiff_t m_nPlayerInfernoBodyFx = 0; // ParticleIndex_t
    inline std::ptrdiff_t m_angEyeAngles = 0; // QAngle
    inline std::ptrdiff_t m_arrOldEyeAnglesTimes = 0; // GameTime_t[4]
    inline std::ptrdiff_t m_arrOldEyeAngles = 0; // QAngle[4]
    inline std::ptrdiff_t m_angEyeAnglesVelocity = 0; // QAngle
    inline std::ptrdiff_t m_iIDEntIndex = 0; // CEntityIndex
    inline std::ptrdiff_t m_delayTargetIDTimer = 0; // CountdownTimer
    inline std::ptrdiff_t m_iTargetItemEntIdx = 0; // CEntityIndex
    inline std::ptrdiff_t m_iOldIDEntIndex = 0; // CEntityIndex
    inline std::ptrdiff_t m_holdTargetIDTimer = 0; // CountdownTimer
} // namespace C_CSPlayerPawn

namespace C_CSPlayerPawnBase {
    inline std::ptrdiff_t m_pPingServices = 0; // CCSPlayer_PingServices*
    inline std::ptrdiff_t m_previousPlayerState = 0; // CSPlayerState
    inline std::ptrdiff_t m_iPlayerState = 0; // CSPlayerState
    inline std::ptrdiff_t m_bHasMovedSinceSpawn = 0; // bool
    inline std::ptrdiff_t m_flLastSpawnTimeIndex = 0; // GameTime_t
    inline std::ptrdiff_t m_iProgressBarDuration = 0; // int32
    inline std::ptrdiff_t m_flProgressBarStartTime = 0; // float32
    inline std::ptrdiff_t m_flClientDeathTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flFlashBangTime = 0; // float32
    inline std::ptrdiff_t m_flFlashScreenshotAlpha = 0; // float32
    inline std::ptrdiff_t m_flFlashOverlayAlpha = 0; // float32
    inline std::ptrdiff_t m_bFlashBuildUp = 0; // bool
    inline std::ptrdiff_t m_bFlashDspHasBeenCleared = 0; // bool
    inline std::ptrdiff_t m_bFlashScreenshotHasBeenGrabbed = 0; // bool
    inline std::ptrdiff_t m_flFlashMaxAlpha = 0; // float32
    inline std::ptrdiff_t m_flFlashDuration = 0; // float32
    inline std::ptrdiff_t m_flClientHealthFadeChangeTimestamp = 0; // GameTime_t
    inline std::ptrdiff_t m_nClientHealthFadeParityValue = 0; // int32
    inline std::ptrdiff_t m_fNextThinkPushAway = 0; // float32
    inline std::ptrdiff_t m_flCurrentMusicStartTime = 0; // float32
    inline std::ptrdiff_t m_flMusicRoundStartTime = 0; // float32
    inline std::ptrdiff_t m_bDeferStartMusicOnWarmup = 0; // bool
    inline std::ptrdiff_t m_flLastSmokeOverlayAlpha = 0; // float32
    inline std::ptrdiff_t m_flLastSmokeAge = 0; // float32
    inline std::ptrdiff_t m_vLastSmokeOverlayColor = 0; // Vector
    inline std::ptrdiff_t m_hOriginalController = 0; // CHandle< CCSPlayerController >
} // namespace C_CSPlayerPawnBase

namespace C_CSPlayerResource {
    inline std::ptrdiff_t m_bHostageAlive = 0; // bool[12]
    inline std::ptrdiff_t m_isHostageFollowingSomeone = 0; // bool[12]
    inline std::ptrdiff_t m_iHostageEntityIDs = 0; // CEntityIndex[12]
    inline std::ptrdiff_t m_bombsiteCenterA = 0; // VectorWS
    inline std::ptrdiff_t m_bombsiteCenterB = 0; // VectorWS
    inline std::ptrdiff_t m_hostageRescueX = 0; // int32[4]
    inline std::ptrdiff_t m_hostageRescueY = 0; // int32[4]
    inline std::ptrdiff_t m_hostageRescueZ = 0; // int32[4]
    inline std::ptrdiff_t m_bEndMatchNextMapAllVoted = 0; // bool
    inline std::ptrdiff_t m_foundGoalPositions = 0; // bool
} // namespace C_CSPlayerResource

namespace C_CSTeam {
    inline std::ptrdiff_t m_szTeamMatchStat = 0; // char[512]
    inline std::ptrdiff_t m_numMapVictories = 0; // int32
    inline std::ptrdiff_t m_bSurrendered = 0; // bool
    inline std::ptrdiff_t m_scoreFirstHalf = 0; // int32
    inline std::ptrdiff_t m_scoreSecondHalf = 0; // int32
    inline std::ptrdiff_t m_scoreOvertime = 0; // int32
    inline std::ptrdiff_t m_szClanTeamname = 0; // char[129]
    inline std::ptrdiff_t m_iClanID = 0; // uint32
    inline std::ptrdiff_t m_szTeamFlagImage = 0; // char[8]
    inline std::ptrdiff_t m_szTeamLogoImage = 0; // char[8]
} // namespace C_CSTeam

namespace C_CSWeaponBase {
    inline std::ptrdiff_t m_iWeaponGameplayAnimState = 0; // WeaponGameplayAnimState
    inline std::ptrdiff_t m_flWeaponGameplayAnimStateTimestamp = 0; // GameTime_t
    inline std::ptrdiff_t m_flInspectCancelCompleteTime = 0; // GameTime_t
    inline std::ptrdiff_t m_bInspectPending = 0; // bool
    inline std::ptrdiff_t m_bInspectShouldLoop = 0; // bool
    inline std::ptrdiff_t m_nLastEmptySoundCmdNum = 0; // int32
    inline std::ptrdiff_t m_bFireOnEmpty = 0; // bool
    inline std::ptrdiff_t m_OnPlayerPickup = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_weaponMode = 0; // CSWeaponMode
    inline std::ptrdiff_t m_flTurningInaccuracyDelta = 0; // float32
    inline std::ptrdiff_t m_vecTurningInaccuracyEyeDirLast = 0; // Vector
    inline std::ptrdiff_t m_flTurningInaccuracy = 0; // float32
    inline std::ptrdiff_t m_fAccuracyPenalty = 0; // float32
    inline std::ptrdiff_t m_flLastAccuracyUpdateTime = 0; // GameTime_t
    inline std::ptrdiff_t m_fAccuracySmoothedForZoom = 0; // float32
    inline std::ptrdiff_t m_iRecoilIndex = 0; // int32
    inline std::ptrdiff_t m_flRecoilIndex = 0; // float32
    inline std::ptrdiff_t m_bBurstMode = 0; // bool
    inline std::ptrdiff_t m_flLastBurstModeChangeTime = 0; // GameTime_t
    inline std::ptrdiff_t m_nPostponeFireReadyTicks = 0; // GameTick_t
    inline std::ptrdiff_t m_flPostponeFireReadyFrac = 0; // float32
    inline std::ptrdiff_t m_bInReload = 0; // bool
    inline std::ptrdiff_t m_nDeployTick = 0; // GameTick_t
    inline std::ptrdiff_t m_flAttackHoldStartTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flDroppedAtTime = 0; // GameTime_t
    inline std::ptrdiff_t m_bIsHauledBack = 0; // bool
    inline std::ptrdiff_t m_bSilencerOn = 0; // bool
    inline std::ptrdiff_t m_flTimeSilencerSwitchComplete = 0; // GameTime_t
    inline std::ptrdiff_t m_bIsInStealthReload = 0; // bool
    inline std::ptrdiff_t m_bInSilentReloadSection = 0; // bool
    inline std::ptrdiff_t m_flStealthReloadHoldStartTime = 0; // GameTime_t
    inline std::ptrdiff_t m_bReloadHeldSinceStart = 0; // bool
    inline std::ptrdiff_t m_flWeaponActionPlaybackRate = 0; // float32
    inline std::ptrdiff_t m_iOriginalTeamNumber = 0; // int32
    inline std::ptrdiff_t m_iMostRecentTeamNumber = 0; // int32
    inline std::ptrdiff_t m_bDroppedNearBuyZone = 0; // bool
    inline std::ptrdiff_t m_flNextAttackRenderTimeOffset = 0; // float32
    inline std::ptrdiff_t m_bClearWeaponIdentifyingUGC = 0; // bool
    inline std::ptrdiff_t m_bVisualsDataSet = 0; // bool
    inline std::ptrdiff_t m_bUIWeapon = 0; // bool
    inline std::ptrdiff_t m_nCustomEconReloadEventId = 0; // int32
    inline std::ptrdiff_t m_bCanBePickedUp = 0; // bool
    inline std::ptrdiff_t m_nextPrevOwnerUseTime = 0; // GameTime_t
    inline std::ptrdiff_t m_hPrevOwner = 0; // CHandle< C_CSPlayerPawn >
    inline std::ptrdiff_t m_nDropTick = 0; // GameTick_t
    inline std::ptrdiff_t m_bWasActiveWeaponWhenDropped = 0; // bool
    inline std::ptrdiff_t m_donated = 0; // bool
    inline std::ptrdiff_t m_fLastShotTime = 0; // GameTime_t
    inline std::ptrdiff_t m_bWasOwnedByCT = 0; // bool
    inline std::ptrdiff_t m_bWasOwnedByTerrorist = 0; // bool
    inline std::ptrdiff_t m_flNextClientFireBulletTime = 0; // float32
    inline std::ptrdiff_t m_flNextClientFireBulletTime_Repredict = 0; // float32
    inline std::ptrdiff_t m_IronSightController = 0; // C_IronSightController
    inline std::ptrdiff_t m_iIronSightMode = 0; // int32
    inline std::ptrdiff_t m_flLastLOSTraceFailureTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flWatTickOffset = 0; // float32
    inline std::ptrdiff_t m_flLastShakeTime = 0; // GameTime_t
} // namespace C_CSWeaponBase

namespace C_CSWeaponBaseGun {
    inline std::ptrdiff_t m_zoomLevel = 0; // int32
    inline std::ptrdiff_t m_iBurstShotsRemaining = 0; // int32
    inline std::ptrdiff_t m_iSilencerBodygroup = 0; // int32
    inline std::ptrdiff_t m_silencedModelIndex = 0; // int32
    inline std::ptrdiff_t m_inPrecache = 0; // bool
    inline std::ptrdiff_t m_bNeedsBoltAction = 0; // bool
    inline std::ptrdiff_t m_nRevolverCylinderIdx = 0; // int32
} // namespace C_CSWeaponBaseGun

namespace C_Chicken {
    inline std::ptrdiff_t m_leader = 0; // CHandle< C_CSPlayerPawn >
    inline std::ptrdiff_t m_owner = 0; // CHandle< CCSPlayerController >
    inline std::ptrdiff_t m_AttributeManager = 0; // C_AttributeContainer
    inline std::ptrdiff_t m_bAttributesInitialized = 0; // bool
    inline std::ptrdiff_t m_hWaterWakeParticles = 0; // ParticleIndex_t
    inline std::ptrdiff_t m_bIsPreviewModel = 0; // bool
    inline std::ptrdiff_t m_bSpawnDyingParticles = 0; // bool
} // namespace C_Chicken

namespace C_ClientRagdoll {
    inline std::ptrdiff_t m_bFadeOut = 0; // bool
    inline std::ptrdiff_t m_bImportant = 0; // bool
    inline std::ptrdiff_t m_flEffectTime = 0; // GameTime_t
    inline std::ptrdiff_t m_gibDespawnTime = 0; // GameTime_t
    inline std::ptrdiff_t m_iCurrentFriction = 0; // int32
    inline std::ptrdiff_t m_iMinFriction = 0; // int32
    inline std::ptrdiff_t m_iMaxFriction = 0; // int32
    inline std::ptrdiff_t m_iFrictionAnimState = 0; // int32
    inline std::ptrdiff_t m_bReleaseRagdoll = 0; // bool
    inline std::ptrdiff_t m_iEyeAttachment = 0; // AttachmentHandle_t
    inline std::ptrdiff_t m_bFadingOut = 0; // bool
    inline std::ptrdiff_t m_flScaleEnd = 0; // float32[10]
    inline std::ptrdiff_t m_flScaleTimeStart = 0; // GameTime_t[10]
    inline std::ptrdiff_t m_flScaleTimeEnd = 0; // GameTime_t[10]
} // namespace C_ClientRagdoll

namespace C_ColorCorrection {
    inline std::ptrdiff_t m_vecOrigin = 0; // VectorWS
    inline std::ptrdiff_t m_MinFalloff = 0; // float32
    inline std::ptrdiff_t m_MaxFalloff = 0; // float32
    inline std::ptrdiff_t m_flFadeInDuration = 0; // float32
    inline std::ptrdiff_t m_flFadeOutDuration = 0; // float32
    inline std::ptrdiff_t m_flMaxWeight = 0; // float32
    inline std::ptrdiff_t m_flCurWeight = 0; // float32
    inline std::ptrdiff_t m_netlookupFilename = 0; // char[512]
    inline std::ptrdiff_t m_bEnabled = 0; // bool
    inline std::ptrdiff_t m_bMaster = 0; // bool
    inline std::ptrdiff_t m_bClientSide = 0; // bool
    inline std::ptrdiff_t m_bExclusive = 0; // bool
    inline std::ptrdiff_t m_bEnabledOnClient = 0; // bool[1]
    inline std::ptrdiff_t m_flCurWeightOnClient = 0; // float32[1]
    inline std::ptrdiff_t m_bFadingIn = 0; // bool[1]
    inline std::ptrdiff_t m_flFadeStartWeight = 0; // float32[1]
    inline std::ptrdiff_t m_flFadeStartTime = 0; // float32[1]
    inline std::ptrdiff_t m_flFadeDuration = 0; // float32[1]
} // namespace C_ColorCorrection

namespace C_ColorCorrectionVolume {
    inline std::ptrdiff_t m_LastEnterWeight = 0; // float32
    inline std::ptrdiff_t m_LastEnterTime = 0; // GameTime_t
    inline std::ptrdiff_t m_LastExitWeight = 0; // float32
    inline std::ptrdiff_t m_LastExitTime = 0; // GameTime_t
    inline std::ptrdiff_t m_bEnabled = 0; // bool
    inline std::ptrdiff_t m_MaxWeight = 0; // float32
    inline std::ptrdiff_t m_FadeDuration = 0; // float32
    inline std::ptrdiff_t m_Weight = 0; // float32
    inline std::ptrdiff_t m_lookupFilename = 0; // char[512]
} // namespace C_ColorCorrectionVolume

namespace C_CommandContext {
    inline std::ptrdiff_t needsprocessing = 0; // bool
    inline std::ptrdiff_t command_number = 0; // int32
} // namespace C_CommandContext

namespace C_CsmFovOverride {
    inline std::ptrdiff_t m_cameraName = 0; // CUtlString
    inline std::ptrdiff_t m_flCsmFovOverrideValue = 0; // float32
} // namespace C_CsmFovOverride

namespace C_DecoyProjectile {
    inline std::ptrdiff_t m_nDecoyShotTick = 0; // int32
    inline std::ptrdiff_t m_nClientLastKnownDecoyShotTick = 0; // int32
    inline std::ptrdiff_t m_flTimeParticleEffectSpawn = 0; // GameTime_t
} // namespace C_DecoyProjectile

namespace C_DynamicLight {
    inline std::ptrdiff_t m_Flags = 0; // uint8
    inline std::ptrdiff_t m_LightStyle = 0; // uint8
    inline std::ptrdiff_t m_Radius = 0; // float32
    inline std::ptrdiff_t m_Exponent = 0; // int32
    inline std::ptrdiff_t m_InnerAngle = 0; // float32
    inline std::ptrdiff_t m_OuterAngle = 0; // float32
    inline std::ptrdiff_t m_SpotRadius = 0; // float32
} // namespace C_DynamicLight

namespace C_DynamicProp {
    inline std::ptrdiff_t m_bGraphControllerEnabled = 0; // bool
    inline std::ptrdiff_t m_bUseHitboxesForRenderBox = 0; // bool
    inline std::ptrdiff_t m_bUseAnimGraph = 0; // bool
    inline std::ptrdiff_t m_pOutputAnimBegun = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_pOutputAnimOver = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_pOutputAnimLoopCycleOver = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_OnAnimReachedStart = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_OnAnimReachedEnd = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_iszIdleAnim = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_nIdleAnimLoopMode = 0; // AnimLoopMode_t
    inline std::ptrdiff_t m_bRandomizeCycle = 0; // bool
    inline std::ptrdiff_t m_bStartDisabled = 0; // bool
    inline std::ptrdiff_t m_bFiredStartEndOutput = 0; // bool
    inline std::ptrdiff_t m_bForceNpcExclude = 0; // bool
    inline std::ptrdiff_t m_bCreateMovableSurfaceGraph = 0; // bool
    inline std::ptrdiff_t m_bCreateNonSolid = 0; // bool
    inline std::ptrdiff_t m_bIsOverrideProp = 0; // bool
    inline std::ptrdiff_t m_iInitialGlowState = 0; // int32
    inline std::ptrdiff_t m_nGlowRange = 0; // int32
    inline std::ptrdiff_t m_nGlowRangeMin = 0; // int32
    inline std::ptrdiff_t m_glowColor = 0; // Color
    inline std::ptrdiff_t m_nGlowTeam = 0; // int32
    inline std::ptrdiff_t m_iCachedFrameCount = 0; // int32
    inline std::ptrdiff_t m_vecCachedRenderMins = 0; // Vector
    inline std::ptrdiff_t m_vecCachedRenderMaxs = 0; // Vector
} // namespace C_DynamicProp

namespace C_EconEntity {
    inline std::ptrdiff_t m_flFlexDelayTime = 0; // float32
    inline std::ptrdiff_t m_flFlexDelayedWeight = 0; // float32*
    inline std::ptrdiff_t m_bAttributesInitialized = 0; // bool
    inline std::ptrdiff_t m_AttributeManager = 0; // C_AttributeContainer
    inline std::ptrdiff_t m_OriginalOwnerXuidLow = 0; // uint32
    inline std::ptrdiff_t m_OriginalOwnerXuidHigh = 0; // uint32
    inline std::ptrdiff_t m_nFallbackPaintKit = 0; // int32
    inline std::ptrdiff_t m_nFallbackSeed = 0; // int32
    inline std::ptrdiff_t m_flFallbackWear = 0; // float32
    inline std::ptrdiff_t m_nFallbackStatTrak = 0; // int32
    inline std::ptrdiff_t m_bClientside = 0; // bool
    inline std::ptrdiff_t m_bParticleSystemsCreated = 0; // bool
    inline std::ptrdiff_t m_vecAttachedParticles = 0; // CUtlVector< int32 >
    inline std::ptrdiff_t m_hViewmodelAttachment = 0; // CHandle< CBaseAnimGraph >
    inline std::ptrdiff_t m_iOldTeam = 0; // int32
    inline std::ptrdiff_t m_bAttachmentDirty = 0; // bool
    inline std::ptrdiff_t m_nUnloadedModelIndex = 0; // int32
    inline std::ptrdiff_t m_iNumOwnerValidationRetries = 0; // int32
    inline std::ptrdiff_t m_hOldProvidee = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_vecAttachedModels = 0; // CUtlVector< C_EconEntity::AttachedModelData_t >
} // namespace C_EconEntity

namespace C_EconItemView {
    inline std::ptrdiff_t m_bInventoryImageRgbaRequested = 0; // bool
    inline std::ptrdiff_t m_bInventoryImageTriedCache = 0; // bool
    inline std::ptrdiff_t m_nInventoryImageRgbaWidth = 0; // int32
    inline std::ptrdiff_t m_nInventoryImageRgbaHeight = 0; // int32
    inline std::ptrdiff_t m_szCurrentLoadCachedFileName = 0; // char[260]
    inline std::ptrdiff_t m_bRestoreCustomMaterialAfterPrecache = 0; // bool
    inline std::ptrdiff_t m_iItemDefinitionIndex = 0; // uint16
    inline std::ptrdiff_t m_iEntityQuality = 0; // int32
    inline std::ptrdiff_t m_iEntityLevel = 0; // uint32
    inline std::ptrdiff_t m_iItemID = 0; // uint64
    inline std::ptrdiff_t m_iItemIDHigh = 0; // uint32
    inline std::ptrdiff_t m_iItemIDLow = 0; // uint32
    inline std::ptrdiff_t m_iAccountID = 0; // uint32
    inline std::ptrdiff_t m_iInventoryPosition = 0; // uint32
    inline std::ptrdiff_t m_bInitialized = 0; // bool
    inline std::ptrdiff_t m_bDisallowSOC = 0; // bool
    inline std::ptrdiff_t m_bIsStoreItem = 0; // bool
    inline std::ptrdiff_t m_bIsTradeItem = 0; // bool
    inline std::ptrdiff_t m_iEntityQuantity = 0; // int32
    inline std::ptrdiff_t m_iRarityOverride = 0; // int32
    inline std::ptrdiff_t m_iQualityOverride = 0; // int32
    inline std::ptrdiff_t m_iOriginOverride = 0; // int32
    inline std::ptrdiff_t m_ubStyleOverride = 0; // uint8
    inline std::ptrdiff_t m_unClientFlags = 0; // uint8
    inline std::ptrdiff_t m_AttributeList = 0; // CAttributeList
    inline std::ptrdiff_t m_NetworkedDynamicAttributes = 0; // CAttributeList
    inline std::ptrdiff_t m_szCustomName = 0; // char[161]
    inline std::ptrdiff_t m_szCustomNameOverride = 0; // char[161]
    inline std::ptrdiff_t m_szCustomNameOverride2 = 0; // char[161]
    inline std::ptrdiff_t m_szCustomNameOverride3 = 0; // char[161]
    inline std::ptrdiff_t m_bInitializedTags = 0; // bool
} // namespace C_EconItemView

namespace C_EconWearable {
    inline std::ptrdiff_t m_nForceSkin = 0; // int32
    inline std::ptrdiff_t m_bAlwaysAllow = 0; // bool
} // namespace C_EconWearable

namespace C_EntityDissolve {
    inline std::ptrdiff_t m_flStartTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flFadeInStart = 0; // float32
    inline std::ptrdiff_t m_flFadeInLength = 0; // float32
    inline std::ptrdiff_t m_flFadeOutModelStart = 0; // float32
    inline std::ptrdiff_t m_flFadeOutModelLength = 0; // float32
    inline std::ptrdiff_t m_flFadeOutStart = 0; // float32
    inline std::ptrdiff_t m_flFadeOutLength = 0; // float32
    inline std::ptrdiff_t m_nDissolveType = 0; // EntityDissolveType_t
    inline std::ptrdiff_t m_nMagnitude = 0; // uint32
    inline std::ptrdiff_t m_vDissolverOrigin = 0; // VectorWS
    inline std::ptrdiff_t m_flNextSparkTime = 0; // GameTime_t
    inline std::ptrdiff_t m_bCoreExplode = 0; // bool
    inline std::ptrdiff_t m_bLinkedToServerEnt = 0; // bool
} // namespace C_EntityDissolve

namespace C_EntityFlame {
    inline std::ptrdiff_t m_hEntAttached = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_hOldAttached = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_bCheapEffect = 0; // bool
} // namespace C_EntityFlame

namespace C_EnvCombinedLightProbeVolume {
    inline std::ptrdiff_t m_Entity_Color = 0; // Color
    inline std::ptrdiff_t m_Entity_flBrightness = 0; // float32
    inline std::ptrdiff_t m_Entity_hCubemapTexture = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_Entity_bCustomCubemapTexture = 0; // bool
    inline std::ptrdiff_t m_Entity_hLightProbeTexture_AmbientCube = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_Entity_hLightProbeTexture_SDF = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_Entity_hLightProbeTexture_SH2_DC = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_Entity_hLightProbeTexture_SH2_L1 = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_Entity_hLightProbeDirectLightIndicesTexture = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_Entity_hLightProbeDirectLightScalarsTexture = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_Entity_hLightProbeDirectLightShadowsTexture = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_Entity_vBoxMins = 0; // Vector
    inline std::ptrdiff_t m_Entity_vBoxMaxs = 0; // Vector
    inline std::ptrdiff_t m_Entity_bMoveable = 0; // bool
    inline std::ptrdiff_t m_Entity_nHandshake = 0; // int32
    inline std::ptrdiff_t m_Entity_nEnvCubeMapArrayIndex = 0; // int32
    inline std::ptrdiff_t m_Entity_nPriority = 0; // int32
    inline std::ptrdiff_t m_Entity_bStartDisabled = 0; // bool
    inline std::ptrdiff_t m_Entity_flEdgeFadeDist = 0; // float32
    inline std::ptrdiff_t m_Entity_vEdgeFadeDists = 0; // Vector
    inline std::ptrdiff_t m_Entity_nLightProbeSizeX = 0; // int32
    inline std::ptrdiff_t m_Entity_nLightProbeSizeY = 0; // int32
    inline std::ptrdiff_t m_Entity_nLightProbeSizeZ = 0; // int32
    inline std::ptrdiff_t m_Entity_nLightProbeAtlasX = 0; // int32
    inline std::ptrdiff_t m_Entity_nLightProbeAtlasY = 0; // int32
    inline std::ptrdiff_t m_Entity_nLightProbeAtlasZ = 0; // int32
    inline std::ptrdiff_t m_Entity_bEnabled = 0; // bool
} // namespace C_EnvCombinedLightProbeVolume

namespace C_EnvCubemap {
    inline std::ptrdiff_t m_Entity_hCubemapTexture = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_Entity_bCustomCubemapTexture = 0; // bool
    inline std::ptrdiff_t m_Entity_flInfluenceRadius = 0; // float32
    inline std::ptrdiff_t m_Entity_vBoxProjectMins = 0; // Vector
    inline std::ptrdiff_t m_Entity_vBoxProjectMaxs = 0; // Vector
    inline std::ptrdiff_t m_Entity_bMoveable = 0; // bool
    inline std::ptrdiff_t m_Entity_nHandshake = 0; // int32
    inline std::ptrdiff_t m_Entity_nEnvCubeMapArrayIndex = 0; // int32
    inline std::ptrdiff_t m_Entity_nPriority = 0; // int32
    inline std::ptrdiff_t m_Entity_flEdgeFadeDist = 0; // float32
    inline std::ptrdiff_t m_Entity_vEdgeFadeDists = 0; // Vector
    inline std::ptrdiff_t m_Entity_flDiffuseScale = 0; // float32
    inline std::ptrdiff_t m_Entity_bStartDisabled = 0; // bool
    inline std::ptrdiff_t m_Entity_bDefaultEnvMap = 0; // bool
    inline std::ptrdiff_t m_Entity_bDefaultSpecEnvMap = 0; // bool
    inline std::ptrdiff_t m_Entity_bIndoorCubeMap = 0; // bool
    inline std::ptrdiff_t m_Entity_bCopyDiffuseFromDefaultCubemap = 0; // bool
    inline std::ptrdiff_t m_Entity_bEnabled = 0; // bool
} // namespace C_EnvCubemap

namespace C_EnvCubemapFog {
    inline std::ptrdiff_t m_flEndDistance = 0; // float32
    inline std::ptrdiff_t m_flStartDistance = 0; // float32
    inline std::ptrdiff_t m_flFogFalloffExponent = 0; // float32
    inline std::ptrdiff_t m_bHeightFogEnabled = 0; // bool
    inline std::ptrdiff_t m_flFogHeightWidth = 0; // float32
    inline std::ptrdiff_t m_flFogHeightEnd = 0; // float32
    inline std::ptrdiff_t m_flFogHeightStart = 0; // float32
    inline std::ptrdiff_t m_flFogHeightExponent = 0; // float32
    inline std::ptrdiff_t m_flLODBias = 0; // float32
    inline std::ptrdiff_t m_bActive = 0; // bool
    inline std::ptrdiff_t m_bStartDisabled = 0; // bool
    inline std::ptrdiff_t m_flFogMaxOpacity = 0; // float32
    inline std::ptrdiff_t m_nCubemapSourceType = 0; // int32
    inline std::ptrdiff_t m_hSkyMaterial = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
    inline std::ptrdiff_t m_iszSkyEntity = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_nHeightFogType = 0; // int32
    inline std::ptrdiff_t m_nFogHeightBlendMode = 0; // int32
    inline std::ptrdiff_t m_nFogHeightCoordinateSpace = 0; // int32
    inline std::ptrdiff_t m_nDistanceFogType = 0; // int32
    inline std::ptrdiff_t m_DistanceFogCurveString = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_HeightFogCurveString = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_hFogCubemapTexture = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_bHasHeightFogEnd = 0; // bool
    inline std::ptrdiff_t m_bFirstTime = 0; // bool
} // namespace C_EnvCubemapFog

namespace C_EnvDecal {
    inline std::ptrdiff_t m_hDecalMaterial = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
    inline std::ptrdiff_t m_flWidth = 0; // float32
    inline std::ptrdiff_t m_flHeight = 0; // float32
    inline std::ptrdiff_t m_flDepth = 0; // float32
    inline std::ptrdiff_t m_nRenderOrder = 0; // uint32
    inline std::ptrdiff_t m_bProjectOnWorld = 0; // bool
    inline std::ptrdiff_t m_bProjectOnCharacters = 0; // bool
    inline std::ptrdiff_t m_bProjectOnWater = 0; // bool
    inline std::ptrdiff_t m_flDepthSortBias = 0; // float32
} // namespace C_EnvDecal

namespace C_EnvDetailController {
    inline std::ptrdiff_t m_flFadeStartDist = 0; // float32
    inline std::ptrdiff_t m_flFadeEndDist = 0; // float32
} // namespace C_EnvDetailController

namespace C_EnvLightProbeVolume {
    inline std::ptrdiff_t m_Entity_hLightProbeTexture_AmbientCube = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_Entity_hLightProbeTexture_SDF = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_Entity_hLightProbeTexture_SH2_DC = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_Entity_hLightProbeTexture_SH2_L1 = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_Entity_hLightProbeDirectLightIndicesTexture = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_Entity_hLightProbeDirectLightScalarsTexture = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_Entity_hLightProbeDirectLightShadowsTexture = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_Entity_vBoxMins = 0; // Vector
    inline std::ptrdiff_t m_Entity_vBoxMaxs = 0; // Vector
    inline std::ptrdiff_t m_Entity_bMoveable = 0; // bool
    inline std::ptrdiff_t m_Entity_nHandshake = 0; // int32
    inline std::ptrdiff_t m_Entity_nPriority = 0; // int32
    inline std::ptrdiff_t m_Entity_bStartDisabled = 0; // bool
    inline std::ptrdiff_t m_Entity_nLightProbeSizeX = 0; // int32
    inline std::ptrdiff_t m_Entity_nLightProbeSizeY = 0; // int32
    inline std::ptrdiff_t m_Entity_nLightProbeSizeZ = 0; // int32
    inline std::ptrdiff_t m_Entity_nLightProbeAtlasX = 0; // int32
    inline std::ptrdiff_t m_Entity_nLightProbeAtlasY = 0; // int32
    inline std::ptrdiff_t m_Entity_nLightProbeAtlasZ = 0; // int32
    inline std::ptrdiff_t m_Entity_bEnabled = 0; // bool
} // namespace C_EnvLightProbeVolume

namespace C_EnvParticleGlow {
    inline std::ptrdiff_t m_flAlphaScale = 0; // float32
    inline std::ptrdiff_t m_flRadiusScale = 0; // float32
    inline std::ptrdiff_t m_flSelfIllumScale = 0; // float32
    inline std::ptrdiff_t m_ColorTint = 0; // Color
    inline std::ptrdiff_t m_hTextureOverride = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
} // namespace C_EnvParticleGlow

namespace C_EnvShakeVolume {
    inline std::ptrdiff_t m_vBoxMins = 0; // Vector
    inline std::ptrdiff_t m_vBoxMaxs = 0; // Vector
    inline std::ptrdiff_t m_flAmplitude = 0; // float32
    inline std::ptrdiff_t m_flFrequency = 0; // float32
    inline std::ptrdiff_t m_flFalloffDistance = 0; // float32
    inline std::ptrdiff_t m_flRollScale = 0; // float32
} // namespace C_EnvShakeVolume

namespace C_EnvSky {
    inline std::ptrdiff_t m_hSkyMaterial = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
    inline std::ptrdiff_t m_hSkyMaterialLightingOnly = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
    inline std::ptrdiff_t m_bStartDisabled = 0; // bool
    inline std::ptrdiff_t m_vTintColor = 0; // Color
    inline std::ptrdiff_t m_vTintColorLightingOnly = 0; // Color
    inline std::ptrdiff_t m_flBrightnessScale = 0; // float32
    inline std::ptrdiff_t m_nFogType = 0; // int32
    inline std::ptrdiff_t m_flFogMinStart = 0; // float32
    inline std::ptrdiff_t m_flFogMinEnd = 0; // float32
    inline std::ptrdiff_t m_flFogMaxStart = 0; // float32
    inline std::ptrdiff_t m_flFogMaxEnd = 0; // float32
    inline std::ptrdiff_t m_bEnabled = 0; // bool
} // namespace C_EnvSky

namespace C_EnvVolumetricFogController {
    inline std::ptrdiff_t m_flScattering = 0; // float32
    inline std::ptrdiff_t m_TintColor = 0; // Color
    inline std::ptrdiff_t m_flAnisotropy = 0; // float32
    inline std::ptrdiff_t m_flFadeSpeed = 0; // float32
    inline std::ptrdiff_t m_flDrawDistance = 0; // float32
    inline std::ptrdiff_t m_flFadeInStart = 0; // float32
    inline std::ptrdiff_t m_flFadeInEnd = 0; // float32
    inline std::ptrdiff_t m_flIndirectStrength = 0; // float32
    inline std::ptrdiff_t m_nVolumeDepth = 0; // int32
    inline std::ptrdiff_t m_fFirstVolumeSliceThickness = 0; // float32
    inline std::ptrdiff_t m_nIndirectTextureDimX = 0; // int32
    inline std::ptrdiff_t m_nIndirectTextureDimY = 0; // int32
    inline std::ptrdiff_t m_nIndirectTextureDimZ = 0; // int32
    inline std::ptrdiff_t m_vBoxMins = 0; // Vector
    inline std::ptrdiff_t m_vBoxMaxs = 0; // Vector
    inline std::ptrdiff_t m_bActive = 0; // bool
    inline std::ptrdiff_t m_flStartAnisoTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flStartScatterTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flStartDrawDistanceTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flStartAnisotropy = 0; // float32
    inline std::ptrdiff_t m_flStartScattering = 0; // float32
    inline std::ptrdiff_t m_flStartDrawDistance = 0; // float32
    inline std::ptrdiff_t m_flDefaultAnisotropy = 0; // float32
    inline std::ptrdiff_t m_flDefaultScattering = 0; // float32
    inline std::ptrdiff_t m_flDefaultDrawDistance = 0; // float32
    inline std::ptrdiff_t m_bStartDisabled = 0; // bool
    inline std::ptrdiff_t m_bEnableIndirect = 0; // bool
    inline std::ptrdiff_t m_bIsMaster = 0; // bool
    inline std::ptrdiff_t m_hFogIndirectTexture = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_nForceRefreshCount = 0; // int32
    inline std::ptrdiff_t m_fNoiseSpeed = 0; // float32
    inline std::ptrdiff_t m_fNoiseStrength = 0; // float32
    inline std::ptrdiff_t m_vNoiseScale = 0; // Vector
    inline std::ptrdiff_t m_fWindSpeed = 0; // float32
    inline std::ptrdiff_t m_vWindDirection = 0; // Vector
    inline std::ptrdiff_t m_bFirstTime = 0; // bool
} // namespace C_EnvVolumetricFogController

namespace C_EnvVolumetricFogVolume {
    inline std::ptrdiff_t m_bActive = 0; // bool
    inline std::ptrdiff_t m_vBoxMins = 0; // Vector
    inline std::ptrdiff_t m_vBoxMaxs = 0; // Vector
    inline std::ptrdiff_t m_bStartDisabled = 0; // bool
    inline std::ptrdiff_t m_bIndirectUseLPVs = 0; // bool
    inline std::ptrdiff_t m_flStrength = 0; // float32
    inline std::ptrdiff_t m_nFalloffShape = 0; // int32
    inline std::ptrdiff_t m_flFalloffExponent = 0; // float32
    inline std::ptrdiff_t m_flHeightFogDepth = 0; // float32
    inline std::ptrdiff_t m_fHeightFogEdgeWidth = 0; // float32
    inline std::ptrdiff_t m_fIndirectLightStrength = 0; // float32
    inline std::ptrdiff_t m_fSunLightStrength = 0; // float32
    inline std::ptrdiff_t m_fNoiseStrength = 0; // float32
    inline std::ptrdiff_t m_TintColor = 0; // Color
    inline std::ptrdiff_t m_bOverrideTintColor = 0; // bool
    inline std::ptrdiff_t m_bOverrideIndirectLightStrength = 0; // bool
    inline std::ptrdiff_t m_bOverrideSunLightStrength = 0; // bool
    inline std::ptrdiff_t m_bOverrideNoiseStrength = 0; // bool
} // namespace C_EnvVolumetricFogVolume

namespace C_EnvWind {
    inline std::ptrdiff_t m_EnvWindShared = 0; // C_EnvWindShared
} // namespace C_EnvWind

namespace C_EnvWindClientside {
    inline std::ptrdiff_t m_EnvWindShared = 0; // C_EnvWindShared
} // namespace C_EnvWindClientside

namespace C_EnvWindShared {
    inline std::ptrdiff_t m_flStartTime = 0; // GameTime_t
    inline std::ptrdiff_t m_iWindSeed = 0; // uint32
    inline std::ptrdiff_t m_iMinWind = 0; // uint16
    inline std::ptrdiff_t m_iMaxWind = 0; // uint16
    inline std::ptrdiff_t m_windRadius = 0; // int32
    inline std::ptrdiff_t m_iMinGust = 0; // uint16
    inline std::ptrdiff_t m_iMaxGust = 0; // uint16
    inline std::ptrdiff_t m_flMinGustDelay = 0; // float32
    inline std::ptrdiff_t m_flMaxGustDelay = 0; // float32
    inline std::ptrdiff_t m_flGustDuration = 0; // float32
    inline std::ptrdiff_t m_iGustDirChange = 0; // uint16
    inline std::ptrdiff_t m_iInitialWindDir = 0; // uint16
    inline std::ptrdiff_t m_flInitialWindSpeed = 0; // float32
    inline std::ptrdiff_t m_location = 0; // VectorWS
    inline std::ptrdiff_t m_hEntOwner = 0; // CHandle< C_BaseEntity >
} // namespace C_EnvWindShared

namespace C_Fish {
    inline std::ptrdiff_t m_pos = 0; // VectorWS
    inline std::ptrdiff_t m_vel = 0; // Vector
    inline std::ptrdiff_t m_angles = 0; // QAngle
    inline std::ptrdiff_t m_localLifeState = 0; // int32
    inline std::ptrdiff_t m_deathDepth = 0; // float32
    inline std::ptrdiff_t m_deathAngle = 0; // float32
    inline std::ptrdiff_t m_buoyancy = 0; // float32
    inline std::ptrdiff_t m_wiggleTimer = 0; // CountdownTimer
    inline std::ptrdiff_t m_wigglePhase = 0; // float32
    inline std::ptrdiff_t m_wiggleRate = 0; // float32
    inline std::ptrdiff_t m_actualPos = 0; // VectorWS
    inline std::ptrdiff_t m_actualAngles = 0; // QAngle
    inline std::ptrdiff_t m_poolOrigin = 0; // VectorWS
    inline std::ptrdiff_t m_waterLevel = 0; // float32
    inline std::ptrdiff_t m_gotUpdate = 0; // bool
    inline std::ptrdiff_t m_x = 0; // float32
    inline std::ptrdiff_t m_y = 0; // float32
    inline std::ptrdiff_t m_z = 0; // float32
    inline std::ptrdiff_t m_angle = 0; // float32
    inline std::ptrdiff_t m_errorHistory = 0; // float32[20]
    inline std::ptrdiff_t m_errorHistoryIndex = 0; // int32
    inline std::ptrdiff_t m_errorHistoryCount = 0; // int32
    inline std::ptrdiff_t m_averageError = 0; // float32
} // namespace C_Fish

namespace C_FogController {
    inline std::ptrdiff_t m_fog = 0; // fogparams_t
    inline std::ptrdiff_t m_bUseAngles = 0; // bool
    inline std::ptrdiff_t m_iChangedVariables = 0; // int32
} // namespace C_FogController

namespace C_FootstepControl {
    inline std::ptrdiff_t m_source = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_destination = 0; // CUtlSymbolLarge
} // namespace C_FootstepControl

namespace C_FuncConveyor {
    inline std::ptrdiff_t m_vecMoveDirEntitySpace = 0; // Vector
    inline std::ptrdiff_t m_flTargetSpeed = 0; // float32
    inline std::ptrdiff_t m_nTransitionStartTick = 0; // GameTick_t
    inline std::ptrdiff_t m_nTransitionDurationTicks = 0; // int32
    inline std::ptrdiff_t m_flTransitionStartSpeed = 0; // float32
    inline std::ptrdiff_t m_flFrictionScale = 0; // float32
    inline std::ptrdiff_t m_hConveyorModels = 0; // C_NetworkUtlVectorBase< CHandle< C_BaseEntity > >
    inline std::ptrdiff_t m_flCurrentConveyorOffset = 0; // float32
    inline std::ptrdiff_t m_flCurrentConveyorSpeed = 0; // float32
} // namespace C_FuncConveyor

namespace C_FuncElectrifiedVolume {
    inline std::ptrdiff_t m_nAmbientEffect = 0; // ParticleIndex_t
    inline std::ptrdiff_t m_EffectName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_bState = 0; // bool
} // namespace C_FuncElectrifiedVolume

namespace C_FuncLadder {
    inline std::ptrdiff_t m_vecLadderDir = 0; // Vector
    inline std::ptrdiff_t m_Dismounts = 0; // CUtlVector< CHandle< C_InfoLadderDismount > >
    inline std::ptrdiff_t m_vecLocalTop = 0; // Vector
    inline std::ptrdiff_t m_vecPlayerMountPositionTop = 0; // VectorWS
    inline std::ptrdiff_t m_vecPlayerMountPositionBottom = 0; // VectorWS
    inline std::ptrdiff_t m_flAutoRideSpeed = 0; // float32
    inline std::ptrdiff_t m_bDisabled = 0; // bool
    inline std::ptrdiff_t m_bFakeLadder = 0; // bool
    inline std::ptrdiff_t m_bHasSlack = 0; // bool
} // namespace C_FuncLadder

namespace C_FuncMonitor {
    inline std::ptrdiff_t m_targetCamera = 0; // CUtlString
    inline std::ptrdiff_t m_nResolutionEnum = 0; // int32
    inline std::ptrdiff_t m_bRenderShadows = 0; // bool
    inline std::ptrdiff_t m_bUseUniqueColorTarget = 0; // bool
    inline std::ptrdiff_t m_brushModelName = 0; // CUtlString
    inline std::ptrdiff_t m_hTargetCamera = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_bEnabled = 0; // bool
    inline std::ptrdiff_t m_bDraw3DSkybox = 0; // bool
} // namespace C_FuncMonitor

namespace C_FuncTrackTrain {
    inline std::ptrdiff_t m_nLongAxis = 0; // int32
    inline std::ptrdiff_t m_flRadius = 0; // float32
    inline std::ptrdiff_t m_flLineLength = 0; // float32
} // namespace C_FuncTrackTrain

namespace C_GameRules {
    inline std::ptrdiff_t __m_pChainEntity = 0; // CNetworkVarChainer
    inline std::ptrdiff_t m_nTotalPausedTicks = 0; // int32
    inline std::ptrdiff_t m_nPauseStartTick = 0; // int32
    inline std::ptrdiff_t m_bGamePaused = 0; // bool
} // namespace C_GameRules

namespace C_GlobalLight {
    inline std::ptrdiff_t m_WindClothForceHandle = 0; // uint16
} // namespace C_GlobalLight

namespace C_GradientFog {
    inline std::ptrdiff_t m_hGradientFogTexture = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_flFogStartDistance = 0; // float32
    inline std::ptrdiff_t m_flFogEndDistance = 0; // float32
    inline std::ptrdiff_t m_bHeightFogEnabled = 0; // bool
    inline std::ptrdiff_t m_flFogStartHeight = 0; // float32
    inline std::ptrdiff_t m_flFogEndHeight = 0; // float32
    inline std::ptrdiff_t m_flFarZ = 0; // float32
    inline std::ptrdiff_t m_flFogMaxOpacity = 0; // float32
    inline std::ptrdiff_t m_flFogFalloffExponent = 0; // float32
    inline std::ptrdiff_t m_flFogVerticalExponent = 0; // float32
    inline std::ptrdiff_t m_fogColor = 0; // Color
    inline std::ptrdiff_t m_flFogStrength = 0; // float32
    inline std::ptrdiff_t m_flFadeTime = 0; // float32
    inline std::ptrdiff_t m_bStartDisabled = 0; // bool
    inline std::ptrdiff_t m_bIsEnabled = 0; // bool
    inline std::ptrdiff_t m_bGradientFogNeedsTextures = 0; // bool
} // namespace C_GradientFog

namespace C_HandleTest {
    inline std::ptrdiff_t m_Handle = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_bSendHandle = 0; // bool
} // namespace C_HandleTest

namespace C_Hostage {
    inline std::ptrdiff_t m_entitySpottedState = 0; // EntitySpottedState_t
    inline std::ptrdiff_t m_leader = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_reuseTimer = 0; // CountdownTimer
    inline std::ptrdiff_t m_vel = 0; // Vector
    inline std::ptrdiff_t m_isRescued = 0; // bool
    inline std::ptrdiff_t m_jumpedThisFrame = 0; // bool
    inline std::ptrdiff_t m_nHostageState = 0; // int32
    inline std::ptrdiff_t m_bHandsHaveBeenCut = 0; // bool
    inline std::ptrdiff_t m_hHostageGrabber = 0; // CHandle< C_CSPlayerPawn >
    inline std::ptrdiff_t m_fLastGrabTime = 0; // GameTime_t
    inline std::ptrdiff_t m_vecGrabbedPos = 0; // VectorWS
    inline std::ptrdiff_t m_flRescueStartTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flGrabSuccessTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flDropStartTime = 0; // GameTime_t
    inline std::ptrdiff_t m_blinkTimer = 0; // CountdownTimer
    inline std::ptrdiff_t m_lookAt = 0; // VectorWS
    inline std::ptrdiff_t m_lookAroundTimer = 0; // CountdownTimer
    inline std::ptrdiff_t m_isInit = 0; // bool
    inline std::ptrdiff_t m_eyeAttachment = 0; // AttachmentHandle_t
    inline std::ptrdiff_t m_chestAttachment = 0; // AttachmentHandle_t
    inline std::ptrdiff_t m_pPredictionOwner = 0; // CBasePlayerController*
    inline std::ptrdiff_t m_fNewestAlphaThinkTime = 0; // GameTime_t
} // namespace C_Hostage

namespace C_Inferno {
    inline std::ptrdiff_t m_nfxFireDamageEffect = 0; // ParticleIndex_t
    inline std::ptrdiff_t m_hInfernoPointsSnapshot = 0; // CStrongHandle< InfoForResourceTypeIParticleSnapshot >
    inline std::ptrdiff_t m_hInfernoFillerPointsSnapshot = 0; // CStrongHandle< InfoForResourceTypeIParticleSnapshot >
    inline std::ptrdiff_t m_hInfernoOutlinePointsSnapshot = 0; // CStrongHandle< InfoForResourceTypeIParticleSnapshot >
    inline std::ptrdiff_t m_hInfernoClimbingOutlinePointsSnapshot = 0; // CStrongHandle< InfoForResourceTypeIParticleSnapshot >
    inline std::ptrdiff_t m_hInfernoDecalsSnapshot = 0; // CStrongHandle< InfoForResourceTypeIParticleSnapshot >
    inline std::ptrdiff_t m_firePositions = 0; // VectorWS[64]
    inline std::ptrdiff_t m_fireParentPositions = 0; // VectorWS[64]
    inline std::ptrdiff_t m_bFireIsBurning = 0; // bool[64]
    inline std::ptrdiff_t m_BurnNormal = 0; // Vector[64]
    inline std::ptrdiff_t m_fireCount = 0; // int32
    inline std::ptrdiff_t m_nInfernoType = 0; // int32
    inline std::ptrdiff_t m_nFireLifetime = 0; // float32
    inline std::ptrdiff_t m_bInPostEffectTime = 0; // bool
    inline std::ptrdiff_t m_lastFireCount = 0; // int32
    inline std::ptrdiff_t m_nFireEffectTickBegin = 0; // int32
    inline std::ptrdiff_t m_drawableCount = 0; // int32
    inline std::ptrdiff_t m_blosCheck = 0; // bool
    inline std::ptrdiff_t m_nlosperiod = 0; // int32
    inline std::ptrdiff_t m_maxFireHalfWidth = 0; // float32
    inline std::ptrdiff_t m_maxFireHeight = 0; // float32
    inline std::ptrdiff_t m_minBounds = 0; // VectorWS
    inline std::ptrdiff_t m_maxBounds = 0; // VectorWS
    inline std::ptrdiff_t m_flLastGrassBurnThink = 0; // float32
} // namespace C_Inferno

namespace C_InfoVisibilityBox {
    inline std::ptrdiff_t m_nMode = 0; // int32
    inline std::ptrdiff_t m_vBoxSize = 0; // Vector
    inline std::ptrdiff_t m_bEnabled = 0; // bool
} // namespace C_InfoVisibilityBox

namespace C_IronSightController {
    inline std::ptrdiff_t m_bIronSightAvailable = 0; // bool
    inline std::ptrdiff_t m_flIronSightAmount = 0; // float32
    inline std::ptrdiff_t m_flIronSightAmountGained = 0; // float32
    inline std::ptrdiff_t m_flIronSightAmountBiased = 0; // float32
    inline std::ptrdiff_t m_flIronSightAmount_Interpolated = 0; // float32
    inline std::ptrdiff_t m_flIronSightAmountGained_Interpolated = 0; // float32
    inline std::ptrdiff_t m_flIronSightAmountBiased_Interpolated = 0; // float32
    inline std::ptrdiff_t m_flInterpolationLastUpdated = 0; // float32
    inline std::ptrdiff_t m_angDeltaAverage = 0; // QAngle[8]
    inline std::ptrdiff_t m_angViewLast = 0; // QAngle
    inline std::ptrdiff_t m_vecDotCoords = 0; // Vector2D
    inline std::ptrdiff_t m_flFiringInaccuracyExtraWidthMultiplier = 0; // float32
    inline std::ptrdiff_t m_flSpeedRatio = 0; // float32
} // namespace C_IronSightController

namespace C_Item {
    inline std::ptrdiff_t m_pReticleHintTextName = 0; // char[256]
} // namespace C_Item

namespace C_ItemDogtags {
    inline std::ptrdiff_t m_OwningPlayer = 0; // CHandle< C_CSPlayerPawn >
    inline std::ptrdiff_t m_KillingPlayer = 0; // CHandle< C_CSPlayerPawn >
} // namespace C_ItemDogtags

namespace C_KeychainModule {
    inline std::ptrdiff_t m_nKeychainDefID = 0; // uint32
    inline std::ptrdiff_t m_nKeychainSeed = 0; // uint32
} // namespace C_KeychainModule

namespace C_Knife {
    inline std::ptrdiff_t m_bFirstAttack = 0; // bool
} // namespace C_Knife

namespace C_LightEntity {
    inline std::ptrdiff_t m_CLightComponent = 0; // CLightComponent*
} // namespace C_LightEntity

namespace C_LocalTempEntity {
    inline std::ptrdiff_t flags = 0; // int32
    inline std::ptrdiff_t die = 0; // GameTime_t
    inline std::ptrdiff_t m_flFrameMax = 0; // float32
    inline std::ptrdiff_t x = 0; // float32
    inline std::ptrdiff_t y = 0; // float32
    inline std::ptrdiff_t fadeSpeed = 0; // float32
    inline std::ptrdiff_t bounceFactor = 0; // float32
    inline std::ptrdiff_t hitSound = 0; // int32
    inline std::ptrdiff_t priority = 0; // int32
    inline std::ptrdiff_t tentOffset = 0; // Vector
    inline std::ptrdiff_t m_vecTempEntAngVelocity = 0; // QAngle
    inline std::ptrdiff_t tempent_renderamt = 0; // int32
    inline std::ptrdiff_t m_vecNormal = 0; // Vector
    inline std::ptrdiff_t m_flSpriteScale = 0; // float32
    inline std::ptrdiff_t m_nFlickerFrame = 0; // int32
    inline std::ptrdiff_t m_flFrameRate = 0; // float32
    inline std::ptrdiff_t m_flFrame = 0; // float32
    inline std::ptrdiff_t m_pszImpactEffect = 0; // char*
    inline std::ptrdiff_t m_pszParticleEffect = 0; // char*
    inline std::ptrdiff_t m_bParticleCollision = 0; // bool
    inline std::ptrdiff_t m_iLastCollisionFrame = 0; // int32
    inline std::ptrdiff_t m_vLastCollisionOrigin = 0; // VectorWS
    inline std::ptrdiff_t m_vecTempEntVelocity = 0; // Vector
    inline std::ptrdiff_t m_vecPrevAbsOrigin = 0; // VectorWS
    inline std::ptrdiff_t m_vecTempEntAcceleration = 0; // Vector
} // namespace C_LocalTempEntity

namespace C_MapVetoPickController {
    inline std::ptrdiff_t m_nDraftType = 0; // int32
    inline std::ptrdiff_t m_nTeamWinningCoinToss = 0; // int32
    inline std::ptrdiff_t m_nTeamWithFirstChoice = 0; // int32[64]
    inline std::ptrdiff_t m_nVoteMapIdsList = 0; // int32[7]
    inline std::ptrdiff_t m_nAccountIDs = 0; // int32[64]
    inline std::ptrdiff_t m_nMapId0 = 0; // int32[64]
    inline std::ptrdiff_t m_nMapId1 = 0; // int32[64]
    inline std::ptrdiff_t m_nMapId2 = 0; // int32[64]
    inline std::ptrdiff_t m_nMapId3 = 0; // int32[64]
    inline std::ptrdiff_t m_nMapId4 = 0; // int32[64]
    inline std::ptrdiff_t m_nMapId5 = 0; // int32[64]
    inline std::ptrdiff_t m_nStartingSide0 = 0; // int32[64]
    inline std::ptrdiff_t m_nCurrentPhase = 0; // int32
    inline std::ptrdiff_t m_nPhaseStartTick = 0; // int32
    inline std::ptrdiff_t m_nPhaseDurationTicks = 0; // int32
    inline std::ptrdiff_t m_nPostDataUpdateTick = 0; // int32
    inline std::ptrdiff_t m_bDisabledHud = 0; // bool
} // namespace C_MapVetoPickController

namespace C_MolotovProjectile {
    inline std::ptrdiff_t m_bIsIncGrenade = 0; // bool
} // namespace C_MolotovProjectile

namespace C_Multimeter {
    inline std::ptrdiff_t m_hTargetC4 = 0; // CHandle< C_PlantedC4 >
} // namespace C_Multimeter

namespace C_NametagModule {
    inline std::ptrdiff_t m_strNametagString = 0; // CUtlString
} // namespace C_NametagModule

namespace C_OmniLight {
    inline std::ptrdiff_t m_flInnerAngle = 0; // float32
    inline std::ptrdiff_t m_flOuterAngle = 0; // float32
    inline std::ptrdiff_t m_bShowLight = 0; // bool
} // namespace C_OmniLight

namespace C_ParticleSystem {
    inline std::ptrdiff_t m_szSnapshotFileName = 0; // char[512]
    inline std::ptrdiff_t m_bActive = 0; // bool
    inline std::ptrdiff_t m_bFrozen = 0; // bool
    inline std::ptrdiff_t m_flFreezeTransitionDuration = 0; // float32
    inline std::ptrdiff_t m_nStopType = 0; // int32
    inline std::ptrdiff_t m_bAnimateDuringGameplayPause = 0; // bool
    inline std::ptrdiff_t m_iEffectIndex = 0; // CStrongHandle< InfoForResourceTypeIParticleSystemDefinition >
    inline std::ptrdiff_t m_flStartTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flPreSimTime = 0; // float32
    inline std::ptrdiff_t m_vServerControlPoints = 0; // Vector[4]
    inline std::ptrdiff_t m_iServerControlPointAssignments = 0; // uint8[4]
    inline std::ptrdiff_t m_hControlPointEnts = 0; // CHandle< C_BaseEntity >[64]
    inline std::ptrdiff_t m_bDataStringLocalized = 0; // bool
    inline std::ptrdiff_t m_strDataString = 0; // CUtlString
    inline std::ptrdiff_t m_bNoSave = 0; // bool
    inline std::ptrdiff_t m_bNoFreeze = 0; // bool
    inline std::ptrdiff_t m_bNoRamp = 0; // bool
    inline std::ptrdiff_t m_bStartActive = 0; // bool
    inline std::ptrdiff_t m_iszEffectName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_iszControlPointNames = 0; // CUtlSymbolLarge[64]
    inline std::ptrdiff_t m_nDataCP = 0; // int32
    inline std::ptrdiff_t m_vecDataCPValue = 0; // Vector
    inline std::ptrdiff_t m_nTintCP = 0; // int32
    inline std::ptrdiff_t m_clrTint = 0; // Color
    inline std::ptrdiff_t m_bOldActive = 0; // bool
    inline std::ptrdiff_t m_bOldFrozen = 0; // bool
} // namespace C_ParticleSystem

namespace C_PathParticleRope {
    inline std::ptrdiff_t m_bStartActive = 0; // bool
    inline std::ptrdiff_t m_flMaxSimulationTime = 0; // float32
    inline std::ptrdiff_t m_iszEffectName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_PathNodes_Name = 0; // CUtlVector< CUtlSymbolLarge >
    inline std::ptrdiff_t m_flParticleSpacing = 0; // float32
    inline std::ptrdiff_t m_flSlack = 0; // float32
    inline std::ptrdiff_t m_flRadius = 0; // float32
    inline std::ptrdiff_t m_ColorTint = 0; // Color
    inline std::ptrdiff_t m_nEffectState = 0; // int32
    inline std::ptrdiff_t m_iEffectIndex = 0; // CStrongHandle< InfoForResourceTypeIParticleSystemDefinition >
    inline std::ptrdiff_t m_PathNodes_Position = 0; // C_NetworkUtlVectorBase< Vector >
    inline std::ptrdiff_t m_PathNodes_TangentIn = 0; // C_NetworkUtlVectorBase< Vector >
    inline std::ptrdiff_t m_PathNodes_TangentOut = 0; // C_NetworkUtlVectorBase< Vector >
    inline std::ptrdiff_t m_PathNodes_Color = 0; // C_NetworkUtlVectorBase< Vector >
    inline std::ptrdiff_t m_PathNodes_PinEnabled = 0; // C_NetworkUtlVectorBase< bool >
    inline std::ptrdiff_t m_PathNodes_RadiusScale = 0; // C_NetworkUtlVectorBase< float32 >
} // namespace C_PathParticleRope

namespace C_PhysMagnet {
    inline std::ptrdiff_t m_aAttachedObjectsFromServer = 0; // CUtlVector< int32 >
    inline std::ptrdiff_t m_aAttachedObjects = 0; // CUtlVector< CHandle< C_BaseEntity > >
} // namespace C_PhysMagnet

namespace C_PhysPropClientside {
    inline std::ptrdiff_t m_flTouchDelta = 0; // GameTime_t
    inline std::ptrdiff_t m_fDeathTime = 0; // GameTime_t
    inline std::ptrdiff_t m_vecDamagePosition = 0; // VectorWS
    inline std::ptrdiff_t m_vecDamageDirection = 0; // Vector
    inline std::ptrdiff_t m_nDamageType = 0; // DamageTypes_t
} // namespace C_PhysPropClientside

namespace C_PhysicsProp {
    inline std::ptrdiff_t m_bAwake = 0; // bool
} // namespace C_PhysicsProp

namespace C_PlantedC4 {
    inline std::ptrdiff_t m_bBombTicking = 0; // bool
    inline std::ptrdiff_t m_nBombSite = 0; // int32
    inline std::ptrdiff_t m_nSourceSoundscapeHash = 0; // int32
    inline std::ptrdiff_t m_entitySpottedState = 0; // EntitySpottedState_t
    inline std::ptrdiff_t m_flNextGlow = 0; // GameTime_t
    inline std::ptrdiff_t m_flNextBeep = 0; // GameTime_t
    inline std::ptrdiff_t m_flC4Blow = 0; // GameTime_t
    inline std::ptrdiff_t m_bCannotBeDefused = 0; // bool
    inline std::ptrdiff_t m_bHasExploded = 0; // bool
    inline std::ptrdiff_t m_flTimerLength = 0; // float32
    inline std::ptrdiff_t m_bBeingDefused = 0; // bool
    inline std::ptrdiff_t m_bTriggerWarning = 0; // float32
    inline std::ptrdiff_t m_bExplodeWarning = 0; // float32
    inline std::ptrdiff_t m_bC4Activated = 0; // bool
    inline std::ptrdiff_t m_bTenSecWarning = 0; // bool
    inline std::ptrdiff_t m_flDefuseLength = 0; // float32
    inline std::ptrdiff_t m_flDefuseCountDown = 0; // GameTime_t
    inline std::ptrdiff_t m_bBombDefused = 0; // bool
    inline std::ptrdiff_t m_hBombDefuser = 0; // CHandle< C_CSPlayerPawn >
    inline std::ptrdiff_t m_AttributeManager = 0; // C_AttributeContainer
    inline std::ptrdiff_t m_hDefuserMultimeter = 0; // CHandle< C_Multimeter >
    inline std::ptrdiff_t m_flNextRadarFlashTime = 0; // GameTime_t
    inline std::ptrdiff_t m_bRadarFlash = 0; // bool
    inline std::ptrdiff_t m_pBombDefuser = 0; // CHandle< C_CSPlayerPawn >
    inline std::ptrdiff_t m_fLastDefuseTime = 0; // GameTime_t
    inline std::ptrdiff_t m_pPredictionOwner = 0; // CBasePlayerController*
    inline std::ptrdiff_t m_vecC4ExplodeSpectatePos = 0; // VectorWS
    inline std::ptrdiff_t m_vecC4ExplodeSpectateAng = 0; // QAngle
    inline std::ptrdiff_t m_flC4ExplodeSpectateDuration = 0; // float32
} // namespace C_PlantedC4

namespace C_PlayerPing {
    inline std::ptrdiff_t m_hPlayer = 0; // CHandle< C_CSPlayerPawn >
    inline std::ptrdiff_t m_hPingedEntity = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_iType = 0; // int32
    inline std::ptrdiff_t m_bUrgent = 0; // bool
    inline std::ptrdiff_t m_szPlaceName = 0; // char[18]
} // namespace C_PlayerPing

namespace C_PlayerSprayDecal {
    inline std::ptrdiff_t m_nUniqueID = 0; // int32
    inline std::ptrdiff_t m_unAccountID = 0; // uint32
    inline std::ptrdiff_t m_unTraceID = 0; // uint32
    inline std::ptrdiff_t m_rtGcTime = 0; // uint32
    inline std::ptrdiff_t m_vecEndPos = 0; // VectorWS
    inline std::ptrdiff_t m_vecStart = 0; // VectorWS
    inline std::ptrdiff_t m_vecLeft = 0; // Vector
    inline std::ptrdiff_t m_vecNormal = 0; // Vector
    inline std::ptrdiff_t m_nPlayer = 0; // int32
    inline std::ptrdiff_t m_nEntity = 0; // int32
    inline std::ptrdiff_t m_nHitbox = 0; // int32
    inline std::ptrdiff_t m_flCreationTime = 0; // float32
    inline std::ptrdiff_t m_nTintID = 0; // int32
    inline std::ptrdiff_t m_nVersion = 0; // uint8
    inline std::ptrdiff_t m_ubSignature = 0; // uint8[128]
    inline std::ptrdiff_t m_SprayRenderHelper = 0; // CPlayerSprayDecalRenderHelper
} // namespace C_PlayerSprayDecal

namespace C_PlayerVisibility {
    inline std::ptrdiff_t m_flVisibilityStrength = 0; // float32
    inline std::ptrdiff_t m_flFogDistanceMultiplier = 0; // float32
    inline std::ptrdiff_t m_flFogMaxDensityMultiplier = 0; // float32
    inline std::ptrdiff_t m_flFadeTime = 0; // float32
    inline std::ptrdiff_t m_bStartDisabled = 0; // bool
    inline std::ptrdiff_t m_bIsEnabled = 0; // bool
} // namespace C_PlayerVisibility

namespace C_PointCamera {
    inline std::ptrdiff_t m_FOV = 0; // float32
    inline std::ptrdiff_t m_Resolution = 0; // float32
    inline std::ptrdiff_t m_bFogEnable = 0; // bool
    inline std::ptrdiff_t m_FogColor = 0; // Color
    inline std::ptrdiff_t m_flFogStart = 0; // float32
    inline std::ptrdiff_t m_flFogEnd = 0; // float32
    inline std::ptrdiff_t m_flFogMaxDensity = 0; // float32
    inline std::ptrdiff_t m_bActive = 0; // bool
    inline std::ptrdiff_t m_bUseScreenAspectRatio = 0; // bool
    inline std::ptrdiff_t m_flAspectRatio = 0; // float32
    inline std::ptrdiff_t m_bNoSky = 0; // bool
    inline std::ptrdiff_t m_fBrightness = 0; // float32
    inline std::ptrdiff_t m_flZFar = 0; // float32
    inline std::ptrdiff_t m_flZNear = 0; // float32
    inline std::ptrdiff_t m_bCanHLTVUse = 0; // bool
    inline std::ptrdiff_t m_bAlignWithParent = 0; // bool
    inline std::ptrdiff_t m_bDofEnabled = 0; // bool
    inline std::ptrdiff_t m_flDofNearBlurry = 0; // float32
    inline std::ptrdiff_t m_flDofNearCrisp = 0; // float32
    inline std::ptrdiff_t m_flDofFarCrisp = 0; // float32
    inline std::ptrdiff_t m_flDofFarBlurry = 0; // float32
    inline std::ptrdiff_t m_flDofTiltToGround = 0; // float32
    inline std::ptrdiff_t m_TargetFOV = 0; // float32
    inline std::ptrdiff_t m_DegreesPerSecond = 0; // float32
    inline std::ptrdiff_t m_bIsOn = 0; // bool
    inline std::ptrdiff_t m_pNext = 0; // C_PointCamera*
} // namespace C_PointCamera

namespace C_PointCameraVFOV {
    inline std::ptrdiff_t m_flVerticalFOV = 0; // float32
} // namespace C_PointCameraVFOV

namespace C_PointClientUIDialog {
    inline std::ptrdiff_t m_hActivator = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_bStartEnabled = 0; // bool
} // namespace C_PointClientUIDialog

namespace C_PointClientUIHUD {
    inline std::ptrdiff_t m_bCheckCSSClasses = 0; // bool
    inline std::ptrdiff_t m_bIgnoreInput = 0; // bool
    inline std::ptrdiff_t m_flWidth = 0; // float32
    inline std::ptrdiff_t m_flHeight = 0; // float32
    inline std::ptrdiff_t m_flDPI = 0; // float32
    inline std::ptrdiff_t m_flInteractDistance = 0; // float32
    inline std::ptrdiff_t m_flDepthOffset = 0; // float32
    inline std::ptrdiff_t m_unOwnerContext = 0; // uint32
    inline std::ptrdiff_t m_unHorizontalAlign = 0; // uint32
    inline std::ptrdiff_t m_unVerticalAlign = 0; // uint32
    inline std::ptrdiff_t m_unOrientation = 0; // uint32
    inline std::ptrdiff_t m_bAllowInteractionFromAllSceneWorlds = 0; // bool
    inline std::ptrdiff_t m_vecCSSClasses = 0; // C_NetworkUtlVectorBase< CUtlSymbolLarge >
} // namespace C_PointClientUIHUD

namespace C_PointClientUIWorldPanel {
    inline std::ptrdiff_t m_bForceRecreateNextUpdate = 0; // bool
    inline std::ptrdiff_t m_bMoveViewToPlayerNextThink = 0; // bool
    inline std::ptrdiff_t m_bCheckCSSClasses = 0; // bool
    inline std::ptrdiff_t m_anchorDeltaTransform = 0; // CTransform
    inline std::ptrdiff_t m_pOffScreenIndicator = 0; // CPointOffScreenIndicatorUi*
    inline std::ptrdiff_t m_bIgnoreInput = 0; // bool
    inline std::ptrdiff_t m_bLit = 0; // bool
    inline std::ptrdiff_t m_bFollowPlayerAcrossTeleport = 0; // bool
    inline std::ptrdiff_t m_flWidth = 0; // float32
    inline std::ptrdiff_t m_flHeight = 0; // float32
    inline std::ptrdiff_t m_flDPI = 0; // float32
    inline std::ptrdiff_t m_flWindowUIScale = 0; // float32
    inline std::ptrdiff_t m_flInteractDistance = 0; // float32
    inline std::ptrdiff_t m_flDepthOffset = 0; // float32
    inline std::ptrdiff_t m_unOwnerContext = 0; // uint32
    inline std::ptrdiff_t m_unHorizontalAlign = 0; // uint32
    inline std::ptrdiff_t m_unVerticalAlign = 0; // uint32
    inline std::ptrdiff_t m_unOrientation = 0; // uint32
    inline std::ptrdiff_t m_bAllowInteractionFromAllSceneWorlds = 0; // bool
    inline std::ptrdiff_t m_vecCSSClasses = 0; // C_NetworkUtlVectorBase< CUtlSymbolLarge >
    inline std::ptrdiff_t m_bOpaque = 0; // bool
    inline std::ptrdiff_t m_bNoDepth = 0; // bool
    inline std::ptrdiff_t m_bVisibleWhenParentNoDraw = 0; // bool
    inline std::ptrdiff_t m_bRenderBackface = 0; // bool
    inline std::ptrdiff_t m_bUseOffScreenIndicator = 0; // bool
    inline std::ptrdiff_t m_bExcludeFromSaveGames = 0; // bool
    inline std::ptrdiff_t m_bGrabbable = 0; // bool
    inline std::ptrdiff_t m_bOnlyRenderToTexture = 0; // bool
    inline std::ptrdiff_t m_bDisableMipGen = 0; // bool
    inline std::ptrdiff_t m_nExplicitImageLayout = 0; // int32
    inline std::ptrdiff_t m_bIgnoreParentOrientation = 0; // bool
} // namespace C_PointClientUIWorldPanel

namespace C_PointClientUIWorldTextPanel {
    inline std::ptrdiff_t m_messageText = 0; // char[512]
} // namespace C_PointClientUIWorldTextPanel

namespace C_PointCommentaryNode {
    inline std::ptrdiff_t m_bActive = 0; // bool
    inline std::ptrdiff_t m_bWasActive = 0; // bool
    inline std::ptrdiff_t m_flEndTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flStartTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flStartTimeInCommentary = 0; // float32
    inline std::ptrdiff_t m_iszCommentaryFile = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_iszTitle = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_iszSpeakers = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_iNodeNumber = 0; // int32
    inline std::ptrdiff_t m_iNodeNumberMax = 0; // int32
    inline std::ptrdiff_t m_bListenedTo = 0; // bool
    inline std::ptrdiff_t m_sndCommentary = 0; // CSoundPatch*
    inline std::ptrdiff_t m_hViewPosition = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_bRestartAfterRestore = 0; // bool
} // namespace C_PointCommentaryNode

namespace C_PointDeathcamBounds {
    inline std::ptrdiff_t m_vBoxMins = 0; // Vector
    inline std::ptrdiff_t m_vBoxMaxs = 0; // Vector
    inline std::ptrdiff_t m_flLerpDistance = 0; // float32
} // namespace C_PointDeathcamBounds

namespace C_PointValueRemapper {
    inline std::ptrdiff_t m_bDisabled = 0; // bool
    inline std::ptrdiff_t m_bDisabledOld = 0; // bool
    inline std::ptrdiff_t m_bUpdateOnClient = 0; // bool
    inline std::ptrdiff_t m_nInputType = 0; // ValueRemapperInputType_t
    inline std::ptrdiff_t m_hRemapLineStart = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_hRemapLineEnd = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_flMaximumChangePerSecond = 0; // float32
    inline std::ptrdiff_t m_flDisengageDistance = 0; // float32
    inline std::ptrdiff_t m_flEngageDistance = 0; // float32
    inline std::ptrdiff_t m_bRequiresUseKey = 0; // bool
    inline std::ptrdiff_t m_nOutputType = 0; // ValueRemapperOutputType_t
    inline std::ptrdiff_t m_hOutputEntities = 0; // C_NetworkUtlVectorBase< CHandle< C_BaseEntity > >
    inline std::ptrdiff_t m_nHapticsType = 0; // ValueRemapperHapticsType_t
    inline std::ptrdiff_t m_nMomentumType = 0; // ValueRemapperMomentumType_t
    inline std::ptrdiff_t m_flMomentumModifier = 0; // float32
    inline std::ptrdiff_t m_flSnapValue = 0; // float32
    inline std::ptrdiff_t m_flCurrentMomentum = 0; // float32
    inline std::ptrdiff_t m_nRatchetType = 0; // ValueRemapperRatchetType_t
    inline std::ptrdiff_t m_flRatchetOffset = 0; // float32
    inline std::ptrdiff_t m_flInputOffset = 0; // float32
    inline std::ptrdiff_t m_bEngaged = 0; // bool
    inline std::ptrdiff_t m_bFirstUpdate = 0; // bool
    inline std::ptrdiff_t m_flPreviousValue = 0; // float32
    inline std::ptrdiff_t m_flPreviousUpdateTickTime = 0; // GameTime_t
    inline std::ptrdiff_t m_vecPreviousTestPoint = 0; // VectorWS
} // namespace C_PointValueRemapper

namespace C_PointWorldText {
    inline std::ptrdiff_t m_bForceRecreateNextUpdate = 0; // bool
    inline std::ptrdiff_t m_nTextWidthPx = 0; // int32
    inline std::ptrdiff_t m_nTextHeightPx = 0; // int32
    inline std::ptrdiff_t m_messageText = 0; // char[512]
    inline std::ptrdiff_t m_FontName = 0; // char[64]
    inline std::ptrdiff_t m_BackgroundMaterialName = 0; // char[64]
    inline std::ptrdiff_t m_bEnabled = 0; // bool
    inline std::ptrdiff_t m_bFullbright = 0; // bool
    inline std::ptrdiff_t m_flWorldUnitsPerPx = 0; // float32
    inline std::ptrdiff_t m_flFontSize = 0; // float32
    inline std::ptrdiff_t m_flDepthOffset = 0; // float32
    inline std::ptrdiff_t m_bDrawBackground = 0; // bool
    inline std::ptrdiff_t m_flBackgroundBorderWidth = 0; // float32
    inline std::ptrdiff_t m_flBackgroundBorderHeight = 0; // float32
    inline std::ptrdiff_t m_flBackgroundWorldToUV = 0; // float32
    inline std::ptrdiff_t m_Color = 0; // Color
    inline std::ptrdiff_t m_nJustifyHorizontal = 0; // PointWorldTextJustifyHorizontal_t
    inline std::ptrdiff_t m_nJustifyVertical = 0; // PointWorldTextJustifyVertical_t
    inline std::ptrdiff_t m_nReorientMode = 0; // PointWorldTextReorientMode_t
} // namespace C_PointWorldText

namespace C_PostProcessingVolume {
    inline std::ptrdiff_t m_hPostSettings = 0; // CStrongHandle< InfoForResourceTypeCPostProcessingResource >
    inline std::ptrdiff_t m_flFadeDuration = 0; // float32
    inline std::ptrdiff_t m_flMinLogExposure = 0; // float32
    inline std::ptrdiff_t m_flMaxLogExposure = 0; // float32
    inline std::ptrdiff_t m_flMinExposure = 0; // float32
    inline std::ptrdiff_t m_flMaxExposure = 0; // float32
    inline std::ptrdiff_t m_flExposureCompensation = 0; // float32
    inline std::ptrdiff_t m_flExposureFadeSpeedUp = 0; // float32
    inline std::ptrdiff_t m_flExposureFadeSpeedDown = 0; // float32
    inline std::ptrdiff_t m_flTonemapEVSmoothingRange = 0; // float32
    inline std::ptrdiff_t m_bMaster = 0; // bool
    inline std::ptrdiff_t m_bExposureControl = 0; // bool
} // namespace C_PostProcessingVolume

namespace C_Precipitation {
    inline std::ptrdiff_t m_flDensity = 0; // float32
    inline std::ptrdiff_t m_flParticleInnerDist = 0; // float32
    inline std::ptrdiff_t m_pParticleDef = 0; // char*
    inline std::ptrdiff_t m_tParticlePrecipTraceTimer = 0; // TimedEvent[1]
    inline std::ptrdiff_t m_bActiveParticlePrecipEmitter = 0; // bool[1]
    inline std::ptrdiff_t m_bParticlePrecipInitialized = 0; // bool
    inline std::ptrdiff_t m_bHasSimulatedSinceLastSceneObjectUpdate = 0; // bool
    inline std::ptrdiff_t m_nAvailableSheetSequencesMaxIndex = 0; // int32
} // namespace C_Precipitation

namespace C_RagdollProp {
    inline std::ptrdiff_t m_ragEnabled = 0; // C_NetworkUtlVectorBase< bool >
    inline std::ptrdiff_t m_ragPos = 0; // C_NetworkUtlVectorBase< Vector >
    inline std::ptrdiff_t m_ragAngles = 0; // C_NetworkUtlVectorBase< QAngle >
    inline std::ptrdiff_t m_flBlendWeight = 0; // float32
    inline std::ptrdiff_t m_hRagdollSource = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_iEyeAttachment = 0; // AttachmentHandle_t
    inline std::ptrdiff_t m_flBlendWeightCurrent = 0; // float32
    inline std::ptrdiff_t m_parentPhysicsBoneIndices = 0; // CUtlVector< int32 >
    inline std::ptrdiff_t m_worldSpaceBoneComputationOrder = 0; // CUtlVector< int32 >
} // namespace C_RagdollProp

namespace C_RagdollPropAttached {
    inline std::ptrdiff_t m_boneIndexAttached = 0; // uint32
    inline std::ptrdiff_t m_ragdollAttachedObjectIndex = 0; // uint32
    inline std::ptrdiff_t m_attachmentPointBoneSpace = 0; // Vector
    inline std::ptrdiff_t m_attachmentPointRagdollSpace = 0; // Vector
    inline std::ptrdiff_t m_vecOffset = 0; // Vector
    inline std::ptrdiff_t m_parentTime = 0; // float32
    inline std::ptrdiff_t m_bHasParent = 0; // bool
} // namespace C_RagdollPropAttached

namespace C_RectLight {
    inline std::ptrdiff_t m_bShowLight = 0; // bool
} // namespace C_RectLight

namespace C_RetakeGameRules {
    inline std::ptrdiff_t m_nMatchSeed = 0; // int32
    inline std::ptrdiff_t m_bBlockersPresent = 0; // bool
    inline std::ptrdiff_t m_bRoundInProgress = 0; // bool
    inline std::ptrdiff_t m_iFirstSecondHalfRound = 0; // int32
    inline std::ptrdiff_t m_iBombSite = 0; // int32
    inline std::ptrdiff_t m_hBombPlanter = 0; // CHandle< C_CSPlayerPawn >
} // namespace C_RetakeGameRules

namespace C_RopeKeyframe {
    inline std::ptrdiff_t m_LinksTouchingSomething = 0; // CBitVec< 10 >
    inline std::ptrdiff_t m_nLinksTouchingSomething = 0; // int32
    inline std::ptrdiff_t m_bApplyWind = 0; // bool
    inline std::ptrdiff_t m_fPrevLockedPoints = 0; // int32
    inline std::ptrdiff_t m_iForcePointMoveCounter = 0; // int32
    inline std::ptrdiff_t m_bPrevEndPointPos = 0; // bool[2]
    inline std::ptrdiff_t m_vPrevEndPointPos = 0; // VectorWS[2]
    inline std::ptrdiff_t m_flCurScroll = 0; // float32
    inline std::ptrdiff_t m_flScrollSpeed = 0; // float32
    inline std::ptrdiff_t m_RopeFlags = 0; // uint16
    inline std::ptrdiff_t m_iRopeMaterialModelIndex = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
    inline std::ptrdiff_t m_nSegments = 0; // uint8
    inline std::ptrdiff_t m_hStartPoint = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_hEndPoint = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_iStartAttachment = 0; // AttachmentHandle_t
    inline std::ptrdiff_t m_iEndAttachment = 0; // AttachmentHandle_t
    inline std::ptrdiff_t m_Subdiv = 0; // uint8
    inline std::ptrdiff_t m_RopeLength = 0; // int16
    inline std::ptrdiff_t m_Slack = 0; // int16
    inline std::ptrdiff_t m_TextureScale = 0; // float32
    inline std::ptrdiff_t m_fLockedPoints = 0; // uint8
    inline std::ptrdiff_t m_nChangeCount = 0; // uint8
    inline std::ptrdiff_t m_Width = 0; // float32
    inline std::ptrdiff_t m_PhysicsDelegate = 0; // C_RopeKeyframe::CPhysicsDelegate
    inline std::ptrdiff_t m_hMaterial = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
    inline std::ptrdiff_t m_TextureHeight = 0; // int32
    inline std::ptrdiff_t m_vecImpulse = 0; // Vector
    inline std::ptrdiff_t m_vecPreviousImpulse = 0; // Vector
    inline std::ptrdiff_t m_flCurrentGustTimer = 0; // float32
    inline std::ptrdiff_t m_flCurrentGustLifetime = 0; // float32
    inline std::ptrdiff_t m_flTimeToNextGust = 0; // float32
    inline std::ptrdiff_t m_vWindDir = 0; // Vector
    inline std::ptrdiff_t m_vColorMod = 0; // Vector
    inline std::ptrdiff_t m_vCachedEndPointAttachmentPos = 0; // VectorWS[2]
    inline std::ptrdiff_t m_vCachedEndPointAttachmentAngle = 0; // QAngle[2]
    inline std::ptrdiff_t m_bConstrainBetweenEndpoints = 0; // bool
    inline std::ptrdiff_t m_bEndPointAttachmentPositionsDirty = 0; // bitfield:1
    inline std::ptrdiff_t m_bEndPointAttachmentAnglesDirty = 0; // bitfield:1
    inline std::ptrdiff_t m_bNewDataThisFrame = 0; // bitfield:1
    inline std::ptrdiff_t m_bPhysicsInitted = 0; // bitfield:1
} // namespace C_RopeKeyframe

namespace C_SceneEntity {
    inline std::ptrdiff_t m_bIsPlayingBack = 0; // bool
    inline std::ptrdiff_t m_bPaused = 0; // bool
    inline std::ptrdiff_t m_bMultiplayer = 0; // bool
    inline std::ptrdiff_t m_bAutogenerated = 0; // bool
    inline std::ptrdiff_t m_bAllRequirementsComplete = 0; // bool
    inline std::ptrdiff_t m_flForceClientTime = 0; // float32
    inline std::ptrdiff_t m_nSceneStringIndex = 0; // uint16
    inline std::ptrdiff_t m_bClientOnly = 0; // bool
    inline std::ptrdiff_t m_hOwner = 0; // CHandle< C_BaseModelEntity >
    inline std::ptrdiff_t m_hActorList = 0; // C_NetworkUtlVectorBase< CHandle< C_BaseModelEntity > >
    inline std::ptrdiff_t m_bWasPlaying = 0; // bool
    inline std::ptrdiff_t m_QueuedEvents = 0; // CUtlVector< C_SceneEntity::QueuedEvents_t >
    inline std::ptrdiff_t m_flCurrentTime = 0; // float32
} // namespace C_SceneEntity

namespace C_ShatterGlassShardPhysics {
    inline std::ptrdiff_t m_ShardDesc = 0; // shard_model_desc_t
} // namespace C_ShatterGlassShardPhysics

namespace C_SkyCamera {
    inline std::ptrdiff_t m_skyboxData = 0; // sky3dparams_t
    inline std::ptrdiff_t m_skyboxSlotToken = 0; // CUtlStringToken
    inline std::ptrdiff_t m_bUseAngles = 0; // bool
    inline std::ptrdiff_t m_pNext = 0; // C_SkyCamera*
} // namespace C_SkyCamera

namespace C_SkyCameraVolume {
    inline std::ptrdiff_t m_vBoxMins = 0; // Vector
    inline std::ptrdiff_t m_vBoxMaxs = 0; // Vector
    inline std::ptrdiff_t m_hTarget = 0; // CHandle< C_SkyCameraVolumeTarget >
    inline std::ptrdiff_t m_nPriority = 0; // int32
    inline std::ptrdiff_t m_bIsEnabled = 0; // bool
    inline std::ptrdiff_t m_bSkyboxBlurEffect = 0; // bool
    inline std::ptrdiff_t m_vBlurOrigin = 0; // Vector
    inline std::ptrdiff_t m_bSkyboxReceivesWorldCsm = 0; // bool
    inline std::ptrdiff_t m_bWorldReceivesSkyboxCsm = 0; // bool
    inline std::ptrdiff_t m_bStartDisabled = 0; // bool
    inline std::ptrdiff_t m_iszTargetName = 0; // CUtlSymbolLarge
} // namespace C_SkyCameraVolume

namespace C_SkyCameraVolumeTarget {
    inline std::ptrdiff_t m_nSkyboxScale = 0; // int16
    inline std::ptrdiff_t m_hSkyMaterial = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
} // namespace C_SkyCameraVolumeTarget

namespace C_SmokeGrenadeProjectile {
    inline std::ptrdiff_t m_nSmokeEffectTickBegin = 0; // int32
    inline std::ptrdiff_t m_bDidSmokeEffect = 0; // bool
    inline std::ptrdiff_t m_nRandomSeed = 0; // int32
    inline std::ptrdiff_t m_vSmokeColor = 0; // Vector
    inline std::ptrdiff_t m_vSmokeDetonationPos = 0; // VectorWS
    inline std::ptrdiff_t m_VoxelFrameData = 0; // C_NetworkUtlVectorBase< uint8 >
    inline std::ptrdiff_t m_nVoxelFrameDataSize = 0; // int32
    inline std::ptrdiff_t m_nVoxelUpdate = 0; // int32
    inline std::ptrdiff_t m_nSmokeLightProbeRegen = 0; // uint8
    inline std::ptrdiff_t m_bSmokeVolumeDataReceived = 0; // bool
    inline std::ptrdiff_t m_bSmokeEffectSpawned = 0; // bool
} // namespace C_SmokeGrenadeProjectile

namespace C_SoundAreaEntityBase {
    inline std::ptrdiff_t m_bDisabled = 0; // bool
    inline std::ptrdiff_t m_bWasEnabled = 0; // bool
    inline std::ptrdiff_t m_iszSoundAreaType = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_vPos = 0; // Vector
} // namespace C_SoundAreaEntityBase

namespace C_SoundAreaEntityOrientedBox {
    inline std::ptrdiff_t m_vMin = 0; // Vector
    inline std::ptrdiff_t m_vMax = 0; // Vector
} // namespace C_SoundAreaEntityOrientedBox

namespace C_SoundAreaEntitySphere {
    inline std::ptrdiff_t m_flRadius = 0; // float32
} // namespace C_SoundAreaEntitySphere

namespace C_SoundEventAABBEntity {
    inline std::ptrdiff_t m_vMins = 0; // Vector
    inline std::ptrdiff_t m_vMaxs = 0; // Vector
} // namespace C_SoundEventAABBEntity

namespace C_SoundEventBoxEntity {
    inline std::ptrdiff_t m_vecBoxHelpersNetworked = 0; // C_NetworkUtlVectorBase< SoundeventBoxHelperNetworked_t >
} // namespace C_SoundEventBoxEntity

namespace C_SoundEventBoxHelper {
    inline std::ptrdiff_t m_vMins = 0; // Vector
    inline std::ptrdiff_t m_vMaxs = 0; // Vector
} // namespace C_SoundEventBoxHelper

namespace C_SoundEventConeEntity {
    inline std::ptrdiff_t m_flEmitterAngle = 0; // float32
    inline std::ptrdiff_t m_flSweetSpotAngle = 0; // float32
    inline std::ptrdiff_t m_flAttenMin = 0; // float32
    inline std::ptrdiff_t m_flAttenMax = 0; // float32
    inline std::ptrdiff_t m_iszParameterName = 0; // CUtlSymbolLarge
} // namespace C_SoundEventConeEntity

namespace C_SoundEventEntity {
    inline std::ptrdiff_t m_bStartOnSpawn = 0; // bool
    inline std::ptrdiff_t m_bToLocalPlayer = 0; // bool
    inline std::ptrdiff_t m_bStopOnNew = 0; // bool
    inline std::ptrdiff_t m_bSaveRestore = 0; // bool
    inline std::ptrdiff_t m_bSavedIsPlaying = 0; // bool
    inline std::ptrdiff_t m_flSavedElapsedTime = 0; // float32
    inline std::ptrdiff_t m_iszSourceEntityName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_iszAttachmentName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_onGUIDChanged = 0; // CEntityOutputTemplate< SndOpEventGuid_t >
    inline std::ptrdiff_t m_onSoundFinished = 0; // CEntityIOOutput
    inline std::ptrdiff_t m_flClientCullRadius = 0; // float32
    inline std::ptrdiff_t m_iszSoundName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_hSource = 0; // CEntityHandle
    inline std::ptrdiff_t m_nEntityIndexSelection = 0; // int32
    inline std::ptrdiff_t m_bClientSideOnly = 0; // bitfield:1
} // namespace C_SoundEventEntity

namespace C_SoundEventOBBEntity {
    inline std::ptrdiff_t m_vMins = 0; // Vector
    inline std::ptrdiff_t m_vMaxs = 0; // Vector
} // namespace C_SoundEventOBBEntity

namespace C_SoundEventPathCornerEntity {
    inline std::ptrdiff_t m_vecCornerPairsNetworked = 0; // C_NetworkUtlVectorBase< SoundeventPathCornerPairNetworked_t >
} // namespace C_SoundEventPathCornerEntity

namespace C_SoundEventSphereEntity {
    inline std::ptrdiff_t m_flRadius = 0; // float32
} // namespace C_SoundEventSphereEntity

namespace C_SoundOpvarSetPointBase {
    inline std::ptrdiff_t m_iszStackName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_iszOperatorName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_iszOpvarName = 0; // CUtlSymbolLarge
    inline std::ptrdiff_t m_iOpvarIndex = 0; // int32
    inline std::ptrdiff_t m_bUseAutoCompare = 0; // bool
    inline std::ptrdiff_t m_bFastRefresh = 0; // bool
} // namespace C_SoundOpvarSetPointBase

namespace C_SpotlightEnd {
    inline std::ptrdiff_t m_flLightScale = 0; // float32
    inline std::ptrdiff_t m_Radius = 0; // float32
} // namespace C_SpotlightEnd

namespace C_Sprite {
    inline std::ptrdiff_t m_hSpriteMaterial = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
    inline std::ptrdiff_t m_hAttachedToEntity = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_nAttachment = 0; // AttachmentHandle_t
    inline std::ptrdiff_t m_flSpriteFramerate = 0; // float32
    inline std::ptrdiff_t m_flFrame = 0; // float32
    inline std::ptrdiff_t m_flDieTime = 0; // GameTime_t
    inline std::ptrdiff_t m_nBrightness = 0; // uint32
    inline std::ptrdiff_t m_flBrightnessDuration = 0; // float32
    inline std::ptrdiff_t m_flSpriteScale = 0; // float32
    inline std::ptrdiff_t m_flScaleDuration = 0; // float32
    inline std::ptrdiff_t m_bWorldSpaceScale = 0; // bool
    inline std::ptrdiff_t m_flGlowProxySize = 0; // float32
    inline std::ptrdiff_t m_flHDRColorScale = 0; // float32
    inline std::ptrdiff_t m_flLastTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flMaxFrame = 0; // float32
    inline std::ptrdiff_t m_flStartScale = 0; // float32
    inline std::ptrdiff_t m_flDestScale = 0; // float32
    inline std::ptrdiff_t m_flScaleTimeStart = 0; // GameTime_t
    inline std::ptrdiff_t m_nStartBrightness = 0; // int32
    inline std::ptrdiff_t m_nDestBrightness = 0; // int32
    inline std::ptrdiff_t m_flBrightnessTimeStart = 0; // GameTime_t
    inline std::ptrdiff_t m_nSpriteWidth = 0; // int32
    inline std::ptrdiff_t m_nSpriteHeight = 0; // int32
    inline std::ptrdiff_t m_flSpeed = 0; // float32
} // namespace C_Sprite

namespace C_StattrakModule {
    inline std::ptrdiff_t m_bKnife = 0; // bool
} // namespace C_StattrakModule

namespace C_Team {
    inline std::ptrdiff_t m_aPlayerControllers = 0; // C_NetworkUtlVectorBase< CHandle< CBasePlayerController > >
    inline std::ptrdiff_t m_aPlayers = 0; // C_NetworkUtlVectorBase< CHandle< C_BasePlayerPawn > >
    inline std::ptrdiff_t m_iScore = 0; // int32
    inline std::ptrdiff_t m_szTeamname = 0; // char[129]
} // namespace C_Team

namespace C_TextureBasedAnimatable {
    inline std::ptrdiff_t m_bLoop = 0; // bool
    inline std::ptrdiff_t m_flFPS = 0; // float32
    inline std::ptrdiff_t m_hPositionKeys = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_hRotationKeys = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
    inline std::ptrdiff_t m_vAnimationBoundsMin = 0; // Vector
    inline std::ptrdiff_t m_vAnimationBoundsMax = 0; // Vector
    inline std::ptrdiff_t m_flStartTime = 0; // float32
    inline std::ptrdiff_t m_flStartFrame = 0; // float32
} // namespace C_TextureBasedAnimatable

namespace C_TonemapController2 {
    inline std::ptrdiff_t m_flAutoExposureMin = 0; // float32
    inline std::ptrdiff_t m_flAutoExposureMax = 0; // float32
    inline std::ptrdiff_t m_flExposureAdaptationSpeedUp = 0; // float32
    inline std::ptrdiff_t m_flExposureAdaptationSpeedDown = 0; // float32
    inline std::ptrdiff_t m_flTonemapEVSmoothingRange = 0; // float32
} // namespace C_TonemapController2

namespace C_TriggerBuoyancy {
    inline std::ptrdiff_t m_BuoyancyHelper = 0; // CBuoyancyHelper
    inline std::ptrdiff_t m_flFluidDensity = 0; // float32
} // namespace C_TriggerBuoyancy

namespace C_TriggerPhysics {
    inline std::ptrdiff_t m_gravityScale = 0; // float32
    inline std::ptrdiff_t m_linearLimit = 0; // float32
    inline std::ptrdiff_t m_linearDamping = 0; // float32
    inline std::ptrdiff_t m_angularLimit = 0; // float32
    inline std::ptrdiff_t m_angularDamping = 0; // float32
    inline std::ptrdiff_t m_linearForce = 0; // float32
    inline std::ptrdiff_t m_flFrequency = 0; // float32
    inline std::ptrdiff_t m_flDampingRatio = 0; // float32
    inline std::ptrdiff_t m_vecLinearForcePointAt = 0; // Vector
    inline std::ptrdiff_t m_bCollapseToForcePoint = 0; // bool
    inline std::ptrdiff_t m_vecLinearForcePointAtWorld = 0; // VectorWS
    inline std::ptrdiff_t m_vecLinearForceDirection = 0; // Vector
    inline std::ptrdiff_t m_bForceDirectionIsInLocalSpace = 0; // bool
    inline std::ptrdiff_t m_bConvertToDebrisWhenPossible = 0; // bool
} // namespace C_TriggerPhysics

namespace C_VoteController {
    inline std::ptrdiff_t m_iActiveIssueIndex = 0; // int32
    inline std::ptrdiff_t m_iOnlyTeamToVote = 0; // int32
    inline std::ptrdiff_t m_nVoteOptionCount = 0; // int32[5]
    inline std::ptrdiff_t m_nPotentialVotes = 0; // int32
    inline std::ptrdiff_t m_bVotesDirty = 0; // bool
    inline std::ptrdiff_t m_bTypeDirty = 0; // bool
    inline std::ptrdiff_t m_bIsYesNoVote = 0; // bool
} // namespace C_VoteController

namespace C_WeaponBaseItem {
    inline std::ptrdiff_t m_bSequenceInProgress = 0; // bool
    inline std::ptrdiff_t m_bRedraw = 0; // bool
} // namespace C_WeaponBaseItem

namespace C_WeaponCZ75a {
    inline std::ptrdiff_t m_bMagazineRemoved = 0; // bool
} // namespace C_WeaponCZ75a

namespace C_WeaponTaser {
    inline std::ptrdiff_t m_fFireTime = 0; // GameTime_t
    inline std::ptrdiff_t m_nLastAttackTick = 0; // int32
} // namespace C_WeaponTaser

namespace C_fogplayerparams_t {
    inline std::ptrdiff_t m_hCtrl = 0; // CHandle< C_FogController >
    inline std::ptrdiff_t m_flTransitionTime = 0; // float32
    inline std::ptrdiff_t m_OldColor = 0; // Color
    inline std::ptrdiff_t m_flOldStart = 0; // float32
    inline std::ptrdiff_t m_flOldEnd = 0; // float32
    inline std::ptrdiff_t m_flOldMaxDensity = 0; // float32
    inline std::ptrdiff_t m_flOldHDRColorScale = 0; // float32
    inline std::ptrdiff_t m_flOldFarZ = 0; // float32
    inline std::ptrdiff_t m_NewColor = 0; // Color
    inline std::ptrdiff_t m_flNewStart = 0; // float32
    inline std::ptrdiff_t m_flNewEnd = 0; // float32
    inline std::ptrdiff_t m_flNewMaxDensity = 0; // float32
    inline std::ptrdiff_t m_flNewHDRColorScale = 0; // float32
    inline std::ptrdiff_t m_flNewFarZ = 0; // float32
} // namespace C_fogplayerparams_t

namespace CompMatMutatorCondition_t {
    inline std::ptrdiff_t m_nMutatorCondition = 0; // CompMatPropertyMutatorConditionType_t
    inline std::ptrdiff_t m_strMutatorConditionContainerName = 0; // CUtlString
    inline std::ptrdiff_t m_strMutatorConditionContainerVarName = 0; // CUtlString
    inline std::ptrdiff_t m_strMutatorConditionContainerVarValue = 0; // CUtlString
    inline std::ptrdiff_t m_bPassWhenTrue = 0; // bool
} // namespace CompMatMutatorCondition_t

namespace CompMatPropertyMutator_t {
    inline std::ptrdiff_t m_bEnabled = 0; // bool
    inline std::ptrdiff_t m_nMutatorCommandType = 0; // CompMatPropertyMutatorType_t
    inline std::ptrdiff_t m_strInitWith_Container = 0; // CUtlString
    inline std::ptrdiff_t m_strCopyProperty_InputContainerSrc = 0; // CUtlString
    inline std::ptrdiff_t m_strCopyProperty_InputContainerProperty = 0; // CUtlString
    inline std::ptrdiff_t m_strCopyProperty_TargetProperty = 0; // CUtlString
    inline std::ptrdiff_t m_strRandomRollInputVars_SeedInputVar = 0; // CUtlString
    inline std::ptrdiff_t m_vecRandomRollInputVars_InputVarsToRoll = 0; // CUtlVector< CUtlString >
    inline std::ptrdiff_t m_strCopyMatchingKeys_InputContainerSrc = 0; // CUtlString
    inline std::ptrdiff_t m_strCopyKeysWithSuffix_InputContainerSrc = 0; // CUtlString
    inline std::ptrdiff_t m_strCopyKeysWithSuffix_FindSuffix = 0; // CUtlString
    inline std::ptrdiff_t m_strCopyKeysWithSuffix_ReplaceSuffix = 0; // CUtlString
    inline std::ptrdiff_t m_nSetValue_Value = 0; // CompositeMaterialInputLooseVariable_t
    inline std::ptrdiff_t m_strGenerateTexture_TargetParam = 0; // CUtlString
    inline std::ptrdiff_t m_strGenerateTexture_InitialContainer = 0; // CUtlString
    inline std::ptrdiff_t m_nResolution = 0; // int32
    inline std::ptrdiff_t m_bIsScratchTarget = 0; // bool
    inline std::ptrdiff_t m_strCompressionFormat = 0; // CUtlString
    inline std::ptrdiff_t m_bSplatDebugInfo = 0; // bool
    inline std::ptrdiff_t m_bCaptureInRenderDoc = 0; // bool
    inline std::ptrdiff_t m_vecTexGenInstructions = 0; // CUtlVector< CompMatPropertyMutator_t >
    inline std::ptrdiff_t m_vecConditionalMutators = 0; // CUtlVector< CompMatPropertyMutator_t >
    inline std::ptrdiff_t m_strPopInputQueue_Container = 0; // CUtlString
    inline std::ptrdiff_t m_strDrawText_InputContainerSrc = 0; // CUtlString
    inline std::ptrdiff_t m_strDrawText_InputContainerProperty = 0; // CUtlString
    inline std::ptrdiff_t m_vecDrawText_Position = 0; // Vector2D
    inline std::ptrdiff_t m_colDrawText_Color = 0; // Color
    inline std::ptrdiff_t m_strDrawText_Font = 0; // CUtlString
    inline std::ptrdiff_t m_vecConditions = 0; // CUtlVector< CompMatMutatorCondition_t >
} // namespace CompMatPropertyMutator_t

namespace CompositeMaterialAssemblyProcedure_t {
    inline std::ptrdiff_t m_vecCompMatIncludes = 0; // CUtlVector< CResourceNameTyped< CWeakHandle< InfoForResourceTypeCCompositeMaterialKit > > >
    inline std::ptrdiff_t m_vecMatchFilters = 0; // CUtlVector< CompositeMaterialMatchFilter_t >
    inline std::ptrdiff_t m_vecCompositeInputContainers = 0; // CUtlVector< CompositeMaterialInputContainer_t >
    inline std::ptrdiff_t m_vecPropertyMutators = 0; // CUtlVector< CompMatPropertyMutator_t >
} // namespace CompositeMaterialAssemblyProcedure_t

namespace CompositeMaterialEditorPoint_t {
    inline std::ptrdiff_t m_ModelName = 0; // CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > >
    inline std::ptrdiff_t m_nSequenceIndex = 0; // int32
    inline std::ptrdiff_t m_flCycle = 0; // float32
    inline std::ptrdiff_t m_KVModelStateChoices = 0; // KeyValues3
    inline std::ptrdiff_t m_bEnableChildModel = 0; // bool
    inline std::ptrdiff_t m_ChildModelName = 0; // CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > >
    inline std::ptrdiff_t m_vecCompositeMaterialAssemblyProcedures = 0; // CUtlVector< CompositeMaterialAssemblyProcedure_t >
    inline std::ptrdiff_t m_vecCompositeMaterials = 0; // CUtlVector< CompositeMaterial_t >
} // namespace CompositeMaterialEditorPoint_t

namespace CompositeMaterialInputContainer_t {
    inline std::ptrdiff_t m_bEnabled = 0; // bool
    inline std::ptrdiff_t m_nCompositeMaterialInputContainerSourceType = 0; // CompositeMaterialInputContainerSourceType_t
    inline std::ptrdiff_t m_strSpecificContainerMaterial = 0; // CResourceNameTyped< CWeakHandle< InfoForResourceTypeIMaterial2 > >
    inline std::ptrdiff_t m_strAttrName = 0; // CUtlString
    inline std::ptrdiff_t m_strAlias = 0; // CUtlString
    inline std::ptrdiff_t m_vecLooseVariables = 0; // CUtlVector< CompositeMaterialInputLooseVariable_t >
    inline std::ptrdiff_t m_strAttrNameForVar = 0; // CUtlString
    inline std::ptrdiff_t m_bExposeExternally = 0; // bool
} // namespace CompositeMaterialInputContainer_t

namespace CompositeMaterialInputLooseVariable_t {
    inline std::ptrdiff_t m_strName = 0; // CUtlString
    inline std::ptrdiff_t m_bExposeExternally = 0; // bool
    inline std::ptrdiff_t m_strExposedFriendlyName = 0; // CUtlString
    inline std::ptrdiff_t m_strExposedFriendlyGroupName = 0; // CUtlString
    inline std::ptrdiff_t m_bExposedVariableIsFixedRange = 0; // bool
    inline std::ptrdiff_t m_strExposedVisibleWhenTrue = 0; // CUtlString
    inline std::ptrdiff_t m_strExposedHiddenWhenTrue = 0; // CUtlString
    inline std::ptrdiff_t m_strExposedValueList = 0; // CUtlString
    inline std::ptrdiff_t m_nVariableType = 0; // CompositeMaterialInputLooseVariableType_t
    inline std::ptrdiff_t m_bValueBoolean = 0; // bool
    inline std::ptrdiff_t m_nValueIntX = 0; // int32
    inline std::ptrdiff_t m_nValueIntY = 0; // int32
    inline std::ptrdiff_t m_nValueIntZ = 0; // int32
    inline std::ptrdiff_t m_nValueIntW = 0; // int32
    inline std::ptrdiff_t m_bHasFloatBounds = 0; // bool
    inline std::ptrdiff_t m_flValueFloatX = 0; // float32
    inline std::ptrdiff_t m_flValueFloatX_Min = 0; // float32
    inline std::ptrdiff_t m_flValueFloatX_Max = 0; // float32
    inline std::ptrdiff_t m_flValueFloatY = 0; // float32
    inline std::ptrdiff_t m_flValueFloatY_Min = 0; // float32
    inline std::ptrdiff_t m_flValueFloatY_Max = 0; // float32
    inline std::ptrdiff_t m_flValueFloatZ = 0; // float32
    inline std::ptrdiff_t m_flValueFloatZ_Min = 0; // float32
    inline std::ptrdiff_t m_flValueFloatZ_Max = 0; // float32
    inline std::ptrdiff_t m_flValueFloatW = 0; // float32
    inline std::ptrdiff_t m_flValueFloatW_Min = 0; // float32
    inline std::ptrdiff_t m_flValueFloatW_Max = 0; // float32
    inline std::ptrdiff_t m_cValueColor4 = 0; // Color
    inline std::ptrdiff_t m_nValueSystemVar = 0; // CompositeMaterialVarSystemVar_t
    inline std::ptrdiff_t m_strResourceMaterial = 0; // CResourceNameTyped< CWeakHandle< InfoForResourceTypeIMaterial2 > >
    inline std::ptrdiff_t m_strTextureContentAssetPath = 0; // CUtlString
    inline std::ptrdiff_t m_strTextureRuntimeResourcePath = 0; // CResourceNameTyped< CWeakHandle< InfoForResourceTypeCTextureBase > >
    inline std::ptrdiff_t m_strTextureCompilationVtexTemplate = 0; // CUtlString
    inline std::ptrdiff_t m_nTextureType = 0; // CompositeMaterialInputTextureType_t
    inline std::ptrdiff_t m_strString = 0; // CUtlString
    inline std::ptrdiff_t m_strPanoramaPanelPath = 0; // CUtlString
    inline std::ptrdiff_t m_nPanoramaRenderRes = 0; // int32
} // namespace CompositeMaterialInputLooseVariable_t

namespace CompositeMaterialMatchFilter_t {
    inline std::ptrdiff_t m_nCompositeMaterialMatchFilterType = 0; // CompositeMaterialMatchFilterType_t
    inline std::ptrdiff_t m_strMatchFilter = 0; // CUtlString
    inline std::ptrdiff_t m_strMatchValue = 0; // CUtlString
    inline std::ptrdiff_t m_bPassWhenTrue = 0; // bool
} // namespace CompositeMaterialMatchFilter_t

namespace CompositeMaterial_t {
    inline std::ptrdiff_t m_TargetKVs = 0; // KeyValues3
    inline std::ptrdiff_t m_PreGenerationKVs = 0; // KeyValues3
    inline std::ptrdiff_t m_FinalKVs = 0; // KeyValues3
    inline std::ptrdiff_t m_vecGeneratedTextures = 0; // CUtlVector< GeneratedTextureHandle_t >
} // namespace CompositeMaterial_t

namespace CountdownTimer {
    inline std::ptrdiff_t m_duration = 0; // float32
    inline std::ptrdiff_t m_timestamp = 0; // GameTime_t
    inline std::ptrdiff_t m_timescale = 0; // float32
    inline std::ptrdiff_t m_nWorldGroupId = 0; // WorldGroupId_t
} // namespace CountdownTimer

namespace EngineCountdownTimer {
    inline std::ptrdiff_t m_duration = 0; // float32
    inline std::ptrdiff_t m_timestamp = 0; // float32
    inline std::ptrdiff_t m_timescale = 0; // float32
} // namespace EngineCountdownTimer

namespace EntityRenderAttribute_t {
    inline std::ptrdiff_t m_ID = 0; // CUtlStringToken
    inline std::ptrdiff_t m_Values = 0; // Vector4D
} // namespace EntityRenderAttribute_t

namespace EntitySpottedState_t {
    inline std::ptrdiff_t m_bSpotted = 0; // bool
    inline std::ptrdiff_t m_bSpottedByMask = 0; // uint32[2]
} // namespace EntitySpottedState_t

namespace FilterDamageType {
    inline std::ptrdiff_t m_iDamageType = 0; // int32
} // namespace FilterDamageType

namespace FilterHealth {
    inline std::ptrdiff_t m_bAdrenalineActive = 0; // bool
    inline std::ptrdiff_t m_iHealthMin = 0; // int32
    inline std::ptrdiff_t m_iHealthMax = 0; // int32
} // namespace FilterHealth

namespace GeneratedTextureHandle_t {
    inline std::ptrdiff_t m_strBitmapName = 0; // CUtlString
} // namespace GeneratedTextureHandle_t

namespace IntervalTimer {
    inline std::ptrdiff_t m_timestamp = 0; // GameTime_t
    inline std::ptrdiff_t m_nWorldGroupId = 0; // WorldGroupId_t
} // namespace IntervalTimer

namespace OutflowWithRequirements_t {
    inline std::ptrdiff_t m_Connection = 0; // CPulse_OutflowConnection
    inline std::ptrdiff_t m_DestinationFlowNodeID = 0; // PulseDocNodeID_t
    inline std::ptrdiff_t m_RequirementNodeIDs = 0; // CUtlVector< PulseDocNodeID_t >
    inline std::ptrdiff_t m_nCursorStateBlockIndex = 0; // CUtlVector< int32 >
} // namespace OutflowWithRequirements_t

namespace PhysicsRagdollPose_t {
    inline std::ptrdiff_t m_RelativeTransforms = 0; // C_NetworkUtlVectorBase< CTransform >
    inline std::ptrdiff_t m_hOwner = 0; // CHandle< C_BaseEntity >
    inline std::ptrdiff_t m_bSetFromDebugHistory = 0; // bool
} // namespace PhysicsRagdollPose_t

namespace PulseNodeDynamicOutflows_t {
    inline std::ptrdiff_t m_Outflows = 0; // CUtlVector< PulseNodeDynamicOutflows_t::DynamicOutflow_t >
} // namespace PulseNodeDynamicOutflows_t

namespace PulseSelectorOutflowList_t {
    inline std::ptrdiff_t m_Outflows = 0; // CUtlVector< OutflowWithRequirements_t >
} // namespace PulseSelectorOutflowList_t

namespace SellbackPurchaseEntry_t {
    inline std::ptrdiff_t m_unDefIdx = 0; // uint16
    inline std::ptrdiff_t m_nCost = 0; // int32
    inline std::ptrdiff_t m_nPrevArmor = 0; // int32
    inline std::ptrdiff_t m_bPrevHelmet = 0; // bool
    inline std::ptrdiff_t m_hItem = 0; // CEntityHandle
} // namespace SellbackPurchaseEntry_t

namespace SequenceHistory_t {
    inline std::ptrdiff_t m_hSequence = 0; // HSequence
    inline std::ptrdiff_t m_flSeqStartTime = 0; // GameTime_t
    inline std::ptrdiff_t m_flSeqFixedCycle = 0; // float32
    inline std::ptrdiff_t m_nSeqLoopMode = 0; // AnimLoopMode_t
    inline std::ptrdiff_t m_flPlaybackRate = 0; // float32
    inline std::ptrdiff_t m_flCyclesPerSecond = 0; // float32
} // namespace SequenceHistory_t

namespace ServerAuthoritativeWeaponSlot_t {
    inline std::ptrdiff_t unClass = 0; // uint16
    inline std::ptrdiff_t unSlot = 0; // uint16
    inline std::ptrdiff_t unItemDefIdx = 0; // uint16
} // namespace ServerAuthoritativeWeaponSlot_t

namespace TimedEvent {
    inline std::ptrdiff_t m_TimeBetweenEvents = 0; // float32
    inline std::ptrdiff_t m_fNextEvent = 0; // float32
} // namespace TimedEvent

namespace VPhysicsCollisionAttribute_t {
    inline std::ptrdiff_t m_nInteractsAs = 0; // uint64
    inline std::ptrdiff_t m_nInteractsWith = 0; // uint64
    inline std::ptrdiff_t m_nInteractsExclude = 0; // uint64
    inline std::ptrdiff_t m_nEntityId = 0; // uint32
    inline std::ptrdiff_t m_nOwnerId = 0; // uint32
    inline std::ptrdiff_t m_nHierarchyId = 0; // uint16
    inline std::ptrdiff_t m_nDetailLayerMask = 0; // uint16
    inline std::ptrdiff_t m_nDetailLayerMaskType = 0; // uint8
    inline std::ptrdiff_t m_nTargetDetailLayer = 0; // uint8
    inline std::ptrdiff_t m_nCollisionGroup = 0; // uint8
    inline std::ptrdiff_t m_nCollisionFunctionMask = 0; // uint8
} // namespace VPhysicsCollisionAttribute_t

namespace ViewAngleServerChange_t {
    inline std::ptrdiff_t nType = 0; // FixAngleSet_t
    inline std::ptrdiff_t qAngle = 0; // QAngle
    inline std::ptrdiff_t nIndex = 0; // uint32
} // namespace ViewAngleServerChange_t

namespace WeaponPurchaseCount_t {
    inline std::ptrdiff_t m_nItemDefIndex = 0; // uint16
    inline std::ptrdiff_t m_nCount = 0; // uint16
} // namespace WeaponPurchaseCount_t

namespace WeaponPurchaseTracker_t {
    inline std::ptrdiff_t m_weaponPurchases = 0; // C_UtlVectorEmbeddedNetworkVar< WeaponPurchaseCount_t >
} // namespace WeaponPurchaseTracker_t

namespace audioparams_t {
    inline std::ptrdiff_t localSound = 0; // VectorWS[8]
    inline std::ptrdiff_t soundscapeIndex = 0; // int32
    inline std::ptrdiff_t localBits = 0; // uint8
    inline std::ptrdiff_t soundscapeEntityListIndex = 0; // int32
    inline std::ptrdiff_t soundEventHash = 0; // uint32
} // namespace audioparams_t

namespace fogparams_t {
    inline std::ptrdiff_t dirPrimary = 0; // Vector
    inline std::ptrdiff_t colorPrimary = 0; // Color
    inline std::ptrdiff_t colorSecondary = 0; // Color
    inline std::ptrdiff_t colorPrimaryLerpTo = 0; // Color
    inline std::ptrdiff_t colorSecondaryLerpTo = 0; // Color
    inline std::ptrdiff_t start = 0; // float32
    inline std::ptrdiff_t end = 0; // float32
    inline std::ptrdiff_t farz = 0; // float32
    inline std::ptrdiff_t maxdensity = 0; // float32
    inline std::ptrdiff_t exponent = 0; // float32
    inline std::ptrdiff_t HDRColorScale = 0; // float32
    inline std::ptrdiff_t skyboxFogFactor = 0; // float32
    inline std::ptrdiff_t skyboxFogFactorLerpTo = 0; // float32
    inline std::ptrdiff_t startLerpTo = 0; // float32
    inline std::ptrdiff_t endLerpTo = 0; // float32
    inline std::ptrdiff_t maxdensityLerpTo = 0; // float32
    inline std::ptrdiff_t lerptime = 0; // GameTime_t
    inline std::ptrdiff_t duration = 0; // float32
    inline std::ptrdiff_t blendtobackground = 0; // float32
    inline std::ptrdiff_t scattering = 0; // float32
    inline std::ptrdiff_t locallightscale = 0; // float32
    inline std::ptrdiff_t enable = 0; // bool
    inline std::ptrdiff_t blend = 0; // bool
    inline std::ptrdiff_t m_bPadding2 = 0; // bool
    inline std::ptrdiff_t m_bPadding = 0; // bool
} // namespace fogparams_t

namespace inv_image_camera_t {
    inline std::ptrdiff_t angle = 0; // QAngle
    inline std::ptrdiff_t fov_h = 0; // float32
    inline std::ptrdiff_t fov_v = 0; // float32
    inline std::ptrdiff_t znear = 0; // float32
    inline std::ptrdiff_t zfar = 0; // float32
    inline std::ptrdiff_t target = 0; // Vector
    inline std::ptrdiff_t target_nudge = 0; // Vector
    inline std::ptrdiff_t orbit_distance = 0; // float32
} // namespace inv_image_camera_t

namespace inv_image_clearcolor_t {
    inline std::ptrdiff_t color = 0; // Vector
} // namespace inv_image_clearcolor_t

namespace inv_image_data_t {
    inline std::ptrdiff_t map = 0; // inv_image_map_t
    inline std::ptrdiff_t item = 0; // inv_image_item_t
    inline std::ptrdiff_t camera = 0; // inv_image_camera_t
    inline std::ptrdiff_t lightsun = 0; // inv_image_light_sun_t
    inline std::ptrdiff_t lightfill = 0; // inv_image_light_fill_t
    inline std::ptrdiff_t light0 = 0; // inv_image_light_barn_t
    inline std::ptrdiff_t light1 = 0; // inv_image_light_barn_t
    inline std::ptrdiff_t clearcolor = 0; // inv_image_clearcolor_t
} // namespace inv_image_data_t

namespace inv_image_item_t {
    inline std::ptrdiff_t position = 0; // Vector
    inline std::ptrdiff_t angle = 0; // QAngle
    inline std::ptrdiff_t pose_sequence = 0; // CUtlString
} // namespace inv_image_item_t

namespace inv_image_light_barn_t {
    inline std::ptrdiff_t color = 0; // Vector
    inline std::ptrdiff_t angle = 0; // QAngle
    inline std::ptrdiff_t brightness = 0; // float32
    inline std::ptrdiff_t orbit_distance = 0; // float32
} // namespace inv_image_light_barn_t

namespace inv_image_light_fill_t {
    inline std::ptrdiff_t color = 0; // Vector
    inline std::ptrdiff_t angle = 0; // QAngle
    inline std::ptrdiff_t brightness = 0; // float32
} // namespace inv_image_light_fill_t

namespace inv_image_light_sun_t {
    inline std::ptrdiff_t color = 0; // Vector
    inline std::ptrdiff_t angle = 0; // QAngle
    inline std::ptrdiff_t brightness = 0; // float32
} // namespace inv_image_light_sun_t

namespace inv_image_map_t {
    inline std::ptrdiff_t map_name = 0; // CUtlString
    inline std::ptrdiff_t map_rotation = 0; // float32
} // namespace inv_image_map_t

namespace m_bRagdollEnabled {
    inline std::ptrdiff_t message_type = 0;
    inline std::ptrdiff_t options = 0;
    inline std::ptrdiff_t field = 0;
    inline std::ptrdiff_t extension_range = 0;
    inline std::ptrdiff_t reserved_name = 0;
    inline std::ptrdiff_t end = 0;
    inline std::ptrdiff_t number = 0;
    inline std::ptrdiff_t extendee = 0;
    inline std::ptrdiff_t name = 0;
    inline std::ptrdiff_t start = 0;
    inline std::ptrdiff_t go_package = 0;
    inline std::ptrdiff_t ctype = 0;
    inline std::ptrdiff_t unverified_lazy = 0;
    inline std::ptrdiff_t deprecated = 0;
    inline std::ptrdiff_t aggregate_value = 0;
    inline std::ptrdiff_t location = 0;
    inline std::ptrdiff_t FileDescriptorSet = 0;
    inline std::ptrdiff_t FileDescriptorProto = 0;
    inline std::ptrdiff_t public_dependency = 0;
    inline std::ptrdiff_t publicDependency = 0;
    inline std::ptrdiff_t source_code_info = 0;
    inline std::ptrdiff_t sourceCodeInfo = 0;
    inline std::ptrdiff_t ExtensionRangeOptions = 0;
    inline std::ptrdiff_t uninterpreted_option = 0;
    inline std::ptrdiff_t uninterpretedOption = 0;
    inline std::ptrdiff_t FieldDescriptorProto = 0;
    inline std::ptrdiff_t OneofDescriptorProto = 0;
    inline std::ptrdiff_t EnumDescriptorProto = 0;
    inline std::ptrdiff_t EnumReservedRange = 0;
    inline std::ptrdiff_t EnumValueDescriptorProto = 0;
    inline std::ptrdiff_t ServiceDescriptorProto = 0;
} // namespace m_bRagdollEnabled

namespace screenfade_t {
    inline std::ptrdiff_t Speed = 0; // float32
    inline std::ptrdiff_t End = 0; // float32
    inline std::ptrdiff_t Reset = 0; // float32
    inline std::ptrdiff_t m_Color = 0; // Color
    inline std::ptrdiff_t Flags = 0; // int32
} // namespace screenfade_t

namespace screenshake_t {
    inline std::ptrdiff_t endtime = 0; // GameTime_t
    inline std::ptrdiff_t duration = 0; // float32
    inline std::ptrdiff_t amplitude = 0; // float32
    inline std::ptrdiff_t frequency = 0; // float32
    inline std::ptrdiff_t nextShake = 0; // GameTime_t
    inline std::ptrdiff_t offset = 0; // Vector
    inline std::ptrdiff_t angle = 0; // float32
    inline std::ptrdiff_t direction = 0; // Vector
    inline std::ptrdiff_t nShakeType = 0; // uint8
} // namespace screenshake_t

namespace shard_model_desc_t {
    inline std::ptrdiff_t m_nModelID = 0; // int32
    inline std::ptrdiff_t m_hMaterialBase = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
    inline std::ptrdiff_t m_hMaterialDamageOverlay = 0; // CStrongHandle< InfoForResourceTypeIMaterial2 >
    inline std::ptrdiff_t m_solid = 0; // ShardSolid_t
    inline std::ptrdiff_t m_vecPanelSize = 0; // Vector2D
    inline std::ptrdiff_t m_vecStressPositionA = 0; // Vector2D
    inline std::ptrdiff_t m_vecStressPositionB = 0; // Vector2D
    inline std::ptrdiff_t m_vecPanelVertices = 0; // C_NetworkUtlVectorBase< Vector2D >
    inline std::ptrdiff_t m_vInitialPanelVertices = 0; // C_NetworkUtlVectorBase< Vector4D >
    inline std::ptrdiff_t m_flGlassHalfThickness = 0; // float32
    inline std::ptrdiff_t m_bHasParent = 0; // bool
    inline std::ptrdiff_t m_bParentFrozen = 0; // bool
    inline std::ptrdiff_t m_SurfacePropStringToken = 0; // CUtlStringToken
} // namespace shard_model_desc_t

namespace sky3dparams_t {
    inline std::ptrdiff_t scale = 0; // int16
    inline std::ptrdiff_t origin = 0; // VectorWS
    inline std::ptrdiff_t bClip3DSkyBoxNearToWorldFar = 0; // bool
    inline std::ptrdiff_t flClip3DSkyBoxNearToWorldFarOffset = 0; // float32
    inline std::ptrdiff_t fog = 0; // fogparams_t
    inline std::ptrdiff_t m_nWorldGroupID = 0; // WorldGroupId_t
} // namespace sky3dparams_t

namespace detail {
using SchemaResolveFn = uint32_t (*)(const char* scope, const char* class_name, const char* field_name);
inline void bind_all(SchemaResolveFn resolve) {
    // ActiveModelConfig_t
    ActiveModelConfig_t::m_Handle = static_cast<std::ptrdiff_t>(resolve("client.dll", "ActiveModelConfig_t", "m_Handle"));
    ActiveModelConfig_t::m_Name = static_cast<std::ptrdiff_t>(resolve("client.dll", "ActiveModelConfig_t", "m_Name"));
    ActiveModelConfig_t::m_AssociatedEntities = static_cast<std::ptrdiff_t>(resolve("client.dll", "ActiveModelConfig_t", "m_AssociatedEntities"));
    ActiveModelConfig_t::m_AssociatedEntityNames = static_cast<std::ptrdiff_t>(resolve("client.dll", "ActiveModelConfig_t", "m_AssociatedEntityNames"));
    // AnimGraph2SerializedPoseRecipeSlot_t
    AnimGraph2SerializedPoseRecipeSlot_t::m_topology = static_cast<std::ptrdiff_t>(resolve("client.dll", "AnimGraph2SerializedPoseRecipeSlot_t", "m_topology"));
    // CAttributeList
    CAttributeList::m_Attributes = static_cast<std::ptrdiff_t>(resolve("client.dll", "CAttributeList", "m_Attributes"));
    CAttributeList::m_pManager = static_cast<std::ptrdiff_t>(resolve("client.dll", "CAttributeList", "m_pManager"));
    // CAttributeManager
    CAttributeManager::m_Providers = static_cast<std::ptrdiff_t>(resolve("client.dll", "CAttributeManager", "m_Providers"));
    CAttributeManager::m_iReapplyProvisionParity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CAttributeManager", "m_iReapplyProvisionParity"));
    CAttributeManager::m_hOuter = static_cast<std::ptrdiff_t>(resolve("client.dll", "CAttributeManager", "m_hOuter"));
    CAttributeManager::m_bPreventLoopback = static_cast<std::ptrdiff_t>(resolve("client.dll", "CAttributeManager", "m_bPreventLoopback"));
    CAttributeManager::m_ProviderType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CAttributeManager", "m_ProviderType"));
    CAttributeManager::m_CachedResults = static_cast<std::ptrdiff_t>(resolve("client.dll", "CAttributeManager", "m_CachedResults"));
    // CBaseAnimGraph
    CBaseAnimGraph::m_graphControllerManager = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraph", "m_graphControllerManager"));
    CBaseAnimGraph::m_pMainGraphController = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraph", "m_pMainGraphController"));
    CBaseAnimGraph::m_bInitiallyPopulateInterpHistory = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraph", "m_bInitiallyPopulateInterpHistory"));
    CBaseAnimGraph::m_bSuppressAnimEventSounds = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraph", "m_bSuppressAnimEventSounds"));
    CBaseAnimGraph::m_OnLayerCycleUpdated = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraph", "m_OnLayerCycleUpdated"));
    CBaseAnimGraph::m_OnExternalChoreoGraphChanged = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraph", "m_OnExternalChoreoGraphChanged"));
    CBaseAnimGraph::m_bAnimGraphUpdateEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraph", "m_bAnimGraphUpdateEnabled"));
    CBaseAnimGraph::m_bAnimationUpdateScheduled = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraph", "m_bAnimationUpdateScheduled"));
    CBaseAnimGraph::m_vecForce = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraph", "m_vecForce"));
    CBaseAnimGraph::m_nForceBone = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraph", "m_nForceBone"));
    CBaseAnimGraph::m_pClientsideRagdoll = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraph", "m_pClientsideRagdoll"));
    CBaseAnimGraph::m_bBuiltRagdoll = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraph", "m_bBuiltRagdoll"));
    CBaseAnimGraph::m_pRagdollControl = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraph", "m_pRagdollControl"));
    CBaseAnimGraph::m_RagdollPose = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraph", "m_RagdollPose"));
    CBaseAnimGraph::m_bRagdollEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraph", "m_bRagdollEnabled"));
    CBaseAnimGraph::m_bRagdollClientSide = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraph", "m_bRagdollClientSide"));
    CBaseAnimGraph::m_bShouldUpdateTransformations = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraph", "m_bShouldUpdateTransformations"));
    CBaseAnimGraph::m_bHasAnimatedMaterialAttributes = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraph", "m_bHasAnimatedMaterialAttributes"));
    // CBaseAnimGraphController
    CBaseAnimGraphController::m_nAnimationAlgorithm = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_nAnimationAlgorithm"));
    CBaseAnimGraphController::m_nNextExternalGraphHandle = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_nNextExternalGraphHandle"));
    CBaseAnimGraphController::m_vecSecondarySkeletonSlotIDs = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_vecSecondarySkeletonSlotIDs"));
    CBaseAnimGraphController::m_vecSecondarySkeletons = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_vecSecondarySkeletons"));
    CBaseAnimGraphController::m_nSecondarySkeletonMasterCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_nSecondarySkeletonMasterCount"));
    CBaseAnimGraphController::m_flSoundSyncTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_flSoundSyncTime"));
    CBaseAnimGraphController::m_nActiveIKChainMask = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_nActiveIKChainMask"));
    CBaseAnimGraphController::m_hSequence = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_hSequence"));
    CBaseAnimGraphController::m_flSeqStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_flSeqStartTime"));
    CBaseAnimGraphController::m_flSeqFixedCycle = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_flSeqFixedCycle"));
    CBaseAnimGraphController::m_nAnimLoopMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_nAnimLoopMode"));
    CBaseAnimGraphController::m_flPlaybackRate = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_flPlaybackRate"));
    CBaseAnimGraphController::m_nNotifyState = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_nNotifyState"));
    CBaseAnimGraphController::m_bNetworkedAnimationInputsChanged = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_bNetworkedAnimationInputsChanged"));
    CBaseAnimGraphController::m_bNetworkedSequenceChanged = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_bNetworkedSequenceChanged"));
    CBaseAnimGraphController::m_bLastUpdateSkipped = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_bLastUpdateSkipped"));
    CBaseAnimGraphController::m_bSequenceFinished = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_bSequenceFinished"));
    CBaseAnimGraphController::m_nPrevAnimUpdateTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_nPrevAnimUpdateTick"));
    CBaseAnimGraphController::m_hGraphDefinitionAG2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_hGraphDefinitionAG2"));
    CBaseAnimGraphController::m_SerializePoseRecipeAG2Slots = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_SerializePoseRecipeAG2Slots"));
    CBaseAnimGraphController::m_SerializePoseRecipeAG2Dynamic = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_SerializePoseRecipeAG2Dynamic"));
    CBaseAnimGraphController::m_nSerializePoseRecipeAG2ActiveSlot = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_nSerializePoseRecipeAG2ActiveSlot"));
    CBaseAnimGraphController::m_nSerializePoseRecipeVersionAG2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_nSerializePoseRecipeVersionAG2"));
    CBaseAnimGraphController::m_nServerGraphInstanceIteration = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_nServerGraphInstanceIteration"));
    CBaseAnimGraphController::m_nServerSerializationContextIteration = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_nServerSerializationContextIteration"));
    CBaseAnimGraphController::m_primaryGraphId = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_primaryGraphId"));
    CBaseAnimGraphController::m_vecExternalGraphIds = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_vecExternalGraphIds"));
    CBaseAnimGraphController::m_vecExternalClipIds = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_vecExternalClipIds"));
    CBaseAnimGraphController::m_sAnimGraph2Identifier = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_sAnimGraph2Identifier"));
    CBaseAnimGraphController::m_pGraphInstanceAG2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_pGraphInstanceAG2"));
    CBaseAnimGraphController::m_vecExternalGraphs = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_vecExternalGraphs"));
    CBaseAnimGraphController::m_nPrevAnimationAlgorithm = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseAnimGraphController", "m_nPrevAnimationAlgorithm"));
    // CBaseFilter
    CBaseFilter::m_bNegated = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseFilter", "m_bNegated"));
    CBaseFilter::m_OnPass = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseFilter", "m_OnPass"));
    CBaseFilter::m_OnFail = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseFilter", "m_OnFail"));
    // CBasePlayerController
    CBasePlayerController::m_CommandContext = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerController", "m_CommandContext"));
    CBasePlayerController::m_nInButtonsWhichAreToggles = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerController", "m_nInButtonsWhichAreToggles"));
    CBasePlayerController::m_nTickBase = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerController", "m_nTickBase"));
    CBasePlayerController::m_hPawn = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerController", "m_hPawn"));
    CBasePlayerController::m_bKnownTeamMismatch = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerController", "m_bKnownTeamMismatch"));
    CBasePlayerController::m_hPredictedPawn = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerController", "m_hPredictedPawn"));
    CBasePlayerController::m_nSplitScreenSlot = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerController", "m_nSplitScreenSlot"));
    CBasePlayerController::m_hSplitOwner = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerController", "m_hSplitOwner"));
    CBasePlayerController::m_hSplitScreenPlayers = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerController", "m_hSplitScreenPlayers"));
    CBasePlayerController::m_bIsHLTV = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerController", "m_bIsHLTV"));
    CBasePlayerController::m_iConnected = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerController", "m_iConnected"));
    CBasePlayerController::m_iMostConnected = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerController", "m_iMostConnected"));
    CBasePlayerController::m_iszPlayerName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerController", "m_iszPlayerName"));
    CBasePlayerController::m_steamID = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerController", "m_steamID"));
    CBasePlayerController::m_bIsLocalPlayerController = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerController", "m_bIsLocalPlayerController"));
    CBasePlayerController::m_bNoClipEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerController", "m_bNoClipEnabled"));
    CBasePlayerController::m_iDesiredFOV = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerController", "m_iDesiredFOV"));
    // CBasePlayerVData
    CBasePlayerVData::m_sModelName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerVData", "m_sModelName"));
    CBasePlayerVData::m_sModelNameAg2Override = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerVData", "m_sModelNameAg2Override"));
    CBasePlayerVData::m_flHeadDamageMultiplier = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerVData", "m_flHeadDamageMultiplier"));
    CBasePlayerVData::m_flChestDamageMultiplier = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerVData", "m_flChestDamageMultiplier"));
    CBasePlayerVData::m_flStomachDamageMultiplier = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerVData", "m_flStomachDamageMultiplier"));
    CBasePlayerVData::m_flArmDamageMultiplier = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerVData", "m_flArmDamageMultiplier"));
    CBasePlayerVData::m_flLegDamageMultiplier = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerVData", "m_flLegDamageMultiplier"));
    CBasePlayerVData::m_flHoldBreathTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerVData", "m_flHoldBreathTime"));
    CBasePlayerVData::m_flDrowningDamageInterval = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerVData", "m_flDrowningDamageInterval"));
    CBasePlayerVData::m_nDrowningDamageInitial = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerVData", "m_nDrowningDamageInitial"));
    CBasePlayerVData::m_nDrowningDamageMax = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerVData", "m_nDrowningDamageMax"));
    CBasePlayerVData::m_nWaterSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerVData", "m_nWaterSpeed"));
    CBasePlayerVData::m_flUseRange = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerVData", "m_flUseRange"));
    CBasePlayerVData::m_flUseAngleTolerance = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerVData", "m_flUseAngleTolerance"));
    CBasePlayerVData::m_flCrouchTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerVData", "m_flCrouchTime"));
    // CBasePlayerWeaponVData
    CBasePlayerWeaponVData::m_szWorldModel = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_szWorldModel"));
    CBasePlayerWeaponVData::m_szWorldModelAg2Override = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_szWorldModelAg2Override"));
    CBasePlayerWeaponVData::m_sToolsOnlyOwnerModelName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_sToolsOnlyOwnerModelName"));
    CBasePlayerWeaponVData::m_bBuiltRightHanded = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_bBuiltRightHanded"));
    CBasePlayerWeaponVData::m_bAllowFlipping = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_bAllowFlipping"));
    CBasePlayerWeaponVData::m_sMuzzleAttachment = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_sMuzzleAttachment"));
    CBasePlayerWeaponVData::m_szMuzzleFlashParticle = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_szMuzzleFlashParticle"));
    CBasePlayerWeaponVData::m_szMuzzleFlashParticleConfig = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_szMuzzleFlashParticleConfig"));
    CBasePlayerWeaponVData::m_szBarrelSmokeParticle = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_szBarrelSmokeParticle"));
    CBasePlayerWeaponVData::m_nMuzzleSmokeShotThreshold = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_nMuzzleSmokeShotThreshold"));
    CBasePlayerWeaponVData::m_flMuzzleSmokeTimeout = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_flMuzzleSmokeTimeout"));
    CBasePlayerWeaponVData::m_flMuzzleSmokeDecrementRate = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_flMuzzleSmokeDecrementRate"));
    CBasePlayerWeaponVData::m_bGenerateMuzzleLight = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_bGenerateMuzzleLight"));
    CBasePlayerWeaponVData::m_bShouldAnimateInWorld = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_bShouldAnimateInWorld"));
    CBasePlayerWeaponVData::m_bLinkedCooldowns = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_bLinkedCooldowns"));
    CBasePlayerWeaponVData::m_iFlags = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_iFlags"));
    CBasePlayerWeaponVData::m_iWeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_iWeight"));
    CBasePlayerWeaponVData::m_bAutoSwitchTo = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_bAutoSwitchTo"));
    CBasePlayerWeaponVData::m_bAutoSwitchFrom = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_bAutoSwitchFrom"));
    CBasePlayerWeaponVData::m_nPrimaryAmmoType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_nPrimaryAmmoType"));
    CBasePlayerWeaponVData::m_nSecondaryAmmoType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_nSecondaryAmmoType"));
    CBasePlayerWeaponVData::m_iMaxClip1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_iMaxClip1"));
    CBasePlayerWeaponVData::m_iMaxClip2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_iMaxClip2"));
    CBasePlayerWeaponVData::m_iDefaultClip1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_iDefaultClip1"));
    CBasePlayerWeaponVData::m_iDefaultClip2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_iDefaultClip2"));
    CBasePlayerWeaponVData::m_bReserveAmmoAsClips = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_bReserveAmmoAsClips"));
    CBasePlayerWeaponVData::m_bTreatAsSingleClip = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_bTreatAsSingleClip"));
    CBasePlayerWeaponVData::m_bKeepLoadedAmmo = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_bKeepLoadedAmmo"));
    CBasePlayerWeaponVData::m_iRumbleEffect = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_iRumbleEffect"));
    CBasePlayerWeaponVData::m_flDropSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_flDropSpeed"));
    CBasePlayerWeaponVData::m_iSlot = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_iSlot"));
    CBasePlayerWeaponVData::m_iPosition = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_iPosition"));
    CBasePlayerWeaponVData::m_aShootSounds = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBasePlayerWeaponVData", "m_aShootSounds"));
    // CBaseProp
    CBaseProp::m_bModelOverrodeBlockLOS = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseProp", "m_bModelOverrodeBlockLOS"));
    CBaseProp::m_iShapeType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseProp", "m_iShapeType"));
    CBaseProp::m_bConformToCollisionBounds = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseProp", "m_bConformToCollisionBounds"));
    CBaseProp::m_mPreferredCatchTransform = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBaseProp", "m_mPreferredCatchTransform"));
    // CBodyComponent
    CBodyComponent::m_pSceneNode = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBodyComponent", "m_pSceneNode"));
    CBodyComponent::__m_pChainEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBodyComponent", "__m_pChainEntity"));
    // CBodyComponentBaseAnimGraph
    CBodyComponentBaseAnimGraph::m_animationController = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBodyComponentBaseAnimGraph", "m_animationController"));
    // CBodyComponentPoint
    CBodyComponentPoint::m_sceneNode = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBodyComponentPoint", "m_sceneNode"));
    // CBodyComponentSkeletonInstance
    CBodyComponentSkeletonInstance::m_skeletonInstance = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBodyComponentSkeletonInstance", "m_skeletonInstance"));
    // CBombTarget
    CBombTarget::m_bBombPlantedHere = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBombTarget", "m_bBombPlantedHere"));
    // CBuoyancyHelper
    CBuoyancyHelper::m_pController = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBuoyancyHelper", "m_pController"));
    CBuoyancyHelper::m_nFluidType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBuoyancyHelper", "m_nFluidType"));
    CBuoyancyHelper::m_flFluidDensity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBuoyancyHelper", "m_flFluidDensity"));
    CBuoyancyHelper::m_flNeutrallyBuoyantGravity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBuoyancyHelper", "m_flNeutrallyBuoyantGravity"));
    CBuoyancyHelper::m_flNeutrallyBuoyantLinearDamping = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBuoyancyHelper", "m_flNeutrallyBuoyantLinearDamping"));
    CBuoyancyHelper::m_flNeutrallyBuoyantAngularDamping = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBuoyancyHelper", "m_flNeutrallyBuoyantAngularDamping"));
    CBuoyancyHelper::m_bNeutrallyBuoyant = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBuoyancyHelper", "m_bNeutrallyBuoyant"));
    CBuoyancyHelper::m_vecFractionOfWheelSubmergedForWheelFriction = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBuoyancyHelper", "m_vecFractionOfWheelSubmergedForWheelFriction"));
    CBuoyancyHelper::m_vecWheelFrictionScales = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBuoyancyHelper", "m_vecWheelFrictionScales"));
    CBuoyancyHelper::m_vecFractionOfWheelSubmergedForWheelDrag = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBuoyancyHelper", "m_vecFractionOfWheelSubmergedForWheelDrag"));
    CBuoyancyHelper::m_vecWheelDrag = static_cast<std::ptrdiff_t>(resolve("client.dll", "CBuoyancyHelper", "m_vecWheelDrag"));
    // CCS2PawnGraphController
    CCS2PawnGraphController::m_bIsDefusing = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_bIsDefusing"));
    CCS2PawnGraphController::m_moveType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_moveType"));
    CCS2PawnGraphController::m_moveDirectionID = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_moveDirectionID"));
    CCS2PawnGraphController::m_flMoveSpeedX = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_flMoveSpeedX"));
    CCS2PawnGraphController::m_flMoveSpeedY = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_flMoveSpeedY"));
    CCS2PawnGraphController::m_flMoveSpeedHorizontal = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_flMoveSpeedHorizontal"));
    CCS2PawnGraphController::m_flPreviousMoveSpeedHorizontal = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_flPreviousMoveSpeedHorizontal"));
    CCS2PawnGraphController::m_flCrouchAmount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_flCrouchAmount"));
    CCS2PawnGraphController::m_bIsWalking = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_bIsWalking"));
    CCS2PawnGraphController::m_flWeaponDropAmount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_flWeaponDropAmount"));
    CCS2PawnGraphController::m_groundAction = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_groundAction"));
    CCS2PawnGraphController::m_groundActionDirectionID = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_groundActionDirectionID"));
    CCS2PawnGraphController::m_flGroundTurnAngleOrVelocity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_flGroundTurnAngleOrVelocity"));
    CCS2PawnGraphController::m_flLadderCycle = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_flLadderCycle"));
    CCS2PawnGraphController::m_flLadderYaw = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_flLadderYaw"));
    CCS2PawnGraphController::m_flLadderYawBackwards = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_flLadderYawBackwards"));
    CCS2PawnGraphController::m_airAction = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_airAction"));
    CCS2PawnGraphController::m_flAirHeightAboveGround = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_flAirHeightAboveGround"));
    CCS2PawnGraphController::m_leftFootTarget = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_leftFootTarget"));
    CCS2PawnGraphController::m_rightFootTarget = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_rightFootTarget"));
    CCS2PawnGraphController::m_flFlashedAmount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_flFlashedAmount"));
    CCS2PawnGraphController::m_flAimPitchAngle = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_flAimPitchAngle"));
    CCS2PawnGraphController::m_flAimYawAngle = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_flAimYawAngle"));
    CCS2PawnGraphController::m_flinchHead = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_flinchHead"));
    CCS2PawnGraphController::m_flinchHeadRestart = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_flinchHeadRestart"));
    CCS2PawnGraphController::m_flinchBody = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_flinchBody"));
    CCS2PawnGraphController::m_flinchBodyRestart = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_flinchBodyRestart"));
    CCS2PawnGraphController::m_flinchIsOnFire = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2PawnGraphController", "m_flinchIsOnFire"));
    // CCS2UIPawnGraphController
    CCS2UIPawnGraphController::m_nAnimationSeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2UIPawnGraphController", "m_nAnimationSeed"));
    CCS2UIPawnGraphController::m_characterMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2UIPawnGraphController", "m_characterMode"));
    CCS2UIPawnGraphController::m_bCharacterModeReset = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2UIPawnGraphController", "m_bCharacterModeReset"));
    CCS2UIPawnGraphController::m_nTeamPreviewVariant = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2UIPawnGraphController", "m_nTeamPreviewVariant"));
    CCS2UIPawnGraphController::m_nTeamPreviewRandom = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2UIPawnGraphController", "m_nTeamPreviewRandom"));
    CCS2UIPawnGraphController::m_nTeamPreviewPosition = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2UIPawnGraphController", "m_nTeamPreviewPosition"));
    CCS2UIPawnGraphController::m_endOfMatchCelebration = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2UIPawnGraphController", "m_endOfMatchCelebration"));
    CCS2UIPawnGraphController::m_action = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2UIPawnGraphController", "m_action"));
    CCS2UIPawnGraphController::m_bannerAnimation = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2UIPawnGraphController", "m_bannerAnimation"));
    CCS2UIPawnGraphController::m_weaponCategory = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2UIPawnGraphController", "m_weaponCategory"));
    CCS2UIPawnGraphController::m_weaponType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2UIPawnGraphController", "m_weaponType"));
    CCS2UIPawnGraphController::m_weaponState = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2UIPawnGraphController", "m_weaponState"));
    CCS2UIPawnGraphController::m_inspectTurnAngle = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2UIPawnGraphController", "m_inspectTurnAngle"));
    CCS2UIPawnGraphController::m_nChickSnapshotVariant = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2UIPawnGraphController", "m_nChickSnapshotVariant"));
    CCS2UIPawnGraphController::m_nChickLifeStage = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2UIPawnGraphController", "m_nChickLifeStage"));
    CCS2UIPawnGraphController::m_bCT = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2UIPawnGraphController", "m_bCT"));
    // CCS2WeaponGraphController
    CCS2WeaponGraphController::m_action = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2WeaponGraphController", "m_action"));
    CCS2WeaponGraphController::m_bActionReset = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2WeaponGraphController", "m_bActionReset"));
    CCS2WeaponGraphController::m_flWeaponActionSpeedScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2WeaponGraphController", "m_flWeaponActionSpeedScale"));
    CCS2WeaponGraphController::m_weaponCategory = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2WeaponGraphController", "m_weaponCategory"));
    CCS2WeaponGraphController::m_weaponType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2WeaponGraphController", "m_weaponType"));
    CCS2WeaponGraphController::m_weaponExtraInfo = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2WeaponGraphController", "m_weaponExtraInfo"));
    CCS2WeaponGraphController::m_flWeaponAmmo = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2WeaponGraphController", "m_flWeaponAmmo"));
    CCS2WeaponGraphController::m_flWeaponAmmoMax = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2WeaponGraphController", "m_flWeaponAmmoMax"));
    CCS2WeaponGraphController::m_flWeaponAmmoReserve = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2WeaponGraphController", "m_flWeaponAmmoReserve"));
    CCS2WeaponGraphController::m_bWeaponIsSilenced = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2WeaponGraphController", "m_bWeaponIsSilenced"));
    CCS2WeaponGraphController::m_flWeaponIronsightAmount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2WeaponGraphController", "m_flWeaponIronsightAmount"));
    CCS2WeaponGraphController::m_bIsUsingLegacyModel = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2WeaponGraphController", "m_bIsUsingLegacyModel"));
    CCS2WeaponGraphController::m_idleVariation = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2WeaponGraphController", "m_idleVariation"));
    CCS2WeaponGraphController::m_deployVariation = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2WeaponGraphController", "m_deployVariation"));
    CCS2WeaponGraphController::m_attackType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2WeaponGraphController", "m_attackType"));
    CCS2WeaponGraphController::m_attackThrowStrength = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2WeaponGraphController", "m_attackThrowStrength"));
    CCS2WeaponGraphController::m_flAttackVariation = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2WeaponGraphController", "m_flAttackVariation"));
    CCS2WeaponGraphController::m_inspectVariation = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2WeaponGraphController", "m_inspectVariation"));
    CCS2WeaponGraphController::m_inspectExtraInfo = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2WeaponGraphController", "m_inspectExtraInfo"));
    CCS2WeaponGraphController::m_reloadStage = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCS2WeaponGraphController", "m_reloadStage"));
    // CCSCustomHudLayout
    CCSCustomHudLayout::m_strLayout = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSCustomHudLayout", "m_strLayout"));
    CCSCustomHudLayout::m_bObservable = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSCustomHudLayout", "m_bObservable"));
    CCSCustomHudLayout::m_vecPlayerLayoutStates = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSCustomHudLayout", "m_vecPlayerLayoutStates"));
    CCSCustomHudLayout::m_globalLayoutState = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSCustomHudLayout", "m_globalLayoutState"));
    CCSCustomHudLayout::m_vecPanelIds = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSCustomHudLayout", "m_vecPanelIds"));
    CCSCustomHudLayout::m_vecClassNames = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSCustomHudLayout", "m_vecClassNames"));
    CCSCustomHudLayout::m_vecDialogVariableNames = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSCustomHudLayout", "m_vecDialogVariableNames"));
    // CCSCustomHudLayoutState
    CCSCustomHudLayoutState::m_playerSlot = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSCustomHudLayoutState", "m_playerSlot"));
    CCSCustomHudLayoutState::m_bInputCaptureEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSCustomHudLayoutState", "m_bInputCaptureEnabled"));
    CCSCustomHudLayoutState::m_vecHasClasses = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSCustomHudLayoutState", "m_vecHasClasses"));
    CCSCustomHudLayoutState::m_vecDialogVariableStrings = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSCustomHudLayoutState", "m_vecDialogVariableStrings"));
    // CCSCustomPlayerCamera
    CCSCustomPlayerCamera::m_hPawn = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSCustomPlayerCamera", "m_hPawn"));
    CCSCustomPlayerCamera::m_nCameraMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSCustomPlayerCamera", "m_nCameraMode"));
    CCSCustomPlayerCamera::m_hFollowEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSCustomPlayerCamera", "m_hFollowEntity"));
    CCSCustomPlayerCamera::m_bFollowEyes = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSCustomPlayerCamera", "m_bFollowEyes"));
    CCSCustomPlayerCamera::m_vecFollowOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSCustomPlayerCamera", "m_vecFollowOffset"));
    CCSCustomPlayerCamera::m_vecCameraOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSCustomPlayerCamera", "m_vecCameraOffset"));
    CCSCustomPlayerCamera::m_bClipCameraOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSCustomPlayerCamera", "m_bClipCameraOffset"));
    CCSCustomPlayerCamera::m_flCameraOffsetReturnStrength = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSCustomPlayerCamera", "m_flCameraOffsetReturnStrength"));
    // CCSGameModeRules
    CCSGameModeRules::__m_pChainEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSGameModeRules", "__m_pChainEntity"));
    // CCSGameModeRules_ArmsRace
    CCSGameModeRules_ArmsRace::m_WeaponSequence = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSGameModeRules_ArmsRace", "m_WeaponSequence"));
    // CCSGameModeRules_Deathmatch
    CCSGameModeRules_Deathmatch::m_flDMBonusStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSGameModeRules_Deathmatch", "m_flDMBonusStartTime"));
    CCSGameModeRules_Deathmatch::m_flDMBonusTimeLength = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSGameModeRules_Deathmatch", "m_flDMBonusTimeLength"));
    CCSGameModeRules_Deathmatch::m_sDMBonusWeapon = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSGameModeRules_Deathmatch", "m_sDMBonusWeapon"));
    // CCSMinimapVolume
    CCSMinimapVolume::m_strMinimapName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSMinimapVolume", "m_strMinimapName"));
    // CCSObservableElement
    CCSObservableElement::m_iszObservableModelEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSObservableElement", "m_iszObservableModelEntity"));
    CCSObservableElement::m_hObservableModelEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSObservableElement", "m_hObservableModelEntity"));
    CCSObservableElement::m_hObservableModelEntity2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSObservableElement", "m_hObservableModelEntity2"));
    CCSObservableElement::m_nTeamFilter = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSObservableElement", "m_nTeamFilter"));
    // CCSObserver_CameraServices
    CCSObserver_CameraServices::m_hPrevPostProcessingVolume = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSObserver_CameraServices", "m_hPrevPostProcessingVolume"));
    // CCSObserver_ObserverServices
    CCSObserver_ObserverServices::m_obsInterpState = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSObserver_ObserverServices", "m_obsInterpState"));
    // CCSPlayerBase_CameraServices
    CCSPlayerBase_CameraServices::m_iFOV = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerBase_CameraServices", "m_iFOV"));
    CCSPlayerBase_CameraServices::m_iFOVStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerBase_CameraServices", "m_iFOVStart"));
    CCSPlayerBase_CameraServices::m_flFOVTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerBase_CameraServices", "m_flFOVTime"));
    CCSPlayerBase_CameraServices::m_flFOVRate = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerBase_CameraServices", "m_flFOVRate"));
    CCSPlayerBase_CameraServices::m_hZoomOwner = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerBase_CameraServices", "m_hZoomOwner"));
    CCSPlayerBase_CameraServices::m_flLastShotFOV = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerBase_CameraServices", "m_flLastShotFOV"));
    // CCSPlayerController
    CCSPlayerController::m_pInGameMoneyServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_pInGameMoneyServices"));
    CCSPlayerController::m_pInventoryServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_pInventoryServices"));
    CCSPlayerController::m_pActionTrackingServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_pActionTrackingServices"));
    CCSPlayerController::m_pDamageServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_pDamageServices"));
    CCSPlayerController::m_iPing = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_iPing"));
    CCSPlayerController::m_bHasCommunicationAbuseMute = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_bHasCommunicationAbuseMute"));
    CCSPlayerController::m_uiCommunicationMuteFlags = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_uiCommunicationMuteFlags"));
    CCSPlayerController::m_szCrosshairCodes = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_szCrosshairCodes"));
    CCSPlayerController::m_iPendingTeamNum = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_iPendingTeamNum"));
    CCSPlayerController::m_flForceTeamTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_flForceTeamTime"));
    CCSPlayerController::m_iCompTeammateColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_iCompTeammateColor"));
    CCSPlayerController::m_bEverPlayedOnTeam = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_bEverPlayedOnTeam"));
    CCSPlayerController::m_flPreviousForceJoinTeamTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_flPreviousForceJoinTeamTime"));
    CCSPlayerController::m_szClan = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_szClan"));
    CCSPlayerController::m_unClanId32bit = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_unClanId32bit"));
    CCSPlayerController::m_sSanitizedPlayerName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_sSanitizedPlayerName"));
    CCSPlayerController::m_sSanitizedClanTag = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_sSanitizedClanTag"));
    CCSPlayerController::m_iCoachingTeam = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_iCoachingTeam"));
    CCSPlayerController::m_nPlayerDominated = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_nPlayerDominated"));
    CCSPlayerController::m_nPlayerDominatingMe = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_nPlayerDominatingMe"));
    CCSPlayerController::m_iCompetitiveRanking = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_iCompetitiveRanking"));
    CCSPlayerController::m_iCompetitiveWins = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_iCompetitiveWins"));
    CCSPlayerController::m_iCompetitiveRankType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_iCompetitiveRankType"));
    CCSPlayerController::m_iCompetitiveRankingPredicted_Win = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_iCompetitiveRankingPredicted_Win"));
    CCSPlayerController::m_iCompetitiveRankingPredicted_Loss = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_iCompetitiveRankingPredicted_Loss"));
    CCSPlayerController::m_iCompetitiveRankingPredicted_Tie = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_iCompetitiveRankingPredicted_Tie"));
    CCSPlayerController::m_nEndMatchNextMapVote = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_nEndMatchNextMapVote"));
    CCSPlayerController::m_unActiveQuestId = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_unActiveQuestId"));
    CCSPlayerController::m_rtActiveMissionPeriod = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_rtActiveMissionPeriod"));
    CCSPlayerController::m_nQuestProgressReason = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_nQuestProgressReason"));
    CCSPlayerController::m_unPlayerTvControlFlags = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_unPlayerTvControlFlags"));
    CCSPlayerController::m_iDraftIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_iDraftIndex"));
    CCSPlayerController::m_msQueuedModeDisconnectionTimestamp = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_msQueuedModeDisconnectionTimestamp"));
    CCSPlayerController::m_uiAbandonRecordedReason = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_uiAbandonRecordedReason"));
    CCSPlayerController::m_eNetworkDisconnectionReason = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_eNetworkDisconnectionReason"));
    CCSPlayerController::m_bCannotBeKicked = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_bCannotBeKicked"));
    CCSPlayerController::m_bEverFullyConnected = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_bEverFullyConnected"));
    CCSPlayerController::m_bAbandonAllowsSurrender = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_bAbandonAllowsSurrender"));
    CCSPlayerController::m_bAbandonOffersInstantSurrender = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_bAbandonOffersInstantSurrender"));
    CCSPlayerController::m_bDisconnection1MinWarningPrinted = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_bDisconnection1MinWarningPrinted"));
    CCSPlayerController::m_bScoreReported = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_bScoreReported"));
    CCSPlayerController::m_nDisconnectionTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_nDisconnectionTick"));
    CCSPlayerController::m_bControllingBot = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_bControllingBot"));
    CCSPlayerController::m_bHasControlledBotThisRound = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_bHasControlledBotThisRound"));
    CCSPlayerController::m_bHasBeenControlledByPlayerThisRound = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_bHasBeenControlledByPlayerThisRound"));
    CCSPlayerController::m_nBotsControlledThisRound = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_nBotsControlledThisRound"));
    CCSPlayerController::m_bCanControlObservedBot = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_bCanControlObservedBot"));
    CCSPlayerController::m_hPlayerPawn = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_hPlayerPawn"));
    CCSPlayerController::m_hObserverPawn = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_hObserverPawn"));
    CCSPlayerController::m_bPawnIsAlive = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_bPawnIsAlive"));
    CCSPlayerController::m_iPawnHealth = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_iPawnHealth"));
    CCSPlayerController::m_iPawnArmor = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_iPawnArmor"));
    CCSPlayerController::m_bPawnHasDefuser = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_bPawnHasDefuser"));
    CCSPlayerController::m_bPawnHasHelmet = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_bPawnHasHelmet"));
    CCSPlayerController::m_nPawnCharacterDefIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_nPawnCharacterDefIndex"));
    CCSPlayerController::m_iPawnLifetimeStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_iPawnLifetimeStart"));
    CCSPlayerController::m_iPawnLifetimeEnd = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_iPawnLifetimeEnd"));
    CCSPlayerController::m_iPawnBotDifficulty = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_iPawnBotDifficulty"));
    CCSPlayerController::m_hOriginalControllerOfCurrentPawn = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_hOriginalControllerOfCurrentPawn"));
    CCSPlayerController::m_iScore = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_iScore"));
    CCSPlayerController::m_recentKillQueue = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_recentKillQueue"));
    CCSPlayerController::m_nFirstKill = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_nFirstKill"));
    CCSPlayerController::m_nKillCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_nKillCount"));
    CCSPlayerController::m_bMvpNoMusic = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_bMvpNoMusic"));
    CCSPlayerController::m_eMvpReason = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_eMvpReason"));
    CCSPlayerController::m_iMusicKitID = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_iMusicKitID"));
    CCSPlayerController::m_iMusicKitMVPs = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_iMusicKitMVPs"));
    CCSPlayerController::m_iMVPs = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_iMVPs"));
    CCSPlayerController::m_bIsPlayerNameDirty = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_bIsPlayerNameDirty"));
    CCSPlayerController::m_bFireBulletsSeedSynchronized = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController", "m_bFireBulletsSeedSynchronized"));
    // CCSPlayerController_ActionTrackingServices
    CCSPlayerController_ActionTrackingServices::m_perRoundStats = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController_ActionTrackingServices", "m_perRoundStats"));
    CCSPlayerController_ActionTrackingServices::m_matchStats = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController_ActionTrackingServices", "m_matchStats"));
    CCSPlayerController_ActionTrackingServices::m_iNumRoundKills = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController_ActionTrackingServices", "m_iNumRoundKills"));
    CCSPlayerController_ActionTrackingServices::m_iNumRoundKillsHeadshots = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController_ActionTrackingServices", "m_iNumRoundKillsHeadshots"));
    CCSPlayerController_ActionTrackingServices::m_flTotalRoundDamageDealt = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController_ActionTrackingServices", "m_flTotalRoundDamageDealt"));
    // CCSPlayerController_DamageServices
    CCSPlayerController_DamageServices::m_nSendUpdate = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController_DamageServices", "m_nSendUpdate"));
    CCSPlayerController_DamageServices::m_DamageList = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController_DamageServices", "m_DamageList"));
    // CCSPlayerController_InGameMoneyServices
    CCSPlayerController_InGameMoneyServices::m_iAccount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController_InGameMoneyServices", "m_iAccount"));
    CCSPlayerController_InGameMoneyServices::m_iStartAccount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController_InGameMoneyServices", "m_iStartAccount"));
    CCSPlayerController_InGameMoneyServices::m_iTotalCashSpent = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController_InGameMoneyServices", "m_iTotalCashSpent"));
    CCSPlayerController_InGameMoneyServices::m_iCashSpentThisRound = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController_InGameMoneyServices", "m_iCashSpentThisRound"));
    // CCSPlayerController_InventoryServices
    CCSPlayerController_InventoryServices::m_vecNetworkableLoadout = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController_InventoryServices", "m_vecNetworkableLoadout"));
    CCSPlayerController_InventoryServices::m_unMusicID = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController_InventoryServices", "m_unMusicID"));
    CCSPlayerController_InventoryServices::m_rank = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController_InventoryServices", "m_rank"));
    CCSPlayerController_InventoryServices::m_nPersonaDataPublicLevel = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController_InventoryServices", "m_nPersonaDataPublicLevel"));
    CCSPlayerController_InventoryServices::m_nPersonaDataPublicCommendsLeader = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController_InventoryServices", "m_nPersonaDataPublicCommendsLeader"));
    CCSPlayerController_InventoryServices::m_nPersonaDataPublicCommendsTeacher = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController_InventoryServices", "m_nPersonaDataPublicCommendsTeacher"));
    CCSPlayerController_InventoryServices::m_nPersonaDataPublicCommendsFriendly = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController_InventoryServices", "m_nPersonaDataPublicCommendsFriendly"));
    CCSPlayerController_InventoryServices::m_nPersonaDataXpTrailLevel = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController_InventoryServices", "m_nPersonaDataXpTrailLevel"));
    CCSPlayerController_InventoryServices::m_vecServerAuthoritativeWeaponSlots = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerController_InventoryServices", "m_vecServerAuthoritativeWeaponSlots"));
    // CCSPlayerLegacyJump
    CCSPlayerLegacyJump::m_bOldJumpPressed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerLegacyJump", "m_bOldJumpPressed"));
    CCSPlayerLegacyJump::m_flJumpPressedTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerLegacyJump", "m_flJumpPressedTime"));
    // CCSPlayerModernJump
    CCSPlayerModernJump::m_nLastActualJumpPressTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerModernJump", "m_nLastActualJumpPressTick"));
    CCSPlayerModernJump::m_flLastActualJumpPressFrac = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerModernJump", "m_flLastActualJumpPressFrac"));
    CCSPlayerModernJump::m_nLastUsableJumpPressTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerModernJump", "m_nLastUsableJumpPressTick"));
    CCSPlayerModernJump::m_flLastUsableJumpPressFrac = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerModernJump", "m_flLastUsableJumpPressFrac"));
    CCSPlayerModernJump::m_nLastLandedTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerModernJump", "m_nLastLandedTick"));
    CCSPlayerModernJump::m_flLastLandedFrac = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerModernJump", "m_flLastLandedFrac"));
    CCSPlayerModernJump::m_flLastLandedVelocityX = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerModernJump", "m_flLastLandedVelocityX"));
    CCSPlayerModernJump::m_flLastLandedVelocityY = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerModernJump", "m_flLastLandedVelocityY"));
    CCSPlayerModernJump::m_flLastLandedVelocityZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayerModernJump", "m_flLastLandedVelocityZ"));
    // CCSPlayer_ActionTrackingServices
    CCSPlayer_ActionTrackingServices::m_hLastWeaponBeforeC4AutoSwitch = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_ActionTrackingServices", "m_hLastWeaponBeforeC4AutoSwitch"));
    CCSPlayer_ActionTrackingServices::m_bIsRescuing = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_ActionTrackingServices", "m_bIsRescuing"));
    CCSPlayer_ActionTrackingServices::m_weaponPurchasesThisMatch = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_ActionTrackingServices", "m_weaponPurchasesThisMatch"));
    CCSPlayer_ActionTrackingServices::m_weaponPurchasesThisRound = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_ActionTrackingServices", "m_weaponPurchasesThisRound"));
    CCSPlayer_ActionTrackingServices::m_weaponCarryOverIntoThisRound = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_ActionTrackingServices", "m_weaponCarryOverIntoThisRound"));
    // CCSPlayer_AimPunchServices
    CCSPlayer_AimPunchServices::m_predictableBaseTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_AimPunchServices", "m_predictableBaseTick"));
    CCSPlayer_AimPunchServices::m_predictableBaseTickInterpAmount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_AimPunchServices", "m_predictableBaseTickInterpAmount"));
    CCSPlayer_AimPunchServices::m_predictableBaseAngle = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_AimPunchServices", "m_predictableBaseAngle"));
    CCSPlayer_AimPunchServices::m_predictableBaseAngleVel = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_AimPunchServices", "m_predictableBaseAngleVel"));
    CCSPlayer_AimPunchServices::m_unpredictableBaseTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_AimPunchServices", "m_unpredictableBaseTick"));
    CCSPlayer_AimPunchServices::m_unpredictableBaseAngle = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_AimPunchServices", "m_unpredictableBaseAngle"));
    // CCSPlayer_BulletServices
    CCSPlayer_BulletServices::m_totalHitsOnServer = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_BulletServices", "m_totalHitsOnServer"));
    // CCSPlayer_BuyServices
    CCSPlayer_BuyServices::m_vecSellbackPurchaseEntries = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_BuyServices", "m_vecSellbackPurchaseEntries"));
    // CCSPlayer_CameraServices
    CCSPlayer_CameraServices::m_flDeathCamTilt = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_CameraServices", "m_flDeathCamTilt"));
    CCSPlayer_CameraServices::m_hDeathCamBounds = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_CameraServices", "m_hDeathCamBounds"));
    CCSPlayer_CameraServices::m_bDeathCamBoundsSearched = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_CameraServices", "m_bDeathCamBoundsSearched"));
    CCSPlayer_CameraServices::m_vClientScopeInaccuracy = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_CameraServices", "m_vClientScopeInaccuracy"));
    // CCSPlayer_HostageServices
    CCSPlayer_HostageServices::m_hCarriedHostage = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_HostageServices", "m_hCarriedHostage"));
    CCSPlayer_HostageServices::m_hCarriedHostageProp = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_HostageServices", "m_hCarriedHostageProp"));
    // CCSPlayer_ItemServices
    CCSPlayer_ItemServices::m_bHasDefuser = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_ItemServices", "m_bHasDefuser"));
    CCSPlayer_ItemServices::m_bHasHelmet = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_ItemServices", "m_bHasHelmet"));
    // CCSPlayer_MovementServices
    CCSPlayer_MovementServices::m_AnimationState = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_AnimationState"));
    CCSPlayer_MovementServices::m_bUsingGroundTopologyOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_bUsingGroundTopologyOffset"));
    CCSPlayer_MovementServices::m_flUsingGroundTopologyOffsetTransitionSmoothing = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_flUsingGroundTopologyOffsetTransitionSmoothing"));
    CCSPlayer_MovementServices::m_vecLadderNormal = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_vecLadderNormal"));
    CCSPlayer_MovementServices::m_nLadderSurfacePropIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_nLadderSurfacePropIndex"));
    CCSPlayer_MovementServices::m_bDucked = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_bDucked"));
    CCSPlayer_MovementServices::m_flDuckAmount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_flDuckAmount"));
    CCSPlayer_MovementServices::m_flDuckSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_flDuckSpeed"));
    CCSPlayer_MovementServices::m_bDuckOverride = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_bDuckOverride"));
    CCSPlayer_MovementServices::m_bDesiresDuck = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_bDesiresDuck"));
    CCSPlayer_MovementServices::m_bDucking = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_bDucking"));
    CCSPlayer_MovementServices::m_flDuckRootOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_flDuckRootOffset"));
    CCSPlayer_MovementServices::m_flDuckViewOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_flDuckViewOffset"));
    CCSPlayer_MovementServices::m_flLastDuckTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_flLastDuckTime"));
    CCSPlayer_MovementServices::m_flBombPlantViewOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_flBombPlantViewOffset"));
    CCSPlayer_MovementServices::m_vecLastPositionAtFullCrouchSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_vecLastPositionAtFullCrouchSpeed"));
    CCSPlayer_MovementServices::m_duckUntilOnGround = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_duckUntilOnGround"));
    CCSPlayer_MovementServices::m_bHasWalkMovedSinceLastJump = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_bHasWalkMovedSinceLastJump"));
    CCSPlayer_MovementServices::m_bInStuckTest = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_bInStuckTest"));
    CCSPlayer_MovementServices::m_nTraceCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_nTraceCount"));
    CCSPlayer_MovementServices::m_StuckLast = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_StuckLast"));
    CCSPlayer_MovementServices::m_bSpeedCropped = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_bSpeedCropped"));
    CCSPlayer_MovementServices::m_nOldWaterLevel = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_nOldWaterLevel"));
    CCSPlayer_MovementServices::m_flWaterEntryTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_flWaterEntryTime"));
    CCSPlayer_MovementServices::m_vecForward = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_vecForward"));
    CCSPlayer_MovementServices::m_vecLeft = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_vecLeft"));
    CCSPlayer_MovementServices::m_vecUp = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_vecUp"));
    CCSPlayer_MovementServices::m_nGameCodeHasMovedPlayerAfterCommand = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_nGameCodeHasMovedPlayerAfterCommand"));
    CCSPlayer_MovementServices::m_fStashGrenadeParameterWhen = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_fStashGrenadeParameterWhen"));
    CCSPlayer_MovementServices::m_bUseFrictionStashedSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_bUseFrictionStashedSpeed"));
    CCSPlayer_MovementServices::m_flUseFrictionStashedSpeedUntilFrac = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_flUseFrictionStashedSpeedUntilFrac"));
    CCSPlayer_MovementServices::m_flFrictionStashedSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_flFrictionStashedSpeed"));
    CCSPlayer_MovementServices::m_flStamina = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_flStamina"));
    CCSPlayer_MovementServices::m_flHeightAtJumpStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_flHeightAtJumpStart"));
    CCSPlayer_MovementServices::m_flMaxJumpHeightThisJump = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_flMaxJumpHeightThisJump"));
    CCSPlayer_MovementServices::m_flMaxJumpHeightLastJump = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_flMaxJumpHeightLastJump"));
    CCSPlayer_MovementServices::m_flStaminaAtJumpStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_flStaminaAtJumpStart"));
    CCSPlayer_MovementServices::m_flVelMulAtJumpStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_flVelMulAtJumpStart"));
    CCSPlayer_MovementServices::m_flAccumulatedJumpError = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_flAccumulatedJumpError"));
    CCSPlayer_MovementServices::m_LegacyJump = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_LegacyJump"));
    CCSPlayer_MovementServices::m_ModernJump = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_ModernJump"));
    CCSPlayer_MovementServices::m_nLastJumpTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_nLastJumpTick"));
    CCSPlayer_MovementServices::m_flLastJumpFrac = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_flLastJumpFrac"));
    CCSPlayer_MovementServices::m_flLastJumpVelocityZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_flLastJumpVelocityZ"));
    CCSPlayer_MovementServices::m_bJumpApexPending = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_bJumpApexPending"));
    CCSPlayer_MovementServices::m_flTicksSinceLastSurfingDetected = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_flTicksSinceLastSurfingDetected"));
    CCSPlayer_MovementServices::m_bWasSurfing = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_bWasSurfing"));
    CCSPlayer_MovementServices::m_vecWalkWishVel = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_vecWalkWishVel"));
    CCSPlayer_MovementServices::m_bHasEverProcessedCommand = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_MovementServices", "m_bHasEverProcessedCommand"));
    // CCSPlayer_PingServices
    CCSPlayer_PingServices::m_hPlayerPing = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_PingServices", "m_hPlayerPing"));
    // CCSPlayer_WaterServices
    CCSPlayer_WaterServices::m_flWaterJumpTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_WaterServices", "m_flWaterJumpTime"));
    CCSPlayer_WaterServices::m_vecWaterJumpVel = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_WaterServices", "m_vecWaterJumpVel"));
    CCSPlayer_WaterServices::m_flSwimSoundTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_WaterServices", "m_flSwimSoundTime"));
    // CCSPlayer_WeaponServices
    CCSPlayer_WeaponServices::m_flNextAttack = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_WeaponServices", "m_flNextAttack"));
    CCSPlayer_WeaponServices::m_nOldTotalShootPositionHistoryCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_WeaponServices", "m_nOldTotalShootPositionHistoryCount"));
    CCSPlayer_WeaponServices::m_nOldTotalInputHistoryCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_WeaponServices", "m_nOldTotalInputHistoryCount"));
    CCSPlayer_WeaponServices::m_networkAnimTiming = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_WeaponServices", "m_networkAnimTiming"));
    CCSPlayer_WeaponServices::m_bBlockInspectUntilNextGraphUpdate = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSPlayer_WeaponServices", "m_bBlockInspectUntilNextGraphUpdate"));
    // CCSRadarElement
    CCSRadarElement::m_nElementType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSRadarElement", "m_nElementType"));
    CCSRadarElement::m_nElementColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSRadarElement", "m_nElementColor"));
    CCSRadarElement::m_nTeamFilter = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSRadarElement", "m_nTeamFilter"));
    // CCSWeaponBaseVData
    CCSWeaponBaseVData::m_WeaponType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_WeaponType"));
    CCSWeaponBaseVData::m_WeaponCategory = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_WeaponCategory"));
    CCSWeaponBaseVData::m_szAnimSkeleton = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_szAnimSkeleton"));
    CCSWeaponBaseVData::m_vecMuzzlePos0 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_vecMuzzlePos0"));
    CCSWeaponBaseVData::m_vecMuzzlePos1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_vecMuzzlePos1"));
    CCSWeaponBaseVData::m_szTracerParticle = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_szTracerParticle"));
    CCSWeaponBaseVData::m_GearSlot = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_GearSlot"));
    CCSWeaponBaseVData::m_GearSlotPosition = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_GearSlotPosition"));
    CCSWeaponBaseVData::m_DefaultLoadoutSlot = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_DefaultLoadoutSlot"));
    CCSWeaponBaseVData::m_nPrice = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_nPrice"));
    CCSWeaponBaseVData::m_nKillAward = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_nKillAward"));
    CCSWeaponBaseVData::m_nPrimaryReserveAmmoMax = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_nPrimaryReserveAmmoMax"));
    CCSWeaponBaseVData::m_nSecondaryReserveAmmoMax = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_nSecondaryReserveAmmoMax"));
    CCSWeaponBaseVData::m_bMeleeWeapon = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_bMeleeWeapon"));
    CCSWeaponBaseVData::m_bHasBurstMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_bHasBurstMode"));
    CCSWeaponBaseVData::m_bIsRevolver = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_bIsRevolver"));
    CCSWeaponBaseVData::m_bCannotShootUnderwater = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_bCannotShootUnderwater"));
    CCSWeaponBaseVData::m_szName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_szName"));
    CCSWeaponBaseVData::m_eSilencerType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_eSilencerType"));
    CCSWeaponBaseVData::m_bShowCrosshair = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_bShowCrosshair"));
    CCSWeaponBaseVData::m_bIsFullAuto = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_bIsFullAuto"));
    CCSWeaponBaseVData::m_nNumBullets = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_nNumBullets"));
    CCSWeaponBaseVData::m_bReloadsSingleShells = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_bReloadsSingleShells"));
    CCSWeaponBaseVData::m_flCycleTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flCycleTime"));
    CCSWeaponBaseVData::m_flCycleTimeWhenInBurstMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flCycleTimeWhenInBurstMode"));
    CCSWeaponBaseVData::m_flTimeBetweenBurstShots = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flTimeBetweenBurstShots"));
    CCSWeaponBaseVData::m_flMaxSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flMaxSpeed"));
    CCSWeaponBaseVData::m_flSpread = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flSpread"));
    CCSWeaponBaseVData::m_flInaccuracyCrouch = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flInaccuracyCrouch"));
    CCSWeaponBaseVData::m_flInaccuracyStand = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flInaccuracyStand"));
    CCSWeaponBaseVData::m_flInaccuracyJump = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flInaccuracyJump"));
    CCSWeaponBaseVData::m_flInaccuracyLand = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flInaccuracyLand"));
    CCSWeaponBaseVData::m_flInaccuracyLadder = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flInaccuracyLadder"));
    CCSWeaponBaseVData::m_flInaccuracyFire = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flInaccuracyFire"));
    CCSWeaponBaseVData::m_flInaccuracyMove = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flInaccuracyMove"));
    CCSWeaponBaseVData::m_flRecoilAngle = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flRecoilAngle"));
    CCSWeaponBaseVData::m_flRecoilAngleVariance = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flRecoilAngleVariance"));
    CCSWeaponBaseVData::m_flRecoilMagnitude = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flRecoilMagnitude"));
    CCSWeaponBaseVData::m_flRecoilMagnitudeVariance = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flRecoilMagnitudeVariance"));
    CCSWeaponBaseVData::m_nTracerFrequency = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_nTracerFrequency"));
    CCSWeaponBaseVData::m_flInaccuracyJumpInitial = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flInaccuracyJumpInitial"));
    CCSWeaponBaseVData::m_flInaccuracyJumpApex = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flInaccuracyJumpApex"));
    CCSWeaponBaseVData::m_flInaccuracyReload = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flInaccuracyReload"));
    CCSWeaponBaseVData::m_flDeployDuration = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flDeployDuration"));
    CCSWeaponBaseVData::m_flDisallowAttackAfterReloadStartDuration = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flDisallowAttackAfterReloadStartDuration"));
    CCSWeaponBaseVData::m_nBurstShotCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_nBurstShotCount"));
    CCSWeaponBaseVData::m_bAllowBurstHolster = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_bAllowBurstHolster"));
    CCSWeaponBaseVData::m_nRecoilSeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_nRecoilSeed"));
    CCSWeaponBaseVData::m_nSpreadSeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_nSpreadSeed"));
    CCSWeaponBaseVData::m_flAttackMovespeedFactor = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flAttackMovespeedFactor"));
    CCSWeaponBaseVData::m_flInaccuracyPitchShift = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flInaccuracyPitchShift"));
    CCSWeaponBaseVData::m_flInaccuracyAltSoundThreshold = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flInaccuracyAltSoundThreshold"));
    CCSWeaponBaseVData::m_szUseRadioSubtitle = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_szUseRadioSubtitle"));
    CCSWeaponBaseVData::m_bUnzoomsAfterShot = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_bUnzoomsAfterShot"));
    CCSWeaponBaseVData::m_bHideViewModelWhenZoomed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_bHideViewModelWhenZoomed"));
    CCSWeaponBaseVData::m_nZoomLevels = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_nZoomLevels"));
    CCSWeaponBaseVData::m_nZoomFOV1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_nZoomFOV1"));
    CCSWeaponBaseVData::m_nZoomFOV2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_nZoomFOV2"));
    CCSWeaponBaseVData::m_flZoomTime0 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flZoomTime0"));
    CCSWeaponBaseVData::m_flZoomTime1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flZoomTime1"));
    CCSWeaponBaseVData::m_flZoomTime2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flZoomTime2"));
    CCSWeaponBaseVData::m_flIronSightPullUpSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flIronSightPullUpSpeed"));
    CCSWeaponBaseVData::m_flIronSightPutDownSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flIronSightPutDownSpeed"));
    CCSWeaponBaseVData::m_flIronSightFOV = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flIronSightFOV"));
    CCSWeaponBaseVData::m_flIronSightPivotForward = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flIronSightPivotForward"));
    CCSWeaponBaseVData::m_flIronSightLooseness = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flIronSightLooseness"));
    CCSWeaponBaseVData::m_nDamage = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_nDamage"));
    CCSWeaponBaseVData::m_flHeadshotMultiplier = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flHeadshotMultiplier"));
    CCSWeaponBaseVData::m_flArmorRatio = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flArmorRatio"));
    CCSWeaponBaseVData::m_flPenetration = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flPenetration"));
    CCSWeaponBaseVData::m_flRange = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flRange"));
    CCSWeaponBaseVData::m_flRangeModifier = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flRangeModifier"));
    CCSWeaponBaseVData::m_flFlinchVelocityModifierLarge = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flFlinchVelocityModifierLarge"));
    CCSWeaponBaseVData::m_flFlinchVelocityModifierSmall = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flFlinchVelocityModifierSmall"));
    CCSWeaponBaseVData::m_flRecoveryTimeCrouch = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flRecoveryTimeCrouch"));
    CCSWeaponBaseVData::m_flRecoveryTimeStand = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flRecoveryTimeStand"));
    CCSWeaponBaseVData::m_flRecoveryTimeCrouchFinal = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flRecoveryTimeCrouchFinal"));
    CCSWeaponBaseVData::m_flRecoveryTimeStandFinal = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flRecoveryTimeStandFinal"));
    CCSWeaponBaseVData::m_nRecoveryTransitionStartBullet = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_nRecoveryTransitionStartBullet"));
    CCSWeaponBaseVData::m_nRecoveryTransitionEndBullet = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_nRecoveryTransitionEndBullet"));
    CCSWeaponBaseVData::m_flThrowVelocity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_flThrowVelocity"));
    CCSWeaponBaseVData::m_vSmokeColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_vSmokeColor"));
    CCSWeaponBaseVData::m_szAnimClass = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCSWeaponBaseVData", "m_szAnimClass"));
    // CCashStack
    CCashStack::m_nCashStackValue = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCashStack", "m_nCashStackValue"));
    // CChoreoComponent
    CChoreoComponent::__m_pChainEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CChoreoComponent", "__m_pChainEntity"));
    CChoreoComponent::m_hOwner = static_cast<std::ptrdiff_t>(resolve("client.dll", "CChoreoComponent", "m_hOwner"));
    CChoreoComponent::m_nExernalChoreoGraphCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CChoreoComponent", "m_nExernalChoreoGraphCount"));
    CChoreoComponent::m_sActiveExternalChoreoGraphSlotID = static_cast<std::ptrdiff_t>(resolve("client.dll", "CChoreoComponent", "m_sActiveExternalChoreoGraphSlotID"));
    CChoreoComponent::m_nNextSceneEventId = static_cast<std::ptrdiff_t>(resolve("client.dll", "CChoreoComponent", "m_nNextSceneEventId"));
    CChoreoComponent::m_flAllowResponsesEndTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CChoreoComponent", "m_flAllowResponsesEndTime"));
    // CCitadelSoundOpvarSetOBB
    CCitadelSoundOpvarSetOBB::m_iszStackName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCitadelSoundOpvarSetOBB", "m_iszStackName"));
    CCitadelSoundOpvarSetOBB::m_iszOperatorName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCitadelSoundOpvarSetOBB", "m_iszOperatorName"));
    CCitadelSoundOpvarSetOBB::m_iszOpvarName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCitadelSoundOpvarSetOBB", "m_iszOpvarName"));
    CCitadelSoundOpvarSetOBB::m_vDistanceInnerMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCitadelSoundOpvarSetOBB", "m_vDistanceInnerMins"));
    CCitadelSoundOpvarSetOBB::m_vDistanceInnerMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCitadelSoundOpvarSetOBB", "m_vDistanceInnerMaxs"));
    CCitadelSoundOpvarSetOBB::m_vDistanceOuterMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCitadelSoundOpvarSetOBB", "m_vDistanceOuterMins"));
    CCitadelSoundOpvarSetOBB::m_vDistanceOuterMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCitadelSoundOpvarSetOBB", "m_vDistanceOuterMaxs"));
    CCitadelSoundOpvarSetOBB::m_nAABBDirection = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCitadelSoundOpvarSetOBB", "m_nAABBDirection"));
    // CClientAlphaProperty
    CClientAlphaProperty::m_nDistFadeStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "CClientAlphaProperty", "m_nDistFadeStart"));
    CClientAlphaProperty::m_nDistFadeEnd = static_cast<std::ptrdiff_t>(resolve("client.dll", "CClientAlphaProperty", "m_nDistFadeEnd"));
    CClientAlphaProperty::m_nDesyncOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "CClientAlphaProperty", "m_nDesyncOffset"));
    CClientAlphaProperty::m_bAlphaOverride = static_cast<std::ptrdiff_t>(resolve("client.dll", "CClientAlphaProperty", "m_bAlphaOverride"));
    CClientAlphaProperty::m_bShadowAlphaOverride = static_cast<std::ptrdiff_t>(resolve("client.dll", "CClientAlphaProperty", "m_bShadowAlphaOverride"));
    CClientAlphaProperty::m_nRenderMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "CClientAlphaProperty", "m_nRenderMode"));
    CClientAlphaProperty::m_nRenderFX = static_cast<std::ptrdiff_t>(resolve("client.dll", "CClientAlphaProperty", "m_nRenderFX"));
    CClientAlphaProperty::m_nAlpha = static_cast<std::ptrdiff_t>(resolve("client.dll", "CClientAlphaProperty", "m_nAlpha"));
    CClientAlphaProperty::m_flFadeScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "CClientAlphaProperty", "m_flFadeScale"));
    CClientAlphaProperty::m_flRenderFxStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CClientAlphaProperty", "m_flRenderFxStartTime"));
    CClientAlphaProperty::m_flRenderFxDuration = static_cast<std::ptrdiff_t>(resolve("client.dll", "CClientAlphaProperty", "m_flRenderFxDuration"));
    // CCollisionProperty
    CCollisionProperty::m_collisionAttribute = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCollisionProperty", "m_collisionAttribute"));
    CCollisionProperty::m_vecMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCollisionProperty", "m_vecMins"));
    CCollisionProperty::m_vecMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCollisionProperty", "m_vecMaxs"));
    CCollisionProperty::m_usSolidFlags = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCollisionProperty", "m_usSolidFlags"));
    CCollisionProperty::m_nSolidType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCollisionProperty", "m_nSolidType"));
    CCollisionProperty::m_triggerBloat = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCollisionProperty", "m_triggerBloat"));
    CCollisionProperty::m_nSurroundType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCollisionProperty", "m_nSurroundType"));
    CCollisionProperty::m_CollisionGroup = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCollisionProperty", "m_CollisionGroup"));
    CCollisionProperty::m_nEnablePhysics = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCollisionProperty", "m_nEnablePhysics"));
    CCollisionProperty::m_flBoundingRadius = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCollisionProperty", "m_flBoundingRadius"));
    CCollisionProperty::m_vecSpecifiedSurroundingMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCollisionProperty", "m_vecSpecifiedSurroundingMins"));
    CCollisionProperty::m_vecSpecifiedSurroundingMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCollisionProperty", "m_vecSpecifiedSurroundingMaxs"));
    CCollisionProperty::m_vecSurroundingMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCollisionProperty", "m_vecSurroundingMaxs"));
    CCollisionProperty::m_vecSurroundingMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCollisionProperty", "m_vecSurroundingMins"));
    CCollisionProperty::m_vCapsuleCenter1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCollisionProperty", "m_vCapsuleCenter1"));
    CCollisionProperty::m_vCapsuleCenter2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCollisionProperty", "m_vCapsuleCenter2"));
    CCollisionProperty::m_flCapsuleRadius = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCollisionProperty", "m_flCapsuleRadius"));
    // CCompositeMaterialEditorDoc
    CCompositeMaterialEditorDoc::m_nVersion = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCompositeMaterialEditorDoc", "m_nVersion"));
    CCompositeMaterialEditorDoc::m_Points = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCompositeMaterialEditorDoc", "m_Points"));
    CCompositeMaterialEditorDoc::m_KVthumbnail = static_cast<std::ptrdiff_t>(resolve("client.dll", "CCompositeMaterialEditorDoc", "m_KVthumbnail"));
    // CDamageRecord
    CDamageRecord::m_PlayerDamager = static_cast<std::ptrdiff_t>(resolve("client.dll", "CDamageRecord", "m_PlayerDamager"));
    CDamageRecord::m_PlayerRecipient = static_cast<std::ptrdiff_t>(resolve("client.dll", "CDamageRecord", "m_PlayerRecipient"));
    CDamageRecord::m_hPlayerControllerDamager = static_cast<std::ptrdiff_t>(resolve("client.dll", "CDamageRecord", "m_hPlayerControllerDamager"));
    CDamageRecord::m_hPlayerControllerRecipient = static_cast<std::ptrdiff_t>(resolve("client.dll", "CDamageRecord", "m_hPlayerControllerRecipient"));
    CDamageRecord::m_szPlayerDamagerName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CDamageRecord", "m_szPlayerDamagerName"));
    CDamageRecord::m_szPlayerRecipientName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CDamageRecord", "m_szPlayerRecipientName"));
    CDamageRecord::m_DamagerXuid = static_cast<std::ptrdiff_t>(resolve("client.dll", "CDamageRecord", "m_DamagerXuid"));
    CDamageRecord::m_RecipientXuid = static_cast<std::ptrdiff_t>(resolve("client.dll", "CDamageRecord", "m_RecipientXuid"));
    CDamageRecord::m_flBulletsDamage = static_cast<std::ptrdiff_t>(resolve("client.dll", "CDamageRecord", "m_flBulletsDamage"));
    CDamageRecord::m_flDamage = static_cast<std::ptrdiff_t>(resolve("client.dll", "CDamageRecord", "m_flDamage"));
    CDamageRecord::m_flActualHealthRemoved = static_cast<std::ptrdiff_t>(resolve("client.dll", "CDamageRecord", "m_flActualHealthRemoved"));
    CDamageRecord::m_iNumHits = static_cast<std::ptrdiff_t>(resolve("client.dll", "CDamageRecord", "m_iNumHits"));
    CDamageRecord::m_iLastBulletUpdate = static_cast<std::ptrdiff_t>(resolve("client.dll", "CDamageRecord", "m_iLastBulletUpdate"));
    CDamageRecord::m_bIsOtherEnemy = static_cast<std::ptrdiff_t>(resolve("client.dll", "CDamageRecord", "m_bIsOtherEnemy"));
    CDamageRecord::m_killType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CDamageRecord", "m_killType"));
    // CDestructiblePartsComponent
    CDestructiblePartsComponent::__m_pChainEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CDestructiblePartsComponent", "__m_pChainEntity"));
    CDestructiblePartsComponent::m_vecDamageTakenByHitGroup = static_cast<std::ptrdiff_t>(resolve("client.dll", "CDestructiblePartsComponent", "m_vecDamageTakenByHitGroup"));
    CDestructiblePartsComponent::m_hOwner = static_cast<std::ptrdiff_t>(resolve("client.dll", "CDestructiblePartsComponent", "m_hOwner"));
    CDestructiblePartsComponent::m_pAnimGraphDestructibleGraphController = static_cast<std::ptrdiff_t>(resolve("client.dll", "CDestructiblePartsComponent", "m_pAnimGraphDestructibleGraphController"));
    // CEconItemAttribute
    CEconItemAttribute::m_iAttributeDefinitionIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEconItemAttribute", "m_iAttributeDefinitionIndex"));
    CEconItemAttribute::m_flValue = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEconItemAttribute", "m_flValue"));
    CEconItemAttribute::m_flInitialValue = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEconItemAttribute", "m_flInitialValue"));
    CEconItemAttribute::m_nRefundableCurrency = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEconItemAttribute", "m_nRefundableCurrency"));
    CEconItemAttribute::m_bSetBonus = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEconItemAttribute", "m_bSetBonus"));
    // CEntityIdentity
    CEntityIdentity::m_nameStringTableIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEntityIdentity", "m_nameStringTableIndex"));
    CEntityIdentity::m_name = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEntityIdentity", "m_name"));
    CEntityIdentity::m_designerName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEntityIdentity", "m_designerName"));
    CEntityIdentity::m_flags = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEntityIdentity", "m_flags"));
    CEntityIdentity::m_worldGroupId = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEntityIdentity", "m_worldGroupId"));
    CEntityIdentity::m_fDataObjectTypes = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEntityIdentity", "m_fDataObjectTypes"));
    CEntityIdentity::m_PathIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEntityIdentity", "m_PathIndex"));
    CEntityIdentity::m_pAttributes = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEntityIdentity", "m_pAttributes"));
    CEntityIdentity::m_pPrev = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEntityIdentity", "m_pPrev"));
    CEntityIdentity::m_pNext = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEntityIdentity", "m_pNext"));
    CEntityIdentity::m_pPrevByClass = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEntityIdentity", "m_pPrevByClass"));
    CEntityIdentity::m_pNextByClass = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEntityIdentity", "m_pNextByClass"));
    // CEntityInstance
    CEntityInstance::m_iszPrivateVScripts = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEntityInstance", "m_iszPrivateVScripts"));
    CEntityInstance::m_pEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEntityInstance", "m_pEntity"));
    CEntityInstance::m_CScriptComponent = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEntityInstance", "m_CScriptComponent"));
    // CEnvSoundscape
    CEnvSoundscape::m_OnPlay = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEnvSoundscape", "m_OnPlay"));
    CEnvSoundscape::m_flRadius = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEnvSoundscape", "m_flRadius"));
    CEnvSoundscape::m_soundEventName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEnvSoundscape", "m_soundEventName"));
    CEnvSoundscape::m_bOverrideWithEvent = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEnvSoundscape", "m_bOverrideWithEvent"));
    CEnvSoundscape::m_soundscapeIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEnvSoundscape", "m_soundscapeIndex"));
    CEnvSoundscape::m_soundscapeEntityListId = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEnvSoundscape", "m_soundscapeEntityListId"));
    CEnvSoundscape::m_positionNames = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEnvSoundscape", "m_positionNames"));
    CEnvSoundscape::m_hProxySoundscape = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEnvSoundscape", "m_hProxySoundscape"));
    CEnvSoundscape::m_bDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEnvSoundscape", "m_bDisabled"));
    CEnvSoundscape::m_soundscapeName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEnvSoundscape", "m_soundscapeName"));
    CEnvSoundscape::m_soundEventHash = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEnvSoundscape", "m_soundEventHash"));
    // CEnvSoundscapeProxy
    CEnvSoundscapeProxy::m_MainSoundscapeName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CEnvSoundscapeProxy", "m_MainSoundscapeName"));
    // CExplosionTypeData
    CExplosionTypeData::m_SoundName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CExplosionTypeData", "m_SoundName"));
    CExplosionTypeData::m_ParticleEffect = static_cast<std::ptrdiff_t>(resolve("client.dll", "CExplosionTypeData", "m_ParticleEffect"));
    CExplosionTypeData::m_bIsIncindiary = static_cast<std::ptrdiff_t>(resolve("client.dll", "CExplosionTypeData", "m_bIsIncindiary"));
    CExplosionTypeData::m_bHasForces = static_cast<std::ptrdiff_t>(resolve("client.dll", "CExplosionTypeData", "m_bHasForces"));
    CExplosionTypeData::m_DecalType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CExplosionTypeData", "m_DecalType"));
    // CFilterAttributeInt
    CFilterAttributeInt::m_sAttributeName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFilterAttributeInt", "m_sAttributeName"));
    // CFilterClass
    CFilterClass::m_iFilterClass = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFilterClass", "m_iFilterClass"));
    // CFilterMassGreater
    CFilterMassGreater::m_fFilterMass = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFilterMassGreater", "m_fFilterMass"));
    // CFilterModel
    CFilterModel::m_iFilterModel = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFilterModel", "m_iFilterModel"));
    // CFilterMultiple
    CFilterMultiple::m_nFilterType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFilterMultiple", "m_nFilterType"));
    CFilterMultiple::m_iFilterName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFilterMultiple", "m_iFilterName"));
    CFilterMultiple::m_hFilter = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFilterMultiple", "m_hFilter"));
    // CFilterName
    CFilterName::m_iFilterName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFilterName", "m_iFilterName"));
    // CFilterProximity
    CFilterProximity::m_flRadius = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFilterProximity", "m_flRadius"));
    // CFilterTeam
    CFilterTeam::m_iFilterTeam = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFilterTeam", "m_iFilterTeam"));
    // CFlashlightEffect
    CFlashlightEffect::m_bIsOn = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFlashlightEffect", "m_bIsOn"));
    CFlashlightEffect::m_bMuzzleFlashEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFlashlightEffect", "m_bMuzzleFlashEnabled"));
    CFlashlightEffect::m_flMuzzleFlashBrightness = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFlashlightEffect", "m_flMuzzleFlashBrightness"));
    CFlashlightEffect::m_quatMuzzleFlashOrientation = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFlashlightEffect", "m_quatMuzzleFlashOrientation"));
    CFlashlightEffect::m_vecMuzzleFlashOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFlashlightEffect", "m_vecMuzzleFlashOrigin"));
    CFlashlightEffect::m_flFov = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFlashlightEffect", "m_flFov"));
    CFlashlightEffect::m_flFarZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFlashlightEffect", "m_flFarZ"));
    CFlashlightEffect::m_flLinearAtten = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFlashlightEffect", "m_flLinearAtten"));
    CFlashlightEffect::m_bCastsShadows = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFlashlightEffect", "m_bCastsShadows"));
    CFlashlightEffect::m_flCurrentPullBackDist = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFlashlightEffect", "m_flCurrentPullBackDist"));
    CFlashlightEffect::m_FlashlightTexture = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFlashlightEffect", "m_FlashlightTexture"));
    CFlashlightEffect::m_MuzzleFlashTexture = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFlashlightEffect", "m_MuzzleFlashTexture"));
    CFlashlightEffect::m_textureName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFlashlightEffect", "m_textureName"));
    // CFuncWater
    CFuncWater::m_BuoyancyHelper = static_cast<std::ptrdiff_t>(resolve("client.dll", "CFuncWater", "m_BuoyancyHelper"));
    // CGameSceneNode
    CGameSceneNode::m_nodeToWorld = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_nodeToWorld"));
    CGameSceneNode::m_pOwner = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_pOwner"));
    CGameSceneNode::m_pParent = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_pParent"));
    CGameSceneNode::m_pChild = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_pChild"));
    CGameSceneNode::m_pNextSibling = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_pNextSibling"));
    CGameSceneNode::m_hParent = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_hParent"));
    CGameSceneNode::m_vecOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_vecOrigin"));
    CGameSceneNode::m_angRotation = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_angRotation"));
    CGameSceneNode::m_flScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_flScale"));
    CGameSceneNode::m_vecAbsOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_vecAbsOrigin"));
    CGameSceneNode::m_angAbsRotation = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_angAbsRotation"));
    CGameSceneNode::m_flAbsScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_flAbsScale"));
    CGameSceneNode::m_vecWrappedLocalOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_vecWrappedLocalOrigin"));
    CGameSceneNode::m_angWrappedLocalRotation = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_angWrappedLocalRotation"));
    CGameSceneNode::m_flWrappedScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_flWrappedScale"));
    CGameSceneNode::m_nParentAttachmentOrBone = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_nParentAttachmentOrBone"));
    CGameSceneNode::m_bDebugAbsOriginChanges = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_bDebugAbsOriginChanges"));
    CGameSceneNode::m_bDormant = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_bDormant"));
    CGameSceneNode::m_bForceParentToBeNetworked = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_bForceParentToBeNetworked"));
    CGameSceneNode::m_bDirtyHierarchy = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_bDirtyHierarchy"));
    CGameSceneNode::m_bDirtyBoneMergeInfo = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_bDirtyBoneMergeInfo"));
    CGameSceneNode::m_bNetworkedPositionChanged = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_bNetworkedPositionChanged"));
    CGameSceneNode::m_bNetworkedAnglesChanged = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_bNetworkedAnglesChanged"));
    CGameSceneNode::m_bNetworkedScaleChanged = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_bNetworkedScaleChanged"));
    CGameSceneNode::m_bWillBeCallingPostDataUpdate = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_bWillBeCallingPostDataUpdate"));
    CGameSceneNode::m_bBoneMergeFlex = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_bBoneMergeFlex"));
    CGameSceneNode::m_nLatchAbsOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_nLatchAbsOrigin"));
    CGameSceneNode::m_bDirtyBoneMergeBoneToRoot = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_bDirtyBoneMergeBoneToRoot"));
    CGameSceneNode::m_nHierarchicalDepth = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_nHierarchicalDepth"));
    CGameSceneNode::m_nHierarchyType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_nHierarchyType"));
    CGameSceneNode::m_nDoNotSetAnimTimeInInvalidatePhysicsCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_nDoNotSetAnimTimeInInvalidatePhysicsCount"));
    CGameSceneNode::m_name = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_name"));
    CGameSceneNode::m_hierarchyAttachName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_hierarchyAttachName"));
    CGameSceneNode::m_flClientLocalScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNode", "m_flClientLocalScale"));
    // CGameSceneNodeHandle
    CGameSceneNodeHandle::m_hOwner = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNodeHandle", "m_hOwner"));
    CGameSceneNodeHandle::m_name = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGameSceneNodeHandle", "m_name"));
    // CGlobalLightBase
    CGlobalLightBase::m_bSpotLight = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_bSpotLight"));
    CGlobalLightBase::m_SpotLightOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_SpotLightOrigin"));
    CGlobalLightBase::m_SpotLightAngles = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_SpotLightAngles"));
    CGlobalLightBase::m_ShadowDirection = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_ShadowDirection"));
    CGlobalLightBase::m_AmbientDirection = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_AmbientDirection"));
    CGlobalLightBase::m_SpecularDirection = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_SpecularDirection"));
    CGlobalLightBase::m_InspectorSpecularDirection = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_InspectorSpecularDirection"));
    CGlobalLightBase::m_flSpecularPower = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_flSpecularPower"));
    CGlobalLightBase::m_flSpecularIndependence = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_flSpecularIndependence"));
    CGlobalLightBase::m_SpecularColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_SpecularColor"));
    CGlobalLightBase::m_bStartDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_bStartDisabled"));
    CGlobalLightBase::m_bEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_bEnabled"));
    CGlobalLightBase::m_LightColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_LightColor"));
    CGlobalLightBase::m_AmbientColor1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_AmbientColor1"));
    CGlobalLightBase::m_AmbientColor2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_AmbientColor2"));
    CGlobalLightBase::m_AmbientColor3 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_AmbientColor3"));
    CGlobalLightBase::m_flSunDistance = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_flSunDistance"));
    CGlobalLightBase::m_flFOV = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_flFOV"));
    CGlobalLightBase::m_flNearZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_flNearZ"));
    CGlobalLightBase::m_flFarZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_flFarZ"));
    CGlobalLightBase::m_bEnableShadows = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_bEnableShadows"));
    CGlobalLightBase::m_bOldEnableShadows = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_bOldEnableShadows"));
    CGlobalLightBase::m_bBackgroundClearNotRequired = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_bBackgroundClearNotRequired"));
    CGlobalLightBase::m_flCloudScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_flCloudScale"));
    CGlobalLightBase::m_flCloud1Speed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_flCloud1Speed"));
    CGlobalLightBase::m_flCloud1Direction = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_flCloud1Direction"));
    CGlobalLightBase::m_flCloud2Speed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_flCloud2Speed"));
    CGlobalLightBase::m_flCloud2Direction = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_flCloud2Direction"));
    CGlobalLightBase::m_flAmbientScale1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_flAmbientScale1"));
    CGlobalLightBase::m_flAmbientScale2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_flAmbientScale2"));
    CGlobalLightBase::m_flGroundScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_flGroundScale"));
    CGlobalLightBase::m_flLightScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_flLightScale"));
    CGlobalLightBase::m_flFoWDarkness = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_flFoWDarkness"));
    CGlobalLightBase::m_bEnableSeparateSkyboxFog = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_bEnableSeparateSkyboxFog"));
    CGlobalLightBase::m_vFowColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_vFowColor"));
    CGlobalLightBase::m_ViewOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_ViewOrigin"));
    CGlobalLightBase::m_ViewAngles = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_ViewAngles"));
    CGlobalLightBase::m_flViewFoV = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_flViewFoV"));
    CGlobalLightBase::m_WorldPoints = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_WorldPoints"));
    CGlobalLightBase::m_vFogOffsetLayer0 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_vFogOffsetLayer0"));
    CGlobalLightBase::m_vFogOffsetLayer1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_vFogOffsetLayer1"));
    CGlobalLightBase::m_hEnvWind = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_hEnvWind"));
    CGlobalLightBase::m_hEnvSky = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlobalLightBase", "m_hEnvSky"));
    // CGlowProperty
    CGlowProperty::m_fGlowColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlowProperty", "m_fGlowColor"));
    CGlowProperty::m_iGlowType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlowProperty", "m_iGlowType"));
    CGlowProperty::m_iGlowTeam = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlowProperty", "m_iGlowTeam"));
    CGlowProperty::m_nGlowRange = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlowProperty", "m_nGlowRange"));
    CGlowProperty::m_nGlowRangeMin = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlowProperty", "m_nGlowRangeMin"));
    CGlowProperty::m_glowColorOverride = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlowProperty", "m_glowColorOverride"));
    CGlowProperty::m_bFlashing = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlowProperty", "m_bFlashing"));
    CGlowProperty::m_flGlowTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlowProperty", "m_flGlowTime"));
    CGlowProperty::m_flGlowStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlowProperty", "m_flGlowStartTime"));
    CGlowProperty::m_bEligibleForScreenHighlight = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlowProperty", "m_bEligibleForScreenHighlight"));
    CGlowProperty::m_bGlowing = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGlowProperty", "m_bGlowing"));
    // CGrenadeTracer
    CGrenadeTracer::m_flTracerDuration = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGrenadeTracer", "m_flTracerDuration"));
    CGrenadeTracer::m_nType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CGrenadeTracer", "m_nType"));
    // CHitboxComponent
    CHitboxComponent::m_flBoundsExpandRadius = static_cast<std::ptrdiff_t>(resolve("client.dll", "CHitboxComponent", "m_flBoundsExpandRadius"));
    // CInfoDynamicShadowHint
    CInfoDynamicShadowHint::m_bDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoDynamicShadowHint", "m_bDisabled"));
    CInfoDynamicShadowHint::m_flRange = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoDynamicShadowHint", "m_flRange"));
    CInfoDynamicShadowHint::m_nImportance = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoDynamicShadowHint", "m_nImportance"));
    CInfoDynamicShadowHint::m_nLightChoice = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoDynamicShadowHint", "m_nLightChoice"));
    CInfoDynamicShadowHint::m_hLight = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoDynamicShadowHint", "m_hLight"));
    // CInfoDynamicShadowHintBox
    CInfoDynamicShadowHintBox::m_vBoxMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoDynamicShadowHintBox", "m_vBoxMins"));
    CInfoDynamicShadowHintBox::m_vBoxMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoDynamicShadowHintBox", "m_vBoxMaxs"));
    // CInfoFan
    CInfoFan::m_fFanForceMaxRadius = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoFan", "m_fFanForceMaxRadius"));
    CInfoFan::m_fFanForceMinRadius = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoFan", "m_fFanForceMinRadius"));
    CInfoFan::m_flCurveDistRange = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoFan", "m_flCurveDistRange"));
    CInfoFan::m_FanForceCurveString = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoFan", "m_FanForceCurveString"));
    // CInfoOffscreenPanoramaTexture
    CInfoOffscreenPanoramaTexture::m_bDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoOffscreenPanoramaTexture", "m_bDisabled"));
    CInfoOffscreenPanoramaTexture::m_bEnableMipGen = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoOffscreenPanoramaTexture", "m_bEnableMipGen"));
    CInfoOffscreenPanoramaTexture::m_nResolutionX = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoOffscreenPanoramaTexture", "m_nResolutionX"));
    CInfoOffscreenPanoramaTexture::m_nResolutionY = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoOffscreenPanoramaTexture", "m_nResolutionY"));
    CInfoOffscreenPanoramaTexture::m_szPanelType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoOffscreenPanoramaTexture", "m_szPanelType"));
    CInfoOffscreenPanoramaTexture::m_szLayoutFileName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoOffscreenPanoramaTexture", "m_szLayoutFileName"));
    CInfoOffscreenPanoramaTexture::m_RenderAttrName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoOffscreenPanoramaTexture", "m_RenderAttrName"));
    CInfoOffscreenPanoramaTexture::m_TargetEntities = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoOffscreenPanoramaTexture", "m_TargetEntities"));
    CInfoOffscreenPanoramaTexture::m_nTargetChangeCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoOffscreenPanoramaTexture", "m_nTargetChangeCount"));
    CInfoOffscreenPanoramaTexture::m_vecCSSClasses = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoOffscreenPanoramaTexture", "m_vecCSSClasses"));
    CInfoOffscreenPanoramaTexture::m_szTargetsName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoOffscreenPanoramaTexture", "m_szTargetsName"));
    CInfoOffscreenPanoramaTexture::m_AdditionalTargetEntities = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoOffscreenPanoramaTexture", "m_AdditionalTargetEntities"));
    CInfoOffscreenPanoramaTexture::m_bCheckCSSClasses = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoOffscreenPanoramaTexture", "m_bCheckCSSClasses"));
    // CInfoWorldLayer
    CInfoWorldLayer::m_pOutputOnEntitiesSpawned = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoWorldLayer", "m_pOutputOnEntitiesSpawned"));
    CInfoWorldLayer::m_worldName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoWorldLayer", "m_worldName"));
    CInfoWorldLayer::m_layerName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoWorldLayer", "m_layerName"));
    CInfoWorldLayer::m_bWorldLayerVisible = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoWorldLayer", "m_bWorldLayerVisible"));
    CInfoWorldLayer::m_bEntitiesSpawned = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoWorldLayer", "m_bEntitiesSpawned"));
    CInfoWorldLayer::m_bCreateAsChildSpawnGroup = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoWorldLayer", "m_bCreateAsChildSpawnGroup"));
    CInfoWorldLayer::m_hLayerSpawnGroup = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoWorldLayer", "m_hLayerSpawnGroup"));
    CInfoWorldLayer::m_bWorldLayerActuallyVisible = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInfoWorldLayer", "m_bWorldLayerActuallyVisible"));
    // CInterpolatedValue
    CInterpolatedValue::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInterpolatedValue", "m_flStartTime"));
    CInterpolatedValue::m_flEndTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInterpolatedValue", "m_flEndTime"));
    CInterpolatedValue::m_flStartValue = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInterpolatedValue", "m_flStartValue"));
    CInterpolatedValue::m_flEndValue = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInterpolatedValue", "m_flEndValue"));
    CInterpolatedValue::m_nInterpType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInterpolatedValue", "m_nInterpType"));
    // CInventoryImageData
    CInventoryImageData::m_nNodeType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInventoryImageData", "m_nNodeType"));
    CInventoryImageData::name = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInventoryImageData", "name"));
    CInventoryImageData::inventory_image_data = static_cast<std::ptrdiff_t>(resolve("client.dll", "CInventoryImageData", "inventory_image_data"));
    // CLightComponent
    CLightComponent::__m_pChainEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "__m_pChainEntity"));
    CLightComponent::m_Color = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_Color"));
    CLightComponent::m_SecondaryColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_SecondaryColor"));
    CLightComponent::m_flBrightness = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flBrightness"));
    CLightComponent::m_flBrightnessScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flBrightnessScale"));
    CLightComponent::m_flBrightnessMult = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flBrightnessMult"));
    CLightComponent::m_flRange = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flRange"));
    CLightComponent::m_flFalloff = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flFalloff"));
    CLightComponent::m_flAttenuation0 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flAttenuation0"));
    CLightComponent::m_flAttenuation1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flAttenuation1"));
    CLightComponent::m_flAttenuation2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flAttenuation2"));
    CLightComponent::m_flTheta = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flTheta"));
    CLightComponent::m_flPhi = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flPhi"));
    CLightComponent::m_hLightCookie = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_hLightCookie"));
    CLightComponent::m_nCascades = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_nCascades"));
    CLightComponent::m_nCastShadows = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_nCastShadows"));
    CLightComponent::m_nShadowWidth = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_nShadowWidth"));
    CLightComponent::m_nShadowHeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_nShadowHeight"));
    CLightComponent::m_bRenderDiffuse = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_bRenderDiffuse"));
    CLightComponent::m_nRenderSpecular = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_nRenderSpecular"));
    CLightComponent::m_bRenderTransmissive = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_bRenderTransmissive"));
    CLightComponent::m_flOrthoLightWidth = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flOrthoLightWidth"));
    CLightComponent::m_flOrthoLightHeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flOrthoLightHeight"));
    CLightComponent::m_nStyle = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_nStyle"));
    CLightComponent::m_Pattern = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_Pattern"));
    CLightComponent::m_nCascadeRenderStaticObjects = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_nCascadeRenderStaticObjects"));
    CLightComponent::m_flShadowCascadeCrossFade = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flShadowCascadeCrossFade"));
    CLightComponent::m_flShadowCascadeDistanceFade = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flShadowCascadeDistanceFade"));
    CLightComponent::m_flShadowCascadeDistance0 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flShadowCascadeDistance0"));
    CLightComponent::m_flShadowCascadeDistance1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flShadowCascadeDistance1"));
    CLightComponent::m_flShadowCascadeDistance2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flShadowCascadeDistance2"));
    CLightComponent::m_flShadowCascadeDistance3 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flShadowCascadeDistance3"));
    CLightComponent::m_nShadowCascadeResolution0 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_nShadowCascadeResolution0"));
    CLightComponent::m_nShadowCascadeResolution1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_nShadowCascadeResolution1"));
    CLightComponent::m_nShadowCascadeResolution2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_nShadowCascadeResolution2"));
    CLightComponent::m_nShadowCascadeResolution3 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_nShadowCascadeResolution3"));
    CLightComponent::m_bUsesBakedShadowing = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_bUsesBakedShadowing"));
    CLightComponent::m_nShadowPriority = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_nShadowPriority"));
    CLightComponent::m_nBakedShadowIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_nBakedShadowIndex"));
    CLightComponent::m_nLightPathUniqueId = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_nLightPathUniqueId"));
    CLightComponent::m_nLightMapUniqueId = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_nLightMapUniqueId"));
    CLightComponent::m_bRenderToCubemaps = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_bRenderToCubemaps"));
    CLightComponent::m_bAllowSSTGeneration = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_bAllowSSTGeneration"));
    CLightComponent::m_nDirectLight = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_nDirectLight"));
    CLightComponent::m_nBounceLight = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_nBounceLight"));
    CLightComponent::m_flBounceScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flBounceScale"));
    CLightComponent::m_flFadeMinDist = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flFadeMinDist"));
    CLightComponent::m_flFadeMaxDist = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flFadeMaxDist"));
    CLightComponent::m_flShadowFadeMinDist = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flShadowFadeMinDist"));
    CLightComponent::m_flShadowFadeMaxDist = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flShadowFadeMaxDist"));
    CLightComponent::m_bEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_bEnabled"));
    CLightComponent::m_bFlicker = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_bFlicker"));
    CLightComponent::m_bPrecomputedFieldsValid = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_bPrecomputedFieldsValid"));
    CLightComponent::m_vPrecomputedBoundsMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_vPrecomputedBoundsMins"));
    CLightComponent::m_vPrecomputedBoundsMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_vPrecomputedBoundsMaxs"));
    CLightComponent::m_vPrecomputedOBBOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_vPrecomputedOBBOrigin"));
    CLightComponent::m_vPrecomputedOBBAngles = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_vPrecomputedOBBAngles"));
    CLightComponent::m_vPrecomputedOBBExtent = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_vPrecomputedOBBExtent"));
    CLightComponent::m_flPrecomputedMaxRange = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flPrecomputedMaxRange"));
    CLightComponent::m_nFogLightingMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_nFogLightingMode"));
    CLightComponent::m_flFogContributionStength = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flFogContributionStength"));
    CLightComponent::m_flNearClipPlane = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flNearClipPlane"));
    CLightComponent::m_SkyColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_SkyColor"));
    CLightComponent::m_flSkyIntensity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flSkyIntensity"));
    CLightComponent::m_SkyAmbientBounce = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_SkyAmbientBounce"));
    CLightComponent::m_bUseSecondaryColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_bUseSecondaryColor"));
    CLightComponent::m_bMixedShadows = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_bMixedShadows"));
    CLightComponent::m_flLightStyleStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flLightStyleStartTime"));
    CLightComponent::m_flCapsuleLength = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flCapsuleLength"));
    CLightComponent::m_flMinRoughness = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flMinRoughness"));
    CLightComponent::m_bAmbientOcclusionProxyOverride = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_bAmbientOcclusionProxyOverride"));
    CLightComponent::m_hAmbientOcclusionProxyPosition0 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_hAmbientOcclusionProxyPosition0"));
    CLightComponent::m_hAmbientOcclusionProxyPosition1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_hAmbientOcclusionProxyPosition1"));
    CLightComponent::m_hAmbientOcclusionProxyPosition2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_hAmbientOcclusionProxyPosition2"));
    CLightComponent::m_hAmbientOcclusionProxyPosition3 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_hAmbientOcclusionProxyPosition3"));
    CLightComponent::m_flAmbientOcclusionProxyStrength0 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flAmbientOcclusionProxyStrength0"));
    CLightComponent::m_flAmbientOcclusionProxyStrength1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flAmbientOcclusionProxyStrength1"));
    CLightComponent::m_flAmbientOcclusionProxyStrength2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flAmbientOcclusionProxyStrength2"));
    CLightComponent::m_flAmbientOcclusionProxyStrength3 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flAmbientOcclusionProxyStrength3"));
    CLightComponent::m_flAmbientOcclusionProxyAmbientStrength = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flAmbientOcclusionProxyAmbientStrength"));
    CLightComponent::m_flAmbientOcclusionProxyConeAngle0 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flAmbientOcclusionProxyConeAngle0"));
    CLightComponent::m_flAmbientOcclusionProxyConeAngle1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flAmbientOcclusionProxyConeAngle1"));
    CLightComponent::m_flAmbientOcclusionProxyConeAngle2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flAmbientOcclusionProxyConeAngle2"));
    CLightComponent::m_flAmbientOcclusionProxyConeAngle3 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLightComponent", "m_flAmbientOcclusionProxyConeAngle3"));
    // CLogicRelay
    CLogicRelay::m_OnSpawn = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLogicRelay", "m_OnSpawn"));
    CLogicRelay::m_OnTrigger = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLogicRelay", "m_OnTrigger"));
    CLogicRelay::m_bDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLogicRelay", "m_bDisabled"));
    CLogicRelay::m_bWaitForRefire = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLogicRelay", "m_bWaitForRefire"));
    CLogicRelay::m_bTriggerOnce = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLogicRelay", "m_bTriggerOnce"));
    CLogicRelay::m_bFastRetrigger = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLogicRelay", "m_bFastRetrigger"));
    CLogicRelay::m_bPassthoughCaller = static_cast<std::ptrdiff_t>(resolve("client.dll", "CLogicRelay", "m_bPassthoughCaller"));
    // CMapInfo
    CMapInfo::m_iBuyingStatus = static_cast<std::ptrdiff_t>(resolve("client.dll", "CMapInfo", "m_iBuyingStatus"));
    CMapInfo::m_flBombRadius = static_cast<std::ptrdiff_t>(resolve("client.dll", "CMapInfo", "m_flBombRadius"));
    CMapInfo::m_iPetPopulation = static_cast<std::ptrdiff_t>(resolve("client.dll", "CMapInfo", "m_iPetPopulation"));
    CMapInfo::m_bUseNormalSpawnsForDM = static_cast<std::ptrdiff_t>(resolve("client.dll", "CMapInfo", "m_bUseNormalSpawnsForDM"));
    CMapInfo::m_bDisableAutoGeneratedDMSpawns = static_cast<std::ptrdiff_t>(resolve("client.dll", "CMapInfo", "m_bDisableAutoGeneratedDMSpawns"));
    CMapInfo::m_flBotMaxVisionDistance = static_cast<std::ptrdiff_t>(resolve("client.dll", "CMapInfo", "m_flBotMaxVisionDistance"));
    CMapInfo::m_iHostageCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CMapInfo", "m_iHostageCount"));
    CMapInfo::m_bFadePlayerVisibilityFarZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "CMapInfo", "m_bFadePlayerVisibilityFarZ"));
    CMapInfo::m_bRainTraceToSkyEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "CMapInfo", "m_bRainTraceToSkyEnabled"));
    CMapInfo::m_bGPUCullSkybox = static_cast<std::ptrdiff_t>(resolve("client.dll", "CMapInfo", "m_bGPUCullSkybox"));
    CMapInfo::m_flEnvRainStrength = static_cast<std::ptrdiff_t>(resolve("client.dll", "CMapInfo", "m_flEnvRainStrength"));
    CMapInfo::m_flEnvPuddleRippleStrength = static_cast<std::ptrdiff_t>(resolve("client.dll", "CMapInfo", "m_flEnvPuddleRippleStrength"));
    CMapInfo::m_flEnvPuddleRippleDirection = static_cast<std::ptrdiff_t>(resolve("client.dll", "CMapInfo", "m_flEnvPuddleRippleDirection"));
    CMapInfo::m_flEnvWetnessCoverage = static_cast<std::ptrdiff_t>(resolve("client.dll", "CMapInfo", "m_flEnvWetnessCoverage"));
    CMapInfo::m_flEnvWetnessDryingAmount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CMapInfo", "m_flEnvWetnessDryingAmount"));
    CMapInfo::m_bFrostEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "CMapInfo", "m_bFrostEnabled"));
    // CModelState
    CModelState::m_hModel = static_cast<std::ptrdiff_t>(resolve("client.dll", "CModelState", "m_hModel"));
    CModelState::m_ModelName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CModelState", "m_ModelName"));
    CModelState::m_pVPhysicsAggregate = static_cast<std::ptrdiff_t>(resolve("client.dll", "CModelState", "m_pVPhysicsAggregate"));
    CModelState::m_flRootBoneOffset_x = static_cast<std::ptrdiff_t>(resolve("client.dll", "CModelState", "m_flRootBoneOffset_x"));
    CModelState::m_flRootBoneOffset_y = static_cast<std::ptrdiff_t>(resolve("client.dll", "CModelState", "m_flRootBoneOffset_y"));
    CModelState::m_flRootBoneOffset_z = static_cast<std::ptrdiff_t>(resolve("client.dll", "CModelState", "m_flRootBoneOffset_z"));
    CModelState::m_nRootBoneOffsetResetSerialNumber = static_cast<std::ptrdiff_t>(resolve("client.dll", "CModelState", "m_nRootBoneOffsetResetSerialNumber"));
    CModelState::m_bClientClothCreationSuppressed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CModelState", "m_bClientClothCreationSuppressed"));
    CModelState::m_nAnimStateNoInterpSerialNumber = static_cast<std::ptrdiff_t>(resolve("client.dll", "CModelState", "m_nAnimStateNoInterpSerialNumber"));
    CModelState::m_MeshGroupMask = static_cast<std::ptrdiff_t>(resolve("client.dll", "CModelState", "m_MeshGroupMask"));
    CModelState::m_nBodyGroupChoices = static_cast<std::ptrdiff_t>(resolve("client.dll", "CModelState", "m_nBodyGroupChoices"));
    CModelState::m_nIdealMotionType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CModelState", "m_nIdealMotionType"));
    CModelState::m_nForceLOD = static_cast<std::ptrdiff_t>(resolve("client.dll", "CModelState", "m_nForceLOD"));
    CModelState::m_nClothUpdateFlags = static_cast<std::ptrdiff_t>(resolve("client.dll", "CModelState", "m_nClothUpdateFlags"));
    // CNetworkedSequenceOperation
    CNetworkedSequenceOperation::m_hSequence = static_cast<std::ptrdiff_t>(resolve("client.dll", "CNetworkedSequenceOperation", "m_hSequence"));
    CNetworkedSequenceOperation::m_flPrevCycle = static_cast<std::ptrdiff_t>(resolve("client.dll", "CNetworkedSequenceOperation", "m_flPrevCycle"));
    CNetworkedSequenceOperation::m_flCycle = static_cast<std::ptrdiff_t>(resolve("client.dll", "CNetworkedSequenceOperation", "m_flCycle"));
    CNetworkedSequenceOperation::m_flWeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "CNetworkedSequenceOperation", "m_flWeight"));
    CNetworkedSequenceOperation::m_bSequenceChangeNetworked = static_cast<std::ptrdiff_t>(resolve("client.dll", "CNetworkedSequenceOperation", "m_bSequenceChangeNetworked"));
    CNetworkedSequenceOperation::m_bDiscontinuity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CNetworkedSequenceOperation", "m_bDiscontinuity"));
    CNetworkedSequenceOperation::m_flPrevCycleFromDiscontinuity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CNetworkedSequenceOperation", "m_flPrevCycleFromDiscontinuity"));
    CNetworkedSequenceOperation::m_flPrevCycleForAnimEventDetection = static_cast<std::ptrdiff_t>(resolve("client.dll", "CNetworkedSequenceOperation", "m_flPrevCycleForAnimEventDetection"));
    // CNoiseStreamData
    CNoiseStreamData::m_Stream = static_cast<std::ptrdiff_t>(resolve("client.dll", "CNoiseStreamData", "m_Stream"));
    // CPathNode
    CPathNode::m_vInTangentLocal = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPathNode", "m_vInTangentLocal"));
    CPathNode::m_vOutTangentLocal = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPathNode", "m_vOutTangentLocal"));
    CPathNode::m_strParentPathUniqueID = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPathNode", "m_strParentPathUniqueID"));
    CPathNode::m_strPathNodeParameter = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPathNode", "m_strPathNodeParameter"));
    CPathNode::m_xWSPrevParent = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPathNode", "m_xWSPrevParent"));
    CPathNode::m_hPath = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPathNode", "m_hPath"));
    // CPathSimple
    CPathSimple::m_CPathQueryComponent = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPathSimple", "m_CPathQueryComponent"));
    CPathSimple::m_pathString = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPathSimple", "m_pathString"));
    CPathSimple::m_bClosedLoop = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPathSimple", "m_bClosedLoop"));
    // CPathWithDynamicNodes
    CPathWithDynamicNodes::m_vecPathNodes = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPathWithDynamicNodes", "m_vecPathNodes"));
    CPathWithDynamicNodes::m_xInitialPathWorldToLocal = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPathWithDynamicNodes", "m_xInitialPathWorldToLocal"));
    CPathWithDynamicNodes::m_eDesiredDirection = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPathWithDynamicNodes", "m_eDesiredDirection"));
    CPathWithDynamicNodes::m_bIgnoreParentRotation = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPathWithDynamicNodes", "m_bIgnoreParentRotation"));
    // CPlayer_CameraServices
    CPlayer_CameraServices::m_vecCsViewPunchAngle = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_CameraServices", "m_vecCsViewPunchAngle"));
    CPlayer_CameraServices::m_nCsViewPunchAngleTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_CameraServices", "m_nCsViewPunchAngleTick"));
    CPlayer_CameraServices::m_flCsViewPunchAngleTickRatio = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_CameraServices", "m_flCsViewPunchAngleTickRatio"));
    CPlayer_CameraServices::m_PlayerFog = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_CameraServices", "m_PlayerFog"));
    CPlayer_CameraServices::m_hColorCorrectionCtrl = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_CameraServices", "m_hColorCorrectionCtrl"));
    CPlayer_CameraServices::m_hViewEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_CameraServices", "m_hViewEntity"));
    CPlayer_CameraServices::m_hTonemapController = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_CameraServices", "m_hTonemapController"));
    CPlayer_CameraServices::m_audio = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_CameraServices", "m_audio"));
    CPlayer_CameraServices::m_PostProcessingVolumes = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_CameraServices", "m_PostProcessingVolumes"));
    CPlayer_CameraServices::m_flOldPlayerZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_CameraServices", "m_flOldPlayerZ"));
    CPlayer_CameraServices::m_flOldPlayerViewOffsetZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_CameraServices", "m_flOldPlayerViewOffsetZ"));
    CPlayer_CameraServices::m_CurrentFog = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_CameraServices", "m_CurrentFog"));
    CPlayer_CameraServices::m_hOldFogController = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_CameraServices", "m_hOldFogController"));
    CPlayer_CameraServices::m_bOverrideFogColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_CameraServices", "m_bOverrideFogColor"));
    CPlayer_CameraServices::m_OverrideFogColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_CameraServices", "m_OverrideFogColor"));
    CPlayer_CameraServices::m_bOverrideFogStartEnd = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_CameraServices", "m_bOverrideFogStartEnd"));
    CPlayer_CameraServices::m_fOverrideFogStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_CameraServices", "m_fOverrideFogStart"));
    CPlayer_CameraServices::m_fOverrideFogEnd = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_CameraServices", "m_fOverrideFogEnd"));
    CPlayer_CameraServices::m_hActivePostProcessingVolume = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_CameraServices", "m_hActivePostProcessingVolume"));
    CPlayer_CameraServices::m_angDemoViewAngles = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_CameraServices", "m_angDemoViewAngles"));
    // CPlayer_MovementServices
    CPlayer_MovementServices::m_nImpulse = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices", "m_nImpulse"));
    CPlayer_MovementServices::m_nButtons = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices", "m_nButtons"));
    CPlayer_MovementServices::m_nQueuedButtonDownMask = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices", "m_nQueuedButtonDownMask"));
    CPlayer_MovementServices::m_nQueuedButtonChangeMask = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices", "m_nQueuedButtonChangeMask"));
    CPlayer_MovementServices::m_nButtonDoublePressed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices", "m_nButtonDoublePressed"));
    CPlayer_MovementServices::m_pButtonPressedCmdNumber = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices", "m_pButtonPressedCmdNumber"));
    CPlayer_MovementServices::m_nLastCommandNumberProcessed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices", "m_nLastCommandNumberProcessed"));
    CPlayer_MovementServices::m_nToggleButtonDownMask = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices", "m_nToggleButtonDownMask"));
    CPlayer_MovementServices::m_flCmdForwardMove = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices", "m_flCmdForwardMove"));
    CPlayer_MovementServices::m_flCmdLeftMove = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices", "m_flCmdLeftMove"));
    CPlayer_MovementServices::m_flCmdUpMove = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices", "m_flCmdUpMove"));
    CPlayer_MovementServices::m_flMaxspeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices", "m_flMaxspeed"));
    CPlayer_MovementServices::m_arrForceSubtickMoveWhen = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices", "m_arrForceSubtickMoveWhen"));
    CPlayer_MovementServices::m_flForwardMove = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices", "m_flForwardMove"));
    CPlayer_MovementServices::m_flLeftMove = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices", "m_flLeftMove"));
    CPlayer_MovementServices::m_flUpMove = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices", "m_flUpMove"));
    CPlayer_MovementServices::m_vecLastMovementImpulses = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices", "m_vecLastMovementImpulses"));
    CPlayer_MovementServices::m_vecOldViewAngles = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices", "m_vecOldViewAngles"));
    // CPlayer_MovementServices_Humanoid
    CPlayer_MovementServices_Humanoid::m_flStepSoundTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices_Humanoid", "m_flStepSoundTime"));
    CPlayer_MovementServices_Humanoid::m_flFallVelocity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices_Humanoid", "m_flFallVelocity"));
    CPlayer_MovementServices_Humanoid::m_groundNormal = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices_Humanoid", "m_groundNormal"));
    CPlayer_MovementServices_Humanoid::m_flSurfaceFriction = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices_Humanoid", "m_flSurfaceFriction"));
    CPlayer_MovementServices_Humanoid::m_surfaceProps = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices_Humanoid", "m_surfaceProps"));
    CPlayer_MovementServices_Humanoid::m_nStepside = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_MovementServices_Humanoid", "m_nStepside"));
    // CPlayer_ObserverServices
    CPlayer_ObserverServices::m_iObserverMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_ObserverServices", "m_iObserverMode"));
    CPlayer_ObserverServices::m_hObserverTarget = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_ObserverServices", "m_hObserverTarget"));
    CPlayer_ObserverServices::m_iObserverLastMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_ObserverServices", "m_iObserverLastMode"));
    CPlayer_ObserverServices::m_bForcedObserverMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_ObserverServices", "m_bForcedObserverMode"));
    CPlayer_ObserverServices::m_flObserverChaseDistance = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_ObserverServices", "m_flObserverChaseDistance"));
    CPlayer_ObserverServices::m_flObserverChaseDistanceCalcTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_ObserverServices", "m_flObserverChaseDistanceCalcTime"));
    // CPlayer_WeaponServices
    CPlayer_WeaponServices::m_hMyWeapons = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_WeaponServices", "m_hMyWeapons"));
    CPlayer_WeaponServices::m_hActiveWeapon = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_WeaponServices", "m_hActiveWeapon"));
    CPlayer_WeaponServices::m_hLastWeapon = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_WeaponServices", "m_hLastWeapon"));
    CPlayer_WeaponServices::m_iAmmo = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPlayer_WeaponServices", "m_iAmmo"));
    // CPointChildModifier
    CPointChildModifier::m_bOrphanInsteadOfDeletingChildrenOnRemove = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointChildModifier", "m_bOrphanInsteadOfDeletingChildrenOnRemove"));
    // CPointOffScreenIndicatorUi
    CPointOffScreenIndicatorUi::m_bBeenEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointOffScreenIndicatorUi", "m_bBeenEnabled"));
    CPointOffScreenIndicatorUi::m_bHide = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointOffScreenIndicatorUi", "m_bHide"));
    CPointOffScreenIndicatorUi::m_flSeenTargetTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointOffScreenIndicatorUi", "m_flSeenTargetTime"));
    CPointOffScreenIndicatorUi::m_pTargetPanel = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointOffScreenIndicatorUi", "m_pTargetPanel"));
    // CPointOrient
    CPointOrient::m_iszSpawnTargetName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointOrient", "m_iszSpawnTargetName"));
    CPointOrient::m_hTarget = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointOrient", "m_hTarget"));
    CPointOrient::m_bActive = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointOrient", "m_bActive"));
    CPointOrient::m_nGoalDirection = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointOrient", "m_nGoalDirection"));
    CPointOrient::m_nConstraint = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointOrient", "m_nConstraint"));
    CPointOrient::m_flMaxTurnRate = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointOrient", "m_flMaxTurnRate"));
    CPointOrient::m_flLastGameTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointOrient", "m_flLastGameTime"));
    // CPointTemplate
    CPointTemplate::m_iszWorldName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointTemplate", "m_iszWorldName"));
    CPointTemplate::m_iszSource2EntityLumpName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointTemplate", "m_iszSource2EntityLumpName"));
    CPointTemplate::m_iszEntityFilterName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointTemplate", "m_iszEntityFilterName"));
    CPointTemplate::m_flTimeoutInterval = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointTemplate", "m_flTimeoutInterval"));
    CPointTemplate::m_bAsynchronouslySpawnEntities = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointTemplate", "m_bAsynchronouslySpawnEntities"));
    CPointTemplate::m_clientOnlyEntityBehavior = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointTemplate", "m_clientOnlyEntityBehavior"));
    CPointTemplate::m_ownerSpawnGroupType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointTemplate", "m_ownerSpawnGroupType"));
    CPointTemplate::m_createdSpawnGroupHandles = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointTemplate", "m_createdSpawnGroupHandles"));
    CPointTemplate::m_SpawnedEntityHandles = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointTemplate", "m_SpawnedEntityHandles"));
    CPointTemplate::m_ScriptSpawnCallback = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointTemplate", "m_ScriptSpawnCallback"));
    CPointTemplate::m_ScriptCallbackScope = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointTemplate", "m_ScriptCallbackScope"));
    CPointTemplate::m_OnEntitySpawned = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPointTemplate", "m_OnEntitySpawned"));
    // CPrecipitationVData
    CPrecipitationVData::m_szParticlePrecipitationEffect = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPrecipitationVData", "m_szParticlePrecipitationEffect"));
    CPrecipitationVData::m_szParticlePrecipitationPuddleEffect = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPrecipitationVData", "m_szParticlePrecipitationPuddleEffect"));
    CPrecipitationVData::m_szParticlePrecipitationPostEffect = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPrecipitationVData", "m_szParticlePrecipitationPostEffect"));
    CPrecipitationVData::m_flInnerDistance = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPrecipitationVData", "m_flInnerDistance"));
    CPrecipitationVData::m_nAttachType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPrecipitationVData", "m_nAttachType"));
    CPrecipitationVData::m_bBatchSameVolumeType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPrecipitationVData", "m_bBatchSameVolumeType"));
    CPrecipitationVData::m_nRTEnvCP = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPrecipitationVData", "m_nRTEnvCP"));
    CPrecipitationVData::m_nRTEnvCPComponent = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPrecipitationVData", "m_nRTEnvCPComponent"));
    CPrecipitationVData::m_szModifier = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPrecipitationVData", "m_szModifier"));
    CPrecipitationVData::m_nUseSnapshotFromSurfaceGraph = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPrecipitationVData", "m_nUseSnapshotFromSurfaceGraph"));
    CPrecipitationVData::m_snapshotFilter = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPrecipitationVData", "m_snapshotFilter"));
    // CPropDataComponent
    CPropDataComponent::m_flDmgModBullet = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPropDataComponent", "m_flDmgModBullet"));
    CPropDataComponent::m_flDmgModClub = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPropDataComponent", "m_flDmgModClub"));
    CPropDataComponent::m_flDmgModExplosive = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPropDataComponent", "m_flDmgModExplosive"));
    CPropDataComponent::m_flDmgModFire = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPropDataComponent", "m_flDmgModFire"));
    CPropDataComponent::m_iszPhysicsDamageTableName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPropDataComponent", "m_iszPhysicsDamageTableName"));
    CPropDataComponent::m_iszBasePropData = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPropDataComponent", "m_iszBasePropData"));
    CPropDataComponent::m_nInteractions = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPropDataComponent", "m_nInteractions"));
    CPropDataComponent::m_bSpawnMotionDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPropDataComponent", "m_bSpawnMotionDisabled"));
    CPropDataComponent::m_nDisableTakePhysicsDamageSpawnFlag = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPropDataComponent", "m_nDisableTakePhysicsDamageSpawnFlag"));
    CPropDataComponent::m_nMotionDisabledSpawnFlag = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPropDataComponent", "m_nMotionDisabledSpawnFlag"));
    // CPulseCell_Base
    CPulseCell_Base::m_nEditorNodeID = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Base", "m_nEditorNodeID"));
    // CPulseCell_BaseLerp
    CPulseCell_BaseLerp::m_WakeResume = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_BaseLerp", "m_WakeResume"));
    // CPulseCell_BaseYieldingInflow
    CPulseCell_BaseYieldingInflow::m_BaseFlow_OnAfterCancel = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_BaseYieldingInflow", "m_BaseFlow_OnAfterCancel"));
    CPulseCell_BaseYieldingInflow::m_BaseFlow_WhileActive = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_BaseYieldingInflow", "m_BaseFlow_WhileActive"));
    // CPulseCell_BooleanSwitchState
    CPulseCell_BooleanSwitchState::m_Condition = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_BooleanSwitchState", "m_Condition"));
    CPulseCell_BooleanSwitchState::m_WhenTrue = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_BooleanSwitchState", "m_WhenTrue"));
    CPulseCell_BooleanSwitchState::m_WhenFalse = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_BooleanSwitchState", "m_WhenFalse"));
    // CPulseCell_CursorQueue
    CPulseCell_CursorQueue::m_nCursorsAllowedToRunParallel = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_CursorQueue", "m_nCursorsAllowedToRunParallel"));
    // CPulseCell_FireCursors
    CPulseCell_FireCursors::m_Outflows = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_FireCursors", "m_Outflows"));
    CPulseCell_FireCursors::m_bWaitForChildOutflows = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_FireCursors", "m_bWaitForChildOutflows"));
    CPulseCell_FireCursors::m_OnFinished = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_FireCursors", "m_OnFinished"));
    // CPulseCell_Inflow_BaseEntrypoint
    CPulseCell_Inflow_BaseEntrypoint::m_EntryChunk = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Inflow_BaseEntrypoint", "m_EntryChunk"));
    CPulseCell_Inflow_BaseEntrypoint::m_RegisterMap = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Inflow_BaseEntrypoint", "m_RegisterMap"));
    // CPulseCell_Inflow_EntOutputHandler
    CPulseCell_Inflow_EntOutputHandler::m_SourceEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Inflow_EntOutputHandler", "m_SourceEntity"));
    CPulseCell_Inflow_EntOutputHandler::m_SourceOutput = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Inflow_EntOutputHandler", "m_SourceOutput"));
    CPulseCell_Inflow_EntOutputHandler::m_ExpectedParamType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Inflow_EntOutputHandler", "m_ExpectedParamType"));
    // CPulseCell_Inflow_EventHandler
    CPulseCell_Inflow_EventHandler::m_EventName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Inflow_EventHandler", "m_EventName"));
    // CPulseCell_Inflow_GraphHook
    CPulseCell_Inflow_GraphHook::m_HookName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Inflow_GraphHook", "m_HookName"));
    // CPulseCell_Inflow_Method
    CPulseCell_Inflow_Method::m_MethodName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Inflow_Method", "m_MethodName"));
    CPulseCell_Inflow_Method::m_Description = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Inflow_Method", "m_Description"));
    CPulseCell_Inflow_Method::m_bIsPublic = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Inflow_Method", "m_bIsPublic"));
    CPulseCell_Inflow_Method::m_Args = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Inflow_Method", "m_Args"));
    CPulseCell_Inflow_Method::m_ReturnValues = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Inflow_Method", "m_ReturnValues"));
    // CPulseCell_Inflow_ObservableVariableListener
    CPulseCell_Inflow_ObservableVariableListener::m_nBlackboardReference = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Inflow_ObservableVariableListener", "m_nBlackboardReference"));
    CPulseCell_Inflow_ObservableVariableListener::m_bSelfReference = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Inflow_ObservableVariableListener", "m_bSelfReference"));
    // CPulseCell_Inflow_Wait
    CPulseCell_Inflow_Wait::m_WakeResume = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Inflow_Wait", "m_WakeResume"));
    // CPulseCell_Inflow_Yield
    CPulseCell_Inflow_Yield::m_UnyieldResume = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Inflow_Yield", "m_UnyieldResume"));
    // CPulseCell_InlineNodeSkipSelector
    CPulseCell_InlineNodeSkipSelector::m_nFlowNodeID = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_InlineNodeSkipSelector", "m_nFlowNodeID"));
    CPulseCell_InlineNodeSkipSelector::m_bAnd = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_InlineNodeSkipSelector", "m_bAnd"));
    CPulseCell_InlineNodeSkipSelector::m_PassOutflow = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_InlineNodeSkipSelector", "m_PassOutflow"));
    CPulseCell_InlineNodeSkipSelector::m_FailOutflow = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_InlineNodeSkipSelector", "m_FailOutflow"));
    // CPulseCell_IntervalTimer
    CPulseCell_IntervalTimer::m_Completed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_IntervalTimer", "m_Completed"));
    CPulseCell_IntervalTimer::m_OnInterval = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_IntervalTimer", "m_OnInterval"));
    // CPulseCell_LerpCameraSettings
    CPulseCell_LerpCameraSettings::m_flSeconds = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_LerpCameraSettings", "m_flSeconds"));
    CPulseCell_LerpCameraSettings::m_Start = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_LerpCameraSettings", "m_Start"));
    CPulseCell_LerpCameraSettings::m_End = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_LerpCameraSettings", "m_End"));
    // CPulseCell_LimitCount
    CPulseCell_LimitCount::m_nLimitCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_LimitCount", "m_nLimitCount"));
    // CPulseCell_Outflow_CycleOrdered
    CPulseCell_Outflow_CycleOrdered::m_Outputs = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Outflow_CycleOrdered", "m_Outputs"));
    // CPulseCell_Outflow_CycleRandom
    CPulseCell_Outflow_CycleRandom::m_Outputs = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Outflow_CycleRandom", "m_Outputs"));
    // CPulseCell_Outflow_CycleShuffled
    CPulseCell_Outflow_CycleShuffled::m_Outputs = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Outflow_CycleShuffled", "m_Outputs"));
    // CPulseCell_PickBestOutflowSelector
    CPulseCell_PickBestOutflowSelector::m_nCheckType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_PickBestOutflowSelector", "m_nCheckType"));
    CPulseCell_PickBestOutflowSelector::m_OutflowList = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_PickBestOutflowSelector", "m_OutflowList"));
    // CPulseCell_PlaySequence
    CPulseCell_PlaySequence::m_SequenceName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_PlaySequence", "m_SequenceName"));
    CPulseCell_PlaySequence::m_PulseAnimEvents = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_PlaySequence", "m_PulseAnimEvents"));
    CPulseCell_PlaySequence::m_OnFinished = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_PlaySequence", "m_OnFinished"));
    // CPulseCell_RaceCursors
    CPulseCell_RaceCursors::m_Outflows = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_RaceCursors", "m_Outflows"));
    CPulseCell_RaceCursors::m_OnFinished = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_RaceCursors", "m_OnFinished"));
    // CPulseCell_Step_CallExternalMethod
    CPulseCell_Step_CallExternalMethod::m_MethodName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Step_CallExternalMethod", "m_MethodName"));
    CPulseCell_Step_CallExternalMethod::m_nBlackboardIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Step_CallExternalMethod", "m_nBlackboardIndex"));
    CPulseCell_Step_CallExternalMethod::m_ExpectedArgs = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Step_CallExternalMethod", "m_ExpectedArgs"));
    CPulseCell_Step_CallExternalMethod::m_nAsyncCallMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Step_CallExternalMethod", "m_nAsyncCallMode"));
    CPulseCell_Step_CallExternalMethod::m_OnFinished = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Step_CallExternalMethod", "m_OnFinished"));
    // CPulseCell_Step_EntFire
    CPulseCell_Step_EntFire::m_Input = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Step_EntFire", "m_Input"));
    // CPulseCell_Step_PublicOutput
    CPulseCell_Step_PublicOutput::m_OutputIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Step_PublicOutput", "m_OutputIndex"));
    // CPulseCell_Timeline
    CPulseCell_Timeline::m_TimelineEvents = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Timeline", "m_TimelineEvents"));
    CPulseCell_Timeline::m_bWaitForChildOutflows = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Timeline", "m_bWaitForChildOutflows"));
    CPulseCell_Timeline::m_OnFinished = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Timeline", "m_OnFinished"));
    // CPulseCell_Unknown
    CPulseCell_Unknown::m_UnknownKeys = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Unknown", "m_UnknownKeys"));
    // CPulseCell_Value_Curve
    CPulseCell_Value_Curve::m_Curve = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Value_Curve", "m_Curve"));
    // CPulseCell_Value_Gradient
    CPulseCell_Value_Gradient::m_Gradient = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_Value_Gradient", "m_Gradient"));
    // CPulseCell_WaitForCursorsWithTag
    CPulseCell_WaitForCursorsWithTag::m_bTagSelfWhenComplete = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_WaitForCursorsWithTag", "m_bTagSelfWhenComplete"));
    CPulseCell_WaitForCursorsWithTag::m_nDesiredKillPriority = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_WaitForCursorsWithTag", "m_nDesiredKillPriority"));
    // CPulseCell_WaitForCursorsWithTagBase
    CPulseCell_WaitForCursorsWithTagBase::m_nCursorsAllowedToWait = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_WaitForCursorsWithTagBase", "m_nCursorsAllowedToWait"));
    CPulseCell_WaitForCursorsWithTagBase::m_WaitComplete = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_WaitForCursorsWithTagBase", "m_WaitComplete"));
    // CPulseCell_WaitForObservable
    CPulseCell_WaitForObservable::m_Condition = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_WaitForObservable", "m_Condition"));
    CPulseCell_WaitForObservable::m_OnTrue = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseCell_WaitForObservable", "m_OnTrue"));
    // CPulseGameBlackboard
    CPulseGameBlackboard::m_strGraphName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseGameBlackboard", "m_strGraphName"));
    CPulseGameBlackboard::m_strStateBlob = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseGameBlackboard", "m_strStateBlob"));
    // CPulseGraphDef
    CPulseGraphDef::m_DomainIdentifier = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseGraphDef", "m_DomainIdentifier"));
    CPulseGraphDef::m_DomainSubType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseGraphDef", "m_DomainSubType"));
    CPulseGraphDef::m_ParentMapName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseGraphDef", "m_ParentMapName"));
    CPulseGraphDef::m_ParentXmlName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseGraphDef", "m_ParentXmlName"));
    CPulseGraphDef::m_Chunks = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseGraphDef", "m_Chunks"));
    CPulseGraphDef::m_Cells = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseGraphDef", "m_Cells"));
    CPulseGraphDef::m_Vars = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseGraphDef", "m_Vars"));
    CPulseGraphDef::m_TempVarBanks = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseGraphDef", "m_TempVarBanks"));
    CPulseGraphDef::m_PublicOutputs = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseGraphDef", "m_PublicOutputs"));
    CPulseGraphDef::m_InvokeBindings = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseGraphDef", "m_InvokeBindings"));
    CPulseGraphDef::m_CallInfos = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseGraphDef", "m_CallInfos"));
    CPulseGraphDef::m_Constants = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseGraphDef", "m_Constants"));
    CPulseGraphDef::m_DomainValues = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseGraphDef", "m_DomainValues"));
    CPulseGraphDef::m_BlackboardReferences = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseGraphDef", "m_BlackboardReferences"));
    CPulseGraphDef::m_OutputConnections = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulseGraphDef", "m_OutputConnections"));
    // CPulse_BlackboardReference
    CPulse_BlackboardReference::m_hBlackboardResource = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_BlackboardReference", "m_hBlackboardResource"));
    CPulse_BlackboardReference::m_BlackboardResource = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_BlackboardReference", "m_BlackboardResource"));
    CPulse_BlackboardReference::m_nNodeID = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_BlackboardReference", "m_nNodeID"));
    CPulse_BlackboardReference::m_NodeName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_BlackboardReference", "m_NodeName"));
    // CPulse_CallInfo
    CPulse_CallInfo::m_PortName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_CallInfo", "m_PortName"));
    CPulse_CallInfo::m_nEditorNodeID = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_CallInfo", "m_nEditorNodeID"));
    CPulse_CallInfo::m_RegisterMap = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_CallInfo", "m_RegisterMap"));
    CPulse_CallInfo::m_CallMethodID = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_CallInfo", "m_CallMethodID"));
    CPulse_CallInfo::m_nSrcChunk = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_CallInfo", "m_nSrcChunk"));
    CPulse_CallInfo::m_nSrcInstruction = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_CallInfo", "m_nSrcInstruction"));
    CPulse_CallInfo::m_nBreakDestChunk = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_CallInfo", "m_nBreakDestChunk"));
    CPulse_CallInfo::m_nBreakDestInstruction = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_CallInfo", "m_nBreakDestInstruction"));
    // CPulse_InvokeBinding
    CPulse_InvokeBinding::m_RegisterMap = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_InvokeBinding", "m_RegisterMap"));
    CPulse_InvokeBinding::m_FuncName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_InvokeBinding", "m_FuncName"));
    CPulse_InvokeBinding::m_nCellIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_InvokeBinding", "m_nCellIndex"));
    CPulse_InvokeBinding::m_nSrcChunk = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_InvokeBinding", "m_nSrcChunk"));
    CPulse_InvokeBinding::m_nSrcInstruction = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_InvokeBinding", "m_nSrcInstruction"));
    // CPulse_OutflowConnection
    CPulse_OutflowConnection::m_SourceOutflowName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_OutflowConnection", "m_SourceOutflowName"));
    CPulse_OutflowConnection::m_nDestChunk = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_OutflowConnection", "m_nDestChunk"));
    CPulse_OutflowConnection::m_nInstruction = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_OutflowConnection", "m_nInstruction"));
    CPulse_OutflowConnection::m_OutflowRegisterMap = static_cast<std::ptrdiff_t>(resolve("client.dll", "CPulse_OutflowConnection", "m_OutflowRegisterMap"));
    // CRagdollManager
    CRagdollManager::m_iCurrentMaxRagdollCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CRagdollManager", "m_iCurrentMaxRagdollCount"));
    // CRenderComponent
    CRenderComponent::__m_pChainEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "CRenderComponent", "__m_pChainEntity"));
    CRenderComponent::m_bIsRenderingWithViewModels = static_cast<std::ptrdiff_t>(resolve("client.dll", "CRenderComponent", "m_bIsRenderingWithViewModels"));
    CRenderComponent::m_nSplitscreenFlags = static_cast<std::ptrdiff_t>(resolve("client.dll", "CRenderComponent", "m_nSplitscreenFlags"));
    CRenderComponent::m_bEnableRendering = static_cast<std::ptrdiff_t>(resolve("client.dll", "CRenderComponent", "m_bEnableRendering"));
    CRenderComponent::m_bInterpolationReadyToDraw = static_cast<std::ptrdiff_t>(resolve("client.dll", "CRenderComponent", "m_bInterpolationReadyToDraw"));
    // CSMatchStats_t
    CSMatchStats_t::m_iEnemy5Ks = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSMatchStats_t", "m_iEnemy5Ks"));
    CSMatchStats_t::m_iEnemy4Ks = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSMatchStats_t", "m_iEnemy4Ks"));
    CSMatchStats_t::m_iEnemy3Ks = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSMatchStats_t", "m_iEnemy3Ks"));
    CSMatchStats_t::m_iEnemyKnifeKills = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSMatchStats_t", "m_iEnemyKnifeKills"));
    CSMatchStats_t::m_iEnemyTaserKills = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSMatchStats_t", "m_iEnemyTaserKills"));
    // CSPerRoundStats_t
    CSPerRoundStats_t::m_iKills = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSPerRoundStats_t", "m_iKills"));
    CSPerRoundStats_t::m_iDeaths = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSPerRoundStats_t", "m_iDeaths"));
    CSPerRoundStats_t::m_iAssists = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSPerRoundStats_t", "m_iAssists"));
    CSPerRoundStats_t::m_iDamage = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSPerRoundStats_t", "m_iDamage"));
    CSPerRoundStats_t::m_iEquipmentValue = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSPerRoundStats_t", "m_iEquipmentValue"));
    CSPerRoundStats_t::m_iMoneySaved = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSPerRoundStats_t", "m_iMoneySaved"));
    CSPerRoundStats_t::m_iKillReward = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSPerRoundStats_t", "m_iKillReward"));
    CSPerRoundStats_t::m_iLiveTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSPerRoundStats_t", "m_iLiveTime"));
    CSPerRoundStats_t::m_iHeadShotKills = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSPerRoundStats_t", "m_iHeadShotKills"));
    CSPerRoundStats_t::m_iObjective = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSPerRoundStats_t", "m_iObjective"));
    CSPerRoundStats_t::m_iCashEarned = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSPerRoundStats_t", "m_iCashEarned"));
    CSPerRoundStats_t::m_iUtilityDamage = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSPerRoundStats_t", "m_iUtilityDamage"));
    CSPerRoundStats_t::m_iEnemiesFlashed = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSPerRoundStats_t", "m_iEnemiesFlashed"));
    // CScriptComponent
    CScriptComponent::m_scriptClassName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CScriptComponent", "m_scriptClassName"));
    // CSkeletonInstance
    CSkeletonInstance::m_modelState = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSkeletonInstance", "m_modelState"));
    CSkeletonInstance::m_bUseParentRenderBounds = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSkeletonInstance", "m_bUseParentRenderBounds"));
    CSkeletonInstance::m_bDisableSolidCollisionsForHierarchy = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSkeletonInstance", "m_bDisableSolidCollisionsForHierarchy"));
    CSkeletonInstance::m_bDirtyMotionType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSkeletonInstance", "m_bDirtyMotionType"));
    CSkeletonInstance::m_bIsGeneratingLatchedParentSpaceState = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSkeletonInstance", "m_bIsGeneratingLatchedParentSpaceState"));
    CSkeletonInstance::m_materialGroup = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSkeletonInstance", "m_materialGroup"));
    CSkeletonInstance::m_nHitboxSet = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSkeletonInstance", "m_nHitboxSet"));
    // CSkyboxReference
    CSkyboxReference::m_worldGroupId = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSkyboxReference", "m_worldGroupId"));
    CSkyboxReference::m_hSkyCamera = static_cast<std::ptrdiff_t>(resolve("client.dll", "CSkyboxReference", "m_hSkyCamera"));
    // CTimeline
    CTimeline::m_flValues = static_cast<std::ptrdiff_t>(resolve("client.dll", "CTimeline", "m_flValues"));
    CTimeline::m_nValueCounts = static_cast<std::ptrdiff_t>(resolve("client.dll", "CTimeline", "m_nValueCounts"));
    CTimeline::m_nBucketCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "CTimeline", "m_nBucketCount"));
    CTimeline::m_flInterval = static_cast<std::ptrdiff_t>(resolve("client.dll", "CTimeline", "m_flInterval"));
    CTimeline::m_flFinalValue = static_cast<std::ptrdiff_t>(resolve("client.dll", "CTimeline", "m_flFinalValue"));
    CTimeline::m_nCompressionType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CTimeline", "m_nCompressionType"));
    CTimeline::m_bStopped = static_cast<std::ptrdiff_t>(resolve("client.dll", "CTimeline", "m_bStopped"));
    // CTriggerFan
    CTriggerFan::m_vFanOriginOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "CTriggerFan", "m_vFanOriginOffset"));
    CTriggerFan::m_vDirection = static_cast<std::ptrdiff_t>(resolve("client.dll", "CTriggerFan", "m_vDirection"));
    CTriggerFan::m_bPushTowardsInfoTarget = static_cast<std::ptrdiff_t>(resolve("client.dll", "CTriggerFan", "m_bPushTowardsInfoTarget"));
    CTriggerFan::m_bPushAwayFromInfoTarget = static_cast<std::ptrdiff_t>(resolve("client.dll", "CTriggerFan", "m_bPushAwayFromInfoTarget"));
    CTriggerFan::m_qNoiseDelta = static_cast<std::ptrdiff_t>(resolve("client.dll", "CTriggerFan", "m_qNoiseDelta"));
    CTriggerFan::m_hInfoFan = static_cast<std::ptrdiff_t>(resolve("client.dll", "CTriggerFan", "m_hInfoFan"));
    CTriggerFan::m_flForce = static_cast<std::ptrdiff_t>(resolve("client.dll", "CTriggerFan", "m_flForce"));
    CTriggerFan::m_bFalloff = static_cast<std::ptrdiff_t>(resolve("client.dll", "CTriggerFan", "m_bFalloff"));
    CTriggerFan::m_RampTimer = static_cast<std::ptrdiff_t>(resolve("client.dll", "CTriggerFan", "m_RampTimer"));
    // C_AttributeContainer
    C_AttributeContainer::m_Item = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_AttributeContainer", "m_Item"));
    C_AttributeContainer::m_iExternalItemProviderRegisteredToken = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_AttributeContainer", "m_iExternalItemProviderRegisteredToken"));
    C_AttributeContainer::m_ullRegisteredAsItemID = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_AttributeContainer", "m_ullRegisteredAsItemID"));
    // C_BarnLight
    C_BarnLight::m_bEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_bEnabled"));
    C_BarnLight::m_nColorMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_nColorMode"));
    C_BarnLight::m_Color = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_Color"));
    C_BarnLight::m_flColorTemperature = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flColorTemperature"));
    C_BarnLight::m_flBrightness = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flBrightness"));
    C_BarnLight::m_flBrightnessScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flBrightnessScale"));
    C_BarnLight::m_nDirectLight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_nDirectLight"));
    C_BarnLight::m_nBakedShadowIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_nBakedShadowIndex"));
    C_BarnLight::m_nLightPathUniqueId = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_nLightPathUniqueId"));
    C_BarnLight::m_nLightMapUniqueId = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_nLightMapUniqueId"));
    C_BarnLight::m_nLuminaireShape = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_nLuminaireShape"));
    C_BarnLight::m_flLuminaireSize = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flLuminaireSize"));
    C_BarnLight::m_flLuminaireAnisotropy = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flLuminaireAnisotropy"));
    C_BarnLight::m_LightStyleString = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_LightStyleString"));
    C_BarnLight::m_flLightStyleStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flLightStyleStartTime"));
    C_BarnLight::m_QueuedLightStyleStrings = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_QueuedLightStyleStrings"));
    C_BarnLight::m_LightStyleEvents = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_LightStyleEvents"));
    C_BarnLight::m_LightStyleTargets = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_LightStyleTargets"));
    C_BarnLight::m_StyleEvent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_StyleEvent"));
    C_BarnLight::m_hLightCookie = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_hLightCookie"));
    C_BarnLight::m_flShape = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flShape"));
    C_BarnLight::m_flSoftX = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flSoftX"));
    C_BarnLight::m_flSoftY = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flSoftY"));
    C_BarnLight::m_flSkirt = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flSkirt"));
    C_BarnLight::m_flSkirtNear = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flSkirtNear"));
    C_BarnLight::m_vSizeParams = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vSizeParams"));
    C_BarnLight::m_flRange = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flRange"));
    C_BarnLight::m_vShear = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vShear"));
    C_BarnLight::m_nBakeSpecularToCubemaps = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_nBakeSpecularToCubemaps"));
    C_BarnLight::m_vBakeSpecularToCubemapsSize = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vBakeSpecularToCubemapsSize"));
    C_BarnLight::m_flBakeSpecularToCubemapsScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flBakeSpecularToCubemapsScale"));
    C_BarnLight::m_nCastShadows = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_nCastShadows"));
    C_BarnLight::m_nShadowMapSize = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_nShadowMapSize"));
    C_BarnLight::m_nShadowPriority = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_nShadowPriority"));
    C_BarnLight::m_bContactShadow = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_bContactShadow"));
    C_BarnLight::m_bForceShadowsEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_bForceShadowsEnabled"));
    C_BarnLight::m_nBounceLight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_nBounceLight"));
    C_BarnLight::m_flBounceScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flBounceScale"));
    C_BarnLight::m_flMinRoughness = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flMinRoughness"));
    C_BarnLight::m_vAlternateColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vAlternateColor"));
    C_BarnLight::m_fAlternateColorBrightness = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_fAlternateColorBrightness"));
    C_BarnLight::m_nFog = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_nFog"));
    C_BarnLight::m_flFogStrength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flFogStrength"));
    C_BarnLight::m_nFogShadows = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_nFogShadows"));
    C_BarnLight::m_flFogScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flFogScale"));
    C_BarnLight::m_flFadeSizeStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flFadeSizeStart"));
    C_BarnLight::m_flFadeSizeEnd = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flFadeSizeEnd"));
    C_BarnLight::m_flShadowFadeSizeStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flShadowFadeSizeStart"));
    C_BarnLight::m_flShadowFadeSizeEnd = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_flShadowFadeSizeEnd"));
    C_BarnLight::m_bPrecomputedFieldsValid = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_bPrecomputedFieldsValid"));
    C_BarnLight::m_vPrecomputedBoundsMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedBoundsMins"));
    C_BarnLight::m_vPrecomputedBoundsMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedBoundsMaxs"));
    C_BarnLight::m_vPrecomputedOBBOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBOrigin"));
    C_BarnLight::m_vPrecomputedOBBAngles = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBAngles"));
    C_BarnLight::m_vPrecomputedOBBExtent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBExtent"));
    C_BarnLight::m_nPrecomputedSubFrusta = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_nPrecomputedSubFrusta"));
    C_BarnLight::m_vPrecomputedOBBOrigin0 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBOrigin0"));
    C_BarnLight::m_vPrecomputedOBBAngles0 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBAngles0"));
    C_BarnLight::m_vPrecomputedOBBExtent0 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBExtent0"));
    C_BarnLight::m_vPrecomputedOBBOrigin1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBOrigin1"));
    C_BarnLight::m_vPrecomputedOBBAngles1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBAngles1"));
    C_BarnLight::m_vPrecomputedOBBExtent1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBExtent1"));
    C_BarnLight::m_vPrecomputedOBBOrigin2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBOrigin2"));
    C_BarnLight::m_vPrecomputedOBBAngles2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBAngles2"));
    C_BarnLight::m_vPrecomputedOBBExtent2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBExtent2"));
    C_BarnLight::m_vPrecomputedOBBOrigin3 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBOrigin3"));
    C_BarnLight::m_vPrecomputedOBBAngles3 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBAngles3"));
    C_BarnLight::m_vPrecomputedOBBExtent3 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBExtent3"));
    C_BarnLight::m_vPrecomputedOBBOrigin4 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBOrigin4"));
    C_BarnLight::m_vPrecomputedOBBAngles4 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBAngles4"));
    C_BarnLight::m_vPrecomputedOBBExtent4 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBExtent4"));
    C_BarnLight::m_vPrecomputedOBBOrigin5 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBOrigin5"));
    C_BarnLight::m_vPrecomputedOBBAngles5 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBAngles5"));
    C_BarnLight::m_vPrecomputedOBBExtent5 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_vPrecomputedOBBExtent5"));
    C_BarnLight::m_bInitialBoneSetup = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_bInitialBoneSetup"));
    C_BarnLight::m_VisClusters = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BarnLight", "m_VisClusters"));
    // C_BaseButton
    C_BaseButton::m_glowEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseButton", "m_glowEntity"));
    C_BaseButton::m_usable = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseButton", "m_usable"));
    C_BaseButton::m_szDisplayText = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseButton", "m_szDisplayText"));
    // C_BaseCSGrenade
    C_BaseCSGrenade::m_bClientPredictDelete = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenade", "m_bClientPredictDelete"));
    C_BaseCSGrenade::m_bRedraw = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenade", "m_bRedraw"));
    C_BaseCSGrenade::m_bIsHeldByPlayer = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenade", "m_bIsHeldByPlayer"));
    C_BaseCSGrenade::m_bPinPulled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenade", "m_bPinPulled"));
    C_BaseCSGrenade::m_bJumpThrow = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenade", "m_bJumpThrow"));
    C_BaseCSGrenade::m_bThrowAnimating = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenade", "m_bThrowAnimating"));
    C_BaseCSGrenade::m_fThrowTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenade", "m_fThrowTime"));
    C_BaseCSGrenade::m_flThrowStrength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenade", "m_flThrowStrength"));
    C_BaseCSGrenade::m_fDropTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenade", "m_fDropTime"));
    C_BaseCSGrenade::m_fPinPullTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenade", "m_fPinPullTime"));
    C_BaseCSGrenade::m_bJustPulledPin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenade", "m_bJustPulledPin"));
    C_BaseCSGrenade::m_nNextHoldTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenade", "m_nNextHoldTick"));
    C_BaseCSGrenade::m_flNextHoldFrac = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenade", "m_flNextHoldFrac"));
    C_BaseCSGrenade::m_hSwitchToWeaponAfterThrow = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenade", "m_hSwitchToWeaponAfterThrow"));
    // C_BaseCSGrenadeProjectile
    C_BaseCSGrenadeProjectile::m_vInitialPosition = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenadeProjectile", "m_vInitialPosition"));
    C_BaseCSGrenadeProjectile::m_vInitialVelocity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenadeProjectile", "m_vInitialVelocity"));
    C_BaseCSGrenadeProjectile::m_nBounces = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenadeProjectile", "m_nBounces"));
    C_BaseCSGrenadeProjectile::m_nExplodeEffectIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenadeProjectile", "m_nExplodeEffectIndex"));
    C_BaseCSGrenadeProjectile::m_nExplodeEffectTickBegin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenadeProjectile", "m_nExplodeEffectTickBegin"));
    C_BaseCSGrenadeProjectile::m_vecExplodeEffectOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenadeProjectile", "m_vecExplodeEffectOrigin"));
    C_BaseCSGrenadeProjectile::m_flSpawnTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenadeProjectile", "m_flSpawnTime"));
    C_BaseCSGrenadeProjectile::vecLastTrailLinePos = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenadeProjectile", "vecLastTrailLinePos"));
    C_BaseCSGrenadeProjectile::flNextTrailLineTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenadeProjectile", "flNextTrailLineTime"));
    C_BaseCSGrenadeProjectile::m_bExplodeEffectBegan = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenadeProjectile", "m_bExplodeEffectBegan"));
    C_BaseCSGrenadeProjectile::m_bCanCreateGrenadeTrail = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenadeProjectile", "m_bCanCreateGrenadeTrail"));
    C_BaseCSGrenadeProjectile::m_nSnapshotTrajectoryEffectIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenadeProjectile", "m_nSnapshotTrajectoryEffectIndex"));
    C_BaseCSGrenadeProjectile::m_hSnapshotTrajectoryParticleSnapshot = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenadeProjectile", "m_hSnapshotTrajectoryParticleSnapshot"));
    C_BaseCSGrenadeProjectile::m_arrTrajectoryTrailPoints = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenadeProjectile", "m_arrTrajectoryTrailPoints"));
    C_BaseCSGrenadeProjectile::m_arrTrajectoryTrailPointCreationTimes = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenadeProjectile", "m_arrTrajectoryTrailPointCreationTimes"));
    C_BaseCSGrenadeProjectile::m_flTrajectoryTrailEffectCreationTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCSGrenadeProjectile", "m_flTrajectoryTrailEffectCreationTime"));
    // C_BaseClientUIEntity
    C_BaseClientUIEntity::m_bEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseClientUIEntity", "m_bEnabled"));
    C_BaseClientUIEntity::m_DialogXMLName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseClientUIEntity", "m_DialogXMLName"));
    C_BaseClientUIEntity::m_PanelClassName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseClientUIEntity", "m_PanelClassName"));
    C_BaseClientUIEntity::m_PanelID = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseClientUIEntity", "m_PanelID"));
    // C_BaseCombatCharacter
    C_BaseCombatCharacter::m_hMyWearables = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCombatCharacter", "m_hMyWearables"));
    C_BaseCombatCharacter::m_leftFootAttachment = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCombatCharacter", "m_leftFootAttachment"));
    C_BaseCombatCharacter::m_rightFootAttachment = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCombatCharacter", "m_rightFootAttachment"));
    C_BaseCombatCharacter::m_nWaterWakeMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCombatCharacter", "m_nWaterWakeMode"));
    C_BaseCombatCharacter::m_flWaterWorldZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCombatCharacter", "m_flWaterWorldZ"));
    C_BaseCombatCharacter::m_flWaterNextTraceTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseCombatCharacter", "m_flWaterNextTraceTime"));
    // C_BaseDoor
    C_BaseDoor::m_bIsUsable = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseDoor", "m_bIsUsable"));
    // C_BaseEntity
    C_BaseEntity::m_CBodyComponent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_CBodyComponent"));
    C_BaseEntity::m_NetworkTransmitComponent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_NetworkTransmitComponent"));
    C_BaseEntity::m_nLastThinkTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_nLastThinkTick"));
    C_BaseEntity::m_pGameSceneNode = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_pGameSceneNode"));
    C_BaseEntity::m_pRenderComponent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_pRenderComponent"));
    C_BaseEntity::m_pCollision = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_pCollision"));
    C_BaseEntity::m_iMaxHealth = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_iMaxHealth"));
    C_BaseEntity::m_iHealth = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_iHealth"));
    C_BaseEntity::m_flDamageAccumulator = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_flDamageAccumulator"));
    C_BaseEntity::m_lifeState = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_lifeState"));
    C_BaseEntity::m_bTakesDamage = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_bTakesDamage"));
    C_BaseEntity::m_nTakeDamageFlags = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_nTakeDamageFlags"));
    C_BaseEntity::m_nPlatformType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_nPlatformType"));
    C_BaseEntity::m_ubInterpolationFrame = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_ubInterpolationFrame"));
    C_BaseEntity::m_hSceneObjectController = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_hSceneObjectController"));
    C_BaseEntity::m_nNoInterpolationTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_nNoInterpolationTick"));
    C_BaseEntity::m_nVisibilityNoInterpolationTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_nVisibilityNoInterpolationTick"));
    C_BaseEntity::m_flProxyRandomValue = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_flProxyRandomValue"));
    C_BaseEntity::m_iEFlags = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_iEFlags"));
    C_BaseEntity::m_nWaterType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_nWaterType"));
    C_BaseEntity::m_bInterpolateEvenWithNoModel = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_bInterpolateEvenWithNoModel"));
    C_BaseEntity::m_bPredictionEligible = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_bPredictionEligible"));
    C_BaseEntity::m_bApplyLayerMatchIDToModel = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_bApplyLayerMatchIDToModel"));
    C_BaseEntity::m_tokLayerMatchID = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_tokLayerMatchID"));
    C_BaseEntity::m_nSubclassID = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_nSubclassID"));
    C_BaseEntity::m_nSimulationTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_nSimulationTick"));
    C_BaseEntity::m_iCurrentThinkContext = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_iCurrentThinkContext"));
    C_BaseEntity::m_aThinkFunctions = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_aThinkFunctions"));
    C_BaseEntity::m_bDisabledContextThinks = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_bDisabledContextThinks"));
    C_BaseEntity::m_flAnimTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_flAnimTime"));
    C_BaseEntity::m_flSimulationTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_flSimulationTime"));
    C_BaseEntity::m_nSceneObjectOverrideFlags = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_nSceneObjectOverrideFlags"));
    C_BaseEntity::m_bHasSuccessfullyInterpolated = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_bHasSuccessfullyInterpolated"));
    C_BaseEntity::m_bHasAddedVarsToInterpolation = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_bHasAddedVarsToInterpolation"));
    C_BaseEntity::m_bRenderEvenWhenNotSuccessfullyInterpolated = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_bRenderEvenWhenNotSuccessfullyInterpolated"));
    C_BaseEntity::m_nInterpolationLatchDirtyFlags = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_nInterpolationLatchDirtyFlags"));
    C_BaseEntity::m_ListEntry = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_ListEntry"));
    C_BaseEntity::m_flCreateTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_flCreateTime"));
    C_BaseEntity::m_EntClientFlags = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_EntClientFlags"));
    C_BaseEntity::m_bClientSideRagdoll = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_bClientSideRagdoll"));
    C_BaseEntity::m_iTeamNum = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_iTeamNum"));
    C_BaseEntity::m_spawnflags = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_spawnflags"));
    C_BaseEntity::m_nNextThinkTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_nNextThinkTick"));
    C_BaseEntity::m_fFlags = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_fFlags"));
    C_BaseEntity::m_vecAbsVelocity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_vecAbsVelocity"));
    C_BaseEntity::m_vecServerVelocity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_vecServerVelocity"));
    C_BaseEntity::m_vecVelocity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_vecVelocity"));
    C_BaseEntity::m_vecBaseVelocity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_vecBaseVelocity"));
    C_BaseEntity::m_hEffectEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_hEffectEntity"));
    C_BaseEntity::m_hOwnerEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_hOwnerEntity"));
    C_BaseEntity::m_MoveCollide = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_MoveCollide"));
    C_BaseEntity::m_MoveType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_MoveType"));
    C_BaseEntity::m_nActualMoveType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_nActualMoveType"));
    C_BaseEntity::m_flWaterLevel = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_flWaterLevel"));
    C_BaseEntity::m_fEffects = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_fEffects"));
    C_BaseEntity::m_hGroundEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_hGroundEntity"));
    C_BaseEntity::m_nGroundBodyIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_nGroundBodyIndex"));
    C_BaseEntity::m_flFriction = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_flFriction"));
    C_BaseEntity::m_flElasticity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_flElasticity"));
    C_BaseEntity::m_flGravityScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_flGravityScale"));
    C_BaseEntity::m_flTimeScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_flTimeScale"));
    C_BaseEntity::m_bAnimatedEveryTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_bAnimatedEveryTick"));
    C_BaseEntity::m_bGravityDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_bGravityDisabled"));
    C_BaseEntity::m_flNavIgnoreUntilTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_flNavIgnoreUntilTime"));
    C_BaseEntity::m_hThink = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_hThink"));
    C_BaseEntity::m_fBBoxVisFlags = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_fBBoxVisFlags"));
    C_BaseEntity::m_flActualGravityScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_flActualGravityScale"));
    C_BaseEntity::m_bGravityActuallyDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_bGravityActuallyDisabled"));
    C_BaseEntity::m_bPredictable = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_bPredictable"));
    C_BaseEntity::m_bRenderWithViewModels = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_bRenderWithViewModels"));
    C_BaseEntity::m_nFirstPredictableCommand = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_nFirstPredictableCommand"));
    C_BaseEntity::m_nLastPredictableCommand = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_nLastPredictableCommand"));
    C_BaseEntity::m_hOldMoveParent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_hOldMoveParent"));
    C_BaseEntity::m_Particles = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_Particles"));
    C_BaseEntity::m_vecAngVelocity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_vecAngVelocity"));
    C_BaseEntity::m_DataChangeEventRef = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_DataChangeEventRef"));
    C_BaseEntity::m_dependencies = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_dependencies"));
    C_BaseEntity::m_nCreationTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_nCreationTick"));
    C_BaseEntity::m_bAnimTimeChanged = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_bAnimTimeChanged"));
    C_BaseEntity::m_bSimulationTimeChanged = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_bSimulationTimeChanged"));
    C_BaseEntity::m_sUniqueHammerID = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_sUniqueHammerID"));
    C_BaseEntity::m_nBloodType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseEntity", "m_nBloodType"));
    // C_BaseGrenade
    C_BaseGrenade::m_bHasWarnedAI = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseGrenade", "m_bHasWarnedAI"));
    C_BaseGrenade::m_bIsSmokeGrenade = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseGrenade", "m_bIsSmokeGrenade"));
    C_BaseGrenade::m_bIsLive = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseGrenade", "m_bIsLive"));
    C_BaseGrenade::m_DmgRadius = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseGrenade", "m_DmgRadius"));
    C_BaseGrenade::m_flDetonateTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseGrenade", "m_flDetonateTime"));
    C_BaseGrenade::m_flWarnAITime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseGrenade", "m_flWarnAITime"));
    C_BaseGrenade::m_flDamage = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseGrenade", "m_flDamage"));
    C_BaseGrenade::m_iszBounceSound = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseGrenade", "m_iszBounceSound"));
    C_BaseGrenade::m_ExplosionSound = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseGrenade", "m_ExplosionSound"));
    C_BaseGrenade::m_hThrower = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseGrenade", "m_hThrower"));
    C_BaseGrenade::m_flNextAttack = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseGrenade", "m_flNextAttack"));
    C_BaseGrenade::m_hOriginalThrower = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseGrenade", "m_hOriginalThrower"));
    // C_BaseModelEntity
    C_BaseModelEntity::m_CRenderComponent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_CRenderComponent"));
    C_BaseModelEntity::m_CHitboxComponent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_CHitboxComponent"));
    C_BaseModelEntity::m_pChoreoComponent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_pChoreoComponent"));
    C_BaseModelEntity::m_nDestructiblePartInitialStateDestructed0 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_nDestructiblePartInitialStateDestructed0"));
    C_BaseModelEntity::m_nDestructiblePartInitialStateDestructed1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_nDestructiblePartInitialStateDestructed1"));
    C_BaseModelEntity::m_nDestructiblePartInitialStateDestructed2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_nDestructiblePartInitialStateDestructed2"));
    C_BaseModelEntity::m_nDestructiblePartInitialStateDestructed3 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_nDestructiblePartInitialStateDestructed3"));
    C_BaseModelEntity::m_nDestructiblePartInitialStateDestructed4 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_nDestructiblePartInitialStateDestructed4"));
    C_BaseModelEntity::m_nDestructiblePartInitialStateDestructed0_PartIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_nDestructiblePartInitialStateDestructed0_PartIndex"));
    C_BaseModelEntity::m_nDestructiblePartInitialStateDestructed1_PartIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_nDestructiblePartInitialStateDestructed1_PartIndex"));
    C_BaseModelEntity::m_nDestructiblePartInitialStateDestructed2_PartIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_nDestructiblePartInitialStateDestructed2_PartIndex"));
    C_BaseModelEntity::m_nDestructiblePartInitialStateDestructed3_PartIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_nDestructiblePartInitialStateDestructed3_PartIndex"));
    C_BaseModelEntity::m_nDestructiblePartInitialStateDestructed4_PartIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_nDestructiblePartInitialStateDestructed4_PartIndex"));
    C_BaseModelEntity::m_bDestructiblePartInitialStateDestructed0_GenerateBreakpieces = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_bDestructiblePartInitialStateDestructed0_GenerateBreakpieces"));
    C_BaseModelEntity::m_bDestructiblePartInitialStateDestructed1_GenerateBreakpieces = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_bDestructiblePartInitialStateDestructed1_GenerateBreakpieces"));
    C_BaseModelEntity::m_bDestructiblePartInitialStateDestructed2_GenerateBreakpieces = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_bDestructiblePartInitialStateDestructed2_GenerateBreakpieces"));
    C_BaseModelEntity::m_bDestructiblePartInitialStateDestructed3_GenerateBreakpieces = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_bDestructiblePartInitialStateDestructed3_GenerateBreakpieces"));
    C_BaseModelEntity::m_bDestructiblePartInitialStateDestructed4_GenerateBreakpieces = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_bDestructiblePartInitialStateDestructed4_GenerateBreakpieces"));
    C_BaseModelEntity::m_pDestructiblePartsSystemComponent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_pDestructiblePartsSystemComponent"));
    C_BaseModelEntity::m_bInitModelEffects = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_bInitModelEffects"));
    C_BaseModelEntity::m_bDoingModelEffects = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_bDoingModelEffects"));
    C_BaseModelEntity::m_iOldHealth = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_iOldHealth"));
    C_BaseModelEntity::m_nRenderMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_nRenderMode"));
    C_BaseModelEntity::m_nRenderFX = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_nRenderFX"));
    C_BaseModelEntity::m_bAllowFadeInView = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_bAllowFadeInView"));
    C_BaseModelEntity::m_clrRender = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_clrRender"));
    C_BaseModelEntity::m_vecRenderAttributes = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_vecRenderAttributes"));
    C_BaseModelEntity::m_bRenderToCubemaps = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_bRenderToCubemaps"));
    C_BaseModelEntity::m_bExpandRenderBoundsToIncludeCloth = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_bExpandRenderBoundsToIncludeCloth"));
    C_BaseModelEntity::m_bNoInterpolate = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_bNoInterpolate"));
    C_BaseModelEntity::m_Collision = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_Collision"));
    C_BaseModelEntity::m_Glow = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_Glow"));
    C_BaseModelEntity::m_flGlowBackfaceMult = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_flGlowBackfaceMult"));
    C_BaseModelEntity::m_fadeMinDist = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_fadeMinDist"));
    C_BaseModelEntity::m_fadeMaxDist = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_fadeMaxDist"));
    C_BaseModelEntity::m_flFadeScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_flFadeScale"));
    C_BaseModelEntity::m_flShadowStrength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_flShadowStrength"));
    C_BaseModelEntity::m_nObjectCulling = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_nObjectCulling"));
    C_BaseModelEntity::m_nRequiredDecalRtEncoding = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_nRequiredDecalRtEncoding"));
    C_BaseModelEntity::m_bodyGroupTotalRequestCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_bodyGroupTotalRequestCount"));
    C_BaseModelEntity::m_bodyGroupRequests = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_bodyGroupRequests"));
    C_BaseModelEntity::m_bodyGroupChoices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_bodyGroupChoices"));
    C_BaseModelEntity::m_vecViewOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_vecViewOffset"));
    C_BaseModelEntity::m_pClientAlphaProperty = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_pClientAlphaProperty"));
    C_BaseModelEntity::m_ClientOverrideTint = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_ClientOverrideTint"));
    C_BaseModelEntity::m_bUseClientOverrideTint = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_bUseClientOverrideTint"));
    C_BaseModelEntity::m_bvDisabledHitGroups = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseModelEntity", "m_bvDisabledHitGroups"));
    // C_BasePlayerPawn
    C_BasePlayerPawn::m_pWeaponServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_pWeaponServices"));
    C_BasePlayerPawn::m_pItemServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_pItemServices"));
    C_BasePlayerPawn::m_pAutoaimServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_pAutoaimServices"));
    C_BasePlayerPawn::m_pObserverServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_pObserverServices"));
    C_BasePlayerPawn::m_pWaterServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_pWaterServices"));
    C_BasePlayerPawn::m_pUseServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_pUseServices"));
    C_BasePlayerPawn::m_pFlashlightServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_pFlashlightServices"));
    C_BasePlayerPawn::m_pCameraServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_pCameraServices"));
    C_BasePlayerPawn::m_pMovementServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_pMovementServices"));
    C_BasePlayerPawn::m_ServerViewAngleChanges = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_ServerViewAngleChanges"));
    C_BasePlayerPawn::v_angle = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "v_angle"));
    C_BasePlayerPawn::v_anglePrevious = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "v_anglePrevious"));
    C_BasePlayerPawn::m_iHideHUD = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_iHideHUD"));
    C_BasePlayerPawn::m_skybox3d = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_skybox3d"));
    C_BasePlayerPawn::m_flDeathTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_flDeathTime"));
    C_BasePlayerPawn::m_vecPredictionError = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_vecPredictionError"));
    C_BasePlayerPawn::m_flPredictionErrorTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_flPredictionErrorTime"));
    C_BasePlayerPawn::m_vecLastCameraSetupLocalOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_vecLastCameraSetupLocalOrigin"));
    C_BasePlayerPawn::m_flLastCameraSetupTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_flLastCameraSetupTime"));
    C_BasePlayerPawn::m_flFOVSensitivityAdjust = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_flFOVSensitivityAdjust"));
    C_BasePlayerPawn::m_flMouseSensitivity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_flMouseSensitivity"));
    C_BasePlayerPawn::m_vOldOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_vOldOrigin"));
    C_BasePlayerPawn::m_flOldSimulationTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_flOldSimulationTime"));
    C_BasePlayerPawn::m_nLastExecutedCommandNumber = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_nLastExecutedCommandNumber"));
    C_BasePlayerPawn::m_nLastExecutedCommandTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_nLastExecutedCommandTick"));
    C_BasePlayerPawn::m_hController = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_hController"));
    C_BasePlayerPawn::m_hDefaultController = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_hDefaultController"));
    C_BasePlayerPawn::m_bIsSwappingToPredictableController = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerPawn", "m_bIsSwappingToPredictableController"));
    // C_BasePlayerWeapon
    C_BasePlayerWeapon::m_nNextPrimaryAttackTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerWeapon", "m_nNextPrimaryAttackTick"));
    C_BasePlayerWeapon::m_flNextPrimaryAttackTickRatio = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerWeapon", "m_flNextPrimaryAttackTickRatio"));
    C_BasePlayerWeapon::m_nNextSecondaryAttackTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerWeapon", "m_nNextSecondaryAttackTick"));
    C_BasePlayerWeapon::m_flNextSecondaryAttackTickRatio = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerWeapon", "m_flNextSecondaryAttackTickRatio"));
    C_BasePlayerWeapon::m_iClip1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerWeapon", "m_iClip1"));
    C_BasePlayerWeapon::m_iClip2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerWeapon", "m_iClip2"));
    C_BasePlayerWeapon::m_pReserveAmmo = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePlayerWeapon", "m_pReserveAmmo"));
    // C_BasePropDoor
    C_BasePropDoor::m_eDoorState = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePropDoor", "m_eDoorState"));
    C_BasePropDoor::m_modelChanged = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePropDoor", "m_modelChanged"));
    C_BasePropDoor::m_bLocked = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePropDoor", "m_bLocked"));
    C_BasePropDoor::m_bNoNPCs = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePropDoor", "m_bNoNPCs"));
    C_BasePropDoor::m_closedPosition = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePropDoor", "m_closedPosition"));
    C_BasePropDoor::m_closedAngles = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePropDoor", "m_closedAngles"));
    C_BasePropDoor::m_hMaster = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePropDoor", "m_hMaster"));
    C_BasePropDoor::m_vWhereToSetLightingOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BasePropDoor", "m_vWhereToSetLightingOrigin"));
    // C_BaseTrigger
    C_BaseTrigger::m_OnStartTouch = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseTrigger", "m_OnStartTouch"));
    C_BaseTrigger::m_OnStartTouchAll = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseTrigger", "m_OnStartTouchAll"));
    C_BaseTrigger::m_OnEndTouch = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseTrigger", "m_OnEndTouch"));
    C_BaseTrigger::m_OnEndTouchAll = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseTrigger", "m_OnEndTouchAll"));
    C_BaseTrigger::m_OnTouching = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseTrigger", "m_OnTouching"));
    C_BaseTrigger::m_OnTouchingEachEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseTrigger", "m_OnTouchingEachEntity"));
    C_BaseTrigger::m_OnNotTouching = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseTrigger", "m_OnNotTouching"));
    C_BaseTrigger::m_OnTouchingChanged = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseTrigger", "m_OnTouchingChanged"));
    C_BaseTrigger::m_hTouchingEntities = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseTrigger", "m_hTouchingEntities"));
    C_BaseTrigger::m_iFilterName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseTrigger", "m_iFilterName"));
    C_BaseTrigger::m_hFilter = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseTrigger", "m_hFilter"));
    C_BaseTrigger::m_bDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BaseTrigger", "m_bDisabled"));
    // C_Beam
    C_Beam::m_flFrameRate = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_flFrameRate"));
    C_Beam::m_flHDRColorScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_flHDRColorScale"));
    C_Beam::m_flFireTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_flFireTime"));
    C_Beam::m_flDamage = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_flDamage"));
    C_Beam::m_nNumBeamEnts = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_nNumBeamEnts"));
    C_Beam::m_queryHandleHalo = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_queryHandleHalo"));
    C_Beam::m_hBaseMaterial = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_hBaseMaterial"));
    C_Beam::m_nHaloIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_nHaloIndex"));
    C_Beam::m_nBeamType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_nBeamType"));
    C_Beam::m_nBeamFlags = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_nBeamFlags"));
    C_Beam::m_hAttachEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_hAttachEntity"));
    C_Beam::m_nAttachIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_nAttachIndex"));
    C_Beam::m_fWidth = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_fWidth"));
    C_Beam::m_fEndWidth = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_fEndWidth"));
    C_Beam::m_fFadeLength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_fFadeLength"));
    C_Beam::m_fHaloScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_fHaloScale"));
    C_Beam::m_fAmplitude = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_fAmplitude"));
    C_Beam::m_fStartFrame = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_fStartFrame"));
    C_Beam::m_fSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_fSpeed"));
    C_Beam::m_flFrame = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_flFrame"));
    C_Beam::m_bTurnedOff = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_bTurnedOff"));
    C_Beam::m_vecEndPos = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_vecEndPos"));
    C_Beam::m_hEndEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Beam", "m_hEndEntity"));
    // C_BreakableProp
    C_BreakableProp::m_CPropDataComponent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_CPropDataComponent"));
    C_BreakableProp::m_OnStartDeath = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_OnStartDeath"));
    C_BreakableProp::m_OnBreak = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_OnBreak"));
    C_BreakableProp::m_OnHealthChanged = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_OnHealthChanged"));
    C_BreakableProp::m_OnTakeDamage = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_OnTakeDamage"));
    C_BreakableProp::m_impactEnergyScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_impactEnergyScale"));
    C_BreakableProp::m_iMinHealthDmg = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_iMinHealthDmg"));
    C_BreakableProp::m_flPressureDelay = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_flPressureDelay"));
    C_BreakableProp::m_flDefBurstScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_flDefBurstScale"));
    C_BreakableProp::m_vDefBurstOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_vDefBurstOffset"));
    C_BreakableProp::m_hBreaker = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_hBreaker"));
    C_BreakableProp::m_PerformanceMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_PerformanceMode"));
    C_BreakableProp::m_flPreventDamageBeforeTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_flPreventDamageBeforeTime"));
    C_BreakableProp::m_BreakableContentsType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_BreakableContentsType"));
    C_BreakableProp::m_strBreakableContentsPropGroupOverride = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_strBreakableContentsPropGroupOverride"));
    C_BreakableProp::m_strBreakableContentsParticleOverride = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_strBreakableContentsParticleOverride"));
    C_BreakableProp::m_bHasBreakPiecesOrCommands = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_bHasBreakPiecesOrCommands"));
    C_BreakableProp::m_explodeDamage = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_explodeDamage"));
    C_BreakableProp::m_explodeRadius = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_explodeRadius"));
    C_BreakableProp::m_sExplosionType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_sExplosionType"));
    C_BreakableProp::m_explosionDelay = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_explosionDelay"));
    C_BreakableProp::m_explosionBuildupSound = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_explosionBuildupSound"));
    C_BreakableProp::m_explosionCustomEffect = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_explosionCustomEffect"));
    C_BreakableProp::m_explosionCustomSound = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_explosionCustomSound"));
    C_BreakableProp::m_explosionModifier = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_explosionModifier"));
    C_BreakableProp::m_hPhysicsAttacker = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_hPhysicsAttacker"));
    C_BreakableProp::m_flLastPhysicsInfluenceTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_flLastPhysicsInfluenceTime"));
    C_BreakableProp::m_flDefaultFadeScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_flDefaultFadeScale"));
    C_BreakableProp::m_hLastAttacker = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BreakableProp", "m_hLastAttacker"));
    // C_BulletHitModel
    C_BulletHitModel::m_matLocal = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BulletHitModel", "m_matLocal"));
    C_BulletHitModel::m_iBoneIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BulletHitModel", "m_iBoneIndex"));
    C_BulletHitModel::m_hPlayerParent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BulletHitModel", "m_hPlayerParent"));
    C_BulletHitModel::m_bIsHit = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BulletHitModel", "m_bIsHit"));
    C_BulletHitModel::m_flTimeCreated = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BulletHitModel", "m_flTimeCreated"));
    C_BulletHitModel::m_vecStartPos = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_BulletHitModel", "m_vecStartPos"));
    // C_C4
    C_C4::m_activeLightParticleIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_C4", "m_activeLightParticleIndex"));
    C_C4::m_eActiveLightEffect = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_C4", "m_eActiveLightEffect"));
    C_C4::m_bStartedArming = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_C4", "m_bStartedArming"));
    C_C4::m_fArmedTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_C4", "m_fArmedTime"));
    C_C4::m_bBombPlacedAnimation = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_C4", "m_bBombPlacedAnimation"));
    C_C4::m_bIsPlantingViaUse = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_C4", "m_bIsPlantingViaUse"));
    C_C4::m_entitySpottedState = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_C4", "m_entitySpottedState"));
    C_C4::m_nSpotRules = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_C4", "m_nSpotRules"));
    C_C4::m_bPlayedArmingBeeps = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_C4", "m_bPlayedArmingBeeps"));
    C_C4::m_bBombPlanted = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_C4", "m_bBombPlanted"));
    // C_CSGO_MapPreviewCameraPath
    C_CSGO_MapPreviewCameraPath::m_flZFar = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPath", "m_flZFar"));
    C_CSGO_MapPreviewCameraPath::m_flZNear = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPath", "m_flZNear"));
    C_CSGO_MapPreviewCameraPath::m_bLoop = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPath", "m_bLoop"));
    C_CSGO_MapPreviewCameraPath::m_bVerticalFOV = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPath", "m_bVerticalFOV"));
    C_CSGO_MapPreviewCameraPath::m_bConstantSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPath", "m_bConstantSpeed"));
    C_CSGO_MapPreviewCameraPath::m_flDuration = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPath", "m_flDuration"));
    C_CSGO_MapPreviewCameraPath::m_flPathLength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPath", "m_flPathLength"));
    C_CSGO_MapPreviewCameraPath::m_flPathDuration = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPath", "m_flPathDuration"));
    C_CSGO_MapPreviewCameraPath::m_bDofEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPath", "m_bDofEnabled"));
    C_CSGO_MapPreviewCameraPath::m_flDofNearBlurry = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPath", "m_flDofNearBlurry"));
    C_CSGO_MapPreviewCameraPath::m_flDofNearCrisp = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPath", "m_flDofNearCrisp"));
    C_CSGO_MapPreviewCameraPath::m_flDofFarCrisp = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPath", "m_flDofFarCrisp"));
    C_CSGO_MapPreviewCameraPath::m_flDofFarBlurry = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPath", "m_flDofFarBlurry"));
    C_CSGO_MapPreviewCameraPath::m_flDofTiltToGround = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPath", "m_flDofTiltToGround"));
    // C_CSGO_MapPreviewCameraPathNode
    C_CSGO_MapPreviewCameraPathNode::m_szParentPathUniqueID = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPathNode", "m_szParentPathUniqueID"));
    C_CSGO_MapPreviewCameraPathNode::m_nPathIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPathNode", "m_nPathIndex"));
    C_CSGO_MapPreviewCameraPathNode::m_vInTangentLocal = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPathNode", "m_vInTangentLocal"));
    C_CSGO_MapPreviewCameraPathNode::m_vOutTangentLocal = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPathNode", "m_vOutTangentLocal"));
    C_CSGO_MapPreviewCameraPathNode::m_flFOV = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPathNode", "m_flFOV"));
    C_CSGO_MapPreviewCameraPathNode::m_flCameraSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPathNode", "m_flCameraSpeed"));
    C_CSGO_MapPreviewCameraPathNode::m_flEaseIn = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPathNode", "m_flEaseIn"));
    C_CSGO_MapPreviewCameraPathNode::m_flEaseOut = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPathNode", "m_flEaseOut"));
    C_CSGO_MapPreviewCameraPathNode::m_vInTangentWorld = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPathNode", "m_vInTangentWorld"));
    C_CSGO_MapPreviewCameraPathNode::m_vOutTangentWorld = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_MapPreviewCameraPathNode", "m_vOutTangentWorld"));
    // C_CSGO_PreviewModel
    C_CSGO_PreviewModel::m_defaultAnim = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_PreviewModel", "m_defaultAnim"));
    C_CSGO_PreviewModel::m_nDefaultAnimLoopMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_PreviewModel", "m_nDefaultAnimLoopMode"));
    C_CSGO_PreviewModel::m_flInitialModelScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_PreviewModel", "m_flInitialModelScale"));
    C_CSGO_PreviewModel::m_sInitialWeaponState = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_PreviewModel", "m_sInitialWeaponState"));
    // C_CSGO_PreviewPlayer
    C_CSGO_PreviewPlayer::m_animgraphCharacterModeString = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_PreviewPlayer", "m_animgraphCharacterModeString"));
    C_CSGO_PreviewPlayer::m_flInitialModelScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_PreviewPlayer", "m_flInitialModelScale"));
    // C_CSGO_TeamPreviewCamera
    C_CSGO_TeamPreviewCamera::m_nVariant = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_TeamPreviewCamera", "m_nVariant"));
    // C_CSGO_TeamPreviewCharacterPosition
    C_CSGO_TeamPreviewCharacterPosition::m_nVariant = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_TeamPreviewCharacterPosition", "m_nVariant"));
    C_CSGO_TeamPreviewCharacterPosition::m_nRandom = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_TeamPreviewCharacterPosition", "m_nRandom"));
    C_CSGO_TeamPreviewCharacterPosition::m_nOrdinal = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_TeamPreviewCharacterPosition", "m_nOrdinal"));
    C_CSGO_TeamPreviewCharacterPosition::m_sWeaponName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_TeamPreviewCharacterPosition", "m_sWeaponName"));
    C_CSGO_TeamPreviewCharacterPosition::m_xuid = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_TeamPreviewCharacterPosition", "m_xuid"));
    C_CSGO_TeamPreviewCharacterPosition::m_agentItem = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_TeamPreviewCharacterPosition", "m_agentItem"));
    C_CSGO_TeamPreviewCharacterPosition::m_glovesItem = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_TeamPreviewCharacterPosition", "m_glovesItem"));
    C_CSGO_TeamPreviewCharacterPosition::m_weaponItem = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_TeamPreviewCharacterPosition", "m_weaponItem"));
    C_CSGO_TeamPreviewCharacterPosition::m_petItem = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGO_TeamPreviewCharacterPosition", "m_petItem"));
    // C_CSGameRules
    C_CSGameRules::m_bFreezePeriod = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bFreezePeriod"));
    C_CSGameRules::m_bWarmupPeriod = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bWarmupPeriod"));
    C_CSGameRules::m_fWarmupPeriodEnd = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_fWarmupPeriodEnd"));
    C_CSGameRules::m_fWarmupPeriodStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_fWarmupPeriodStart"));
    C_CSGameRules::m_bTerroristTimeOutActive = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bTerroristTimeOutActive"));
    C_CSGameRules::m_bCTTimeOutActive = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bCTTimeOutActive"));
    C_CSGameRules::m_flTerroristTimeOutRemaining = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_flTerroristTimeOutRemaining"));
    C_CSGameRules::m_flCTTimeOutRemaining = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_flCTTimeOutRemaining"));
    C_CSGameRules::m_nTerroristTimeOuts = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_nTerroristTimeOuts"));
    C_CSGameRules::m_nCTTimeOuts = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_nCTTimeOuts"));
    C_CSGameRules::m_bTechnicalTimeOut = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bTechnicalTimeOut"));
    C_CSGameRules::m_bMatchWaitingForResume = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bMatchWaitingForResume"));
    C_CSGameRules::m_iFreezeTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_iFreezeTime"));
    C_CSGameRules::m_iRoundTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_iRoundTime"));
    C_CSGameRules::m_fMatchStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_fMatchStartTime"));
    C_CSGameRules::m_fRoundStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_fRoundStartTime"));
    C_CSGameRules::m_flRestartRoundTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_flRestartRoundTime"));
    C_CSGameRules::m_bGameRestart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bGameRestart"));
    C_CSGameRules::m_flGameStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_flGameStartTime"));
    C_CSGameRules::m_timeUntilNextPhaseStarts = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_timeUntilNextPhaseStarts"));
    C_CSGameRules::m_gamePhase = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_gamePhase"));
    C_CSGameRules::m_totalRoundsPlayed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_totalRoundsPlayed"));
    C_CSGameRules::m_nRoundsPlayedThisPhase = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_nRoundsPlayedThisPhase"));
    C_CSGameRules::m_nOvertimePlaying = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_nOvertimePlaying"));
    C_CSGameRules::m_iHostagesRemaining = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_iHostagesRemaining"));
    C_CSGameRules::m_bAnyHostageReached = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bAnyHostageReached"));
    C_CSGameRules::m_bMapHasBombTarget = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bMapHasBombTarget"));
    C_CSGameRules::m_bMapHasRescueZone = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bMapHasRescueZone"));
    C_CSGameRules::m_bMapHasBuyZone = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bMapHasBuyZone"));
    C_CSGameRules::m_bIsQueuedMatchmaking = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bIsQueuedMatchmaking"));
    C_CSGameRules::m_nQueuedMatchmakingMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_nQueuedMatchmakingMode"));
    C_CSGameRules::m_bIsValveDS = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bIsValveDS"));
    C_CSGameRules::m_bLogoMap = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bLogoMap"));
    C_CSGameRules::m_bPlayAllStepSoundsOnServer = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bPlayAllStepSoundsOnServer"));
    C_CSGameRules::m_iSpectatorSlotCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_iSpectatorSlotCount"));
    C_CSGameRules::m_MatchDevice = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_MatchDevice"));
    C_CSGameRules::m_bHasMatchStarted = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bHasMatchStarted"));
    C_CSGameRules::m_nNextMapInMapgroup = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_nNextMapInMapgroup"));
    C_CSGameRules::m_szTournamentEventName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_szTournamentEventName"));
    C_CSGameRules::m_szTournamentEventStage = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_szTournamentEventStage"));
    C_CSGameRules::m_szMatchStatTxt = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_szMatchStatTxt"));
    C_CSGameRules::m_szTournamentPredictionsTxt = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_szTournamentPredictionsTxt"));
    C_CSGameRules::m_nTournamentPredictionsPct = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_nTournamentPredictionsPct"));
    C_CSGameRules::m_flCMMItemDropRevealStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_flCMMItemDropRevealStartTime"));
    C_CSGameRules::m_flCMMItemDropRevealEndTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_flCMMItemDropRevealEndTime"));
    C_CSGameRules::m_bIsDroppingItems = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bIsDroppingItems"));
    C_CSGameRules::m_bIsQuestEligible = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bIsQuestEligible"));
    C_CSGameRules::m_bIsHltvActive = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bIsHltvActive"));
    C_CSGameRules::m_bBombPlanted = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bBombPlanted"));
    C_CSGameRules::m_arrProhibitedItemIndices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_arrProhibitedItemIndices"));
    C_CSGameRules::m_arrTournamentActiveCasterAccounts = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_arrTournamentActiveCasterAccounts"));
    C_CSGameRules::m_numBestOfMaps = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_numBestOfMaps"));
    C_CSGameRules::m_nHalloweenMaskListSeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_nHalloweenMaskListSeed"));
    C_CSGameRules::m_bBombDropped = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bBombDropped"));
    C_CSGameRules::m_iRoundWinStatus = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_iRoundWinStatus"));
    C_CSGameRules::m_eRoundWinReason = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_eRoundWinReason"));
    C_CSGameRules::m_bTCantBuy = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bTCantBuy"));
    C_CSGameRules::m_bCTCantBuy = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bCTCantBuy"));
    C_CSGameRules::m_iMatchStats_RoundResults = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_iMatchStats_RoundResults"));
    C_CSGameRules::m_iMatchStats_PlayersAlive_CT = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_iMatchStats_PlayersAlive_CT"));
    C_CSGameRules::m_iMatchStats_PlayersAlive_T = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_iMatchStats_PlayersAlive_T"));
    C_CSGameRules::m_TeamRespawnWaveTimes = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_TeamRespawnWaveTimes"));
    C_CSGameRules::m_nActiveMutators = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_nActiveMutators"));
    C_CSGameRules::m_flNextRespawnWave = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_flNextRespawnWave"));
    C_CSGameRules::m_vMinimapMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_vMinimapMins"));
    C_CSGameRules::m_vMinimapMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_vMinimapMaxs"));
    C_CSGameRules::m_MinimapVerticalSectionHeights = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_MinimapVerticalSectionHeights"));
    C_CSGameRules::m_ullLocalMatchID = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_ullLocalMatchID"));
    C_CSGameRules::m_nEndMatchMapGroupVoteTypes = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_nEndMatchMapGroupVoteTypes"));
    C_CSGameRules::m_nEndMatchMapGroupVoteOptions = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_nEndMatchMapGroupVoteOptions"));
    C_CSGameRules::m_nEndMatchMapVoteWinner = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_nEndMatchMapVoteWinner"));
    C_CSGameRules::m_iNumConsecutiveCTLoses = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_iNumConsecutiveCTLoses"));
    C_CSGameRules::m_iNumConsecutiveTerroristLoses = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_iNumConsecutiveTerroristLoses"));
    C_CSGameRules::m_nMatchAbortedEarlyReason = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_nMatchAbortedEarlyReason"));
    C_CSGameRules::m_bHasTriggeredRoundStartMusic = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bHasTriggeredRoundStartMusic"));
    C_CSGameRules::m_bSwitchingTeamsAtRoundReset = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bSwitchingTeamsAtRoundReset"));
    C_CSGameRules::m_pGameModeRules = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_pGameModeRules"));
    C_CSGameRules::m_RetakeRules = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_RetakeRules"));
    C_CSGameRules::m_nMatchEndCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_nMatchEndCount"));
    C_CSGameRules::m_nTTeamIntroVariant = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_nTTeamIntroVariant"));
    C_CSGameRules::m_nCTTeamIntroVariant = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_nCTTeamIntroVariant"));
    C_CSGameRules::m_bTeamIntroPeriod = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bTeamIntroPeriod"));
    C_CSGameRules::m_iRoundEndWinnerTeam = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_iRoundEndWinnerTeam"));
    C_CSGameRules::m_eRoundEndReason = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_eRoundEndReason"));
    C_CSGameRules::m_bRoundEndShowTimerDefend = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bRoundEndShowTimerDefend"));
    C_CSGameRules::m_iRoundEndTimerTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_iRoundEndTimerTime"));
    C_CSGameRules::m_sRoundEndFunFactToken = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_sRoundEndFunFactToken"));
    C_CSGameRules::m_iRoundEndFunFactPlayerSlot = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_iRoundEndFunFactPlayerSlot"));
    C_CSGameRules::m_iRoundEndFunFactData1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_iRoundEndFunFactData1"));
    C_CSGameRules::m_iRoundEndFunFactData2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_iRoundEndFunFactData2"));
    C_CSGameRules::m_iRoundEndFunFactData3 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_iRoundEndFunFactData3"));
    C_CSGameRules::m_sRoundEndMessage = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_sRoundEndMessage"));
    C_CSGameRules::m_iRoundEndPlayerCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_iRoundEndPlayerCount"));
    C_CSGameRules::m_bRoundEndNoMusic = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_bRoundEndNoMusic"));
    C_CSGameRules::m_iRoundEndLegacy = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_iRoundEndLegacy"));
    C_CSGameRules::m_nRoundEndCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_nRoundEndCount"));
    C_CSGameRules::m_iRoundStartRoundNumber = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_iRoundStartRoundNumber"));
    C_CSGameRules::m_nRoundStartCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_nRoundStartCount"));
    C_CSGameRules::m_flLastPerfSampleTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRules", "m_flLastPerfSampleTime"));
    // C_CSGameRulesProxy
    C_CSGameRulesProxy::m_pGameRules = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSGameRulesProxy", "m_pGameRules"));
    // C_CSObserverPawn
    C_CSObserverPawn::m_hDetectParentChange = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSObserverPawn", "m_hDetectParentChange"));
    // C_CSPlayerPawn
    C_CSPlayerPawn::m_pBulletServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_pBulletServices"));
    C_CSPlayerPawn::m_pHostageServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_pHostageServices"));
    C_CSPlayerPawn::m_pBuyServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_pBuyServices"));
    C_CSPlayerPawn::m_pGlowServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_pGlowServices"));
    C_CSPlayerPawn::m_pActionTrackingServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_pActionTrackingServices"));
    C_CSPlayerPawn::m_pAimPunchServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_pAimPunchServices"));
    C_CSPlayerPawn::m_pDamageReactServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_pDamageReactServices"));
    C_CSPlayerPawn::m_flHealthShotBoostExpirationTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_flHealthShotBoostExpirationTime"));
    C_CSPlayerPawn::m_flLastFiredWeaponTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_flLastFiredWeaponTime"));
    C_CSPlayerPawn::m_bHasFemaleVoice = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bHasFemaleVoice"));
    C_CSPlayerPawn::m_flLandingTimeSeconds = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_flLandingTimeSeconds"));
    C_CSPlayerPawn::m_flOldFallVelocity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_flOldFallVelocity"));
    C_CSPlayerPawn::m_szLastPlaceName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_szLastPlaceName"));
    C_CSPlayerPawn::m_bPrevDefuser = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bPrevDefuser"));
    C_CSPlayerPawn::m_bPrevHelmet = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bPrevHelmet"));
    C_CSPlayerPawn::m_nPrevArmorVal = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_nPrevArmorVal"));
    C_CSPlayerPawn::m_nPrevGrenadeAmmoCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_nPrevGrenadeAmmoCount"));
    C_CSPlayerPawn::m_unPreviousWeaponHash = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_unPreviousWeaponHash"));
    C_CSPlayerPawn::m_unWeaponHash = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_unWeaponHash"));
    C_CSPlayerPawn::m_bInBuyZone = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bInBuyZone"));
    C_CSPlayerPawn::m_bPreviouslyInBuyZone = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bPreviouslyInBuyZone"));
    C_CSPlayerPawn::m_bInLanding = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bInLanding"));
    C_CSPlayerPawn::m_flLandingStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_flLandingStartTime"));
    C_CSPlayerPawn::m_bInHostageRescueZone = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bInHostageRescueZone"));
    C_CSPlayerPawn::m_bInBombZone = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bInBombZone"));
    C_CSPlayerPawn::m_bIsBuyMenuOpen = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bIsBuyMenuOpen"));
    C_CSPlayerPawn::m_flTimeOfLastInjury = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_flTimeOfLastInjury"));
    C_CSPlayerPawn::m_flNextSprayDecalTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_flNextSprayDecalTime"));
    C_CSPlayerPawn::m_iRetakesOffering = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_iRetakesOffering"));
    C_CSPlayerPawn::m_iRetakesOfferingCard = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_iRetakesOfferingCard"));
    C_CSPlayerPawn::m_bRetakesHasDefuseKit = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bRetakesHasDefuseKit"));
    C_CSPlayerPawn::m_bRetakesMVPLastRound = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bRetakesMVPLastRound"));
    C_CSPlayerPawn::m_iRetakesMVPBoostItem = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_iRetakesMVPBoostItem"));
    C_CSPlayerPawn::m_RetakesMVPBoostExtraUtility = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_RetakesMVPBoostExtraUtility"));
    C_CSPlayerPawn::m_bNeedToReApplyGloves = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bNeedToReApplyGloves"));
    C_CSPlayerPawn::m_EconGloves = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_EconGloves"));
    C_CSPlayerPawn::m_nEconGlovesChanged = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_nEconGlovesChanged"));
    C_CSPlayerPawn::m_bMustSyncRagdollState = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bMustSyncRagdollState"));
    C_CSPlayerPawn::m_nRagdollDamageBone = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_nRagdollDamageBone"));
    C_CSPlayerPawn::m_vRagdollDamageForce = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_vRagdollDamageForce"));
    C_CSPlayerPawn::m_szRagdollDamageWeaponName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_szRagdollDamageWeaponName"));
    C_CSPlayerPawn::m_bRagdollDamageHeadshot = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bRagdollDamageHeadshot"));
    C_CSPlayerPawn::m_vRagdollServerOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_vRagdollServerOrigin"));
    C_CSPlayerPawn::m_lastLandTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_lastLandTime"));
    C_CSPlayerPawn::m_bOnGroundLastTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bOnGroundLastTick"));
    C_CSPlayerPawn::m_hHudModelArms = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_hHudModelArms"));
    C_CSPlayerPawn::m_qDeathEyeAngles = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_qDeathEyeAngles"));
    C_CSPlayerPawn::m_bLeftHanded = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bLeftHanded"));
    C_CSPlayerPawn::m_fSwitchedHandednessTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_fSwitchedHandednessTime"));
    C_CSPlayerPawn::m_flViewmodelOffsetX = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_flViewmodelOffsetX"));
    C_CSPlayerPawn::m_flViewmodelOffsetY = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_flViewmodelOffsetY"));
    C_CSPlayerPawn::m_flViewmodelOffsetZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_flViewmodelOffsetZ"));
    C_CSPlayerPawn::m_flViewmodelFOV = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_flViewmodelFOV"));
    C_CSPlayerPawn::m_vecPlayerPatchEconIndices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_vecPlayerPatchEconIndices"));
    C_CSPlayerPawn::m_GunGameImmunityColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_GunGameImmunityColor"));
    C_CSPlayerPawn::m_vecBulletHitModels = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_vecBulletHitModels"));
    C_CSPlayerPawn::m_bIsWalking = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bIsWalking"));
    C_CSPlayerPawn::m_entitySpottedState = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_entitySpottedState"));
    C_CSPlayerPawn::m_bIsScoped = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bIsScoped"));
    C_CSPlayerPawn::m_bResumeZoom = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bResumeZoom"));
    C_CSPlayerPawn::m_bIsDefusing = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bIsDefusing"));
    C_CSPlayerPawn::m_bIsGrabbingHostage = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bIsGrabbingHostage"));
    C_CSPlayerPawn::m_iBlockingUseActionInProgress = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_iBlockingUseActionInProgress"));
    C_CSPlayerPawn::m_flEmitSoundTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_flEmitSoundTime"));
    C_CSPlayerPawn::m_flEmitSoundTime_Client = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_flEmitSoundTime_Client"));
    C_CSPlayerPawn::m_bInNoDefuseArea = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bInNoDefuseArea"));
    C_CSPlayerPawn::m_nWhichBombZone = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_nWhichBombZone"));
    C_CSPlayerPawn::m_iShotsFired = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_iShotsFired"));
    C_CSPlayerPawn::m_flFlinchStack = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_flFlinchStack"));
    C_CSPlayerPawn::m_flVelocityModifier = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_flVelocityModifier"));
    C_CSPlayerPawn::m_bWaitForNoAttack = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bWaitForNoAttack"));
    C_CSPlayerPawn::m_ignoreLadderJumpTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_ignoreLadderJumpTime"));
    C_CSPlayerPawn::m_bKilledByHeadshot = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bKilledByHeadshot"));
    C_CSPlayerPawn::m_ArmorValue = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_ArmorValue"));
    C_CSPlayerPawn::m_unCurrentEquipmentValue = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_unCurrentEquipmentValue"));
    C_CSPlayerPawn::m_unRoundStartEquipmentValue = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_unRoundStartEquipmentValue"));
    C_CSPlayerPawn::m_unFreezetimeEndEquipmentValue = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_unFreezetimeEndEquipmentValue"));
    C_CSPlayerPawn::m_nLastKillerIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_nLastKillerIndex"));
    C_CSPlayerPawn::m_bOldIsScoped = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bOldIsScoped"));
    C_CSPlayerPawn::m_bHasDeathInfo = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bHasDeathInfo"));
    C_CSPlayerPawn::m_flDeathInfoTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_flDeathInfoTime"));
    C_CSPlayerPawn::m_vecDeathInfoOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_vecDeathInfoOrigin"));
    C_CSPlayerPawn::m_grenadeParameterStashTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_grenadeParameterStashTime"));
    C_CSPlayerPawn::m_bGrenadeParametersStashed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bGrenadeParametersStashed"));
    C_CSPlayerPawn::m_angStashedShootAngles = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_angStashedShootAngles"));
    C_CSPlayerPawn::m_vecStashedGrenadeThrowPosition = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_vecStashedGrenadeThrowPosition"));
    C_CSPlayerPawn::m_vecStashedGrenadeThrowPawnCenter = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_vecStashedGrenadeThrowPawnCenter"));
    C_CSPlayerPawn::m_vecStashedVelocity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_vecStashedVelocity"));
    C_CSPlayerPawn::m_flInterpolatedInaccuracy = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_flInterpolatedInaccuracy"));
    C_CSPlayerPawn::m_bShouldAutobuyDMWeapons = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bShouldAutobuyDMWeapons"));
    C_CSPlayerPawn::m_fImmuneToGunGameDamageTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_fImmuneToGunGameDamageTime"));
    C_CSPlayerPawn::m_bGunGameImmunity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_bGunGameImmunity"));
    C_CSPlayerPawn::m_fImmuneToGunGameDamageTimeLast = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_fImmuneToGunGameDamageTimeLast"));
    C_CSPlayerPawn::m_flBigHeadScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_flBigHeadScale"));
    C_CSPlayerPawn::m_fMolotovDamageTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_fMolotovDamageTime"));
    C_CSPlayerPawn::m_nPlayerInfernoBodyFx = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_nPlayerInfernoBodyFx"));
    C_CSPlayerPawn::m_angEyeAngles = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_angEyeAngles"));
    C_CSPlayerPawn::m_arrOldEyeAnglesTimes = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_arrOldEyeAnglesTimes"));
    C_CSPlayerPawn::m_arrOldEyeAngles = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_arrOldEyeAngles"));
    C_CSPlayerPawn::m_angEyeAnglesVelocity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_angEyeAnglesVelocity"));
    C_CSPlayerPawn::m_iIDEntIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_iIDEntIndex"));
    C_CSPlayerPawn::m_delayTargetIDTimer = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_delayTargetIDTimer"));
    C_CSPlayerPawn::m_iTargetItemEntIdx = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_iTargetItemEntIdx"));
    C_CSPlayerPawn::m_iOldIDEntIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_iOldIDEntIndex"));
    C_CSPlayerPawn::m_holdTargetIDTimer = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawn", "m_holdTargetIDTimer"));
    // C_CSPlayerPawnBase
    C_CSPlayerPawnBase::m_pPingServices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_pPingServices"));
    C_CSPlayerPawnBase::m_previousPlayerState = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_previousPlayerState"));
    C_CSPlayerPawnBase::m_iPlayerState = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_iPlayerState"));
    C_CSPlayerPawnBase::m_bHasMovedSinceSpawn = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_bHasMovedSinceSpawn"));
    C_CSPlayerPawnBase::m_flLastSpawnTimeIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_flLastSpawnTimeIndex"));
    C_CSPlayerPawnBase::m_iProgressBarDuration = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_iProgressBarDuration"));
    C_CSPlayerPawnBase::m_flProgressBarStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_flProgressBarStartTime"));
    C_CSPlayerPawnBase::m_flClientDeathTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_flClientDeathTime"));
    C_CSPlayerPawnBase::m_flFlashBangTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_flFlashBangTime"));
    C_CSPlayerPawnBase::m_flFlashScreenshotAlpha = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_flFlashScreenshotAlpha"));
    C_CSPlayerPawnBase::m_flFlashOverlayAlpha = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_flFlashOverlayAlpha"));
    C_CSPlayerPawnBase::m_bFlashBuildUp = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_bFlashBuildUp"));
    C_CSPlayerPawnBase::m_bFlashDspHasBeenCleared = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_bFlashDspHasBeenCleared"));
    C_CSPlayerPawnBase::m_bFlashScreenshotHasBeenGrabbed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_bFlashScreenshotHasBeenGrabbed"));
    C_CSPlayerPawnBase::m_flFlashMaxAlpha = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_flFlashMaxAlpha"));
    C_CSPlayerPawnBase::m_flFlashDuration = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_flFlashDuration"));
    C_CSPlayerPawnBase::m_flClientHealthFadeChangeTimestamp = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_flClientHealthFadeChangeTimestamp"));
    C_CSPlayerPawnBase::m_nClientHealthFadeParityValue = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_nClientHealthFadeParityValue"));
    C_CSPlayerPawnBase::m_fNextThinkPushAway = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_fNextThinkPushAway"));
    C_CSPlayerPawnBase::m_flCurrentMusicStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_flCurrentMusicStartTime"));
    C_CSPlayerPawnBase::m_flMusicRoundStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_flMusicRoundStartTime"));
    C_CSPlayerPawnBase::m_bDeferStartMusicOnWarmup = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_bDeferStartMusicOnWarmup"));
    C_CSPlayerPawnBase::m_flLastSmokeOverlayAlpha = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_flLastSmokeOverlayAlpha"));
    C_CSPlayerPawnBase::m_flLastSmokeAge = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_flLastSmokeAge"));
    C_CSPlayerPawnBase::m_vLastSmokeOverlayColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_vLastSmokeOverlayColor"));
    C_CSPlayerPawnBase::m_hOriginalController = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerPawnBase", "m_hOriginalController"));
    // C_CSPlayerResource
    C_CSPlayerResource::m_bHostageAlive = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerResource", "m_bHostageAlive"));
    C_CSPlayerResource::m_isHostageFollowingSomeone = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerResource", "m_isHostageFollowingSomeone"));
    C_CSPlayerResource::m_iHostageEntityIDs = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerResource", "m_iHostageEntityIDs"));
    C_CSPlayerResource::m_bombsiteCenterA = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerResource", "m_bombsiteCenterA"));
    C_CSPlayerResource::m_bombsiteCenterB = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerResource", "m_bombsiteCenterB"));
    C_CSPlayerResource::m_hostageRescueX = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerResource", "m_hostageRescueX"));
    C_CSPlayerResource::m_hostageRescueY = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerResource", "m_hostageRescueY"));
    C_CSPlayerResource::m_hostageRescueZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerResource", "m_hostageRescueZ"));
    C_CSPlayerResource::m_bEndMatchNextMapAllVoted = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerResource", "m_bEndMatchNextMapAllVoted"));
    C_CSPlayerResource::m_foundGoalPositions = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSPlayerResource", "m_foundGoalPositions"));
    // C_CSTeam
    C_CSTeam::m_szTeamMatchStat = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSTeam", "m_szTeamMatchStat"));
    C_CSTeam::m_numMapVictories = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSTeam", "m_numMapVictories"));
    C_CSTeam::m_bSurrendered = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSTeam", "m_bSurrendered"));
    C_CSTeam::m_scoreFirstHalf = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSTeam", "m_scoreFirstHalf"));
    C_CSTeam::m_scoreSecondHalf = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSTeam", "m_scoreSecondHalf"));
    C_CSTeam::m_scoreOvertime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSTeam", "m_scoreOvertime"));
    C_CSTeam::m_szClanTeamname = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSTeam", "m_szClanTeamname"));
    C_CSTeam::m_iClanID = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSTeam", "m_iClanID"));
    C_CSTeam::m_szTeamFlagImage = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSTeam", "m_szTeamFlagImage"));
    C_CSTeam::m_szTeamLogoImage = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSTeam", "m_szTeamLogoImage"));
    // C_CSWeaponBase
    C_CSWeaponBase::m_iWeaponGameplayAnimState = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_iWeaponGameplayAnimState"));
    C_CSWeaponBase::m_flWeaponGameplayAnimStateTimestamp = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_flWeaponGameplayAnimStateTimestamp"));
    C_CSWeaponBase::m_flInspectCancelCompleteTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_flInspectCancelCompleteTime"));
    C_CSWeaponBase::m_bInspectPending = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_bInspectPending"));
    C_CSWeaponBase::m_bInspectShouldLoop = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_bInspectShouldLoop"));
    C_CSWeaponBase::m_nLastEmptySoundCmdNum = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_nLastEmptySoundCmdNum"));
    C_CSWeaponBase::m_bFireOnEmpty = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_bFireOnEmpty"));
    C_CSWeaponBase::m_OnPlayerPickup = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_OnPlayerPickup"));
    C_CSWeaponBase::m_weaponMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_weaponMode"));
    C_CSWeaponBase::m_flTurningInaccuracyDelta = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_flTurningInaccuracyDelta"));
    C_CSWeaponBase::m_vecTurningInaccuracyEyeDirLast = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_vecTurningInaccuracyEyeDirLast"));
    C_CSWeaponBase::m_flTurningInaccuracy = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_flTurningInaccuracy"));
    C_CSWeaponBase::m_fAccuracyPenalty = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_fAccuracyPenalty"));
    C_CSWeaponBase::m_flLastAccuracyUpdateTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_flLastAccuracyUpdateTime"));
    C_CSWeaponBase::m_fAccuracySmoothedForZoom = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_fAccuracySmoothedForZoom"));
    C_CSWeaponBase::m_iRecoilIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_iRecoilIndex"));
    C_CSWeaponBase::m_flRecoilIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_flRecoilIndex"));
    C_CSWeaponBase::m_bBurstMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_bBurstMode"));
    C_CSWeaponBase::m_flLastBurstModeChangeTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_flLastBurstModeChangeTime"));
    C_CSWeaponBase::m_nPostponeFireReadyTicks = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_nPostponeFireReadyTicks"));
    C_CSWeaponBase::m_flPostponeFireReadyFrac = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_flPostponeFireReadyFrac"));
    C_CSWeaponBase::m_bInReload = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_bInReload"));
    C_CSWeaponBase::m_nDeployTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_nDeployTick"));
    C_CSWeaponBase::m_flAttackHoldStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_flAttackHoldStartTime"));
    C_CSWeaponBase::m_flDroppedAtTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_flDroppedAtTime"));
    C_CSWeaponBase::m_bIsHauledBack = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_bIsHauledBack"));
    C_CSWeaponBase::m_bSilencerOn = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_bSilencerOn"));
    C_CSWeaponBase::m_flTimeSilencerSwitchComplete = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_flTimeSilencerSwitchComplete"));
    C_CSWeaponBase::m_bIsInStealthReload = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_bIsInStealthReload"));
    C_CSWeaponBase::m_bInSilentReloadSection = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_bInSilentReloadSection"));
    C_CSWeaponBase::m_flStealthReloadHoldStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_flStealthReloadHoldStartTime"));
    C_CSWeaponBase::m_bReloadHeldSinceStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_bReloadHeldSinceStart"));
    C_CSWeaponBase::m_flWeaponActionPlaybackRate = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_flWeaponActionPlaybackRate"));
    C_CSWeaponBase::m_iOriginalTeamNumber = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_iOriginalTeamNumber"));
    C_CSWeaponBase::m_iMostRecentTeamNumber = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_iMostRecentTeamNumber"));
    C_CSWeaponBase::m_bDroppedNearBuyZone = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_bDroppedNearBuyZone"));
    C_CSWeaponBase::m_flNextAttackRenderTimeOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_flNextAttackRenderTimeOffset"));
    C_CSWeaponBase::m_bClearWeaponIdentifyingUGC = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_bClearWeaponIdentifyingUGC"));
    C_CSWeaponBase::m_bVisualsDataSet = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_bVisualsDataSet"));
    C_CSWeaponBase::m_bUIWeapon = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_bUIWeapon"));
    C_CSWeaponBase::m_nCustomEconReloadEventId = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_nCustomEconReloadEventId"));
    C_CSWeaponBase::m_bCanBePickedUp = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_bCanBePickedUp"));
    C_CSWeaponBase::m_nextPrevOwnerUseTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_nextPrevOwnerUseTime"));
    C_CSWeaponBase::m_hPrevOwner = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_hPrevOwner"));
    C_CSWeaponBase::m_nDropTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_nDropTick"));
    C_CSWeaponBase::m_bWasActiveWeaponWhenDropped = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_bWasActiveWeaponWhenDropped"));
    C_CSWeaponBase::m_donated = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_donated"));
    C_CSWeaponBase::m_fLastShotTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_fLastShotTime"));
    C_CSWeaponBase::m_bWasOwnedByCT = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_bWasOwnedByCT"));
    C_CSWeaponBase::m_bWasOwnedByTerrorist = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_bWasOwnedByTerrorist"));
    C_CSWeaponBase::m_flNextClientFireBulletTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_flNextClientFireBulletTime"));
    C_CSWeaponBase::m_flNextClientFireBulletTime_Repredict = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_flNextClientFireBulletTime_Repredict"));
    C_CSWeaponBase::m_IronSightController = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_IronSightController"));
    C_CSWeaponBase::m_iIronSightMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_iIronSightMode"));
    C_CSWeaponBase::m_flLastLOSTraceFailureTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_flLastLOSTraceFailureTime"));
    C_CSWeaponBase::m_flWatTickOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_flWatTickOffset"));
    C_CSWeaponBase::m_flLastShakeTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBase", "m_flLastShakeTime"));
    // C_CSWeaponBaseGun
    C_CSWeaponBaseGun::m_zoomLevel = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBaseGun", "m_zoomLevel"));
    C_CSWeaponBaseGun::m_iBurstShotsRemaining = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBaseGun", "m_iBurstShotsRemaining"));
    C_CSWeaponBaseGun::m_iSilencerBodygroup = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBaseGun", "m_iSilencerBodygroup"));
    C_CSWeaponBaseGun::m_silencedModelIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBaseGun", "m_silencedModelIndex"));
    C_CSWeaponBaseGun::m_inPrecache = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBaseGun", "m_inPrecache"));
    C_CSWeaponBaseGun::m_bNeedsBoltAction = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBaseGun", "m_bNeedsBoltAction"));
    C_CSWeaponBaseGun::m_nRevolverCylinderIdx = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CSWeaponBaseGun", "m_nRevolverCylinderIdx"));
    // C_Chicken
    C_Chicken::m_leader = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Chicken", "m_leader"));
    C_Chicken::m_owner = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Chicken", "m_owner"));
    C_Chicken::m_AttributeManager = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Chicken", "m_AttributeManager"));
    C_Chicken::m_bAttributesInitialized = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Chicken", "m_bAttributesInitialized"));
    C_Chicken::m_hWaterWakeParticles = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Chicken", "m_hWaterWakeParticles"));
    C_Chicken::m_bIsPreviewModel = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Chicken", "m_bIsPreviewModel"));
    C_Chicken::m_bSpawnDyingParticles = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Chicken", "m_bSpawnDyingParticles"));
    // C_ClientRagdoll
    C_ClientRagdoll::m_bFadeOut = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ClientRagdoll", "m_bFadeOut"));
    C_ClientRagdoll::m_bImportant = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ClientRagdoll", "m_bImportant"));
    C_ClientRagdoll::m_flEffectTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ClientRagdoll", "m_flEffectTime"));
    C_ClientRagdoll::m_gibDespawnTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ClientRagdoll", "m_gibDespawnTime"));
    C_ClientRagdoll::m_iCurrentFriction = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ClientRagdoll", "m_iCurrentFriction"));
    C_ClientRagdoll::m_iMinFriction = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ClientRagdoll", "m_iMinFriction"));
    C_ClientRagdoll::m_iMaxFriction = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ClientRagdoll", "m_iMaxFriction"));
    C_ClientRagdoll::m_iFrictionAnimState = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ClientRagdoll", "m_iFrictionAnimState"));
    C_ClientRagdoll::m_bReleaseRagdoll = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ClientRagdoll", "m_bReleaseRagdoll"));
    C_ClientRagdoll::m_iEyeAttachment = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ClientRagdoll", "m_iEyeAttachment"));
    C_ClientRagdoll::m_bFadingOut = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ClientRagdoll", "m_bFadingOut"));
    C_ClientRagdoll::m_flScaleEnd = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ClientRagdoll", "m_flScaleEnd"));
    C_ClientRagdoll::m_flScaleTimeStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ClientRagdoll", "m_flScaleTimeStart"));
    C_ClientRagdoll::m_flScaleTimeEnd = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ClientRagdoll", "m_flScaleTimeEnd"));
    // C_ColorCorrection
    C_ColorCorrection::m_vecOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrection", "m_vecOrigin"));
    C_ColorCorrection::m_MinFalloff = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrection", "m_MinFalloff"));
    C_ColorCorrection::m_MaxFalloff = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrection", "m_MaxFalloff"));
    C_ColorCorrection::m_flFadeInDuration = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrection", "m_flFadeInDuration"));
    C_ColorCorrection::m_flFadeOutDuration = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrection", "m_flFadeOutDuration"));
    C_ColorCorrection::m_flMaxWeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrection", "m_flMaxWeight"));
    C_ColorCorrection::m_flCurWeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrection", "m_flCurWeight"));
    C_ColorCorrection::m_netlookupFilename = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrection", "m_netlookupFilename"));
    C_ColorCorrection::m_bEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrection", "m_bEnabled"));
    C_ColorCorrection::m_bMaster = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrection", "m_bMaster"));
    C_ColorCorrection::m_bClientSide = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrection", "m_bClientSide"));
    C_ColorCorrection::m_bExclusive = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrection", "m_bExclusive"));
    C_ColorCorrection::m_bEnabledOnClient = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrection", "m_bEnabledOnClient"));
    C_ColorCorrection::m_flCurWeightOnClient = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrection", "m_flCurWeightOnClient"));
    C_ColorCorrection::m_bFadingIn = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrection", "m_bFadingIn"));
    C_ColorCorrection::m_flFadeStartWeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrection", "m_flFadeStartWeight"));
    C_ColorCorrection::m_flFadeStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrection", "m_flFadeStartTime"));
    C_ColorCorrection::m_flFadeDuration = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrection", "m_flFadeDuration"));
    // C_ColorCorrectionVolume
    C_ColorCorrectionVolume::m_LastEnterWeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrectionVolume", "m_LastEnterWeight"));
    C_ColorCorrectionVolume::m_LastEnterTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrectionVolume", "m_LastEnterTime"));
    C_ColorCorrectionVolume::m_LastExitWeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrectionVolume", "m_LastExitWeight"));
    C_ColorCorrectionVolume::m_LastExitTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrectionVolume", "m_LastExitTime"));
    C_ColorCorrectionVolume::m_bEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrectionVolume", "m_bEnabled"));
    C_ColorCorrectionVolume::m_MaxWeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrectionVolume", "m_MaxWeight"));
    C_ColorCorrectionVolume::m_FadeDuration = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrectionVolume", "m_FadeDuration"));
    C_ColorCorrectionVolume::m_Weight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrectionVolume", "m_Weight"));
    C_ColorCorrectionVolume::m_lookupFilename = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ColorCorrectionVolume", "m_lookupFilename"));
    // C_CommandContext
    C_CommandContext::needsprocessing = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CommandContext", "needsprocessing"));
    C_CommandContext::command_number = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CommandContext", "command_number"));
    // C_CsmFovOverride
    C_CsmFovOverride::m_cameraName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CsmFovOverride", "m_cameraName"));
    C_CsmFovOverride::m_flCsmFovOverrideValue = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_CsmFovOverride", "m_flCsmFovOverrideValue"));
    // C_DecoyProjectile
    C_DecoyProjectile::m_nDecoyShotTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DecoyProjectile", "m_nDecoyShotTick"));
    C_DecoyProjectile::m_nClientLastKnownDecoyShotTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DecoyProjectile", "m_nClientLastKnownDecoyShotTick"));
    C_DecoyProjectile::m_flTimeParticleEffectSpawn = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DecoyProjectile", "m_flTimeParticleEffectSpawn"));
    // C_DynamicLight
    C_DynamicLight::m_Flags = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicLight", "m_Flags"));
    C_DynamicLight::m_LightStyle = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicLight", "m_LightStyle"));
    C_DynamicLight::m_Radius = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicLight", "m_Radius"));
    C_DynamicLight::m_Exponent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicLight", "m_Exponent"));
    C_DynamicLight::m_InnerAngle = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicLight", "m_InnerAngle"));
    C_DynamicLight::m_OuterAngle = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicLight", "m_OuterAngle"));
    C_DynamicLight::m_SpotRadius = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicLight", "m_SpotRadius"));
    // C_DynamicProp
    C_DynamicProp::m_bGraphControllerEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_bGraphControllerEnabled"));
    C_DynamicProp::m_bUseHitboxesForRenderBox = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_bUseHitboxesForRenderBox"));
    C_DynamicProp::m_bUseAnimGraph = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_bUseAnimGraph"));
    C_DynamicProp::m_pOutputAnimBegun = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_pOutputAnimBegun"));
    C_DynamicProp::m_pOutputAnimOver = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_pOutputAnimOver"));
    C_DynamicProp::m_pOutputAnimLoopCycleOver = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_pOutputAnimLoopCycleOver"));
    C_DynamicProp::m_OnAnimReachedStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_OnAnimReachedStart"));
    C_DynamicProp::m_OnAnimReachedEnd = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_OnAnimReachedEnd"));
    C_DynamicProp::m_iszIdleAnim = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_iszIdleAnim"));
    C_DynamicProp::m_nIdleAnimLoopMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_nIdleAnimLoopMode"));
    C_DynamicProp::m_bRandomizeCycle = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_bRandomizeCycle"));
    C_DynamicProp::m_bStartDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_bStartDisabled"));
    C_DynamicProp::m_bFiredStartEndOutput = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_bFiredStartEndOutput"));
    C_DynamicProp::m_bForceNpcExclude = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_bForceNpcExclude"));
    C_DynamicProp::m_bCreateMovableSurfaceGraph = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_bCreateMovableSurfaceGraph"));
    C_DynamicProp::m_bCreateNonSolid = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_bCreateNonSolid"));
    C_DynamicProp::m_bIsOverrideProp = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_bIsOverrideProp"));
    C_DynamicProp::m_iInitialGlowState = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_iInitialGlowState"));
    C_DynamicProp::m_nGlowRange = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_nGlowRange"));
    C_DynamicProp::m_nGlowRangeMin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_nGlowRangeMin"));
    C_DynamicProp::m_glowColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_glowColor"));
    C_DynamicProp::m_nGlowTeam = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_nGlowTeam"));
    C_DynamicProp::m_iCachedFrameCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_iCachedFrameCount"));
    C_DynamicProp::m_vecCachedRenderMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_vecCachedRenderMins"));
    C_DynamicProp::m_vecCachedRenderMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_DynamicProp", "m_vecCachedRenderMaxs"));
    // C_EconEntity
    C_EconEntity::m_flFlexDelayTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconEntity", "m_flFlexDelayTime"));
    C_EconEntity::m_flFlexDelayedWeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconEntity", "m_flFlexDelayedWeight"));
    C_EconEntity::m_bAttributesInitialized = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconEntity", "m_bAttributesInitialized"));
    C_EconEntity::m_AttributeManager = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconEntity", "m_AttributeManager"));
    C_EconEntity::m_OriginalOwnerXuidLow = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconEntity", "m_OriginalOwnerXuidLow"));
    C_EconEntity::m_OriginalOwnerXuidHigh = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconEntity", "m_OriginalOwnerXuidHigh"));
    C_EconEntity::m_nFallbackPaintKit = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconEntity", "m_nFallbackPaintKit"));
    C_EconEntity::m_nFallbackSeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconEntity", "m_nFallbackSeed"));
    C_EconEntity::m_flFallbackWear = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconEntity", "m_flFallbackWear"));
    C_EconEntity::m_nFallbackStatTrak = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconEntity", "m_nFallbackStatTrak"));
    C_EconEntity::m_bClientside = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconEntity", "m_bClientside"));
    C_EconEntity::m_bParticleSystemsCreated = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconEntity", "m_bParticleSystemsCreated"));
    C_EconEntity::m_vecAttachedParticles = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconEntity", "m_vecAttachedParticles"));
    C_EconEntity::m_hViewmodelAttachment = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconEntity", "m_hViewmodelAttachment"));
    C_EconEntity::m_iOldTeam = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconEntity", "m_iOldTeam"));
    C_EconEntity::m_bAttachmentDirty = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconEntity", "m_bAttachmentDirty"));
    C_EconEntity::m_nUnloadedModelIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconEntity", "m_nUnloadedModelIndex"));
    C_EconEntity::m_iNumOwnerValidationRetries = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconEntity", "m_iNumOwnerValidationRetries"));
    C_EconEntity::m_hOldProvidee = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconEntity", "m_hOldProvidee"));
    C_EconEntity::m_vecAttachedModels = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconEntity", "m_vecAttachedModels"));
    // C_EconItemView
    C_EconItemView::m_bInventoryImageRgbaRequested = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_bInventoryImageRgbaRequested"));
    C_EconItemView::m_bInventoryImageTriedCache = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_bInventoryImageTriedCache"));
    C_EconItemView::m_nInventoryImageRgbaWidth = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_nInventoryImageRgbaWidth"));
    C_EconItemView::m_nInventoryImageRgbaHeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_nInventoryImageRgbaHeight"));
    C_EconItemView::m_szCurrentLoadCachedFileName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_szCurrentLoadCachedFileName"));
    C_EconItemView::m_bRestoreCustomMaterialAfterPrecache = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_bRestoreCustomMaterialAfterPrecache"));
    C_EconItemView::m_iItemDefinitionIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_iItemDefinitionIndex"));
    C_EconItemView::m_iEntityQuality = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_iEntityQuality"));
    C_EconItemView::m_iEntityLevel = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_iEntityLevel"));
    C_EconItemView::m_iItemID = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_iItemID"));
    C_EconItemView::m_iItemIDHigh = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_iItemIDHigh"));
    C_EconItemView::m_iItemIDLow = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_iItemIDLow"));
    C_EconItemView::m_iAccountID = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_iAccountID"));
    C_EconItemView::m_iInventoryPosition = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_iInventoryPosition"));
    C_EconItemView::m_bInitialized = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_bInitialized"));
    C_EconItemView::m_bDisallowSOC = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_bDisallowSOC"));
    C_EconItemView::m_bIsStoreItem = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_bIsStoreItem"));
    C_EconItemView::m_bIsTradeItem = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_bIsTradeItem"));
    C_EconItemView::m_iEntityQuantity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_iEntityQuantity"));
    C_EconItemView::m_iRarityOverride = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_iRarityOverride"));
    C_EconItemView::m_iQualityOverride = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_iQualityOverride"));
    C_EconItemView::m_iOriginOverride = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_iOriginOverride"));
    C_EconItemView::m_ubStyleOverride = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_ubStyleOverride"));
    C_EconItemView::m_unClientFlags = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_unClientFlags"));
    C_EconItemView::m_AttributeList = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_AttributeList"));
    C_EconItemView::m_NetworkedDynamicAttributes = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_NetworkedDynamicAttributes"));
    C_EconItemView::m_szCustomName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_szCustomName"));
    C_EconItemView::m_szCustomNameOverride = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_szCustomNameOverride"));
    C_EconItemView::m_szCustomNameOverride2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_szCustomNameOverride2"));
    C_EconItemView::m_szCustomNameOverride3 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_szCustomNameOverride3"));
    C_EconItemView::m_bInitializedTags = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconItemView", "m_bInitializedTags"));
    // C_EconWearable
    C_EconWearable::m_nForceSkin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconWearable", "m_nForceSkin"));
    C_EconWearable::m_bAlwaysAllow = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EconWearable", "m_bAlwaysAllow"));
    // C_EntityDissolve
    C_EntityDissolve::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EntityDissolve", "m_flStartTime"));
    C_EntityDissolve::m_flFadeInStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EntityDissolve", "m_flFadeInStart"));
    C_EntityDissolve::m_flFadeInLength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EntityDissolve", "m_flFadeInLength"));
    C_EntityDissolve::m_flFadeOutModelStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EntityDissolve", "m_flFadeOutModelStart"));
    C_EntityDissolve::m_flFadeOutModelLength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EntityDissolve", "m_flFadeOutModelLength"));
    C_EntityDissolve::m_flFadeOutStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EntityDissolve", "m_flFadeOutStart"));
    C_EntityDissolve::m_flFadeOutLength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EntityDissolve", "m_flFadeOutLength"));
    C_EntityDissolve::m_nDissolveType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EntityDissolve", "m_nDissolveType"));
    C_EntityDissolve::m_nMagnitude = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EntityDissolve", "m_nMagnitude"));
    C_EntityDissolve::m_vDissolverOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EntityDissolve", "m_vDissolverOrigin"));
    C_EntityDissolve::m_flNextSparkTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EntityDissolve", "m_flNextSparkTime"));
    C_EntityDissolve::m_bCoreExplode = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EntityDissolve", "m_bCoreExplode"));
    C_EntityDissolve::m_bLinkedToServerEnt = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EntityDissolve", "m_bLinkedToServerEnt"));
    // C_EntityFlame
    C_EntityFlame::m_hEntAttached = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EntityFlame", "m_hEntAttached"));
    C_EntityFlame::m_hOldAttached = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EntityFlame", "m_hOldAttached"));
    C_EntityFlame::m_bCheapEffect = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EntityFlame", "m_bCheapEffect"));
    // C_EnvCombinedLightProbeVolume
    C_EnvCombinedLightProbeVolume::m_Entity_Color = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_Color"));
    C_EnvCombinedLightProbeVolume::m_Entity_flBrightness = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_flBrightness"));
    C_EnvCombinedLightProbeVolume::m_Entity_hCubemapTexture = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_hCubemapTexture"));
    C_EnvCombinedLightProbeVolume::m_Entity_bCustomCubemapTexture = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_bCustomCubemapTexture"));
    C_EnvCombinedLightProbeVolume::m_Entity_hLightProbeTexture_AmbientCube = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_hLightProbeTexture_AmbientCube"));
    C_EnvCombinedLightProbeVolume::m_Entity_hLightProbeTexture_SDF = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_hLightProbeTexture_SDF"));
    C_EnvCombinedLightProbeVolume::m_Entity_hLightProbeTexture_SH2_DC = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_hLightProbeTexture_SH2_DC"));
    C_EnvCombinedLightProbeVolume::m_Entity_hLightProbeTexture_SH2_L1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_hLightProbeTexture_SH2_L1"));
    C_EnvCombinedLightProbeVolume::m_Entity_hLightProbeDirectLightIndicesTexture = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_hLightProbeDirectLightIndicesTexture"));
    C_EnvCombinedLightProbeVolume::m_Entity_hLightProbeDirectLightScalarsTexture = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_hLightProbeDirectLightScalarsTexture"));
    C_EnvCombinedLightProbeVolume::m_Entity_hLightProbeDirectLightShadowsTexture = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_hLightProbeDirectLightShadowsTexture"));
    C_EnvCombinedLightProbeVolume::m_Entity_vBoxMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_vBoxMins"));
    C_EnvCombinedLightProbeVolume::m_Entity_vBoxMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_vBoxMaxs"));
    C_EnvCombinedLightProbeVolume::m_Entity_bMoveable = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_bMoveable"));
    C_EnvCombinedLightProbeVolume::m_Entity_nHandshake = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_nHandshake"));
    C_EnvCombinedLightProbeVolume::m_Entity_nEnvCubeMapArrayIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_nEnvCubeMapArrayIndex"));
    C_EnvCombinedLightProbeVolume::m_Entity_nPriority = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_nPriority"));
    C_EnvCombinedLightProbeVolume::m_Entity_bStartDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_bStartDisabled"));
    C_EnvCombinedLightProbeVolume::m_Entity_flEdgeFadeDist = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_flEdgeFadeDist"));
    C_EnvCombinedLightProbeVolume::m_Entity_vEdgeFadeDists = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_vEdgeFadeDists"));
    C_EnvCombinedLightProbeVolume::m_Entity_nLightProbeSizeX = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_nLightProbeSizeX"));
    C_EnvCombinedLightProbeVolume::m_Entity_nLightProbeSizeY = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_nLightProbeSizeY"));
    C_EnvCombinedLightProbeVolume::m_Entity_nLightProbeSizeZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_nLightProbeSizeZ"));
    C_EnvCombinedLightProbeVolume::m_Entity_nLightProbeAtlasX = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_nLightProbeAtlasX"));
    C_EnvCombinedLightProbeVolume::m_Entity_nLightProbeAtlasY = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_nLightProbeAtlasY"));
    C_EnvCombinedLightProbeVolume::m_Entity_nLightProbeAtlasZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_nLightProbeAtlasZ"));
    C_EnvCombinedLightProbeVolume::m_Entity_bEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCombinedLightProbeVolume", "m_Entity_bEnabled"));
    // C_EnvCubemap
    C_EnvCubemap::m_Entity_hCubemapTexture = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemap", "m_Entity_hCubemapTexture"));
    C_EnvCubemap::m_Entity_bCustomCubemapTexture = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemap", "m_Entity_bCustomCubemapTexture"));
    C_EnvCubemap::m_Entity_flInfluenceRadius = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemap", "m_Entity_flInfluenceRadius"));
    C_EnvCubemap::m_Entity_vBoxProjectMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemap", "m_Entity_vBoxProjectMins"));
    C_EnvCubemap::m_Entity_vBoxProjectMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemap", "m_Entity_vBoxProjectMaxs"));
    C_EnvCubemap::m_Entity_bMoveable = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemap", "m_Entity_bMoveable"));
    C_EnvCubemap::m_Entity_nHandshake = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemap", "m_Entity_nHandshake"));
    C_EnvCubemap::m_Entity_nEnvCubeMapArrayIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemap", "m_Entity_nEnvCubeMapArrayIndex"));
    C_EnvCubemap::m_Entity_nPriority = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemap", "m_Entity_nPriority"));
    C_EnvCubemap::m_Entity_flEdgeFadeDist = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemap", "m_Entity_flEdgeFadeDist"));
    C_EnvCubemap::m_Entity_vEdgeFadeDists = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemap", "m_Entity_vEdgeFadeDists"));
    C_EnvCubemap::m_Entity_flDiffuseScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemap", "m_Entity_flDiffuseScale"));
    C_EnvCubemap::m_Entity_bStartDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemap", "m_Entity_bStartDisabled"));
    C_EnvCubemap::m_Entity_bDefaultEnvMap = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemap", "m_Entity_bDefaultEnvMap"));
    C_EnvCubemap::m_Entity_bDefaultSpecEnvMap = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemap", "m_Entity_bDefaultSpecEnvMap"));
    C_EnvCubemap::m_Entity_bIndoorCubeMap = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemap", "m_Entity_bIndoorCubeMap"));
    C_EnvCubemap::m_Entity_bCopyDiffuseFromDefaultCubemap = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemap", "m_Entity_bCopyDiffuseFromDefaultCubemap"));
    C_EnvCubemap::m_Entity_bEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemap", "m_Entity_bEnabled"));
    // C_EnvCubemapFog
    C_EnvCubemapFog::m_flEndDistance = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_flEndDistance"));
    C_EnvCubemapFog::m_flStartDistance = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_flStartDistance"));
    C_EnvCubemapFog::m_flFogFalloffExponent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_flFogFalloffExponent"));
    C_EnvCubemapFog::m_bHeightFogEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_bHeightFogEnabled"));
    C_EnvCubemapFog::m_flFogHeightWidth = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_flFogHeightWidth"));
    C_EnvCubemapFog::m_flFogHeightEnd = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_flFogHeightEnd"));
    C_EnvCubemapFog::m_flFogHeightStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_flFogHeightStart"));
    C_EnvCubemapFog::m_flFogHeightExponent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_flFogHeightExponent"));
    C_EnvCubemapFog::m_flLODBias = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_flLODBias"));
    C_EnvCubemapFog::m_bActive = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_bActive"));
    C_EnvCubemapFog::m_bStartDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_bStartDisabled"));
    C_EnvCubemapFog::m_flFogMaxOpacity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_flFogMaxOpacity"));
    C_EnvCubemapFog::m_nCubemapSourceType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_nCubemapSourceType"));
    C_EnvCubemapFog::m_hSkyMaterial = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_hSkyMaterial"));
    C_EnvCubemapFog::m_iszSkyEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_iszSkyEntity"));
    C_EnvCubemapFog::m_nHeightFogType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_nHeightFogType"));
    C_EnvCubemapFog::m_nFogHeightBlendMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_nFogHeightBlendMode"));
    C_EnvCubemapFog::m_nFogHeightCoordinateSpace = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_nFogHeightCoordinateSpace"));
    C_EnvCubemapFog::m_nDistanceFogType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_nDistanceFogType"));
    C_EnvCubemapFog::m_DistanceFogCurveString = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_DistanceFogCurveString"));
    C_EnvCubemapFog::m_HeightFogCurveString = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_HeightFogCurveString"));
    C_EnvCubemapFog::m_hFogCubemapTexture = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_hFogCubemapTexture"));
    C_EnvCubemapFog::m_bHasHeightFogEnd = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_bHasHeightFogEnd"));
    C_EnvCubemapFog::m_bFirstTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvCubemapFog", "m_bFirstTime"));
    // C_EnvDecal
    C_EnvDecal::m_hDecalMaterial = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvDecal", "m_hDecalMaterial"));
    C_EnvDecal::m_flWidth = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvDecal", "m_flWidth"));
    C_EnvDecal::m_flHeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvDecal", "m_flHeight"));
    C_EnvDecal::m_flDepth = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvDecal", "m_flDepth"));
    C_EnvDecal::m_nRenderOrder = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvDecal", "m_nRenderOrder"));
    C_EnvDecal::m_bProjectOnWorld = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvDecal", "m_bProjectOnWorld"));
    C_EnvDecal::m_bProjectOnCharacters = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvDecal", "m_bProjectOnCharacters"));
    C_EnvDecal::m_bProjectOnWater = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvDecal", "m_bProjectOnWater"));
    C_EnvDecal::m_flDepthSortBias = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvDecal", "m_flDepthSortBias"));
    // C_EnvDetailController
    C_EnvDetailController::m_flFadeStartDist = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvDetailController", "m_flFadeStartDist"));
    C_EnvDetailController::m_flFadeEndDist = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvDetailController", "m_flFadeEndDist"));
    // C_EnvLightProbeVolume
    C_EnvLightProbeVolume::m_Entity_hLightProbeTexture_AmbientCube = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvLightProbeVolume", "m_Entity_hLightProbeTexture_AmbientCube"));
    C_EnvLightProbeVolume::m_Entity_hLightProbeTexture_SDF = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvLightProbeVolume", "m_Entity_hLightProbeTexture_SDF"));
    C_EnvLightProbeVolume::m_Entity_hLightProbeTexture_SH2_DC = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvLightProbeVolume", "m_Entity_hLightProbeTexture_SH2_DC"));
    C_EnvLightProbeVolume::m_Entity_hLightProbeTexture_SH2_L1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvLightProbeVolume", "m_Entity_hLightProbeTexture_SH2_L1"));
    C_EnvLightProbeVolume::m_Entity_hLightProbeDirectLightIndicesTexture = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvLightProbeVolume", "m_Entity_hLightProbeDirectLightIndicesTexture"));
    C_EnvLightProbeVolume::m_Entity_hLightProbeDirectLightScalarsTexture = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvLightProbeVolume", "m_Entity_hLightProbeDirectLightScalarsTexture"));
    C_EnvLightProbeVolume::m_Entity_hLightProbeDirectLightShadowsTexture = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvLightProbeVolume", "m_Entity_hLightProbeDirectLightShadowsTexture"));
    C_EnvLightProbeVolume::m_Entity_vBoxMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvLightProbeVolume", "m_Entity_vBoxMins"));
    C_EnvLightProbeVolume::m_Entity_vBoxMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvLightProbeVolume", "m_Entity_vBoxMaxs"));
    C_EnvLightProbeVolume::m_Entity_bMoveable = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvLightProbeVolume", "m_Entity_bMoveable"));
    C_EnvLightProbeVolume::m_Entity_nHandshake = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvLightProbeVolume", "m_Entity_nHandshake"));
    C_EnvLightProbeVolume::m_Entity_nPriority = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvLightProbeVolume", "m_Entity_nPriority"));
    C_EnvLightProbeVolume::m_Entity_bStartDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvLightProbeVolume", "m_Entity_bStartDisabled"));
    C_EnvLightProbeVolume::m_Entity_nLightProbeSizeX = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvLightProbeVolume", "m_Entity_nLightProbeSizeX"));
    C_EnvLightProbeVolume::m_Entity_nLightProbeSizeY = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvLightProbeVolume", "m_Entity_nLightProbeSizeY"));
    C_EnvLightProbeVolume::m_Entity_nLightProbeSizeZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvLightProbeVolume", "m_Entity_nLightProbeSizeZ"));
    C_EnvLightProbeVolume::m_Entity_nLightProbeAtlasX = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvLightProbeVolume", "m_Entity_nLightProbeAtlasX"));
    C_EnvLightProbeVolume::m_Entity_nLightProbeAtlasY = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvLightProbeVolume", "m_Entity_nLightProbeAtlasY"));
    C_EnvLightProbeVolume::m_Entity_nLightProbeAtlasZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvLightProbeVolume", "m_Entity_nLightProbeAtlasZ"));
    C_EnvLightProbeVolume::m_Entity_bEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvLightProbeVolume", "m_Entity_bEnabled"));
    // C_EnvParticleGlow
    C_EnvParticleGlow::m_flAlphaScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvParticleGlow", "m_flAlphaScale"));
    C_EnvParticleGlow::m_flRadiusScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvParticleGlow", "m_flRadiusScale"));
    C_EnvParticleGlow::m_flSelfIllumScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvParticleGlow", "m_flSelfIllumScale"));
    C_EnvParticleGlow::m_ColorTint = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvParticleGlow", "m_ColorTint"));
    C_EnvParticleGlow::m_hTextureOverride = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvParticleGlow", "m_hTextureOverride"));
    // C_EnvShakeVolume
    C_EnvShakeVolume::m_vBoxMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvShakeVolume", "m_vBoxMins"));
    C_EnvShakeVolume::m_vBoxMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvShakeVolume", "m_vBoxMaxs"));
    C_EnvShakeVolume::m_flAmplitude = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvShakeVolume", "m_flAmplitude"));
    C_EnvShakeVolume::m_flFrequency = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvShakeVolume", "m_flFrequency"));
    C_EnvShakeVolume::m_flFalloffDistance = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvShakeVolume", "m_flFalloffDistance"));
    C_EnvShakeVolume::m_flRollScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvShakeVolume", "m_flRollScale"));
    // C_EnvSky
    C_EnvSky::m_hSkyMaterial = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvSky", "m_hSkyMaterial"));
    C_EnvSky::m_hSkyMaterialLightingOnly = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvSky", "m_hSkyMaterialLightingOnly"));
    C_EnvSky::m_bStartDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvSky", "m_bStartDisabled"));
    C_EnvSky::m_vTintColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvSky", "m_vTintColor"));
    C_EnvSky::m_vTintColorLightingOnly = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvSky", "m_vTintColorLightingOnly"));
    C_EnvSky::m_flBrightnessScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvSky", "m_flBrightnessScale"));
    C_EnvSky::m_nFogType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvSky", "m_nFogType"));
    C_EnvSky::m_flFogMinStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvSky", "m_flFogMinStart"));
    C_EnvSky::m_flFogMinEnd = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvSky", "m_flFogMinEnd"));
    C_EnvSky::m_flFogMaxStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvSky", "m_flFogMaxStart"));
    C_EnvSky::m_flFogMaxEnd = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvSky", "m_flFogMaxEnd"));
    C_EnvSky::m_bEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvSky", "m_bEnabled"));
    // C_EnvVolumetricFogController
    C_EnvVolumetricFogController::m_flScattering = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_flScattering"));
    C_EnvVolumetricFogController::m_TintColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_TintColor"));
    C_EnvVolumetricFogController::m_flAnisotropy = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_flAnisotropy"));
    C_EnvVolumetricFogController::m_flFadeSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_flFadeSpeed"));
    C_EnvVolumetricFogController::m_flDrawDistance = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_flDrawDistance"));
    C_EnvVolumetricFogController::m_flFadeInStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_flFadeInStart"));
    C_EnvVolumetricFogController::m_flFadeInEnd = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_flFadeInEnd"));
    C_EnvVolumetricFogController::m_flIndirectStrength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_flIndirectStrength"));
    C_EnvVolumetricFogController::m_nVolumeDepth = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_nVolumeDepth"));
    C_EnvVolumetricFogController::m_fFirstVolumeSliceThickness = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_fFirstVolumeSliceThickness"));
    C_EnvVolumetricFogController::m_nIndirectTextureDimX = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_nIndirectTextureDimX"));
    C_EnvVolumetricFogController::m_nIndirectTextureDimY = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_nIndirectTextureDimY"));
    C_EnvVolumetricFogController::m_nIndirectTextureDimZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_nIndirectTextureDimZ"));
    C_EnvVolumetricFogController::m_vBoxMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_vBoxMins"));
    C_EnvVolumetricFogController::m_vBoxMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_vBoxMaxs"));
    C_EnvVolumetricFogController::m_bActive = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_bActive"));
    C_EnvVolumetricFogController::m_flStartAnisoTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_flStartAnisoTime"));
    C_EnvVolumetricFogController::m_flStartScatterTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_flStartScatterTime"));
    C_EnvVolumetricFogController::m_flStartDrawDistanceTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_flStartDrawDistanceTime"));
    C_EnvVolumetricFogController::m_flStartAnisotropy = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_flStartAnisotropy"));
    C_EnvVolumetricFogController::m_flStartScattering = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_flStartScattering"));
    C_EnvVolumetricFogController::m_flStartDrawDistance = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_flStartDrawDistance"));
    C_EnvVolumetricFogController::m_flDefaultAnisotropy = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_flDefaultAnisotropy"));
    C_EnvVolumetricFogController::m_flDefaultScattering = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_flDefaultScattering"));
    C_EnvVolumetricFogController::m_flDefaultDrawDistance = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_flDefaultDrawDistance"));
    C_EnvVolumetricFogController::m_bStartDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_bStartDisabled"));
    C_EnvVolumetricFogController::m_bEnableIndirect = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_bEnableIndirect"));
    C_EnvVolumetricFogController::m_bIsMaster = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_bIsMaster"));
    C_EnvVolumetricFogController::m_hFogIndirectTexture = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_hFogIndirectTexture"));
    C_EnvVolumetricFogController::m_nForceRefreshCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_nForceRefreshCount"));
    C_EnvVolumetricFogController::m_fNoiseSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_fNoiseSpeed"));
    C_EnvVolumetricFogController::m_fNoiseStrength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_fNoiseStrength"));
    C_EnvVolumetricFogController::m_vNoiseScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_vNoiseScale"));
    C_EnvVolumetricFogController::m_fWindSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_fWindSpeed"));
    C_EnvVolumetricFogController::m_vWindDirection = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_vWindDirection"));
    C_EnvVolumetricFogController::m_bFirstTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogController", "m_bFirstTime"));
    // C_EnvVolumetricFogVolume
    C_EnvVolumetricFogVolume::m_bActive = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogVolume", "m_bActive"));
    C_EnvVolumetricFogVolume::m_vBoxMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogVolume", "m_vBoxMins"));
    C_EnvVolumetricFogVolume::m_vBoxMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogVolume", "m_vBoxMaxs"));
    C_EnvVolumetricFogVolume::m_bStartDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogVolume", "m_bStartDisabled"));
    C_EnvVolumetricFogVolume::m_bIndirectUseLPVs = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogVolume", "m_bIndirectUseLPVs"));
    C_EnvVolumetricFogVolume::m_flStrength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogVolume", "m_flStrength"));
    C_EnvVolumetricFogVolume::m_nFalloffShape = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogVolume", "m_nFalloffShape"));
    C_EnvVolumetricFogVolume::m_flFalloffExponent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogVolume", "m_flFalloffExponent"));
    C_EnvVolumetricFogVolume::m_flHeightFogDepth = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogVolume", "m_flHeightFogDepth"));
    C_EnvVolumetricFogVolume::m_fHeightFogEdgeWidth = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogVolume", "m_fHeightFogEdgeWidth"));
    C_EnvVolumetricFogVolume::m_fIndirectLightStrength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogVolume", "m_fIndirectLightStrength"));
    C_EnvVolumetricFogVolume::m_fSunLightStrength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogVolume", "m_fSunLightStrength"));
    C_EnvVolumetricFogVolume::m_fNoiseStrength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogVolume", "m_fNoiseStrength"));
    C_EnvVolumetricFogVolume::m_TintColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogVolume", "m_TintColor"));
    C_EnvVolumetricFogVolume::m_bOverrideTintColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogVolume", "m_bOverrideTintColor"));
    C_EnvVolumetricFogVolume::m_bOverrideIndirectLightStrength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogVolume", "m_bOverrideIndirectLightStrength"));
    C_EnvVolumetricFogVolume::m_bOverrideSunLightStrength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogVolume", "m_bOverrideSunLightStrength"));
    C_EnvVolumetricFogVolume::m_bOverrideNoiseStrength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvVolumetricFogVolume", "m_bOverrideNoiseStrength"));
    // C_EnvWind
    C_EnvWind::m_EnvWindShared = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvWind", "m_EnvWindShared"));
    // C_EnvWindClientside
    C_EnvWindClientside::m_EnvWindShared = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvWindClientside", "m_EnvWindShared"));
    // C_EnvWindShared
    C_EnvWindShared::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvWindShared", "m_flStartTime"));
    C_EnvWindShared::m_iWindSeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvWindShared", "m_iWindSeed"));
    C_EnvWindShared::m_iMinWind = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvWindShared", "m_iMinWind"));
    C_EnvWindShared::m_iMaxWind = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvWindShared", "m_iMaxWind"));
    C_EnvWindShared::m_windRadius = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvWindShared", "m_windRadius"));
    C_EnvWindShared::m_iMinGust = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvWindShared", "m_iMinGust"));
    C_EnvWindShared::m_iMaxGust = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvWindShared", "m_iMaxGust"));
    C_EnvWindShared::m_flMinGustDelay = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvWindShared", "m_flMinGustDelay"));
    C_EnvWindShared::m_flMaxGustDelay = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvWindShared", "m_flMaxGustDelay"));
    C_EnvWindShared::m_flGustDuration = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvWindShared", "m_flGustDuration"));
    C_EnvWindShared::m_iGustDirChange = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvWindShared", "m_iGustDirChange"));
    C_EnvWindShared::m_iInitialWindDir = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvWindShared", "m_iInitialWindDir"));
    C_EnvWindShared::m_flInitialWindSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvWindShared", "m_flInitialWindSpeed"));
    C_EnvWindShared::m_location = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvWindShared", "m_location"));
    C_EnvWindShared::m_hEntOwner = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_EnvWindShared", "m_hEntOwner"));
    // C_Fish
    C_Fish::m_pos = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_pos"));
    C_Fish::m_vel = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_vel"));
    C_Fish::m_angles = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_angles"));
    C_Fish::m_localLifeState = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_localLifeState"));
    C_Fish::m_deathDepth = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_deathDepth"));
    C_Fish::m_deathAngle = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_deathAngle"));
    C_Fish::m_buoyancy = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_buoyancy"));
    C_Fish::m_wiggleTimer = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_wiggleTimer"));
    C_Fish::m_wigglePhase = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_wigglePhase"));
    C_Fish::m_wiggleRate = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_wiggleRate"));
    C_Fish::m_actualPos = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_actualPos"));
    C_Fish::m_actualAngles = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_actualAngles"));
    C_Fish::m_poolOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_poolOrigin"));
    C_Fish::m_waterLevel = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_waterLevel"));
    C_Fish::m_gotUpdate = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_gotUpdate"));
    C_Fish::m_x = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_x"));
    C_Fish::m_y = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_y"));
    C_Fish::m_z = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_z"));
    C_Fish::m_angle = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_angle"));
    C_Fish::m_errorHistory = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_errorHistory"));
    C_Fish::m_errorHistoryIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_errorHistoryIndex"));
    C_Fish::m_errorHistoryCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_errorHistoryCount"));
    C_Fish::m_averageError = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Fish", "m_averageError"));
    // C_FogController
    C_FogController::m_fog = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FogController", "m_fog"));
    C_FogController::m_bUseAngles = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FogController", "m_bUseAngles"));
    C_FogController::m_iChangedVariables = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FogController", "m_iChangedVariables"));
    // C_FootstepControl
    C_FootstepControl::m_source = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FootstepControl", "m_source"));
    C_FootstepControl::m_destination = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FootstepControl", "m_destination"));
    // C_FuncConveyor
    C_FuncConveyor::m_vecMoveDirEntitySpace = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncConveyor", "m_vecMoveDirEntitySpace"));
    C_FuncConveyor::m_flTargetSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncConveyor", "m_flTargetSpeed"));
    C_FuncConveyor::m_nTransitionStartTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncConveyor", "m_nTransitionStartTick"));
    C_FuncConveyor::m_nTransitionDurationTicks = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncConveyor", "m_nTransitionDurationTicks"));
    C_FuncConveyor::m_flTransitionStartSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncConveyor", "m_flTransitionStartSpeed"));
    C_FuncConveyor::m_flFrictionScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncConveyor", "m_flFrictionScale"));
    C_FuncConveyor::m_hConveyorModels = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncConveyor", "m_hConveyorModels"));
    C_FuncConveyor::m_flCurrentConveyorOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncConveyor", "m_flCurrentConveyorOffset"));
    C_FuncConveyor::m_flCurrentConveyorSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncConveyor", "m_flCurrentConveyorSpeed"));
    // C_FuncElectrifiedVolume
    C_FuncElectrifiedVolume::m_nAmbientEffect = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncElectrifiedVolume", "m_nAmbientEffect"));
    C_FuncElectrifiedVolume::m_EffectName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncElectrifiedVolume", "m_EffectName"));
    C_FuncElectrifiedVolume::m_bState = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncElectrifiedVolume", "m_bState"));
    // C_FuncLadder
    C_FuncLadder::m_vecLadderDir = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncLadder", "m_vecLadderDir"));
    C_FuncLadder::m_Dismounts = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncLadder", "m_Dismounts"));
    C_FuncLadder::m_vecLocalTop = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncLadder", "m_vecLocalTop"));
    C_FuncLadder::m_vecPlayerMountPositionTop = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncLadder", "m_vecPlayerMountPositionTop"));
    C_FuncLadder::m_vecPlayerMountPositionBottom = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncLadder", "m_vecPlayerMountPositionBottom"));
    C_FuncLadder::m_flAutoRideSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncLadder", "m_flAutoRideSpeed"));
    C_FuncLadder::m_bDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncLadder", "m_bDisabled"));
    C_FuncLadder::m_bFakeLadder = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncLadder", "m_bFakeLadder"));
    C_FuncLadder::m_bHasSlack = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncLadder", "m_bHasSlack"));
    // C_FuncMonitor
    C_FuncMonitor::m_targetCamera = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncMonitor", "m_targetCamera"));
    C_FuncMonitor::m_nResolutionEnum = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncMonitor", "m_nResolutionEnum"));
    C_FuncMonitor::m_bRenderShadows = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncMonitor", "m_bRenderShadows"));
    C_FuncMonitor::m_bUseUniqueColorTarget = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncMonitor", "m_bUseUniqueColorTarget"));
    C_FuncMonitor::m_brushModelName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncMonitor", "m_brushModelName"));
    C_FuncMonitor::m_hTargetCamera = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncMonitor", "m_hTargetCamera"));
    C_FuncMonitor::m_bEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncMonitor", "m_bEnabled"));
    C_FuncMonitor::m_bDraw3DSkybox = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncMonitor", "m_bDraw3DSkybox"));
    // C_FuncTrackTrain
    C_FuncTrackTrain::m_nLongAxis = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncTrackTrain", "m_nLongAxis"));
    C_FuncTrackTrain::m_flRadius = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncTrackTrain", "m_flRadius"));
    C_FuncTrackTrain::m_flLineLength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_FuncTrackTrain", "m_flLineLength"));
    // C_GameRules
    C_GameRules::__m_pChainEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GameRules", "__m_pChainEntity"));
    C_GameRules::m_nTotalPausedTicks = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GameRules", "m_nTotalPausedTicks"));
    C_GameRules::m_nPauseStartTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GameRules", "m_nPauseStartTick"));
    C_GameRules::m_bGamePaused = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GameRules", "m_bGamePaused"));
    // C_GlobalLight
    C_GlobalLight::m_WindClothForceHandle = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GlobalLight", "m_WindClothForceHandle"));
    // C_GradientFog
    C_GradientFog::m_hGradientFogTexture = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GradientFog", "m_hGradientFogTexture"));
    C_GradientFog::m_flFogStartDistance = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GradientFog", "m_flFogStartDistance"));
    C_GradientFog::m_flFogEndDistance = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GradientFog", "m_flFogEndDistance"));
    C_GradientFog::m_bHeightFogEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GradientFog", "m_bHeightFogEnabled"));
    C_GradientFog::m_flFogStartHeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GradientFog", "m_flFogStartHeight"));
    C_GradientFog::m_flFogEndHeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GradientFog", "m_flFogEndHeight"));
    C_GradientFog::m_flFarZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GradientFog", "m_flFarZ"));
    C_GradientFog::m_flFogMaxOpacity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GradientFog", "m_flFogMaxOpacity"));
    C_GradientFog::m_flFogFalloffExponent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GradientFog", "m_flFogFalloffExponent"));
    C_GradientFog::m_flFogVerticalExponent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GradientFog", "m_flFogVerticalExponent"));
    C_GradientFog::m_fogColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GradientFog", "m_fogColor"));
    C_GradientFog::m_flFogStrength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GradientFog", "m_flFogStrength"));
    C_GradientFog::m_flFadeTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GradientFog", "m_flFadeTime"));
    C_GradientFog::m_bStartDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GradientFog", "m_bStartDisabled"));
    C_GradientFog::m_bIsEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GradientFog", "m_bIsEnabled"));
    C_GradientFog::m_bGradientFogNeedsTextures = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_GradientFog", "m_bGradientFogNeedsTextures"));
    // C_HandleTest
    C_HandleTest::m_Handle = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_HandleTest", "m_Handle"));
    C_HandleTest::m_bSendHandle = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_HandleTest", "m_bSendHandle"));
    // C_Hostage
    C_Hostage::m_entitySpottedState = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_entitySpottedState"));
    C_Hostage::m_leader = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_leader"));
    C_Hostage::m_reuseTimer = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_reuseTimer"));
    C_Hostage::m_vel = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_vel"));
    C_Hostage::m_isRescued = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_isRescued"));
    C_Hostage::m_jumpedThisFrame = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_jumpedThisFrame"));
    C_Hostage::m_nHostageState = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_nHostageState"));
    C_Hostage::m_bHandsHaveBeenCut = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_bHandsHaveBeenCut"));
    C_Hostage::m_hHostageGrabber = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_hHostageGrabber"));
    C_Hostage::m_fLastGrabTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_fLastGrabTime"));
    C_Hostage::m_vecGrabbedPos = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_vecGrabbedPos"));
    C_Hostage::m_flRescueStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_flRescueStartTime"));
    C_Hostage::m_flGrabSuccessTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_flGrabSuccessTime"));
    C_Hostage::m_flDropStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_flDropStartTime"));
    C_Hostage::m_blinkTimer = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_blinkTimer"));
    C_Hostage::m_lookAt = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_lookAt"));
    C_Hostage::m_lookAroundTimer = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_lookAroundTimer"));
    C_Hostage::m_isInit = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_isInit"));
    C_Hostage::m_eyeAttachment = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_eyeAttachment"));
    C_Hostage::m_chestAttachment = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_chestAttachment"));
    C_Hostage::m_pPredictionOwner = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_pPredictionOwner"));
    C_Hostage::m_fNewestAlphaThinkTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Hostage", "m_fNewestAlphaThinkTime"));
    // C_Inferno
    C_Inferno::m_nfxFireDamageEffect = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_nfxFireDamageEffect"));
    C_Inferno::m_hInfernoPointsSnapshot = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_hInfernoPointsSnapshot"));
    C_Inferno::m_hInfernoFillerPointsSnapshot = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_hInfernoFillerPointsSnapshot"));
    C_Inferno::m_hInfernoOutlinePointsSnapshot = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_hInfernoOutlinePointsSnapshot"));
    C_Inferno::m_hInfernoClimbingOutlinePointsSnapshot = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_hInfernoClimbingOutlinePointsSnapshot"));
    C_Inferno::m_hInfernoDecalsSnapshot = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_hInfernoDecalsSnapshot"));
    C_Inferno::m_firePositions = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_firePositions"));
    C_Inferno::m_fireParentPositions = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_fireParentPositions"));
    C_Inferno::m_bFireIsBurning = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_bFireIsBurning"));
    C_Inferno::m_BurnNormal = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_BurnNormal"));
    C_Inferno::m_fireCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_fireCount"));
    C_Inferno::m_nInfernoType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_nInfernoType"));
    C_Inferno::m_nFireLifetime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_nFireLifetime"));
    C_Inferno::m_bInPostEffectTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_bInPostEffectTime"));
    C_Inferno::m_lastFireCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_lastFireCount"));
    C_Inferno::m_nFireEffectTickBegin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_nFireEffectTickBegin"));
    C_Inferno::m_drawableCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_drawableCount"));
    C_Inferno::m_blosCheck = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_blosCheck"));
    C_Inferno::m_nlosperiod = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_nlosperiod"));
    C_Inferno::m_maxFireHalfWidth = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_maxFireHalfWidth"));
    C_Inferno::m_maxFireHeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_maxFireHeight"));
    C_Inferno::m_minBounds = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_minBounds"));
    C_Inferno::m_maxBounds = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_maxBounds"));
    C_Inferno::m_flLastGrassBurnThink = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Inferno", "m_flLastGrassBurnThink"));
    // C_InfoVisibilityBox
    C_InfoVisibilityBox::m_nMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_InfoVisibilityBox", "m_nMode"));
    C_InfoVisibilityBox::m_vBoxSize = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_InfoVisibilityBox", "m_vBoxSize"));
    C_InfoVisibilityBox::m_bEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_InfoVisibilityBox", "m_bEnabled"));
    // C_IronSightController
    C_IronSightController::m_bIronSightAvailable = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_IronSightController", "m_bIronSightAvailable"));
    C_IronSightController::m_flIronSightAmount = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_IronSightController", "m_flIronSightAmount"));
    C_IronSightController::m_flIronSightAmountGained = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_IronSightController", "m_flIronSightAmountGained"));
    C_IronSightController::m_flIronSightAmountBiased = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_IronSightController", "m_flIronSightAmountBiased"));
    C_IronSightController::m_flIronSightAmount_Interpolated = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_IronSightController", "m_flIronSightAmount_Interpolated"));
    C_IronSightController::m_flIronSightAmountGained_Interpolated = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_IronSightController", "m_flIronSightAmountGained_Interpolated"));
    C_IronSightController::m_flIronSightAmountBiased_Interpolated = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_IronSightController", "m_flIronSightAmountBiased_Interpolated"));
    C_IronSightController::m_flInterpolationLastUpdated = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_IronSightController", "m_flInterpolationLastUpdated"));
    C_IronSightController::m_angDeltaAverage = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_IronSightController", "m_angDeltaAverage"));
    C_IronSightController::m_angViewLast = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_IronSightController", "m_angViewLast"));
    C_IronSightController::m_vecDotCoords = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_IronSightController", "m_vecDotCoords"));
    C_IronSightController::m_flFiringInaccuracyExtraWidthMultiplier = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_IronSightController", "m_flFiringInaccuracyExtraWidthMultiplier"));
    C_IronSightController::m_flSpeedRatio = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_IronSightController", "m_flSpeedRatio"));
    // C_Item
    C_Item::m_pReticleHintTextName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Item", "m_pReticleHintTextName"));
    // C_ItemDogtags
    C_ItemDogtags::m_OwningPlayer = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ItemDogtags", "m_OwningPlayer"));
    C_ItemDogtags::m_KillingPlayer = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ItemDogtags", "m_KillingPlayer"));
    // C_KeychainModule
    C_KeychainModule::m_nKeychainDefID = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_KeychainModule", "m_nKeychainDefID"));
    C_KeychainModule::m_nKeychainSeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_KeychainModule", "m_nKeychainSeed"));
    // C_Knife
    C_Knife::m_bFirstAttack = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Knife", "m_bFirstAttack"));
    // C_LightEntity
    C_LightEntity::m_CLightComponent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LightEntity", "m_CLightComponent"));
    // C_LocalTempEntity
    C_LocalTempEntity::flags = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "flags"));
    C_LocalTempEntity::die = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "die"));
    C_LocalTempEntity::m_flFrameMax = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "m_flFrameMax"));
    C_LocalTempEntity::x = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "x"));
    C_LocalTempEntity::y = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "y"));
    C_LocalTempEntity::fadeSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "fadeSpeed"));
    C_LocalTempEntity::bounceFactor = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "bounceFactor"));
    C_LocalTempEntity::hitSound = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "hitSound"));
    C_LocalTempEntity::priority = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "priority"));
    C_LocalTempEntity::tentOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "tentOffset"));
    C_LocalTempEntity::m_vecTempEntAngVelocity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "m_vecTempEntAngVelocity"));
    C_LocalTempEntity::tempent_renderamt = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "tempent_renderamt"));
    C_LocalTempEntity::m_vecNormal = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "m_vecNormal"));
    C_LocalTempEntity::m_flSpriteScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "m_flSpriteScale"));
    C_LocalTempEntity::m_nFlickerFrame = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "m_nFlickerFrame"));
    C_LocalTempEntity::m_flFrameRate = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "m_flFrameRate"));
    C_LocalTempEntity::m_flFrame = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "m_flFrame"));
    C_LocalTempEntity::m_pszImpactEffect = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "m_pszImpactEffect"));
    C_LocalTempEntity::m_pszParticleEffect = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "m_pszParticleEffect"));
    C_LocalTempEntity::m_bParticleCollision = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "m_bParticleCollision"));
    C_LocalTempEntity::m_iLastCollisionFrame = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "m_iLastCollisionFrame"));
    C_LocalTempEntity::m_vLastCollisionOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "m_vLastCollisionOrigin"));
    C_LocalTempEntity::m_vecTempEntVelocity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "m_vecTempEntVelocity"));
    C_LocalTempEntity::m_vecPrevAbsOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "m_vecPrevAbsOrigin"));
    C_LocalTempEntity::m_vecTempEntAcceleration = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_LocalTempEntity", "m_vecTempEntAcceleration"));
    // C_MapVetoPickController
    C_MapVetoPickController::m_nDraftType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_MapVetoPickController", "m_nDraftType"));
    C_MapVetoPickController::m_nTeamWinningCoinToss = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_MapVetoPickController", "m_nTeamWinningCoinToss"));
    C_MapVetoPickController::m_nTeamWithFirstChoice = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_MapVetoPickController", "m_nTeamWithFirstChoice"));
    C_MapVetoPickController::m_nVoteMapIdsList = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_MapVetoPickController", "m_nVoteMapIdsList"));
    C_MapVetoPickController::m_nAccountIDs = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_MapVetoPickController", "m_nAccountIDs"));
    C_MapVetoPickController::m_nMapId0 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_MapVetoPickController", "m_nMapId0"));
    C_MapVetoPickController::m_nMapId1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_MapVetoPickController", "m_nMapId1"));
    C_MapVetoPickController::m_nMapId2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_MapVetoPickController", "m_nMapId2"));
    C_MapVetoPickController::m_nMapId3 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_MapVetoPickController", "m_nMapId3"));
    C_MapVetoPickController::m_nMapId4 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_MapVetoPickController", "m_nMapId4"));
    C_MapVetoPickController::m_nMapId5 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_MapVetoPickController", "m_nMapId5"));
    C_MapVetoPickController::m_nStartingSide0 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_MapVetoPickController", "m_nStartingSide0"));
    C_MapVetoPickController::m_nCurrentPhase = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_MapVetoPickController", "m_nCurrentPhase"));
    C_MapVetoPickController::m_nPhaseStartTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_MapVetoPickController", "m_nPhaseStartTick"));
    C_MapVetoPickController::m_nPhaseDurationTicks = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_MapVetoPickController", "m_nPhaseDurationTicks"));
    C_MapVetoPickController::m_nPostDataUpdateTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_MapVetoPickController", "m_nPostDataUpdateTick"));
    C_MapVetoPickController::m_bDisabledHud = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_MapVetoPickController", "m_bDisabledHud"));
    // C_MolotovProjectile
    C_MolotovProjectile::m_bIsIncGrenade = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_MolotovProjectile", "m_bIsIncGrenade"));
    // C_Multimeter
    C_Multimeter::m_hTargetC4 = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Multimeter", "m_hTargetC4"));
    // C_NametagModule
    C_NametagModule::m_strNametagString = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_NametagModule", "m_strNametagString"));
    // C_OmniLight
    C_OmniLight::m_flInnerAngle = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_OmniLight", "m_flInnerAngle"));
    C_OmniLight::m_flOuterAngle = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_OmniLight", "m_flOuterAngle"));
    C_OmniLight::m_bShowLight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_OmniLight", "m_bShowLight"));
    // C_ParticleSystem
    C_ParticleSystem::m_szSnapshotFileName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_szSnapshotFileName"));
    C_ParticleSystem::m_bActive = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_bActive"));
    C_ParticleSystem::m_bFrozen = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_bFrozen"));
    C_ParticleSystem::m_flFreezeTransitionDuration = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_flFreezeTransitionDuration"));
    C_ParticleSystem::m_nStopType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_nStopType"));
    C_ParticleSystem::m_bAnimateDuringGameplayPause = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_bAnimateDuringGameplayPause"));
    C_ParticleSystem::m_iEffectIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_iEffectIndex"));
    C_ParticleSystem::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_flStartTime"));
    C_ParticleSystem::m_flPreSimTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_flPreSimTime"));
    C_ParticleSystem::m_vServerControlPoints = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_vServerControlPoints"));
    C_ParticleSystem::m_iServerControlPointAssignments = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_iServerControlPointAssignments"));
    C_ParticleSystem::m_hControlPointEnts = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_hControlPointEnts"));
    C_ParticleSystem::m_bDataStringLocalized = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_bDataStringLocalized"));
    C_ParticleSystem::m_strDataString = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_strDataString"));
    C_ParticleSystem::m_bNoSave = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_bNoSave"));
    C_ParticleSystem::m_bNoFreeze = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_bNoFreeze"));
    C_ParticleSystem::m_bNoRamp = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_bNoRamp"));
    C_ParticleSystem::m_bStartActive = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_bStartActive"));
    C_ParticleSystem::m_iszEffectName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_iszEffectName"));
    C_ParticleSystem::m_iszControlPointNames = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_iszControlPointNames"));
    C_ParticleSystem::m_nDataCP = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_nDataCP"));
    C_ParticleSystem::m_vecDataCPValue = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_vecDataCPValue"));
    C_ParticleSystem::m_nTintCP = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_nTintCP"));
    C_ParticleSystem::m_clrTint = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_clrTint"));
    C_ParticleSystem::m_bOldActive = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_bOldActive"));
    C_ParticleSystem::m_bOldFrozen = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ParticleSystem", "m_bOldFrozen"));
    // C_PathParticleRope
    C_PathParticleRope::m_bStartActive = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PathParticleRope", "m_bStartActive"));
    C_PathParticleRope::m_flMaxSimulationTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PathParticleRope", "m_flMaxSimulationTime"));
    C_PathParticleRope::m_iszEffectName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PathParticleRope", "m_iszEffectName"));
    C_PathParticleRope::m_PathNodes_Name = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PathParticleRope", "m_PathNodes_Name"));
    C_PathParticleRope::m_flParticleSpacing = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PathParticleRope", "m_flParticleSpacing"));
    C_PathParticleRope::m_flSlack = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PathParticleRope", "m_flSlack"));
    C_PathParticleRope::m_flRadius = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PathParticleRope", "m_flRadius"));
    C_PathParticleRope::m_ColorTint = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PathParticleRope", "m_ColorTint"));
    C_PathParticleRope::m_nEffectState = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PathParticleRope", "m_nEffectState"));
    C_PathParticleRope::m_iEffectIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PathParticleRope", "m_iEffectIndex"));
    C_PathParticleRope::m_PathNodes_Position = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PathParticleRope", "m_PathNodes_Position"));
    C_PathParticleRope::m_PathNodes_TangentIn = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PathParticleRope", "m_PathNodes_TangentIn"));
    C_PathParticleRope::m_PathNodes_TangentOut = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PathParticleRope", "m_PathNodes_TangentOut"));
    C_PathParticleRope::m_PathNodes_Color = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PathParticleRope", "m_PathNodes_Color"));
    C_PathParticleRope::m_PathNodes_PinEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PathParticleRope", "m_PathNodes_PinEnabled"));
    C_PathParticleRope::m_PathNodes_RadiusScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PathParticleRope", "m_PathNodes_RadiusScale"));
    // C_PhysMagnet
    C_PhysMagnet::m_aAttachedObjectsFromServer = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PhysMagnet", "m_aAttachedObjectsFromServer"));
    C_PhysMagnet::m_aAttachedObjects = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PhysMagnet", "m_aAttachedObjects"));
    // C_PhysPropClientside
    C_PhysPropClientside::m_flTouchDelta = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PhysPropClientside", "m_flTouchDelta"));
    C_PhysPropClientside::m_fDeathTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PhysPropClientside", "m_fDeathTime"));
    C_PhysPropClientside::m_vecDamagePosition = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PhysPropClientside", "m_vecDamagePosition"));
    C_PhysPropClientside::m_vecDamageDirection = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PhysPropClientside", "m_vecDamageDirection"));
    C_PhysPropClientside::m_nDamageType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PhysPropClientside", "m_nDamageType"));
    // C_PhysicsProp
    C_PhysicsProp::m_bAwake = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PhysicsProp", "m_bAwake"));
    // C_PlantedC4
    C_PlantedC4::m_bBombTicking = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_bBombTicking"));
    C_PlantedC4::m_nBombSite = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_nBombSite"));
    C_PlantedC4::m_nSourceSoundscapeHash = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_nSourceSoundscapeHash"));
    C_PlantedC4::m_entitySpottedState = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_entitySpottedState"));
    C_PlantedC4::m_flNextGlow = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_flNextGlow"));
    C_PlantedC4::m_flNextBeep = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_flNextBeep"));
    C_PlantedC4::m_flC4Blow = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_flC4Blow"));
    C_PlantedC4::m_bCannotBeDefused = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_bCannotBeDefused"));
    C_PlantedC4::m_bHasExploded = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_bHasExploded"));
    C_PlantedC4::m_flTimerLength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_flTimerLength"));
    C_PlantedC4::m_bBeingDefused = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_bBeingDefused"));
    C_PlantedC4::m_bTriggerWarning = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_bTriggerWarning"));
    C_PlantedC4::m_bExplodeWarning = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_bExplodeWarning"));
    C_PlantedC4::m_bC4Activated = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_bC4Activated"));
    C_PlantedC4::m_bTenSecWarning = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_bTenSecWarning"));
    C_PlantedC4::m_flDefuseLength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_flDefuseLength"));
    C_PlantedC4::m_flDefuseCountDown = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_flDefuseCountDown"));
    C_PlantedC4::m_bBombDefused = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_bBombDefused"));
    C_PlantedC4::m_hBombDefuser = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_hBombDefuser"));
    C_PlantedC4::m_AttributeManager = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_AttributeManager"));
    C_PlantedC4::m_hDefuserMultimeter = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_hDefuserMultimeter"));
    C_PlantedC4::m_flNextRadarFlashTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_flNextRadarFlashTime"));
    C_PlantedC4::m_bRadarFlash = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_bRadarFlash"));
    C_PlantedC4::m_pBombDefuser = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_pBombDefuser"));
    C_PlantedC4::m_fLastDefuseTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_fLastDefuseTime"));
    C_PlantedC4::m_pPredictionOwner = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_pPredictionOwner"));
    C_PlantedC4::m_vecC4ExplodeSpectatePos = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_vecC4ExplodeSpectatePos"));
    C_PlantedC4::m_vecC4ExplodeSpectateAng = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_vecC4ExplodeSpectateAng"));
    C_PlantedC4::m_flC4ExplodeSpectateDuration = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlantedC4", "m_flC4ExplodeSpectateDuration"));
    // C_PlayerPing
    C_PlayerPing::m_hPlayer = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerPing", "m_hPlayer"));
    C_PlayerPing::m_hPingedEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerPing", "m_hPingedEntity"));
    C_PlayerPing::m_iType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerPing", "m_iType"));
    C_PlayerPing::m_bUrgent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerPing", "m_bUrgent"));
    C_PlayerPing::m_szPlaceName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerPing", "m_szPlaceName"));
    // C_PlayerSprayDecal
    C_PlayerSprayDecal::m_nUniqueID = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerSprayDecal", "m_nUniqueID"));
    C_PlayerSprayDecal::m_unAccountID = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerSprayDecal", "m_unAccountID"));
    C_PlayerSprayDecal::m_unTraceID = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerSprayDecal", "m_unTraceID"));
    C_PlayerSprayDecal::m_rtGcTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerSprayDecal", "m_rtGcTime"));
    C_PlayerSprayDecal::m_vecEndPos = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerSprayDecal", "m_vecEndPos"));
    C_PlayerSprayDecal::m_vecStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerSprayDecal", "m_vecStart"));
    C_PlayerSprayDecal::m_vecLeft = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerSprayDecal", "m_vecLeft"));
    C_PlayerSprayDecal::m_vecNormal = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerSprayDecal", "m_vecNormal"));
    C_PlayerSprayDecal::m_nPlayer = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerSprayDecal", "m_nPlayer"));
    C_PlayerSprayDecal::m_nEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerSprayDecal", "m_nEntity"));
    C_PlayerSprayDecal::m_nHitbox = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerSprayDecal", "m_nHitbox"));
    C_PlayerSprayDecal::m_flCreationTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerSprayDecal", "m_flCreationTime"));
    C_PlayerSprayDecal::m_nTintID = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerSprayDecal", "m_nTintID"));
    C_PlayerSprayDecal::m_nVersion = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerSprayDecal", "m_nVersion"));
    C_PlayerSprayDecal::m_ubSignature = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerSprayDecal", "m_ubSignature"));
    C_PlayerSprayDecal::m_SprayRenderHelper = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerSprayDecal", "m_SprayRenderHelper"));
    // C_PlayerVisibility
    C_PlayerVisibility::m_flVisibilityStrength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerVisibility", "m_flVisibilityStrength"));
    C_PlayerVisibility::m_flFogDistanceMultiplier = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerVisibility", "m_flFogDistanceMultiplier"));
    C_PlayerVisibility::m_flFogMaxDensityMultiplier = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerVisibility", "m_flFogMaxDensityMultiplier"));
    C_PlayerVisibility::m_flFadeTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerVisibility", "m_flFadeTime"));
    C_PlayerVisibility::m_bStartDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerVisibility", "m_bStartDisabled"));
    C_PlayerVisibility::m_bIsEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PlayerVisibility", "m_bIsEnabled"));
    // C_PointCamera
    C_PointCamera::m_FOV = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_FOV"));
    C_PointCamera::m_Resolution = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_Resolution"));
    C_PointCamera::m_bFogEnable = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_bFogEnable"));
    C_PointCamera::m_FogColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_FogColor"));
    C_PointCamera::m_flFogStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_flFogStart"));
    C_PointCamera::m_flFogEnd = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_flFogEnd"));
    C_PointCamera::m_flFogMaxDensity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_flFogMaxDensity"));
    C_PointCamera::m_bActive = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_bActive"));
    C_PointCamera::m_bUseScreenAspectRatio = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_bUseScreenAspectRatio"));
    C_PointCamera::m_flAspectRatio = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_flAspectRatio"));
    C_PointCamera::m_bNoSky = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_bNoSky"));
    C_PointCamera::m_fBrightness = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_fBrightness"));
    C_PointCamera::m_flZFar = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_flZFar"));
    C_PointCamera::m_flZNear = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_flZNear"));
    C_PointCamera::m_bCanHLTVUse = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_bCanHLTVUse"));
    C_PointCamera::m_bAlignWithParent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_bAlignWithParent"));
    C_PointCamera::m_bDofEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_bDofEnabled"));
    C_PointCamera::m_flDofNearBlurry = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_flDofNearBlurry"));
    C_PointCamera::m_flDofNearCrisp = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_flDofNearCrisp"));
    C_PointCamera::m_flDofFarCrisp = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_flDofFarCrisp"));
    C_PointCamera::m_flDofFarBlurry = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_flDofFarBlurry"));
    C_PointCamera::m_flDofTiltToGround = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_flDofTiltToGround"));
    C_PointCamera::m_TargetFOV = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_TargetFOV"));
    C_PointCamera::m_DegreesPerSecond = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_DegreesPerSecond"));
    C_PointCamera::m_bIsOn = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_bIsOn"));
    C_PointCamera::m_pNext = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCamera", "m_pNext"));
    // C_PointCameraVFOV
    C_PointCameraVFOV::m_flVerticalFOV = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCameraVFOV", "m_flVerticalFOV"));
    // C_PointClientUIDialog
    C_PointClientUIDialog::m_hActivator = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIDialog", "m_hActivator"));
    C_PointClientUIDialog::m_bStartEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIDialog", "m_bStartEnabled"));
    // C_PointClientUIHUD
    C_PointClientUIHUD::m_bCheckCSSClasses = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIHUD", "m_bCheckCSSClasses"));
    C_PointClientUIHUD::m_bIgnoreInput = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIHUD", "m_bIgnoreInput"));
    C_PointClientUIHUD::m_flWidth = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIHUD", "m_flWidth"));
    C_PointClientUIHUD::m_flHeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIHUD", "m_flHeight"));
    C_PointClientUIHUD::m_flDPI = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIHUD", "m_flDPI"));
    C_PointClientUIHUD::m_flInteractDistance = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIHUD", "m_flInteractDistance"));
    C_PointClientUIHUD::m_flDepthOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIHUD", "m_flDepthOffset"));
    C_PointClientUIHUD::m_unOwnerContext = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIHUD", "m_unOwnerContext"));
    C_PointClientUIHUD::m_unHorizontalAlign = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIHUD", "m_unHorizontalAlign"));
    C_PointClientUIHUD::m_unVerticalAlign = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIHUD", "m_unVerticalAlign"));
    C_PointClientUIHUD::m_unOrientation = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIHUD", "m_unOrientation"));
    C_PointClientUIHUD::m_bAllowInteractionFromAllSceneWorlds = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIHUD", "m_bAllowInteractionFromAllSceneWorlds"));
    C_PointClientUIHUD::m_vecCSSClasses = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIHUD", "m_vecCSSClasses"));
    // C_PointClientUIWorldPanel
    C_PointClientUIWorldPanel::m_bForceRecreateNextUpdate = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_bForceRecreateNextUpdate"));
    C_PointClientUIWorldPanel::m_bMoveViewToPlayerNextThink = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_bMoveViewToPlayerNextThink"));
    C_PointClientUIWorldPanel::m_bCheckCSSClasses = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_bCheckCSSClasses"));
    C_PointClientUIWorldPanel::m_anchorDeltaTransform = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_anchorDeltaTransform"));
    C_PointClientUIWorldPanel::m_pOffScreenIndicator = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_pOffScreenIndicator"));
    C_PointClientUIWorldPanel::m_bIgnoreInput = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_bIgnoreInput"));
    C_PointClientUIWorldPanel::m_bLit = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_bLit"));
    C_PointClientUIWorldPanel::m_bFollowPlayerAcrossTeleport = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_bFollowPlayerAcrossTeleport"));
    C_PointClientUIWorldPanel::m_flWidth = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_flWidth"));
    C_PointClientUIWorldPanel::m_flHeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_flHeight"));
    C_PointClientUIWorldPanel::m_flDPI = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_flDPI"));
    C_PointClientUIWorldPanel::m_flWindowUIScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_flWindowUIScale"));
    C_PointClientUIWorldPanel::m_flInteractDistance = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_flInteractDistance"));
    C_PointClientUIWorldPanel::m_flDepthOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_flDepthOffset"));
    C_PointClientUIWorldPanel::m_unOwnerContext = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_unOwnerContext"));
    C_PointClientUIWorldPanel::m_unHorizontalAlign = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_unHorizontalAlign"));
    C_PointClientUIWorldPanel::m_unVerticalAlign = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_unVerticalAlign"));
    C_PointClientUIWorldPanel::m_unOrientation = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_unOrientation"));
    C_PointClientUIWorldPanel::m_bAllowInteractionFromAllSceneWorlds = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_bAllowInteractionFromAllSceneWorlds"));
    C_PointClientUIWorldPanel::m_vecCSSClasses = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_vecCSSClasses"));
    C_PointClientUIWorldPanel::m_bOpaque = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_bOpaque"));
    C_PointClientUIWorldPanel::m_bNoDepth = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_bNoDepth"));
    C_PointClientUIWorldPanel::m_bVisibleWhenParentNoDraw = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_bVisibleWhenParentNoDraw"));
    C_PointClientUIWorldPanel::m_bRenderBackface = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_bRenderBackface"));
    C_PointClientUIWorldPanel::m_bUseOffScreenIndicator = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_bUseOffScreenIndicator"));
    C_PointClientUIWorldPanel::m_bExcludeFromSaveGames = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_bExcludeFromSaveGames"));
    C_PointClientUIWorldPanel::m_bGrabbable = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_bGrabbable"));
    C_PointClientUIWorldPanel::m_bOnlyRenderToTexture = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_bOnlyRenderToTexture"));
    C_PointClientUIWorldPanel::m_bDisableMipGen = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_bDisableMipGen"));
    C_PointClientUIWorldPanel::m_nExplicitImageLayout = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_nExplicitImageLayout"));
    C_PointClientUIWorldPanel::m_bIgnoreParentOrientation = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldPanel", "m_bIgnoreParentOrientation"));
    // C_PointClientUIWorldTextPanel
    C_PointClientUIWorldTextPanel::m_messageText = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointClientUIWorldTextPanel", "m_messageText"));
    // C_PointCommentaryNode
    C_PointCommentaryNode::m_bActive = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCommentaryNode", "m_bActive"));
    C_PointCommentaryNode::m_bWasActive = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCommentaryNode", "m_bWasActive"));
    C_PointCommentaryNode::m_flEndTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCommentaryNode", "m_flEndTime"));
    C_PointCommentaryNode::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCommentaryNode", "m_flStartTime"));
    C_PointCommentaryNode::m_flStartTimeInCommentary = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCommentaryNode", "m_flStartTimeInCommentary"));
    C_PointCommentaryNode::m_iszCommentaryFile = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCommentaryNode", "m_iszCommentaryFile"));
    C_PointCommentaryNode::m_iszTitle = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCommentaryNode", "m_iszTitle"));
    C_PointCommentaryNode::m_iszSpeakers = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCommentaryNode", "m_iszSpeakers"));
    C_PointCommentaryNode::m_iNodeNumber = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCommentaryNode", "m_iNodeNumber"));
    C_PointCommentaryNode::m_iNodeNumberMax = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCommentaryNode", "m_iNodeNumberMax"));
    C_PointCommentaryNode::m_bListenedTo = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCommentaryNode", "m_bListenedTo"));
    C_PointCommentaryNode::m_sndCommentary = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCommentaryNode", "m_sndCommentary"));
    C_PointCommentaryNode::m_hViewPosition = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCommentaryNode", "m_hViewPosition"));
    C_PointCommentaryNode::m_bRestartAfterRestore = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointCommentaryNode", "m_bRestartAfterRestore"));
    // C_PointDeathcamBounds
    C_PointDeathcamBounds::m_vBoxMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointDeathcamBounds", "m_vBoxMins"));
    C_PointDeathcamBounds::m_vBoxMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointDeathcamBounds", "m_vBoxMaxs"));
    C_PointDeathcamBounds::m_flLerpDistance = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointDeathcamBounds", "m_flLerpDistance"));
    // C_PointValueRemapper
    C_PointValueRemapper::m_bDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_bDisabled"));
    C_PointValueRemapper::m_bDisabledOld = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_bDisabledOld"));
    C_PointValueRemapper::m_bUpdateOnClient = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_bUpdateOnClient"));
    C_PointValueRemapper::m_nInputType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_nInputType"));
    C_PointValueRemapper::m_hRemapLineStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_hRemapLineStart"));
    C_PointValueRemapper::m_hRemapLineEnd = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_hRemapLineEnd"));
    C_PointValueRemapper::m_flMaximumChangePerSecond = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_flMaximumChangePerSecond"));
    C_PointValueRemapper::m_flDisengageDistance = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_flDisengageDistance"));
    C_PointValueRemapper::m_flEngageDistance = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_flEngageDistance"));
    C_PointValueRemapper::m_bRequiresUseKey = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_bRequiresUseKey"));
    C_PointValueRemapper::m_nOutputType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_nOutputType"));
    C_PointValueRemapper::m_hOutputEntities = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_hOutputEntities"));
    C_PointValueRemapper::m_nHapticsType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_nHapticsType"));
    C_PointValueRemapper::m_nMomentumType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_nMomentumType"));
    C_PointValueRemapper::m_flMomentumModifier = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_flMomentumModifier"));
    C_PointValueRemapper::m_flSnapValue = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_flSnapValue"));
    C_PointValueRemapper::m_flCurrentMomentum = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_flCurrentMomentum"));
    C_PointValueRemapper::m_nRatchetType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_nRatchetType"));
    C_PointValueRemapper::m_flRatchetOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_flRatchetOffset"));
    C_PointValueRemapper::m_flInputOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_flInputOffset"));
    C_PointValueRemapper::m_bEngaged = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_bEngaged"));
    C_PointValueRemapper::m_bFirstUpdate = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_bFirstUpdate"));
    C_PointValueRemapper::m_flPreviousValue = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_flPreviousValue"));
    C_PointValueRemapper::m_flPreviousUpdateTickTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_flPreviousUpdateTickTime"));
    C_PointValueRemapper::m_vecPreviousTestPoint = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointValueRemapper", "m_vecPreviousTestPoint"));
    // C_PointWorldText
    C_PointWorldText::m_bForceRecreateNextUpdate = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointWorldText", "m_bForceRecreateNextUpdate"));
    C_PointWorldText::m_nTextWidthPx = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointWorldText", "m_nTextWidthPx"));
    C_PointWorldText::m_nTextHeightPx = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointWorldText", "m_nTextHeightPx"));
    C_PointWorldText::m_messageText = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointWorldText", "m_messageText"));
    C_PointWorldText::m_FontName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointWorldText", "m_FontName"));
    C_PointWorldText::m_BackgroundMaterialName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointWorldText", "m_BackgroundMaterialName"));
    C_PointWorldText::m_bEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointWorldText", "m_bEnabled"));
    C_PointWorldText::m_bFullbright = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointWorldText", "m_bFullbright"));
    C_PointWorldText::m_flWorldUnitsPerPx = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointWorldText", "m_flWorldUnitsPerPx"));
    C_PointWorldText::m_flFontSize = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointWorldText", "m_flFontSize"));
    C_PointWorldText::m_flDepthOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointWorldText", "m_flDepthOffset"));
    C_PointWorldText::m_bDrawBackground = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointWorldText", "m_bDrawBackground"));
    C_PointWorldText::m_flBackgroundBorderWidth = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointWorldText", "m_flBackgroundBorderWidth"));
    C_PointWorldText::m_flBackgroundBorderHeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointWorldText", "m_flBackgroundBorderHeight"));
    C_PointWorldText::m_flBackgroundWorldToUV = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointWorldText", "m_flBackgroundWorldToUV"));
    C_PointWorldText::m_Color = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointWorldText", "m_Color"));
    C_PointWorldText::m_nJustifyHorizontal = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointWorldText", "m_nJustifyHorizontal"));
    C_PointWorldText::m_nJustifyVertical = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointWorldText", "m_nJustifyVertical"));
    C_PointWorldText::m_nReorientMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PointWorldText", "m_nReorientMode"));
    // C_PostProcessingVolume
    C_PostProcessingVolume::m_hPostSettings = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PostProcessingVolume", "m_hPostSettings"));
    C_PostProcessingVolume::m_flFadeDuration = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PostProcessingVolume", "m_flFadeDuration"));
    C_PostProcessingVolume::m_flMinLogExposure = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PostProcessingVolume", "m_flMinLogExposure"));
    C_PostProcessingVolume::m_flMaxLogExposure = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PostProcessingVolume", "m_flMaxLogExposure"));
    C_PostProcessingVolume::m_flMinExposure = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PostProcessingVolume", "m_flMinExposure"));
    C_PostProcessingVolume::m_flMaxExposure = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PostProcessingVolume", "m_flMaxExposure"));
    C_PostProcessingVolume::m_flExposureCompensation = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PostProcessingVolume", "m_flExposureCompensation"));
    C_PostProcessingVolume::m_flExposureFadeSpeedUp = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PostProcessingVolume", "m_flExposureFadeSpeedUp"));
    C_PostProcessingVolume::m_flExposureFadeSpeedDown = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PostProcessingVolume", "m_flExposureFadeSpeedDown"));
    C_PostProcessingVolume::m_flTonemapEVSmoothingRange = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PostProcessingVolume", "m_flTonemapEVSmoothingRange"));
    C_PostProcessingVolume::m_bMaster = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PostProcessingVolume", "m_bMaster"));
    C_PostProcessingVolume::m_bExposureControl = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_PostProcessingVolume", "m_bExposureControl"));
    // C_Precipitation
    C_Precipitation::m_flDensity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Precipitation", "m_flDensity"));
    C_Precipitation::m_flParticleInnerDist = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Precipitation", "m_flParticleInnerDist"));
    C_Precipitation::m_pParticleDef = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Precipitation", "m_pParticleDef"));
    C_Precipitation::m_tParticlePrecipTraceTimer = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Precipitation", "m_tParticlePrecipTraceTimer"));
    C_Precipitation::m_bActiveParticlePrecipEmitter = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Precipitation", "m_bActiveParticlePrecipEmitter"));
    C_Precipitation::m_bParticlePrecipInitialized = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Precipitation", "m_bParticlePrecipInitialized"));
    C_Precipitation::m_bHasSimulatedSinceLastSceneObjectUpdate = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Precipitation", "m_bHasSimulatedSinceLastSceneObjectUpdate"));
    C_Precipitation::m_nAvailableSheetSequencesMaxIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Precipitation", "m_nAvailableSheetSequencesMaxIndex"));
    // C_RagdollProp
    C_RagdollProp::m_ragEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RagdollProp", "m_ragEnabled"));
    C_RagdollProp::m_ragPos = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RagdollProp", "m_ragPos"));
    C_RagdollProp::m_ragAngles = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RagdollProp", "m_ragAngles"));
    C_RagdollProp::m_flBlendWeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RagdollProp", "m_flBlendWeight"));
    C_RagdollProp::m_hRagdollSource = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RagdollProp", "m_hRagdollSource"));
    C_RagdollProp::m_iEyeAttachment = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RagdollProp", "m_iEyeAttachment"));
    C_RagdollProp::m_flBlendWeightCurrent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RagdollProp", "m_flBlendWeightCurrent"));
    C_RagdollProp::m_parentPhysicsBoneIndices = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RagdollProp", "m_parentPhysicsBoneIndices"));
    C_RagdollProp::m_worldSpaceBoneComputationOrder = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RagdollProp", "m_worldSpaceBoneComputationOrder"));
    // C_RagdollPropAttached
    C_RagdollPropAttached::m_boneIndexAttached = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RagdollPropAttached", "m_boneIndexAttached"));
    C_RagdollPropAttached::m_ragdollAttachedObjectIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RagdollPropAttached", "m_ragdollAttachedObjectIndex"));
    C_RagdollPropAttached::m_attachmentPointBoneSpace = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RagdollPropAttached", "m_attachmentPointBoneSpace"));
    C_RagdollPropAttached::m_attachmentPointRagdollSpace = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RagdollPropAttached", "m_attachmentPointRagdollSpace"));
    C_RagdollPropAttached::m_vecOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RagdollPropAttached", "m_vecOffset"));
    C_RagdollPropAttached::m_parentTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RagdollPropAttached", "m_parentTime"));
    C_RagdollPropAttached::m_bHasParent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RagdollPropAttached", "m_bHasParent"));
    // C_RectLight
    C_RectLight::m_bShowLight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RectLight", "m_bShowLight"));
    // C_RetakeGameRules
    C_RetakeGameRules::m_nMatchSeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RetakeGameRules", "m_nMatchSeed"));
    C_RetakeGameRules::m_bBlockersPresent = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RetakeGameRules", "m_bBlockersPresent"));
    C_RetakeGameRules::m_bRoundInProgress = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RetakeGameRules", "m_bRoundInProgress"));
    C_RetakeGameRules::m_iFirstSecondHalfRound = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RetakeGameRules", "m_iFirstSecondHalfRound"));
    C_RetakeGameRules::m_iBombSite = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RetakeGameRules", "m_iBombSite"));
    C_RetakeGameRules::m_hBombPlanter = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RetakeGameRules", "m_hBombPlanter"));
    // C_RopeKeyframe
    C_RopeKeyframe::m_LinksTouchingSomething = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_LinksTouchingSomething"));
    C_RopeKeyframe::m_nLinksTouchingSomething = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_nLinksTouchingSomething"));
    C_RopeKeyframe::m_bApplyWind = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_bApplyWind"));
    C_RopeKeyframe::m_fPrevLockedPoints = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_fPrevLockedPoints"));
    C_RopeKeyframe::m_iForcePointMoveCounter = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_iForcePointMoveCounter"));
    C_RopeKeyframe::m_bPrevEndPointPos = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_bPrevEndPointPos"));
    C_RopeKeyframe::m_vPrevEndPointPos = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_vPrevEndPointPos"));
    C_RopeKeyframe::m_flCurScroll = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_flCurScroll"));
    C_RopeKeyframe::m_flScrollSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_flScrollSpeed"));
    C_RopeKeyframe::m_RopeFlags = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_RopeFlags"));
    C_RopeKeyframe::m_iRopeMaterialModelIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_iRopeMaterialModelIndex"));
    C_RopeKeyframe::m_nSegments = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_nSegments"));
    C_RopeKeyframe::m_hStartPoint = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_hStartPoint"));
    C_RopeKeyframe::m_hEndPoint = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_hEndPoint"));
    C_RopeKeyframe::m_iStartAttachment = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_iStartAttachment"));
    C_RopeKeyframe::m_iEndAttachment = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_iEndAttachment"));
    C_RopeKeyframe::m_Subdiv = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_Subdiv"));
    C_RopeKeyframe::m_RopeLength = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_RopeLength"));
    C_RopeKeyframe::m_Slack = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_Slack"));
    C_RopeKeyframe::m_TextureScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_TextureScale"));
    C_RopeKeyframe::m_fLockedPoints = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_fLockedPoints"));
    C_RopeKeyframe::m_nChangeCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_nChangeCount"));
    C_RopeKeyframe::m_Width = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_Width"));
    C_RopeKeyframe::m_PhysicsDelegate = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_PhysicsDelegate"));
    C_RopeKeyframe::m_hMaterial = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_hMaterial"));
    C_RopeKeyframe::m_TextureHeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_TextureHeight"));
    C_RopeKeyframe::m_vecImpulse = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_vecImpulse"));
    C_RopeKeyframe::m_vecPreviousImpulse = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_vecPreviousImpulse"));
    C_RopeKeyframe::m_flCurrentGustTimer = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_flCurrentGustTimer"));
    C_RopeKeyframe::m_flCurrentGustLifetime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_flCurrentGustLifetime"));
    C_RopeKeyframe::m_flTimeToNextGust = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_flTimeToNextGust"));
    C_RopeKeyframe::m_vWindDir = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_vWindDir"));
    C_RopeKeyframe::m_vColorMod = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_vColorMod"));
    C_RopeKeyframe::m_vCachedEndPointAttachmentPos = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_vCachedEndPointAttachmentPos"));
    C_RopeKeyframe::m_vCachedEndPointAttachmentAngle = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_vCachedEndPointAttachmentAngle"));
    C_RopeKeyframe::m_bConstrainBetweenEndpoints = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_bConstrainBetweenEndpoints"));
    C_RopeKeyframe::m_bEndPointAttachmentPositionsDirty = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_bEndPointAttachmentPositionsDirty"));
    C_RopeKeyframe::m_bEndPointAttachmentAnglesDirty = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_bEndPointAttachmentAnglesDirty"));
    C_RopeKeyframe::m_bNewDataThisFrame = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_bNewDataThisFrame"));
    C_RopeKeyframe::m_bPhysicsInitted = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_RopeKeyframe", "m_bPhysicsInitted"));
    // C_SceneEntity
    C_SceneEntity::m_bIsPlayingBack = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SceneEntity", "m_bIsPlayingBack"));
    C_SceneEntity::m_bPaused = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SceneEntity", "m_bPaused"));
    C_SceneEntity::m_bMultiplayer = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SceneEntity", "m_bMultiplayer"));
    C_SceneEntity::m_bAutogenerated = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SceneEntity", "m_bAutogenerated"));
    C_SceneEntity::m_bAllRequirementsComplete = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SceneEntity", "m_bAllRequirementsComplete"));
    C_SceneEntity::m_flForceClientTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SceneEntity", "m_flForceClientTime"));
    C_SceneEntity::m_nSceneStringIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SceneEntity", "m_nSceneStringIndex"));
    C_SceneEntity::m_bClientOnly = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SceneEntity", "m_bClientOnly"));
    C_SceneEntity::m_hOwner = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SceneEntity", "m_hOwner"));
    C_SceneEntity::m_hActorList = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SceneEntity", "m_hActorList"));
    C_SceneEntity::m_bWasPlaying = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SceneEntity", "m_bWasPlaying"));
    C_SceneEntity::m_QueuedEvents = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SceneEntity", "m_QueuedEvents"));
    C_SceneEntity::m_flCurrentTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SceneEntity", "m_flCurrentTime"));
    // C_ShatterGlassShardPhysics
    C_ShatterGlassShardPhysics::m_ShardDesc = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_ShatterGlassShardPhysics", "m_ShardDesc"));
    // C_SkyCamera
    C_SkyCamera::m_skyboxData = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SkyCamera", "m_skyboxData"));
    C_SkyCamera::m_skyboxSlotToken = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SkyCamera", "m_skyboxSlotToken"));
    C_SkyCamera::m_bUseAngles = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SkyCamera", "m_bUseAngles"));
    C_SkyCamera::m_pNext = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SkyCamera", "m_pNext"));
    // C_SkyCameraVolume
    C_SkyCameraVolume::m_vBoxMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SkyCameraVolume", "m_vBoxMins"));
    C_SkyCameraVolume::m_vBoxMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SkyCameraVolume", "m_vBoxMaxs"));
    C_SkyCameraVolume::m_hTarget = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SkyCameraVolume", "m_hTarget"));
    C_SkyCameraVolume::m_nPriority = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SkyCameraVolume", "m_nPriority"));
    C_SkyCameraVolume::m_bIsEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SkyCameraVolume", "m_bIsEnabled"));
    C_SkyCameraVolume::m_bSkyboxBlurEffect = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SkyCameraVolume", "m_bSkyboxBlurEffect"));
    C_SkyCameraVolume::m_vBlurOrigin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SkyCameraVolume", "m_vBlurOrigin"));
    C_SkyCameraVolume::m_bSkyboxReceivesWorldCsm = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SkyCameraVolume", "m_bSkyboxReceivesWorldCsm"));
    C_SkyCameraVolume::m_bWorldReceivesSkyboxCsm = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SkyCameraVolume", "m_bWorldReceivesSkyboxCsm"));
    C_SkyCameraVolume::m_bStartDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SkyCameraVolume", "m_bStartDisabled"));
    C_SkyCameraVolume::m_iszTargetName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SkyCameraVolume", "m_iszTargetName"));
    // C_SkyCameraVolumeTarget
    C_SkyCameraVolumeTarget::m_nSkyboxScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SkyCameraVolumeTarget", "m_nSkyboxScale"));
    C_SkyCameraVolumeTarget::m_hSkyMaterial = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SkyCameraVolumeTarget", "m_hSkyMaterial"));
    // C_SmokeGrenadeProjectile
    C_SmokeGrenadeProjectile::m_nSmokeEffectTickBegin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SmokeGrenadeProjectile", "m_nSmokeEffectTickBegin"));
    C_SmokeGrenadeProjectile::m_bDidSmokeEffect = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SmokeGrenadeProjectile", "m_bDidSmokeEffect"));
    C_SmokeGrenadeProjectile::m_nRandomSeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SmokeGrenadeProjectile", "m_nRandomSeed"));
    C_SmokeGrenadeProjectile::m_vSmokeColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SmokeGrenadeProjectile", "m_vSmokeColor"));
    C_SmokeGrenadeProjectile::m_vSmokeDetonationPos = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SmokeGrenadeProjectile", "m_vSmokeDetonationPos"));
    C_SmokeGrenadeProjectile::m_VoxelFrameData = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SmokeGrenadeProjectile", "m_VoxelFrameData"));
    C_SmokeGrenadeProjectile::m_nVoxelFrameDataSize = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SmokeGrenadeProjectile", "m_nVoxelFrameDataSize"));
    C_SmokeGrenadeProjectile::m_nVoxelUpdate = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SmokeGrenadeProjectile", "m_nVoxelUpdate"));
    C_SmokeGrenadeProjectile::m_nSmokeLightProbeRegen = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SmokeGrenadeProjectile", "m_nSmokeLightProbeRegen"));
    C_SmokeGrenadeProjectile::m_bSmokeVolumeDataReceived = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SmokeGrenadeProjectile", "m_bSmokeVolumeDataReceived"));
    C_SmokeGrenadeProjectile::m_bSmokeEffectSpawned = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SmokeGrenadeProjectile", "m_bSmokeEffectSpawned"));
    // C_SoundAreaEntityBase
    C_SoundAreaEntityBase::m_bDisabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundAreaEntityBase", "m_bDisabled"));
    C_SoundAreaEntityBase::m_bWasEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundAreaEntityBase", "m_bWasEnabled"));
    C_SoundAreaEntityBase::m_iszSoundAreaType = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundAreaEntityBase", "m_iszSoundAreaType"));
    C_SoundAreaEntityBase::m_vPos = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundAreaEntityBase", "m_vPos"));
    // C_SoundAreaEntityOrientedBox
    C_SoundAreaEntityOrientedBox::m_vMin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundAreaEntityOrientedBox", "m_vMin"));
    C_SoundAreaEntityOrientedBox::m_vMax = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundAreaEntityOrientedBox", "m_vMax"));
    // C_SoundAreaEntitySphere
    C_SoundAreaEntitySphere::m_flRadius = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundAreaEntitySphere", "m_flRadius"));
    // C_SoundEventAABBEntity
    C_SoundEventAABBEntity::m_vMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventAABBEntity", "m_vMins"));
    C_SoundEventAABBEntity::m_vMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventAABBEntity", "m_vMaxs"));
    // C_SoundEventBoxEntity
    C_SoundEventBoxEntity::m_vecBoxHelpersNetworked = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventBoxEntity", "m_vecBoxHelpersNetworked"));
    // C_SoundEventBoxHelper
    C_SoundEventBoxHelper::m_vMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventBoxHelper", "m_vMins"));
    C_SoundEventBoxHelper::m_vMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventBoxHelper", "m_vMaxs"));
    // C_SoundEventConeEntity
    C_SoundEventConeEntity::m_flEmitterAngle = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventConeEntity", "m_flEmitterAngle"));
    C_SoundEventConeEntity::m_flSweetSpotAngle = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventConeEntity", "m_flSweetSpotAngle"));
    C_SoundEventConeEntity::m_flAttenMin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventConeEntity", "m_flAttenMin"));
    C_SoundEventConeEntity::m_flAttenMax = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventConeEntity", "m_flAttenMax"));
    C_SoundEventConeEntity::m_iszParameterName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventConeEntity", "m_iszParameterName"));
    // C_SoundEventEntity
    C_SoundEventEntity::m_bStartOnSpawn = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventEntity", "m_bStartOnSpawn"));
    C_SoundEventEntity::m_bToLocalPlayer = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventEntity", "m_bToLocalPlayer"));
    C_SoundEventEntity::m_bStopOnNew = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventEntity", "m_bStopOnNew"));
    C_SoundEventEntity::m_bSaveRestore = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventEntity", "m_bSaveRestore"));
    C_SoundEventEntity::m_bSavedIsPlaying = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventEntity", "m_bSavedIsPlaying"));
    C_SoundEventEntity::m_flSavedElapsedTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventEntity", "m_flSavedElapsedTime"));
    C_SoundEventEntity::m_iszSourceEntityName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventEntity", "m_iszSourceEntityName"));
    C_SoundEventEntity::m_iszAttachmentName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventEntity", "m_iszAttachmentName"));
    C_SoundEventEntity::m_onGUIDChanged = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventEntity", "m_onGUIDChanged"));
    C_SoundEventEntity::m_onSoundFinished = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventEntity", "m_onSoundFinished"));
    C_SoundEventEntity::m_flClientCullRadius = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventEntity", "m_flClientCullRadius"));
    C_SoundEventEntity::m_iszSoundName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventEntity", "m_iszSoundName"));
    C_SoundEventEntity::m_hSource = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventEntity", "m_hSource"));
    C_SoundEventEntity::m_nEntityIndexSelection = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventEntity", "m_nEntityIndexSelection"));
    C_SoundEventEntity::m_bClientSideOnly = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventEntity", "m_bClientSideOnly"));
    // C_SoundEventOBBEntity
    C_SoundEventOBBEntity::m_vMins = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventOBBEntity", "m_vMins"));
    C_SoundEventOBBEntity::m_vMaxs = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventOBBEntity", "m_vMaxs"));
    // C_SoundEventPathCornerEntity
    C_SoundEventPathCornerEntity::m_vecCornerPairsNetworked = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventPathCornerEntity", "m_vecCornerPairsNetworked"));
    // C_SoundEventSphereEntity
    C_SoundEventSphereEntity::m_flRadius = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundEventSphereEntity", "m_flRadius"));
    // C_SoundOpvarSetPointBase
    C_SoundOpvarSetPointBase::m_iszStackName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundOpvarSetPointBase", "m_iszStackName"));
    C_SoundOpvarSetPointBase::m_iszOperatorName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundOpvarSetPointBase", "m_iszOperatorName"));
    C_SoundOpvarSetPointBase::m_iszOpvarName = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundOpvarSetPointBase", "m_iszOpvarName"));
    C_SoundOpvarSetPointBase::m_iOpvarIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundOpvarSetPointBase", "m_iOpvarIndex"));
    C_SoundOpvarSetPointBase::m_bUseAutoCompare = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundOpvarSetPointBase", "m_bUseAutoCompare"));
    C_SoundOpvarSetPointBase::m_bFastRefresh = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SoundOpvarSetPointBase", "m_bFastRefresh"));
    // C_SpotlightEnd
    C_SpotlightEnd::m_flLightScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SpotlightEnd", "m_flLightScale"));
    C_SpotlightEnd::m_Radius = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_SpotlightEnd", "m_Radius"));
    // C_Sprite
    C_Sprite::m_hSpriteMaterial = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_hSpriteMaterial"));
    C_Sprite::m_hAttachedToEntity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_hAttachedToEntity"));
    C_Sprite::m_nAttachment = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_nAttachment"));
    C_Sprite::m_flSpriteFramerate = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_flSpriteFramerate"));
    C_Sprite::m_flFrame = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_flFrame"));
    C_Sprite::m_flDieTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_flDieTime"));
    C_Sprite::m_nBrightness = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_nBrightness"));
    C_Sprite::m_flBrightnessDuration = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_flBrightnessDuration"));
    C_Sprite::m_flSpriteScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_flSpriteScale"));
    C_Sprite::m_flScaleDuration = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_flScaleDuration"));
    C_Sprite::m_bWorldSpaceScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_bWorldSpaceScale"));
    C_Sprite::m_flGlowProxySize = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_flGlowProxySize"));
    C_Sprite::m_flHDRColorScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_flHDRColorScale"));
    C_Sprite::m_flLastTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_flLastTime"));
    C_Sprite::m_flMaxFrame = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_flMaxFrame"));
    C_Sprite::m_flStartScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_flStartScale"));
    C_Sprite::m_flDestScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_flDestScale"));
    C_Sprite::m_flScaleTimeStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_flScaleTimeStart"));
    C_Sprite::m_nStartBrightness = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_nStartBrightness"));
    C_Sprite::m_nDestBrightness = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_nDestBrightness"));
    C_Sprite::m_flBrightnessTimeStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_flBrightnessTimeStart"));
    C_Sprite::m_nSpriteWidth = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_nSpriteWidth"));
    C_Sprite::m_nSpriteHeight = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_nSpriteHeight"));
    C_Sprite::m_flSpeed = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Sprite", "m_flSpeed"));
    // C_StattrakModule
    C_StattrakModule::m_bKnife = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_StattrakModule", "m_bKnife"));
    // C_Team
    C_Team::m_aPlayerControllers = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Team", "m_aPlayerControllers"));
    C_Team::m_aPlayers = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Team", "m_aPlayers"));
    C_Team::m_iScore = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Team", "m_iScore"));
    C_Team::m_szTeamname = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_Team", "m_szTeamname"));
    // C_TextureBasedAnimatable
    C_TextureBasedAnimatable::m_bLoop = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TextureBasedAnimatable", "m_bLoop"));
    C_TextureBasedAnimatable::m_flFPS = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TextureBasedAnimatable", "m_flFPS"));
    C_TextureBasedAnimatable::m_hPositionKeys = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TextureBasedAnimatable", "m_hPositionKeys"));
    C_TextureBasedAnimatable::m_hRotationKeys = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TextureBasedAnimatable", "m_hRotationKeys"));
    C_TextureBasedAnimatable::m_vAnimationBoundsMin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TextureBasedAnimatable", "m_vAnimationBoundsMin"));
    C_TextureBasedAnimatable::m_vAnimationBoundsMax = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TextureBasedAnimatable", "m_vAnimationBoundsMax"));
    C_TextureBasedAnimatable::m_flStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TextureBasedAnimatable", "m_flStartTime"));
    C_TextureBasedAnimatable::m_flStartFrame = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TextureBasedAnimatable", "m_flStartFrame"));
    // C_TonemapController2
    C_TonemapController2::m_flAutoExposureMin = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TonemapController2", "m_flAutoExposureMin"));
    C_TonemapController2::m_flAutoExposureMax = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TonemapController2", "m_flAutoExposureMax"));
    C_TonemapController2::m_flExposureAdaptationSpeedUp = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TonemapController2", "m_flExposureAdaptationSpeedUp"));
    C_TonemapController2::m_flExposureAdaptationSpeedDown = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TonemapController2", "m_flExposureAdaptationSpeedDown"));
    C_TonemapController2::m_flTonemapEVSmoothingRange = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TonemapController2", "m_flTonemapEVSmoothingRange"));
    // C_TriggerBuoyancy
    C_TriggerBuoyancy::m_BuoyancyHelper = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TriggerBuoyancy", "m_BuoyancyHelper"));
    C_TriggerBuoyancy::m_flFluidDensity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TriggerBuoyancy", "m_flFluidDensity"));
    // C_TriggerPhysics
    C_TriggerPhysics::m_gravityScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TriggerPhysics", "m_gravityScale"));
    C_TriggerPhysics::m_linearLimit = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TriggerPhysics", "m_linearLimit"));
    C_TriggerPhysics::m_linearDamping = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TriggerPhysics", "m_linearDamping"));
    C_TriggerPhysics::m_angularLimit = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TriggerPhysics", "m_angularLimit"));
    C_TriggerPhysics::m_angularDamping = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TriggerPhysics", "m_angularDamping"));
    C_TriggerPhysics::m_linearForce = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TriggerPhysics", "m_linearForce"));
    C_TriggerPhysics::m_flFrequency = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TriggerPhysics", "m_flFrequency"));
    C_TriggerPhysics::m_flDampingRatio = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TriggerPhysics", "m_flDampingRatio"));
    C_TriggerPhysics::m_vecLinearForcePointAt = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TriggerPhysics", "m_vecLinearForcePointAt"));
    C_TriggerPhysics::m_bCollapseToForcePoint = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TriggerPhysics", "m_bCollapseToForcePoint"));
    C_TriggerPhysics::m_vecLinearForcePointAtWorld = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TriggerPhysics", "m_vecLinearForcePointAtWorld"));
    C_TriggerPhysics::m_vecLinearForceDirection = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TriggerPhysics", "m_vecLinearForceDirection"));
    C_TriggerPhysics::m_bForceDirectionIsInLocalSpace = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TriggerPhysics", "m_bForceDirectionIsInLocalSpace"));
    C_TriggerPhysics::m_bConvertToDebrisWhenPossible = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_TriggerPhysics", "m_bConvertToDebrisWhenPossible"));
    // C_VoteController
    C_VoteController::m_iActiveIssueIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_VoteController", "m_iActiveIssueIndex"));
    C_VoteController::m_iOnlyTeamToVote = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_VoteController", "m_iOnlyTeamToVote"));
    C_VoteController::m_nVoteOptionCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_VoteController", "m_nVoteOptionCount"));
    C_VoteController::m_nPotentialVotes = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_VoteController", "m_nPotentialVotes"));
    C_VoteController::m_bVotesDirty = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_VoteController", "m_bVotesDirty"));
    C_VoteController::m_bTypeDirty = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_VoteController", "m_bTypeDirty"));
    C_VoteController::m_bIsYesNoVote = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_VoteController", "m_bIsYesNoVote"));
    // C_WeaponBaseItem
    C_WeaponBaseItem::m_bSequenceInProgress = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_WeaponBaseItem", "m_bSequenceInProgress"));
    C_WeaponBaseItem::m_bRedraw = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_WeaponBaseItem", "m_bRedraw"));
    // C_WeaponCZ75a
    C_WeaponCZ75a::m_bMagazineRemoved = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_WeaponCZ75a", "m_bMagazineRemoved"));
    // C_WeaponTaser
    C_WeaponTaser::m_fFireTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_WeaponTaser", "m_fFireTime"));
    C_WeaponTaser::m_nLastAttackTick = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_WeaponTaser", "m_nLastAttackTick"));
    // C_fogplayerparams_t
    C_fogplayerparams_t::m_hCtrl = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_fogplayerparams_t", "m_hCtrl"));
    C_fogplayerparams_t::m_flTransitionTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_fogplayerparams_t", "m_flTransitionTime"));
    C_fogplayerparams_t::m_OldColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_fogplayerparams_t", "m_OldColor"));
    C_fogplayerparams_t::m_flOldStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_fogplayerparams_t", "m_flOldStart"));
    C_fogplayerparams_t::m_flOldEnd = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_fogplayerparams_t", "m_flOldEnd"));
    C_fogplayerparams_t::m_flOldMaxDensity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_fogplayerparams_t", "m_flOldMaxDensity"));
    C_fogplayerparams_t::m_flOldHDRColorScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_fogplayerparams_t", "m_flOldHDRColorScale"));
    C_fogplayerparams_t::m_flOldFarZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_fogplayerparams_t", "m_flOldFarZ"));
    C_fogplayerparams_t::m_NewColor = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_fogplayerparams_t", "m_NewColor"));
    C_fogplayerparams_t::m_flNewStart = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_fogplayerparams_t", "m_flNewStart"));
    C_fogplayerparams_t::m_flNewEnd = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_fogplayerparams_t", "m_flNewEnd"));
    C_fogplayerparams_t::m_flNewMaxDensity = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_fogplayerparams_t", "m_flNewMaxDensity"));
    C_fogplayerparams_t::m_flNewHDRColorScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_fogplayerparams_t", "m_flNewHDRColorScale"));
    C_fogplayerparams_t::m_flNewFarZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "C_fogplayerparams_t", "m_flNewFarZ"));
    // CompMatMutatorCondition_t
    CompMatMutatorCondition_t::m_nMutatorCondition = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatMutatorCondition_t", "m_nMutatorCondition"));
    CompMatMutatorCondition_t::m_strMutatorConditionContainerName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatMutatorCondition_t", "m_strMutatorConditionContainerName"));
    CompMatMutatorCondition_t::m_strMutatorConditionContainerVarName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatMutatorCondition_t", "m_strMutatorConditionContainerVarName"));
    CompMatMutatorCondition_t::m_strMutatorConditionContainerVarValue = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatMutatorCondition_t", "m_strMutatorConditionContainerVarValue"));
    CompMatMutatorCondition_t::m_bPassWhenTrue = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatMutatorCondition_t", "m_bPassWhenTrue"));
    // CompMatPropertyMutator_t
    CompMatPropertyMutator_t::m_bEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_bEnabled"));
    CompMatPropertyMutator_t::m_nMutatorCommandType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_nMutatorCommandType"));
    CompMatPropertyMutator_t::m_strInitWith_Container = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_strInitWith_Container"));
    CompMatPropertyMutator_t::m_strCopyProperty_InputContainerSrc = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_strCopyProperty_InputContainerSrc"));
    CompMatPropertyMutator_t::m_strCopyProperty_InputContainerProperty = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_strCopyProperty_InputContainerProperty"));
    CompMatPropertyMutator_t::m_strCopyProperty_TargetProperty = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_strCopyProperty_TargetProperty"));
    CompMatPropertyMutator_t::m_strRandomRollInputVars_SeedInputVar = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_strRandomRollInputVars_SeedInputVar"));
    CompMatPropertyMutator_t::m_vecRandomRollInputVars_InputVarsToRoll = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_vecRandomRollInputVars_InputVarsToRoll"));
    CompMatPropertyMutator_t::m_strCopyMatchingKeys_InputContainerSrc = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_strCopyMatchingKeys_InputContainerSrc"));
    CompMatPropertyMutator_t::m_strCopyKeysWithSuffix_InputContainerSrc = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_strCopyKeysWithSuffix_InputContainerSrc"));
    CompMatPropertyMutator_t::m_strCopyKeysWithSuffix_FindSuffix = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_strCopyKeysWithSuffix_FindSuffix"));
    CompMatPropertyMutator_t::m_strCopyKeysWithSuffix_ReplaceSuffix = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_strCopyKeysWithSuffix_ReplaceSuffix"));
    CompMatPropertyMutator_t::m_nSetValue_Value = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_nSetValue_Value"));
    CompMatPropertyMutator_t::m_strGenerateTexture_TargetParam = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_strGenerateTexture_TargetParam"));
    CompMatPropertyMutator_t::m_strGenerateTexture_InitialContainer = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_strGenerateTexture_InitialContainer"));
    CompMatPropertyMutator_t::m_nResolution = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_nResolution"));
    CompMatPropertyMutator_t::m_bIsScratchTarget = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_bIsScratchTarget"));
    CompMatPropertyMutator_t::m_strCompressionFormat = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_strCompressionFormat"));
    CompMatPropertyMutator_t::m_bSplatDebugInfo = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_bSplatDebugInfo"));
    CompMatPropertyMutator_t::m_bCaptureInRenderDoc = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_bCaptureInRenderDoc"));
    CompMatPropertyMutator_t::m_vecTexGenInstructions = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_vecTexGenInstructions"));
    CompMatPropertyMutator_t::m_vecConditionalMutators = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_vecConditionalMutators"));
    CompMatPropertyMutator_t::m_strPopInputQueue_Container = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_strPopInputQueue_Container"));
    CompMatPropertyMutator_t::m_strDrawText_InputContainerSrc = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_strDrawText_InputContainerSrc"));
    CompMatPropertyMutator_t::m_strDrawText_InputContainerProperty = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_strDrawText_InputContainerProperty"));
    CompMatPropertyMutator_t::m_vecDrawText_Position = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_vecDrawText_Position"));
    CompMatPropertyMutator_t::m_colDrawText_Color = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_colDrawText_Color"));
    CompMatPropertyMutator_t::m_strDrawText_Font = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_strDrawText_Font"));
    CompMatPropertyMutator_t::m_vecConditions = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompMatPropertyMutator_t", "m_vecConditions"));
    // CompositeMaterialAssemblyProcedure_t
    CompositeMaterialAssemblyProcedure_t::m_vecCompMatIncludes = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialAssemblyProcedure_t", "m_vecCompMatIncludes"));
    CompositeMaterialAssemblyProcedure_t::m_vecMatchFilters = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialAssemblyProcedure_t", "m_vecMatchFilters"));
    CompositeMaterialAssemblyProcedure_t::m_vecCompositeInputContainers = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialAssemblyProcedure_t", "m_vecCompositeInputContainers"));
    CompositeMaterialAssemblyProcedure_t::m_vecPropertyMutators = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialAssemblyProcedure_t", "m_vecPropertyMutators"));
    // CompositeMaterialEditorPoint_t
    CompositeMaterialEditorPoint_t::m_ModelName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialEditorPoint_t", "m_ModelName"));
    CompositeMaterialEditorPoint_t::m_nSequenceIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialEditorPoint_t", "m_nSequenceIndex"));
    CompositeMaterialEditorPoint_t::m_flCycle = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialEditorPoint_t", "m_flCycle"));
    CompositeMaterialEditorPoint_t::m_KVModelStateChoices = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialEditorPoint_t", "m_KVModelStateChoices"));
    CompositeMaterialEditorPoint_t::m_bEnableChildModel = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialEditorPoint_t", "m_bEnableChildModel"));
    CompositeMaterialEditorPoint_t::m_ChildModelName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialEditorPoint_t", "m_ChildModelName"));
    CompositeMaterialEditorPoint_t::m_vecCompositeMaterialAssemblyProcedures = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialEditorPoint_t", "m_vecCompositeMaterialAssemblyProcedures"));
    CompositeMaterialEditorPoint_t::m_vecCompositeMaterials = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialEditorPoint_t", "m_vecCompositeMaterials"));
    // CompositeMaterialInputContainer_t
    CompositeMaterialInputContainer_t::m_bEnabled = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputContainer_t", "m_bEnabled"));
    CompositeMaterialInputContainer_t::m_nCompositeMaterialInputContainerSourceType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputContainer_t", "m_nCompositeMaterialInputContainerSourceType"));
    CompositeMaterialInputContainer_t::m_strSpecificContainerMaterial = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputContainer_t", "m_strSpecificContainerMaterial"));
    CompositeMaterialInputContainer_t::m_strAttrName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputContainer_t", "m_strAttrName"));
    CompositeMaterialInputContainer_t::m_strAlias = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputContainer_t", "m_strAlias"));
    CompositeMaterialInputContainer_t::m_vecLooseVariables = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputContainer_t", "m_vecLooseVariables"));
    CompositeMaterialInputContainer_t::m_strAttrNameForVar = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputContainer_t", "m_strAttrNameForVar"));
    CompositeMaterialInputContainer_t::m_bExposeExternally = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputContainer_t", "m_bExposeExternally"));
    // CompositeMaterialInputLooseVariable_t
    CompositeMaterialInputLooseVariable_t::m_strName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_strName"));
    CompositeMaterialInputLooseVariable_t::m_bExposeExternally = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_bExposeExternally"));
    CompositeMaterialInputLooseVariable_t::m_strExposedFriendlyName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_strExposedFriendlyName"));
    CompositeMaterialInputLooseVariable_t::m_strExposedFriendlyGroupName = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_strExposedFriendlyGroupName"));
    CompositeMaterialInputLooseVariable_t::m_bExposedVariableIsFixedRange = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_bExposedVariableIsFixedRange"));
    CompositeMaterialInputLooseVariable_t::m_strExposedVisibleWhenTrue = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_strExposedVisibleWhenTrue"));
    CompositeMaterialInputLooseVariable_t::m_strExposedHiddenWhenTrue = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_strExposedHiddenWhenTrue"));
    CompositeMaterialInputLooseVariable_t::m_strExposedValueList = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_strExposedValueList"));
    CompositeMaterialInputLooseVariable_t::m_nVariableType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_nVariableType"));
    CompositeMaterialInputLooseVariable_t::m_bValueBoolean = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_bValueBoolean"));
    CompositeMaterialInputLooseVariable_t::m_nValueIntX = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_nValueIntX"));
    CompositeMaterialInputLooseVariable_t::m_nValueIntY = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_nValueIntY"));
    CompositeMaterialInputLooseVariable_t::m_nValueIntZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_nValueIntZ"));
    CompositeMaterialInputLooseVariable_t::m_nValueIntW = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_nValueIntW"));
    CompositeMaterialInputLooseVariable_t::m_bHasFloatBounds = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_bHasFloatBounds"));
    CompositeMaterialInputLooseVariable_t::m_flValueFloatX = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_flValueFloatX"));
    CompositeMaterialInputLooseVariable_t::m_flValueFloatX_Min = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_flValueFloatX_Min"));
    CompositeMaterialInputLooseVariable_t::m_flValueFloatX_Max = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_flValueFloatX_Max"));
    CompositeMaterialInputLooseVariable_t::m_flValueFloatY = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_flValueFloatY"));
    CompositeMaterialInputLooseVariable_t::m_flValueFloatY_Min = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_flValueFloatY_Min"));
    CompositeMaterialInputLooseVariable_t::m_flValueFloatY_Max = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_flValueFloatY_Max"));
    CompositeMaterialInputLooseVariable_t::m_flValueFloatZ = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_flValueFloatZ"));
    CompositeMaterialInputLooseVariable_t::m_flValueFloatZ_Min = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_flValueFloatZ_Min"));
    CompositeMaterialInputLooseVariable_t::m_flValueFloatZ_Max = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_flValueFloatZ_Max"));
    CompositeMaterialInputLooseVariable_t::m_flValueFloatW = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_flValueFloatW"));
    CompositeMaterialInputLooseVariable_t::m_flValueFloatW_Min = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_flValueFloatW_Min"));
    CompositeMaterialInputLooseVariable_t::m_flValueFloatW_Max = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_flValueFloatW_Max"));
    CompositeMaterialInputLooseVariable_t::m_cValueColor4 = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_cValueColor4"));
    CompositeMaterialInputLooseVariable_t::m_nValueSystemVar = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_nValueSystemVar"));
    CompositeMaterialInputLooseVariable_t::m_strResourceMaterial = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_strResourceMaterial"));
    CompositeMaterialInputLooseVariable_t::m_strTextureContentAssetPath = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_strTextureContentAssetPath"));
    CompositeMaterialInputLooseVariable_t::m_strTextureRuntimeResourcePath = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_strTextureRuntimeResourcePath"));
    CompositeMaterialInputLooseVariable_t::m_strTextureCompilationVtexTemplate = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_strTextureCompilationVtexTemplate"));
    CompositeMaterialInputLooseVariable_t::m_nTextureType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_nTextureType"));
    CompositeMaterialInputLooseVariable_t::m_strString = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_strString"));
    CompositeMaterialInputLooseVariable_t::m_strPanoramaPanelPath = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_strPanoramaPanelPath"));
    CompositeMaterialInputLooseVariable_t::m_nPanoramaRenderRes = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialInputLooseVariable_t", "m_nPanoramaRenderRes"));
    // CompositeMaterialMatchFilter_t
    CompositeMaterialMatchFilter_t::m_nCompositeMaterialMatchFilterType = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialMatchFilter_t", "m_nCompositeMaterialMatchFilterType"));
    CompositeMaterialMatchFilter_t::m_strMatchFilter = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialMatchFilter_t", "m_strMatchFilter"));
    CompositeMaterialMatchFilter_t::m_strMatchValue = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialMatchFilter_t", "m_strMatchValue"));
    CompositeMaterialMatchFilter_t::m_bPassWhenTrue = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterialMatchFilter_t", "m_bPassWhenTrue"));
    // CompositeMaterial_t
    CompositeMaterial_t::m_TargetKVs = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterial_t", "m_TargetKVs"));
    CompositeMaterial_t::m_PreGenerationKVs = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterial_t", "m_PreGenerationKVs"));
    CompositeMaterial_t::m_FinalKVs = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterial_t", "m_FinalKVs"));
    CompositeMaterial_t::m_vecGeneratedTextures = static_cast<std::ptrdiff_t>(resolve("client.dll", "CompositeMaterial_t", "m_vecGeneratedTextures"));
    // CountdownTimer
    CountdownTimer::m_duration = static_cast<std::ptrdiff_t>(resolve("client.dll", "CountdownTimer", "m_duration"));
    CountdownTimer::m_timestamp = static_cast<std::ptrdiff_t>(resolve("client.dll", "CountdownTimer", "m_timestamp"));
    CountdownTimer::m_timescale = static_cast<std::ptrdiff_t>(resolve("client.dll", "CountdownTimer", "m_timescale"));
    CountdownTimer::m_nWorldGroupId = static_cast<std::ptrdiff_t>(resolve("client.dll", "CountdownTimer", "m_nWorldGroupId"));
    // EngineCountdownTimer
    EngineCountdownTimer::m_duration = static_cast<std::ptrdiff_t>(resolve("client.dll", "EngineCountdownTimer", "m_duration"));
    EngineCountdownTimer::m_timestamp = static_cast<std::ptrdiff_t>(resolve("client.dll", "EngineCountdownTimer", "m_timestamp"));
    EngineCountdownTimer::m_timescale = static_cast<std::ptrdiff_t>(resolve("client.dll", "EngineCountdownTimer", "m_timescale"));
    // EntityRenderAttribute_t
    EntityRenderAttribute_t::m_ID = static_cast<std::ptrdiff_t>(resolve("client.dll", "EntityRenderAttribute_t", "m_ID"));
    EntityRenderAttribute_t::m_Values = static_cast<std::ptrdiff_t>(resolve("client.dll", "EntityRenderAttribute_t", "m_Values"));
    // EntitySpottedState_t
    EntitySpottedState_t::m_bSpotted = static_cast<std::ptrdiff_t>(resolve("client.dll", "EntitySpottedState_t", "m_bSpotted"));
    EntitySpottedState_t::m_bSpottedByMask = static_cast<std::ptrdiff_t>(resolve("client.dll", "EntitySpottedState_t", "m_bSpottedByMask"));
    // FilterDamageType
    FilterDamageType::m_iDamageType = static_cast<std::ptrdiff_t>(resolve("client.dll", "FilterDamageType", "m_iDamageType"));
    // FilterHealth
    FilterHealth::m_bAdrenalineActive = static_cast<std::ptrdiff_t>(resolve("client.dll", "FilterHealth", "m_bAdrenalineActive"));
    FilterHealth::m_iHealthMin = static_cast<std::ptrdiff_t>(resolve("client.dll", "FilterHealth", "m_iHealthMin"));
    FilterHealth::m_iHealthMax = static_cast<std::ptrdiff_t>(resolve("client.dll", "FilterHealth", "m_iHealthMax"));
    // GeneratedTextureHandle_t
    GeneratedTextureHandle_t::m_strBitmapName = static_cast<std::ptrdiff_t>(resolve("client.dll", "GeneratedTextureHandle_t", "m_strBitmapName"));
    // IntervalTimer
    IntervalTimer::m_timestamp = static_cast<std::ptrdiff_t>(resolve("client.dll", "IntervalTimer", "m_timestamp"));
    IntervalTimer::m_nWorldGroupId = static_cast<std::ptrdiff_t>(resolve("client.dll", "IntervalTimer", "m_nWorldGroupId"));
    // OutflowWithRequirements_t
    OutflowWithRequirements_t::m_Connection = static_cast<std::ptrdiff_t>(resolve("client.dll", "OutflowWithRequirements_t", "m_Connection"));
    OutflowWithRequirements_t::m_DestinationFlowNodeID = static_cast<std::ptrdiff_t>(resolve("client.dll", "OutflowWithRequirements_t", "m_DestinationFlowNodeID"));
    OutflowWithRequirements_t::m_RequirementNodeIDs = static_cast<std::ptrdiff_t>(resolve("client.dll", "OutflowWithRequirements_t", "m_RequirementNodeIDs"));
    OutflowWithRequirements_t::m_nCursorStateBlockIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "OutflowWithRequirements_t", "m_nCursorStateBlockIndex"));
    // PhysicsRagdollPose_t
    PhysicsRagdollPose_t::m_RelativeTransforms = static_cast<std::ptrdiff_t>(resolve("client.dll", "PhysicsRagdollPose_t", "m_RelativeTransforms"));
    PhysicsRagdollPose_t::m_hOwner = static_cast<std::ptrdiff_t>(resolve("client.dll", "PhysicsRagdollPose_t", "m_hOwner"));
    PhysicsRagdollPose_t::m_bSetFromDebugHistory = static_cast<std::ptrdiff_t>(resolve("client.dll", "PhysicsRagdollPose_t", "m_bSetFromDebugHistory"));
    // PulseNodeDynamicOutflows_t
    PulseNodeDynamicOutflows_t::m_Outflows = static_cast<std::ptrdiff_t>(resolve("client.dll", "PulseNodeDynamicOutflows_t", "m_Outflows"));
    // PulseSelectorOutflowList_t
    PulseSelectorOutflowList_t::m_Outflows = static_cast<std::ptrdiff_t>(resolve("client.dll", "PulseSelectorOutflowList_t", "m_Outflows"));
    // SellbackPurchaseEntry_t
    SellbackPurchaseEntry_t::m_unDefIdx = static_cast<std::ptrdiff_t>(resolve("client.dll", "SellbackPurchaseEntry_t", "m_unDefIdx"));
    SellbackPurchaseEntry_t::m_nCost = static_cast<std::ptrdiff_t>(resolve("client.dll", "SellbackPurchaseEntry_t", "m_nCost"));
    SellbackPurchaseEntry_t::m_nPrevArmor = static_cast<std::ptrdiff_t>(resolve("client.dll", "SellbackPurchaseEntry_t", "m_nPrevArmor"));
    SellbackPurchaseEntry_t::m_bPrevHelmet = static_cast<std::ptrdiff_t>(resolve("client.dll", "SellbackPurchaseEntry_t", "m_bPrevHelmet"));
    SellbackPurchaseEntry_t::m_hItem = static_cast<std::ptrdiff_t>(resolve("client.dll", "SellbackPurchaseEntry_t", "m_hItem"));
    // SequenceHistory_t
    SequenceHistory_t::m_hSequence = static_cast<std::ptrdiff_t>(resolve("client.dll", "SequenceHistory_t", "m_hSequence"));
    SequenceHistory_t::m_flSeqStartTime = static_cast<std::ptrdiff_t>(resolve("client.dll", "SequenceHistory_t", "m_flSeqStartTime"));
    SequenceHistory_t::m_flSeqFixedCycle = static_cast<std::ptrdiff_t>(resolve("client.dll", "SequenceHistory_t", "m_flSeqFixedCycle"));
    SequenceHistory_t::m_nSeqLoopMode = static_cast<std::ptrdiff_t>(resolve("client.dll", "SequenceHistory_t", "m_nSeqLoopMode"));
    SequenceHistory_t::m_flPlaybackRate = static_cast<std::ptrdiff_t>(resolve("client.dll", "SequenceHistory_t", "m_flPlaybackRate"));
    SequenceHistory_t::m_flCyclesPerSecond = static_cast<std::ptrdiff_t>(resolve("client.dll", "SequenceHistory_t", "m_flCyclesPerSecond"));
    // ServerAuthoritativeWeaponSlot_t
    ServerAuthoritativeWeaponSlot_t::unClass = static_cast<std::ptrdiff_t>(resolve("client.dll", "ServerAuthoritativeWeaponSlot_t", "unClass"));
    ServerAuthoritativeWeaponSlot_t::unSlot = static_cast<std::ptrdiff_t>(resolve("client.dll", "ServerAuthoritativeWeaponSlot_t", "unSlot"));
    ServerAuthoritativeWeaponSlot_t::unItemDefIdx = static_cast<std::ptrdiff_t>(resolve("client.dll", "ServerAuthoritativeWeaponSlot_t", "unItemDefIdx"));
    // TimedEvent
    TimedEvent::m_TimeBetweenEvents = static_cast<std::ptrdiff_t>(resolve("client.dll", "TimedEvent", "m_TimeBetweenEvents"));
    TimedEvent::m_fNextEvent = static_cast<std::ptrdiff_t>(resolve("client.dll", "TimedEvent", "m_fNextEvent"));
    // VPhysicsCollisionAttribute_t
    VPhysicsCollisionAttribute_t::m_nInteractsAs = static_cast<std::ptrdiff_t>(resolve("client.dll", "VPhysicsCollisionAttribute_t", "m_nInteractsAs"));
    VPhysicsCollisionAttribute_t::m_nInteractsWith = static_cast<std::ptrdiff_t>(resolve("client.dll", "VPhysicsCollisionAttribute_t", "m_nInteractsWith"));
    VPhysicsCollisionAttribute_t::m_nInteractsExclude = static_cast<std::ptrdiff_t>(resolve("client.dll", "VPhysicsCollisionAttribute_t", "m_nInteractsExclude"));
    VPhysicsCollisionAttribute_t::m_nEntityId = static_cast<std::ptrdiff_t>(resolve("client.dll", "VPhysicsCollisionAttribute_t", "m_nEntityId"));
    VPhysicsCollisionAttribute_t::m_nOwnerId = static_cast<std::ptrdiff_t>(resolve("client.dll", "VPhysicsCollisionAttribute_t", "m_nOwnerId"));
    VPhysicsCollisionAttribute_t::m_nHierarchyId = static_cast<std::ptrdiff_t>(resolve("client.dll", "VPhysicsCollisionAttribute_t", "m_nHierarchyId"));
    VPhysicsCollisionAttribute_t::m_nDetailLayerMask = static_cast<std::ptrdiff_t>(resolve("client.dll", "VPhysicsCollisionAttribute_t", "m_nDetailLayerMask"));
    VPhysicsCollisionAttribute_t::m_nDetailLayerMaskType = static_cast<std::ptrdiff_t>(resolve("client.dll", "VPhysicsCollisionAttribute_t", "m_nDetailLayerMaskType"));
    VPhysicsCollisionAttribute_t::m_nTargetDetailLayer = static_cast<std::ptrdiff_t>(resolve("client.dll", "VPhysicsCollisionAttribute_t", "m_nTargetDetailLayer"));
    VPhysicsCollisionAttribute_t::m_nCollisionGroup = static_cast<std::ptrdiff_t>(resolve("client.dll", "VPhysicsCollisionAttribute_t", "m_nCollisionGroup"));
    VPhysicsCollisionAttribute_t::m_nCollisionFunctionMask = static_cast<std::ptrdiff_t>(resolve("client.dll", "VPhysicsCollisionAttribute_t", "m_nCollisionFunctionMask"));
    // ViewAngleServerChange_t
    ViewAngleServerChange_t::nType = static_cast<std::ptrdiff_t>(resolve("client.dll", "ViewAngleServerChange_t", "nType"));
    ViewAngleServerChange_t::qAngle = static_cast<std::ptrdiff_t>(resolve("client.dll", "ViewAngleServerChange_t", "qAngle"));
    ViewAngleServerChange_t::nIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "ViewAngleServerChange_t", "nIndex"));
    // WeaponPurchaseCount_t
    WeaponPurchaseCount_t::m_nItemDefIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "WeaponPurchaseCount_t", "m_nItemDefIndex"));
    WeaponPurchaseCount_t::m_nCount = static_cast<std::ptrdiff_t>(resolve("client.dll", "WeaponPurchaseCount_t", "m_nCount"));
    // WeaponPurchaseTracker_t
    WeaponPurchaseTracker_t::m_weaponPurchases = static_cast<std::ptrdiff_t>(resolve("client.dll", "WeaponPurchaseTracker_t", "m_weaponPurchases"));
    // audioparams_t
    audioparams_t::localSound = static_cast<std::ptrdiff_t>(resolve("client.dll", "audioparams_t", "localSound"));
    audioparams_t::soundscapeIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "audioparams_t", "soundscapeIndex"));
    audioparams_t::localBits = static_cast<std::ptrdiff_t>(resolve("client.dll", "audioparams_t", "localBits"));
    audioparams_t::soundscapeEntityListIndex = static_cast<std::ptrdiff_t>(resolve("client.dll", "audioparams_t", "soundscapeEntityListIndex"));
    audioparams_t::soundEventHash = static_cast<std::ptrdiff_t>(resolve("client.dll", "audioparams_t", "soundEventHash"));
    // fogparams_t
    fogparams_t::dirPrimary = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "dirPrimary"));
    fogparams_t::colorPrimary = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "colorPrimary"));
    fogparams_t::colorSecondary = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "colorSecondary"));
    fogparams_t::colorPrimaryLerpTo = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "colorPrimaryLerpTo"));
    fogparams_t::colorSecondaryLerpTo = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "colorSecondaryLerpTo"));
    fogparams_t::start = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "start"));
    fogparams_t::end = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "end"));
    fogparams_t::farz = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "farz"));
    fogparams_t::maxdensity = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "maxdensity"));
    fogparams_t::exponent = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "exponent"));
    fogparams_t::HDRColorScale = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "HDRColorScale"));
    fogparams_t::skyboxFogFactor = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "skyboxFogFactor"));
    fogparams_t::skyboxFogFactorLerpTo = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "skyboxFogFactorLerpTo"));
    fogparams_t::startLerpTo = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "startLerpTo"));
    fogparams_t::endLerpTo = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "endLerpTo"));
    fogparams_t::maxdensityLerpTo = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "maxdensityLerpTo"));
    fogparams_t::lerptime = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "lerptime"));
    fogparams_t::duration = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "duration"));
    fogparams_t::blendtobackground = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "blendtobackground"));
    fogparams_t::scattering = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "scattering"));
    fogparams_t::locallightscale = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "locallightscale"));
    fogparams_t::enable = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "enable"));
    fogparams_t::blend = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "blend"));
    fogparams_t::m_bPadding2 = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "m_bPadding2"));
    fogparams_t::m_bPadding = static_cast<std::ptrdiff_t>(resolve("client.dll", "fogparams_t", "m_bPadding"));
    // inv_image_camera_t
    inv_image_camera_t::angle = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_camera_t", "angle"));
    inv_image_camera_t::fov_h = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_camera_t", "fov_h"));
    inv_image_camera_t::fov_v = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_camera_t", "fov_v"));
    inv_image_camera_t::znear = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_camera_t", "znear"));
    inv_image_camera_t::zfar = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_camera_t", "zfar"));
    inv_image_camera_t::target = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_camera_t", "target"));
    inv_image_camera_t::target_nudge = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_camera_t", "target_nudge"));
    inv_image_camera_t::orbit_distance = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_camera_t", "orbit_distance"));
    // inv_image_clearcolor_t
    inv_image_clearcolor_t::color = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_clearcolor_t", "color"));
    // inv_image_data_t
    inv_image_data_t::map = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_data_t", "map"));
    inv_image_data_t::item = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_data_t", "item"));
    inv_image_data_t::camera = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_data_t", "camera"));
    inv_image_data_t::lightsun = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_data_t", "lightsun"));
    inv_image_data_t::lightfill = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_data_t", "lightfill"));
    inv_image_data_t::light0 = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_data_t", "light0"));
    inv_image_data_t::light1 = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_data_t", "light1"));
    inv_image_data_t::clearcolor = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_data_t", "clearcolor"));
    // inv_image_item_t
    inv_image_item_t::position = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_item_t", "position"));
    inv_image_item_t::angle = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_item_t", "angle"));
    inv_image_item_t::pose_sequence = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_item_t", "pose_sequence"));
    // inv_image_light_barn_t
    inv_image_light_barn_t::color = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_light_barn_t", "color"));
    inv_image_light_barn_t::angle = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_light_barn_t", "angle"));
    inv_image_light_barn_t::brightness = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_light_barn_t", "brightness"));
    inv_image_light_barn_t::orbit_distance = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_light_barn_t", "orbit_distance"));
    // inv_image_light_fill_t
    inv_image_light_fill_t::color = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_light_fill_t", "color"));
    inv_image_light_fill_t::angle = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_light_fill_t", "angle"));
    inv_image_light_fill_t::brightness = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_light_fill_t", "brightness"));
    // inv_image_light_sun_t
    inv_image_light_sun_t::color = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_light_sun_t", "color"));
    inv_image_light_sun_t::angle = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_light_sun_t", "angle"));
    inv_image_light_sun_t::brightness = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_light_sun_t", "brightness"));
    // inv_image_map_t
    inv_image_map_t::map_name = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_map_t", "map_name"));
    inv_image_map_t::map_rotation = static_cast<std::ptrdiff_t>(resolve("client.dll", "inv_image_map_t", "map_rotation"));
    // m_bRagdollEnabled
    m_bRagdollEnabled::message_type = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "message_type"));
    m_bRagdollEnabled::options = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "options"));
    m_bRagdollEnabled::field = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "field"));
    m_bRagdollEnabled::extension_range = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "extension_range"));
    m_bRagdollEnabled::reserved_name = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "reserved_name"));
    m_bRagdollEnabled::end = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "end"));
    m_bRagdollEnabled::number = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "number"));
    m_bRagdollEnabled::extendee = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "extendee"));
    m_bRagdollEnabled::name = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "name"));
    m_bRagdollEnabled::start = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "start"));
    m_bRagdollEnabled::go_package = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "go_package"));
    m_bRagdollEnabled::ctype = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "ctype"));
    m_bRagdollEnabled::unverified_lazy = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "unverified_lazy"));
    m_bRagdollEnabled::deprecated = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "deprecated"));
    m_bRagdollEnabled::aggregate_value = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "aggregate_value"));
    m_bRagdollEnabled::location = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "location"));
    m_bRagdollEnabled::FileDescriptorSet = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "FileDescriptorSet"));
    m_bRagdollEnabled::FileDescriptorProto = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "FileDescriptorProto"));
    m_bRagdollEnabled::public_dependency = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "public_dependency"));
    m_bRagdollEnabled::publicDependency = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "publicDependency"));
    m_bRagdollEnabled::source_code_info = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "source_code_info"));
    m_bRagdollEnabled::sourceCodeInfo = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "sourceCodeInfo"));
    m_bRagdollEnabled::ExtensionRangeOptions = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "ExtensionRangeOptions"));
    m_bRagdollEnabled::uninterpreted_option = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "uninterpreted_option"));
    m_bRagdollEnabled::uninterpretedOption = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "uninterpretedOption"));
    m_bRagdollEnabled::FieldDescriptorProto = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "FieldDescriptorProto"));
    m_bRagdollEnabled::OneofDescriptorProto = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "OneofDescriptorProto"));
    m_bRagdollEnabled::EnumDescriptorProto = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "EnumDescriptorProto"));
    m_bRagdollEnabled::EnumReservedRange = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "EnumReservedRange"));
    m_bRagdollEnabled::EnumValueDescriptorProto = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "EnumValueDescriptorProto"));
    m_bRagdollEnabled::ServiceDescriptorProto = static_cast<std::ptrdiff_t>(resolve("client.dll", "m_bRagdollEnabled", "ServiceDescriptorProto"));
    // screenfade_t
    screenfade_t::Speed = static_cast<std::ptrdiff_t>(resolve("client.dll", "screenfade_t", "Speed"));
    screenfade_t::End = static_cast<std::ptrdiff_t>(resolve("client.dll", "screenfade_t", "End"));
    screenfade_t::Reset = static_cast<std::ptrdiff_t>(resolve("client.dll", "screenfade_t", "Reset"));
    screenfade_t::m_Color = static_cast<std::ptrdiff_t>(resolve("client.dll", "screenfade_t", "m_Color"));
    screenfade_t::Flags = static_cast<std::ptrdiff_t>(resolve("client.dll", "screenfade_t", "Flags"));
    // screenshake_t
    screenshake_t::endtime = static_cast<std::ptrdiff_t>(resolve("client.dll", "screenshake_t", "endtime"));
    screenshake_t::duration = static_cast<std::ptrdiff_t>(resolve("client.dll", "screenshake_t", "duration"));
    screenshake_t::amplitude = static_cast<std::ptrdiff_t>(resolve("client.dll", "screenshake_t", "amplitude"));
    screenshake_t::frequency = static_cast<std::ptrdiff_t>(resolve("client.dll", "screenshake_t", "frequency"));
    screenshake_t::nextShake = static_cast<std::ptrdiff_t>(resolve("client.dll", "screenshake_t", "nextShake"));
    screenshake_t::offset = static_cast<std::ptrdiff_t>(resolve("client.dll", "screenshake_t", "offset"));
    screenshake_t::angle = static_cast<std::ptrdiff_t>(resolve("client.dll", "screenshake_t", "angle"));
    screenshake_t::direction = static_cast<std::ptrdiff_t>(resolve("client.dll", "screenshake_t", "direction"));
    screenshake_t::nShakeType = static_cast<std::ptrdiff_t>(resolve("client.dll", "screenshake_t", "nShakeType"));
    // shard_model_desc_t
    shard_model_desc_t::m_nModelID = static_cast<std::ptrdiff_t>(resolve("client.dll", "shard_model_desc_t", "m_nModelID"));
    shard_model_desc_t::m_hMaterialBase = static_cast<std::ptrdiff_t>(resolve("client.dll", "shard_model_desc_t", "m_hMaterialBase"));
    shard_model_desc_t::m_hMaterialDamageOverlay = static_cast<std::ptrdiff_t>(resolve("client.dll", "shard_model_desc_t", "m_hMaterialDamageOverlay"));
    shard_model_desc_t::m_solid = static_cast<std::ptrdiff_t>(resolve("client.dll", "shard_model_desc_t", "m_solid"));
    shard_model_desc_t::m_vecPanelSize = static_cast<std::ptrdiff_t>(resolve("client.dll", "shard_model_desc_t", "m_vecPanelSize"));
    shard_model_desc_t::m_vecStressPositionA = static_cast<std::ptrdiff_t>(resolve("client.dll", "shard_model_desc_t", "m_vecStressPositionA"));
    shard_model_desc_t::m_vecStressPositionB = static_cast<std::ptrdiff_t>(resolve("client.dll", "shard_model_desc_t", "m_vecStressPositionB"));
    shard_model_desc_t::m_vecPanelVertices = static_cast<std::ptrdiff_t>(resolve("client.dll", "shard_model_desc_t", "m_vecPanelVertices"));
    shard_model_desc_t::m_vInitialPanelVertices = static_cast<std::ptrdiff_t>(resolve("client.dll", "shard_model_desc_t", "m_vInitialPanelVertices"));
    shard_model_desc_t::m_flGlassHalfThickness = static_cast<std::ptrdiff_t>(resolve("client.dll", "shard_model_desc_t", "m_flGlassHalfThickness"));
    shard_model_desc_t::m_bHasParent = static_cast<std::ptrdiff_t>(resolve("client.dll", "shard_model_desc_t", "m_bHasParent"));
    shard_model_desc_t::m_bParentFrozen = static_cast<std::ptrdiff_t>(resolve("client.dll", "shard_model_desc_t", "m_bParentFrozen"));
    shard_model_desc_t::m_SurfacePropStringToken = static_cast<std::ptrdiff_t>(resolve("client.dll", "shard_model_desc_t", "m_SurfacePropStringToken"));
    // sky3dparams_t
    sky3dparams_t::scale = static_cast<std::ptrdiff_t>(resolve("client.dll", "sky3dparams_t", "scale"));
    sky3dparams_t::origin = static_cast<std::ptrdiff_t>(resolve("client.dll", "sky3dparams_t", "origin"));
    sky3dparams_t::bClip3DSkyBoxNearToWorldFar = static_cast<std::ptrdiff_t>(resolve("client.dll", "sky3dparams_t", "bClip3DSkyBoxNearToWorldFar"));
    sky3dparams_t::flClip3DSkyBoxNearToWorldFarOffset = static_cast<std::ptrdiff_t>(resolve("client.dll", "sky3dparams_t", "flClip3DSkyBoxNearToWorldFarOffset"));
    sky3dparams_t::fog = static_cast<std::ptrdiff_t>(resolve("client.dll", "sky3dparams_t", "fog"));
    sky3dparams_t::m_nWorldGroupID = static_cast<std::ptrdiff_t>(resolve("client.dll", "sky3dparams_t", "m_nWorldGroupID"));
}
} // namespace detail

} // namespace cs2::internal::sdk::Offsets::client
