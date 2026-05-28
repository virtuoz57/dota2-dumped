#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CUnitOrders.hpp"
#include "source2sdk/client/DOTA_SHOP_TYPE.hpp"
#include "source2sdk/client/OriginalModelFlags_t.hpp"
#include "source2sdk/client/PlayerID_t.hpp"
#include "source2sdk/client/item_definition_index_t.hpp"
#include "source2sdk/entity2/GameTick_t.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
#include "source2sdk/server/CDOTA_ModifierManager.hpp"
#include "source2sdk/server/CDOTA_UnitInventory.hpp"
#include "source2sdk/server/CLocalNPCObstructionsCache.hpp"
#include "source2sdk/server/CountdownTimer.hpp"
#include "source2sdk/server/NextBotCombatCharacter.hpp"
#include "source2sdk/server/ObstructionRelationshipClass_t.hpp"
namespace source2sdk
{
    namespace server
    {
        struct CBaseEntity;
    };
};
namespace source2sdk
{
    namespace server
    {
        struct CDOTA_NeutralSpawner;
    };
};
namespace source2sdk
{
    namespace server
    {
        struct CDOTA_ScriptedSpawner;
    };
};
namespace source2sdk
{
    namespace server
    {
        struct CLocomotionBase;
    };
};
namespace source2sdk
{
    namespace server
    {
        struct INextBotBody;
    };
};

// /////////////////////////////////////////////////////////////
// Module: server
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace server
    {
        // Registered alignment: 0x8
        // Alignment: 0x8
        // Standard-layout class: false
        // Size: 0x1868
        // Has VTable
        // Construct allowed
        // MClassHasEntityLimitedDataDesc
        #pragma pack(push, 1)
        class CDOTA_BaseNPC : public source2sdk::server::NextBotCombatCharacter
        {
        public:
            uint8_t _pad08d0[0x20]; // 0x8d0
            bool m_bPledgedOfrenda; // 0x8f0            
            uint8_t _pad08f1[0x3]; // 0x8f1
            std::uint32_t m_iUnitType; // 0x8f4            
            Color m_colorGemColor; // 0x8f8            
            bool m_bHasColorGem; // 0x8fc            
            bool m_bSelectionRingVisible; // 0x8fd            
            uint8_t _pad08fe[0xa]; // 0x8fe
            CUtlSymbolLarge m_iszBaseClass; // 0x908            
            std::int32_t m_iStartingMaxHealth; // 0x910            
            std::int32_t m_iStartingMaxMana; // 0x914            
            std::int32_t m_iStartingMana; // 0x918            
            std::int32_t m_iCurrentLevel; // 0x91c            
            float m_flMana; // 0x920            
            float m_flBaseMaxMana; // 0x924            
            float m_flMaxMana; // 0x928            
            float m_flManaThinkRegen; // 0x92c            
            float m_flBaseMaxHealth; // 0x930            
            float m_flHealthThinkRegen; // 0x934            
            std::int32_t m_nHealthBarOffsetOverride; // 0x938            
            std::int32_t m_nHealthBarOffset; // 0x93c            
            bool m_bIsPhantom; // 0x940            
            bool m_bIsAncient; // 0x941            
            bool m_bIsBossCreature; // 0x942            
            bool m_bIsNeutralUnitType; // 0x943            
            bool m_bAutoAttacksByDefault; // 0x944            
            bool m_bIsSummoned; // 0x945            
            bool m_bCanBeDominated; // 0x946            
            bool m_bCanRespawn; // 0x947            
            bool m_bIsClone; // 0x948            
            bool m_bConsideredHero; // 0x949            
            bool m_bUsesConstantGesture; // 0x94a            
            bool m_bIsPlayingSingleForcedActivity; // 0x94b            
            bool m_bHasUpgradeableAbilities; // 0x94c            
            uint8_t _pad094d[0x3]; // 0x94d
            std::int32_t m_iBKBChargesUsed; // 0x950            
            std::int32_t m_iAeonChargesUsed; // 0x954            
            std::int32_t m_iRefresherChargesUsed; // 0x958            
            source2sdk::entity2::GameTime_t m_flRefresherUseTime; // 0x95c            
            float m_flRefresherLastCooldown; // 0x960            
            source2sdk::entity2::GameTime_t m_flLastDealtDamageTime; // 0x964            
            std::int32_t m_iBotDebugData; // 0x968            
            bool m_bIsMoving; // 0x96c            
            uint8_t _pad096d[0x1bb]; // 0x96d
            float m_flChannelMultiplier; // 0xb28            
            bool m_bCanUseWards; // 0xb2c            
            bool m_bCanUseAllItems; // 0xb2d            
            uint8_t _pad0b2e[0x2]; // 0xb2e
            source2sdk::client::PlayerID_t m_iLastAbilityPlayer; // 0xb30            
            bool m_bIsPhantomBlocker; // 0xb34            
            bool m_bBlocksCreepSpawn; // 0xb35            
            bool m_bCanSellItems; // 0xb36            
            uint8_t _pad0b37[0x1]; // 0xb37
            // m_hNeutralSpawner has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CDOTA_NeutralSpawner> m_hNeutralSpawner;
            char m_hNeutralSpawner[0x4]; // 0xb38            
            bool m_bTrackDamageTaken; // 0xb3c            
            uint8_t _pad0b3d[0x3]; // 0xb3d
            source2sdk::entity2::GameTick_t m_nNextRegenThink; // 0xb40            
            source2sdk::entity2::GameTick_t m_nNextModifierThink; // 0xb44            
            source2sdk::entity2::GameTick_t m_nNextModelScaleThink; // 0xb48            
            source2sdk::entity2::GameTick_t m_nNextUnitThink; // 0xb4c            
            float m_flManaRegen; // 0xb50            
            float m_flHealthRegen; // 0xb54            
            std::int64_t m_nTotalDamageTaken; // 0xb58            
            float m_flHealthRegenCounter; // 0xb60            
            float m_flManaRegenCounter; // 0xb64            
            float m_flAccumulatedHeal; // 0xb68            
            std::int32_t m_iBaseAttackSpeed; // 0xb6c            
            std::int32_t m_iBaseDamageMin; // 0xb70            
            std::int32_t m_iBaseDamageMax; // 0xb74            
            std::int32_t m_iAttackRange; // 0xb78            
            std::int32_t m_iAttackRangeBuffer; // 0xb7c            
            std::int32_t m_iMoveSpeed; // 0xb80            
            float m_flTurnRate; // 0xb84            
            std::int32_t m_iHasAggressiveStance; // 0xb88            
            bool m_bInAggressiveStance; // 0xb8c            
            bool m_bInInjuredAggressiveStance; // 0xb8d            
            uint8_t _pad0b8e[0x2]; // 0xb8e
            float m_flFollowRange; // 0xb90            
            std::int32_t m_iAcquisitionRange; // 0xb94            
            float m_flAttackAnimationPoint; // 0xb98            
            float m_flHullRadius; // 0xb9c            
            float m_flCollisionPadding; // 0xba0            
            source2sdk::entity2::GameTime_t m_flTauntCooldown; // 0xba4            
            source2sdk::entity2::GameTime_t m_flTauntCooldown2; // 0xba8            
            float m_fRevealRadius; // 0xbac            
            float m_flProjectileCollisionSize; // 0xbb0            
            source2sdk::server::ObstructionRelationshipClass_t m_ObstructionRelationshipClass; // 0xbb4            
            CUtlSymbolLarge m_iszParticleFolder; // 0xbb8            
            CUtlSymbolLarge m_iszGameSoundsFile; // 0xbc0            
            CUtlSymbolLarge m_iszVoiceFile; // 0xbc8            
            CUtlSymbolLarge m_iszSoundSet; // 0xbd0            
            CUtlSymbolLarge m_iszSelectionGroup; // 0xbd8            
            CUtlSymbolLarge m_iszAnimationModifier; // 0xbe0            
            uint8_t _pad0be8[0x8]; // 0xbe8
            float m_flBaseAttackTime; // 0xbf0            
            std::int32_t m_iDayTimeVisionRange; // 0xbf4            
            std::int32_t m_iNightTimeVisionRange; // 0xbf8            
            float m_fBotAttackDesire; // 0xbfc            
            std::int32_t m_iUnitRelationshipClass; // 0xc00            
            float m_flPhysicalArmorValue; // 0xc04            
            float m_flMagicalResistanceValue; // 0xc08            
            std::int32_t m_iTeamName; // 0xc0c            
            std::int32_t m_iAttackCapabilities; // 0xc10            
            std::int32_t m_iSpecialAbility; // 0xc14            
            std::int32_t m_iMoveCapabilities; // 0xc18            
            std::int32_t m_iOriginalAttackCapabilities; // 0xc1c            
            std::int32_t m_iXPBounty; // 0xc20            
            std::int32_t m_iXPBountyExtra; // 0xc24            
            std::int32_t m_iGoldBountyMin; // 0xc28            
            std::int32_t m_iGoldBountyMax; // 0xc2c            
            source2sdk::client::PlayerID_t m_nFarmClaimPlayerID; // 0xc30            
            source2sdk::client::PlayerID_t m_nPlayerOwnerID; // 0xc34            
            CUtlSymbolLarge m_iszAbilityList[40]; // 0xc38            
            std::int32_t m_iAttackDamageType; // 0xd78            
            bool m_bIsIdle; // 0xd7c            
            bool m_bHold; // 0xd7d            
            bool m_bWasKilledPassively; // 0xd7e            
            uint8_t _pad0d7f[0x1]; // 0xd7f
            source2sdk::server::CountdownTimer m_AngerTimer; // 0xd80            
            source2sdk::server::CountdownTimer m_AlertTimer; // 0xd98            
            // m_hAngerTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hAngerTarget;
            char m_hAngerTarget[0x4]; // 0xdb0            
            // m_hAlertTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hAlertTarget;
            char m_hAlertTarget[0x4]; // 0xdb4            
            // m_hForceAttackTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hForceAttackTarget;
            char m_hForceAttackTarget[0x4]; // 0xdb8            
            bool m_bAllowAllyForceAttack; // 0xdbc            
            uint8_t _pad0dbd[0x3]; // 0xdbd
            Vector m_vTargetLastKnownPosition; // 0xdc0            
            uint8_t _pad0dcc[0x1c]; // 0xdcc
            source2sdk::entity2::GameTime_t m_flLastDamageTime; // 0xde8            
            source2sdk::entity2::GameTime_t m_flLastAttackTime; // 0xdec            
            source2sdk::entity2::GameTime_t m_flTimeSinceLastAbilityNag; // 0xdf0            
            source2sdk::entity2::GameTime_t m_flLastTeleportTime; // 0xdf4            
            std::uint64_t m_nUnitState64; // 0xdf8            
            source2sdk::entity2::GameTime_t m_vLastVisibilityChange[15]; // 0xe00            
            uint8_t _pad0e3c[0x1c]; // 0xe3c
            bool m_bFirstSpawn; // 0xe58            
            uint8_t _pad0e59[0x3]; // 0xe59
            // m_hAttackTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hAttackTarget;
            char m_hAttackTarget[0x4]; // 0xe5c            
            // m_hAggroTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hAggroTarget;
            char m_hAggroTarget[0x4]; // 0xe60            
            // m_hCommandAttackTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hCommandAttackTarget;
            char m_hCommandAttackTarget[0x4]; // 0xe64            
            CUtlSymbolLarge m_iszOriginalModel; // 0xe68            
            std::int8_t m_nUnitModelVariant; // 0xe70            
            std::int8_t m_nUnitModelVariantCount; // 0xe71            
            bool m_bPseudoQueueOrders; // 0xe72            
            bool m_bCastLocked; // 0xe73            
            uint8_t _pad0e74[0x1c]; // 0xe74
            source2sdk::entity2::GameTime_t m_flAttackRegulator; // 0xe90            
            float m_flTimeDisparityTolerance; // 0xe94            
            source2sdk::entity2::GameTime_t m_fAttackPhaseEndTime; // 0xe98            
            source2sdk::entity2::GameTime_t m_flPositionUpdateTime; // 0xe9c            
            Vector m_vLastPositionSent; // 0xea0            
            std::int32_t m_iTaggedAsVisibleByTeam; // 0xeac            
            std::uint64_t m_iIsControllableByPlayer64; // 0xeb0            
            source2sdk::client::PlayerID_t m_nControllingPlayerID; // 0xeb8            
            bool m_bControllableByAllPlayers; // 0xebc            
            bool m_bRunAIWhenControllableByPlayer; // 0xebd            
            uint8_t _pad0ebe[0x2]; // 0xebe
            CUtlSymbolLarge m_iszUnitToAbilityMapping; // 0xec0            
            // m_vecAbilities has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CNetworkUtlVectorBase<CHandle<source2sdk::server::CBaseEntity>> m_vecAbilities;
            char m_vecAbilities[0x18]; // 0xec8            
            // m_associatedEmptyAbilities has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::server::CBaseEntity>> m_associatedEmptyAbilities;
            char m_associatedEmptyAbilities[0x18]; // 0xee0            
            // m_hActiveAbility has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hActiveAbility;
            char m_hActiveAbility[0x4]; // 0xef8            
            VectorWS m_vCursorLocation; // 0xefc            
            // m_hCursorTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hCursorTarget;
            char m_hCursorTarget[0x4]; // 0xf08            
            // m_hOriginalCursorTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hOriginalCursorTarget;
            char m_hOriginalCursorTarget[0x4]; // 0xf0c            
            bool m_bCursorTargetingNothing; // 0xf10            
            uint8_t _pad0f11[0x7]; // 0xf11
            source2sdk::server::CDOTA_ModifierManager m_ModifierManager; // 0xf18            
            uint8_t _pad1290[0x8]; // 0x1290
            float m_flInvisibilityLevel; // 0x1298            
            uint8_t _pad129c[0x4]; // 0x129c
            CUtlSymbolLarge m_iszMapUnitName; // 0x12a0            
            CUtlSymbolLarge m_iszUnitName; // 0x12a8            
            std::int32_t m_iUnitNameIndex; // 0x12b0            
            std::int32_t m_iDamageMin; // 0x12b4            
            std::int32_t m_iDamageMax; // 0x12b8            
            std::int32_t m_iDamageBonus; // 0x12bc            
            bool m_bIsWaitingToSpawn; // 0x12c0            
            uint8_t _pad12c1[0x3]; // 0x12c1
            std::int32_t m_iLeashType; // 0x12c4            
            std::int32_t m_iAggroType; // 0x12c8            
            bool m_bCreepIgnoreAggro; // 0x12cc            
            bool m_bCreepFirstWave; // 0x12cd            
            bool m_bIsIllusion; // 0x12ce            
            std::uint8_t m_nUnitLabelIndex; // 0x12cf            
            CUtlString m_szScaleset; // 0x12d0            
            CUtlString m_szUnitLabel; // 0x12d8            
            CUtlString m_strAnimationModifier; // 0x12e0            
            uint8_t _pad12e8[0x8]; // 0x12e8
            // m_hOwnerNPC has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hOwnerNPC;
            char m_hOwnerNPC[0x4]; // 0x12f0            
            uint8_t _pad12f4[0x4]; // 0x12f4
            source2sdk::server::CLocomotionBase* m_locomotor; // 0x12f8            
            source2sdk::server::INextBotBody* m_body; // 0x1300            
            bool m_bNeverMoveToClearSpace; // 0x1308            
            uint8_t _pad1309[0x3]; // 0x1309
            // m_hGoalEntity has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hGoalEntity;
            char m_hGoalEntity[0x4]; // 0x130c            
            bool m_bMustReachEachGoalEntity; // 0x1310            
            uint8_t _pad1311[0x3]; // 0x1311
            Vector m_vInitialGoalPosition; // 0x1314            
            uint8_t _pad1320[0x18]; // 0x1320
            source2sdk::client::CUnitOrders m_CurrentQueuedOrder; // 0x1338            
            uint8_t _pad1378[0x18]; // 0x1378
            source2sdk::server::CDOTA_UnitInventory m_Inventory; // 0x1390            
            // m_hItemToDrop has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hItemToDrop;
            char m_hItemToDrop[0x4]; // 0x1488            
            source2sdk::client::DOTA_SHOP_TYPE m_iCurShop; // 0x148c            
            // m_hLastNearShop has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hLastNearShop;
            char m_hLastNearShop[0x4]; // 0x1490            
            uint8_t _pad1494[0x4]; // 0x1494
            CUtlSymbolLarge m_szCurShopEntName; // 0x1498            
            bool m_bHasInventory; // 0x14a0            
            uint8_t _pad14a1[0x3]; // 0x14a1
            float m_flBaselineModelScale; // 0x14a4            
            float m_fModelScaleMultiplier; // 0x14a8            
            float m_fModelScaleMultiplierChangeStart; // 0x14ac            
            source2sdk::entity2::GameTime_t m_fModelScaleMultiplierChangeTime; // 0x14b0            
            float m_flPreviousModelScale; // 0x14b4            
            float m_fMaxModelScaleMultiplier; // 0x14b8            
            bool m_bIsCamped; // 0x14bc            
            bool m_bIsReturningHome; // 0x14bd            
            bool m_bIgnoreHome; // 0x14be            
            bool m_bWantsToFlee; // 0x14bf            
            bool m_bWakesNeutrals; // 0x14c0            
            bool m_bNeutralIgnore; // 0x14c1            
            bool m_bIdleAcquire; // 0x14c2            
            bool m_bIdleAcquireForceSet; // 0x14c3            
            bool m_bCanFollowUnseenUnits; // 0x14c4            
            bool m_bExpired; // 0x14c5            
            uint8_t _pad14c6[0x2]; // 0x14c6
            Vector m_vCurrentMovementOrderDestination; // 0x14c8            
            Vector m_vPreviousMovementOrderDestination; // 0x14d4            
            Vector m_vResumePreviousMovementRequestLocation; // 0x14e0            
            bool m_bCurrentOrderIsMovement; // 0x14ec            
            bool m_bPreviousOrderIsMovement; // 0x14ed            
            bool m_bResumePreviousMovement; // 0x14ee            
            bool m_bIsPatrolling; // 0x14ef            
            source2sdk::entity2::GameTime_t m_flCreationTime; // 0x14f0            
            bool m_bTargetMovedOutOfRange; // 0x14f4            
            bool m_bChaseTargetMoves; // 0x14f5            
            uint8_t _pad14f6[0x2]; // 0x14f6
            float m_flChaseDistance; // 0x14f8            
            // m_hChaseEntity has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hChaseEntity;
            char m_hChaseEntity[0x4]; // 0x14fc            
            // m_ActivityModifiers has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CUtlSymbol> m_ActivityModifiers;
            char m_ActivityModifiers[0x18]; // 0x1500            
            bool m_bActivityModifiersDirty; // 0x1518            
            uint8_t _pad1519[0x7]; // 0x1519
            // m_ActivityModifiersFromScript has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CUtlSymbol> m_ActivityModifiersFromScript;
            char m_ActivityModifiersFromScript[0x18]; // 0x1520            
            source2sdk::entity2::GameTime_t m_flBlinkDaggerTime; // 0x1538            
            float m_flAdditionalBattleMusicWeight; // 0x153c            
            bool m_bStolenScepter; // 0x1540            
            bool m_bHasScepterCached; // 0x1541            
            bool m_bHasShardCached; // 0x1542            
            bool m_bHasForbiddenTomeCached; // 0x1543            
            uint8_t _pad1544[0x4]; // 0x1544
            source2sdk::server::CLocalNPCObstructionsCache m_LocalNPCObstructionsCache; // 0x1548            
            uint8_t _pad1568[0x20]; // 0x1568
            source2sdk::entity2::GameTime_t m_flCritBashFailUntil; // 0x1588            
            float m_flAttackTimeLostToLastTick; // 0x158c            
            float m_flAttackTimeAtLastTick; // 0x1590            
            float m_flCompanionDistance; // 0x1594            
            bool m_bIsPartyCompanion; // 0x1598            
            bool m_bCanPartyCompanionAttack; // 0x1599            
            uint8_t _pad159a[0x2]; // 0x159a
            // m_CompanionEntity has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_CompanionEntity;
            char m_CompanionEntity[0x4]; // 0x159c            
            bool m_bFacePlayer; // 0x15a0            
            uint8_t _pad15a1[0x3]; // 0x15a1
            source2sdk::entity2::GameTime_t m_flLastIdleChangeTime; // 0x15a4            
            bool m_bUseNeutralCreepBehavior; // 0x15a8            
            uint8_t _pad15a9[0x27]; // 0x15a9
            bool m_bHasBuiltWearableSpawnList; // 0x15d0            
            uint8_t _pad15d1[0x3]; // 0x15d1
            source2sdk::entity2::GameTick_t m_nFoWFadeStartTime[15]; // 0x15d4            
            std::int32_t m_nFOWVisibilityRadius; // 0x1610            
            VectorWS m_vFOWOriginOverride; // 0x1614            
            std::int32_t m_iTeamViewerID; // 0x1620            
            std::int32_t m_nAttackHeightBonus; // 0x1624            
            std::uint32_t m_nScepterUpgradeID; // 0x1628            
            std::uint32_t m_nShardUpgradeID; // 0x162c            
            CUtlString m_strLastKillerAbility; // 0x1630            
            std::int32_t m_anglediff; // 0x1638            
            std::int32_t m_NetworkActivity; // 0x163c            
            std::int32_t m_NetworkSequenceIndex; // 0x1640            
            bool m_bShouldDoFlyHeightVisual; // 0x1644            
            uint8_t _pad1645[0x3]; // 0x1645
            float m_flStartSequenceCycle; // 0x1648            
            bool m_bMidLoading; // 0x164c            
            uint8_t _pad164d[0x3]; // 0x164d
            // m_hTutorialSpawner has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CDOTA_ScriptedSpawner> m_hTutorialSpawner;
            char m_hTutorialSpawner[0x4]; // 0x1650            
            uint8_t _pad1654[0x4]; // 0x1654
            source2sdk::server::CountdownTimer m_AngerCooldownTimer; // 0x1658            
            std::int32_t m_iProjectileMoveSpeed; // 0x1670            
            uint8_t _pad1674[0x4]; // 0x1674
            CUtlSymbolLarge m_iszAutoAttackRangedParticle; // 0x1678            
            std::int32_t m_nPoseParameterTurn; // 0x1680            
            std::int32_t m_nPoseParameterRun; // 0x1684            
            float m_flLean; // 0x1688            
            float m_flRun; // 0x168c            
            char m_CustomHealthLabel[256]; // 0x1690            
            Color m_CustomHealthLabelColor; // 0x1790            
            source2sdk::client::OriginalModelFlags_t m_nIsOriginalModel; // 0x1794            
            uint8_t _pad1795[0x3]; // 0x1795
            source2sdk::client::item_definition_index_t m_nWearableDefIndex; // 0x1798            
            std::int8_t m_nArcanaLevel; // 0x179c            
            std::int8_t m_nDefaultArcanaLevel; // 0x179d            
            Color m_defaultColorGemColor; // 0x179e            
            bool m_bDisableDamageDisplay; // 0x17a2            
            uint8_t _pad17a3[0x1]; // 0x17a3
            Color m_gibTintColor; // 0x17a4            
            float m_flPathfindingSearchDepthScale; // 0x17a8            
            uint8_t _pad17ac[0x4]; // 0x17ac
            // m_ActivitiesStarted has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<std::int32_t> m_ActivitiesStarted;
            char m_ActivitiesStarted[0x18]; // 0x17b0            
            // m_hIllusionOriginal has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hIllusionOriginal;
            char m_hIllusionOriginal[0x4]; // 0x17c8            
            // m_hDirectionalRangedFakeTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CDOTA_BaseNPC> m_hDirectionalRangedFakeTarget;
            char m_hDirectionalRangedFakeTarget[0x4]; // 0x17cc            
            uint8_t _pad17d0[0x28]; // 0x17d0
            bool m_bShouldComputeRemainingPathLength; // 0x17f8            
            uint8_t _pad17f9[0x3]; // 0x17f9
            float m_flRemainingPathLength; // 0x17fc            
            uint8_t _pad1800[0x28]; // 0x1800
            // m_AbilitiesPendingDelete has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::server::CBaseEntity>> m_AbilitiesPendingDelete;
            char m_AbilitiesPendingDelete[0x18]; // 0x1828            
            float m_flPrevHealthThinkRegen; // 0x1840            
            source2sdk::entity2::GameTime_t m_prevRegenChangeTime; // 0x1844            
            float m_flAccumulatedHealthRegenSinceLastLogged; // 0x1848            
            uint8_t _pad184c[0x1c];
            
            // Datamap fields:
            // CUtlSymbolLarge Input_MoveTo; // 0x0
            // CUtlSymbolLarge Input_MoveToAttack; // 0x0
            // CUtlSymbolLarge Input_MoveToPositionAggressive; // 0x0
            // CUtlSymbolLarge Input_SpeechBubble; // 0x0
            // CUtlSymbolLarge Input_PlayVCD; // 0x0
            // CUtlSymbolLarge Input_ForcePlayActivityOnce; // 0x0
            // void Input_DestroyAllSpeechBubbles; // 0x0
            // float Input_SetFOWRevealRadius; // 0x0
            // CUtlSymbolLarge m_target; // 0x300
            // int32_t m_iMaxHealth; // 0x2d4
            // int32_t m_iHealth; // 0x2d0
            // uint8_t m_iTeamNum; // 0x344
            // CHandle< CBaseEntity > econ_owner; // 0x7fffffff
            // int32_t EconItemCount; // 0x7fffffff
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_BaseNPC because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_BaseNPC) == 0x1868);
    };
};
