#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_ModifierManager.hpp"
#include "source2sdk/client/C_DOTA_UnitInventory.hpp"
#include "source2sdk/client/C_NextBotCombatCharacter.hpp"
#include "source2sdk/client/CountdownTimer.hpp"
#include "source2sdk/client/DOTA_SHOP_TYPE.hpp"
#include "source2sdk/client/OriginalModelFlags_t.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/client/PlayerID_t.hpp"
#include "source2sdk/client/item_definition_index_t.hpp"
#include "source2sdk/entity2/GameTick_t.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
#include "source2sdk/resourcesystem/InfoForResourceTypeCModel.hpp"
#include "source2sdk/resourcesystem/InfoForResourceTypeIMaterial2.hpp"
namespace source2sdk
{
    namespace client
    {
        struct C_BaseEntity;
    };
};
namespace source2sdk
{
    namespace client
    {
        struct C_DOTA_NeutralSpawner;
    };
};
namespace source2sdk
{
    namespace client
    {
        struct C_EconWearable;
    };
};
namespace source2sdk
{
    namespace client
    {
        struct C_SceneEntity;
    };
};

// /////////////////////////////////////////////////////////////
// Module: client
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace client
    {
        // Registered alignment: 0x8
        // Alignment: 0x8
        // Standard-layout class: false
        // Size: 0x1998
        // Has VTable
        // Construct allowed
        // MClassHasEntityLimitedDataDesc
        #pragma pack(push, 1)
        class C_DOTA_BaseNPC : public source2sdk::client::C_NextBotCombatCharacter
        {
        public:
            uint8_t _pad0b70[0x8]; // 0xb70
            bool m_bIsPhantom; // 0xb78            
            uint8_t _pad0b79[0x3]; // 0xb79
            std::uint32_t m_iUnitType; // 0xb7c            
            uint8_t _pad0b80[0x10]; // 0xb80
            bool m_bSelectionRingVisible; // 0xb90            
            uint8_t _pad0b91[0x3]; // 0xb91
            std::int32_t m_iCurrentLevel; // 0xb94            
            bool m_bIsAncient; // 0xb98            
            bool m_bIsBossCreature; // 0xb99            
            bool m_bStolenScepter; // 0xb9a            
            bool m_bIsNeutralUnitType; // 0xb9b            
            bool m_bSelectOnSpawn; // 0xb9c            
            bool m_bCachedReplicatedMorphlingIllusion; // 0xb9d            
            bool m_bIgnoreAddSummonedToSelection; // 0xb9e            
            bool m_bConsideredHero; // 0xb9f            
            bool m_bUsesConstantGesture; // 0xba0            
            bool m_bUseHeroAbilityNumbers; // 0xba1            
            bool m_bHasSharedAbilities; // 0xba2            
            bool m_bIsSummoned; // 0xba3            
            bool m_bCanBeDominated; // 0xba4            
            bool m_bHasUpgradeableAbilities; // 0xba5            
            uint8_t _pad0ba6[0x2]; // 0xba6
            float m_flHealthThinkRegen; // 0xba8            
            uint8_t _pad0bac[0x4]; // 0xbac
            std::uint64_t m_iIsControllableByPlayer64; // 0xbb0            
            std::int32_t m_nHealthBarOffsetOverride; // 0xbb8            
            bool m_bCanRespawn; // 0xbbc            
            uint8_t _pad0bbd[0x3]; // 0xbbd
            std::int32_t m_iAttackRange; // 0xbc0            
            bool m_bIsClone; // 0xbc4            
            Color m_colorGemColor; // 0xbc5            
            bool m_bHasColorGem; // 0xbc9            
            uint8_t _pad0bca[0x2]; // 0xbca
            source2sdk::client::ParticleIndex_t m_nFXDeniableIndex; // 0xbcc            
            std::int32_t m_nCustomHealthbarStyle; // 0xbd0            
            std::int32_t m_iMoveSpeed; // 0xbd4            
            std::int32_t m_iBaseAttackSpeed; // 0xbd8            
            float m_flBaseAttackTime; // 0xbdc            
            std::int32_t m_iUnitNameIndex; // 0xbe0            
            std::int32_t m_iHealthBarOffset; // 0xbe4            
            Color m_iHealthBarHighlightColor; // 0xbe8            
            float m_flMana; // 0xbec            
            float m_flMaxMana; // 0xbf0            
            float m_flManaThinkRegen; // 0xbf4            
            std::int32_t m_iBKBChargesUsed; // 0xbf8            
            std::int32_t m_iAeonChargesUsed; // 0xbfc            
            std::int32_t m_iRefresherChargesUsed; // 0xc00            
            source2sdk::entity2::GameTime_t m_flRefresherUseTime; // 0xc04            
            float m_flRefresherLastCooldown; // 0xc08            
            source2sdk::entity2::GameTime_t m_flLastDealtDamageTime; // 0xc0c            
            std::int32_t m_iBotDebugData; // 0xc10            
            bool m_bIsIllusion; // 0xc14            
            bool m_bHasClientSeenIllusionModifier; // 0xc15            
            uint8_t _pad0c16[0x2]; // 0xc16
            // m_vecAbilities has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<CHandle<source2sdk::client::C_BaseEntity>> m_vecAbilities;
            char m_vecAbilities[0x18]; // 0xc18            
            // m_vecAbilitiesClientPrediction has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_vecAbilitiesClientPrediction;
            char m_vecAbilitiesClientPrediction[0x18]; // 0xc30            
            std::int32_t m_nLocalAbilityBarSequenceNumber; // 0xc48            
            float m_flInvisibilityLevel; // 0xc4c            
            float m_flHullRadius; // 0xc50            
            float m_flCollisionPadding; // 0xc54            
            float m_flRingRadius; // 0xc58            
            float m_flProjectileCollisionSize; // 0xc5c            
            CUtlSymbolLarge m_iszUnitName; // 0xc60            
            CUtlSymbolLarge m_iszUnitNameIconOverride; // 0xc68            
            CUtlSymbolLarge m_iszParticleFolder; // 0xc70            
            CUtlSymbolLarge m_iszSoundSet; // 0xc78            
            CUtlSymbolLarge m_iszSelectionGroup; // 0xc80            
            CUtlSymbolLarge m_iszVoiceFile; // 0xc88            
            CUtlSymbolLarge m_iszGameSoundsFile; // 0xc90            
            CUtlSymbolLarge m_iszVoiceBackgroundSound; // 0xc98            
            CUtlSymbolLarge m_iszIdleSoundLoop; // 0xca0            
            CUtlString m_szUnitLabel; // 0xca8            
            CUtlString m_szScaleset; // 0xcb0            
            std::uint8_t m_nUnitLabelIndex; // 0xcb8            
            uint8_t _pad0cb9[0x7]; // 0xcb9
            CUtlString m_strAnimationModifier; // 0xcc0            
            CUtlString m_TerrainSpecificFootstepEffect; // 0xcc8            
            bool m_bUseCustomTerrainWeatherEffect; // 0xcd0            
            bool m_bHasClientSoundReplacement; // 0xcd1            
            bool m_bHasClientReplacementParticle; // 0xcd2            
            uint8_t _pad0cd3[0x15]; // 0xcd3
            bool m_bResourcesLoaded; // 0xce8            
            uint8_t _pad0ce9[0x3]; // 0xce9
            source2sdk::entity2::GameTime_t m_flTauntCooldown; // 0xcec            
            source2sdk::entity2::GameTime_t m_flTauntCooldown2; // 0xcf0            
            source2sdk::client::DOTA_SHOP_TYPE m_iCurShop; // 0xcf4            
            CUtlSymbolLarge m_szCurShopEntName; // 0xcf8            
            std::int32_t m_iDayTimeVisionRange; // 0xd00            
            std::int32_t m_iNightTimeVisionRange; // 0xd04            
            std::int32_t m_iDamageMin; // 0xd08            
            std::int32_t m_iDamageMax; // 0xd0c            
            std::int32_t m_iDamageBonus; // 0xd10            
            std::int32_t m_iBaseDamageMin; // 0xd14            
            std::int32_t m_iBaseDamageMax; // 0xd18            
            uint8_t _pad0d1c[0x4]; // 0xd1c
            source2sdk::client::CDOTA_ModifierManager m_ModifierManager; // 0xd20            
            source2sdk::client::C_DOTA_UnitInventory m_Inventory; // 0x1098            
            uint8_t _pad1188[0x8]; // 0x1188
            std::uint64_t m_nUnitState64; // 0x1190            
            uint8_t _pad1198[0x8]; // 0x1198
            std::uint64_t m_nUnitDebuffState; // 0x11a0            
            bool m_bHasInventory; // 0x11a8            
            uint8_t _pad11a9[0x3]; // 0x11a9
            std::int32_t m_iAcquisitionRange; // 0x11ac            
            std::int32_t m_FoWViewID; // 0x11b0            
            std::int32_t m_iTeamViewerID; // 0x11b4            
            std::int32_t m_iPrevHealthPct; // 0x11b8            
            std::int32_t m_iPrevLifeState; // 0x11bc            
            std::int32_t m_iPrevTeam; // 0x11c0            
            bool m_bLastShardState; // 0x11c4            
            bool m_bLastScepterState; // 0x11c5            
            bool m_bForceScepterState; // 0x11c6            
            bool m_bForceShardState; // 0x11c7            
            bool m_bPrevProvidesVision; // 0x11c8            
            uint8_t _pad11c9[0x7]; // 0x11c9
            std::uint64_t m_nPrevControllableMask; // 0x11d0            
            uint8_t _pad11d8[0x8]; // 0x11d8
            source2sdk::client::CountdownTimer m_TagTime; // 0x11e0            
            source2sdk::client::CountdownTimer m_ClickedTime; // 0x11f8            
            source2sdk::entity2::GameTime_t m_flIdleRunPoseStartTime[2]; // 0x1210            
            float m_flIdleRunPoseDuration[2]; // 0x1218            
            bool m_bAnimationTransitionActive; // 0x1220            
            uint8_t _pad1221[0x3]; // 0x1221
            std::int32_t m_nAnimationTransitionPoseParameters[2]; // 0x1224            
            std::int32_t m_nAnimationTransitionInjuredPoseParameters[2]; // 0x122c            
            std::int32_t m_nAnimationTransitionAggressivePoseParameters[2]; // 0x1234            
            uint8_t _pad123c[0x4c]; // 0x123c
            source2sdk::entity2::GameTime_t m_flTimeSinceLastAbilityNag; // 0x1288            
            std::int32_t m_iAttackCapabilities; // 0x128c            
            std::int32_t m_iSpecialAbility; // 0x1290            
            std::int32_t m_iMoveCapabilities; // 0x1294            
            source2sdk::client::PlayerID_t m_nPlayerOwnerID; // 0x1298            
            source2sdk::entity2::GameTime_t m_flLastDamageTime; // 0x129c            
            source2sdk::entity2::GameTime_t m_flLastAttackTime; // 0x12a0            
            uint8_t _pad12a4[0x4]; // 0x12a4
            CUtlSymbolLarge m_iszMinimapIcon; // 0x12a8            
            uint8_t _pad12b0[0x8]; // 0x12b0
            float m_flMinimapIconSize; // 0x12b8            
            bool m_bMinimapDisableTint; // 0x12bc            
            bool m_bMinimapDisableRotation; // 0x12bd            
            Color m_colorHeroGlow; // 0x12be            
            uint8_t _pad12c2[0x2]; // 0x12c2
            std::int32_t m_iNearShopMask; // 0x12c4            
            std::int32_t m_nPoseParameterTurn; // 0x12c8            
            std::int32_t m_nPoseParameterRun; // 0x12cc            
            float m_flLean; // 0x12d0            
            float m_flRun; // 0x12d4            
            std::int32_t m_anglediff; // 0x12d8            
            bool m_bInfoKeyActive; // 0x12dc            
            bool m_bNewUpdateAssetModifiersNetworked; // 0x12dd            
            uint8_t _pad12de[0x2]; // 0x12de
            source2sdk::entity2::GameTick_t m_nAssetModifiersLastUpdatedTick; // 0x12e0            
            bool m_bSuppressGlow; // 0x12e4            
            bool m_bWasSinking; // 0x12e5            
            uint8_t _pad12e6[0x2]; // 0x12e6
            float m_flRangeDisplayDist; // 0x12e8            
            uint8_t _pad12ec[0x1e4]; // 0x12ec
            CUtlSymbolLarge m_szDefaultIdle; // 0x14d0            
            CUtlSymbolLarge m_szDefaultRareIdle; // 0x14d8            
            source2sdk::client::CountdownTimer m_damagetimer; // 0x14e0            
            Vector m_vRenderOrigin; // 0x14f8            
            float m_fZDelta; // 0x1504            
            source2sdk::entity2::GameTime_t m_flDeathTime; // 0x1508            
            bool m_bBaseStatsChanged; // 0x150c            
            bool m_bNeedsSoundEmitterRefresh; // 0x150d            
            uint8_t _pad150e[0x2]; // 0x150e
            float m_flPhysicalArmorValue; // 0x1510            
            float m_flMagicalResistanceValue; // 0x1514            
            std::int32_t m_nPrevSequenceParity; // 0x1518            
            uint8_t _pad151c[0xa4]; // 0x151c
            float m_flPrevInvisLevel; // 0x15c0            
            uint8_t _pad15c4[0x4]; // 0x15c4
            // m_nOriginalModelIndex has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CStrongHandle<source2sdk::resourcesystem::InfoForResourceTypeCModel> m_nOriginalModelIndex;
            char m_nOriginalModelIndex[0x8]; // 0x15c8            
            // m_nClientOriginalModelIndex has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CStrongHandle<source2sdk::resourcesystem::InfoForResourceTypeCModel> m_nClientOriginalModelIndex;
            char m_nClientOriginalModelIndex[0x8]; // 0x15d0            
            // m_nClientReplacementModelIndex has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CStrongHandle<source2sdk::resourcesystem::InfoForResourceTypeCModel> m_nClientReplacementModelIndex;
            char m_nClientReplacementModelIndex[0x8]; // 0x15d8            
            bool m_bClientReplacementModelNeedsRebuild; // 0x15e0            
            uint8_t _pad15e1[0x3]; // 0x15e1
            std::int32_t m_nClientReplacementModelReloadCount; // 0x15e4            
            std::int8_t m_nUnitModelVariant; // 0x15e8            
            std::int8_t m_nUnitModelVariantCount; // 0x15e9            
            uint8_t _pad15ea[0x2]; // 0x15ea
            std::int32_t m_iPrevSequence; // 0x15ec            
            char* m_pLastWeatherEffectName; // 0x15f0            
            uint8_t _pad15f8[0x8]; // 0x15f8
            source2sdk::client::CountdownTimer m_VoiceBackgroundSoundTimer; // 0x1600            
            bool m_bIsWaitingToSpawn; // 0x1618            
            uint8_t _pad1619[0x7]; // 0x1619
            std::int64_t m_nTotalDamageTaken; // 0x1620            
            float m_flManaRegen; // 0x1628            
            float m_flHealthRegen; // 0x162c            
            bool m_bIsMoving; // 0x1630            
            uint8_t _pad1631[0x3]; // 0x1631
            float m_fRevealRadius; // 0x1634            
            bool m_bCanUseWards; // 0x1638            
            bool m_bCanUseAllItems; // 0x1639            
            uint8_t _pad163a[0x2]; // 0x163a
            std::int32_t m_iXPBounty; // 0x163c            
            std::int32_t m_iXPBountyExtra; // 0x1640            
            std::int32_t m_iGoldBountyMin; // 0x1644            
            std::int32_t m_iGoldBountyMax; // 0x1648            
            // m_hOwnerNPC has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hOwnerNPC;
            char m_hOwnerNPC[0x4]; // 0x164c            
            // m_hGoalEntity has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hGoalEntity;
            char m_hGoalEntity[0x4]; // 0x1650            
            // m_hNeutralSpawner has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_DOTA_NeutralSpawner> m_hNeutralSpawner;
            char m_hNeutralSpawner[0x4]; // 0x1654            
            // m_hClientOverrideMaterial has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CStrongHandle<source2sdk::resourcesystem::InfoForResourceTypeIMaterial2> m_hClientOverrideMaterial;
            char m_hClientOverrideMaterial[0x8]; // 0x1658            
            bool m_bCombinerMaterialOverrideListChanged; // 0x1660            
            uint8_t _pad1661[0x3]; // 0x1661
            std::int32_t m_nBaseModelMeshCount; // 0x1664            
            // m_combinerMaterialOverrideList has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CStrongHandleCopyable<source2sdk::resourcesystem::InfoForResourceTypeIMaterial2>> m_combinerMaterialOverrideList;
            char m_combinerMaterialOverrideList[0x18]; // 0x1668            
            std::int8_t m_nArcanaLevel; // 0x1680            
            std::int8_t m_nDefaultArcanaLevel; // 0x1681            
            Color m_defaultColorGemColor; // 0x1682            
            uint8_t _pad1686[0x1a]; // 0x1686
            bool m_bHasBuiltWearableSpawnList; // 0x16a0            
            bool m_bHasCostume; // 0x16a1            
            bool m_bRecreateParticleSystemsOnModifiersChange; // 0x16a2            
            bool m_bWasRevealedFromFOWAsDead; // 0x16a3            
            source2sdk::entity2::GameTick_t m_nMostRecentTickWeAwokeFromDormancy; // 0x16a4            
            uint8_t _pad16a8[0x14]; // 0x16a8
            float m_flAdditionalSinkDelay; // 0x16bc            
            uint8_t _pad16c0[0x28]; // 0x16c0
            std::uint32_t m_nScepterUpgradeID; // 0x16e8            
            std::uint32_t m_nShardUpgradeID; // 0x16ec            
            uint8_t _pad16f0[0xe0]; // 0x16f0
            std::int32_t m_NetworkActivity; // 0x17d0            
            std::int32_t m_PrevNetworkActivity; // 0x17d4            
            std::int32_t m_NetworkSequenceIndex; // 0x17d8            
            bool m_bShouldDoFlyHeightVisual; // 0x17dc            
            uint8_t _pad17dd[0x3]; // 0x17dd
            float m_flStartSequenceCycle; // 0x17e0            
            uint8_t _pad17e4[0x4]; // 0x17e4
            // m_ActivityModifiers has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CUtlSymbol> m_ActivityModifiers;
            char m_ActivityModifiers[0x18]; // 0x17e8            
            // m_hBackgroundSceneEnt has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_SceneEntity> m_hBackgroundSceneEnt;
            char m_hBackgroundSceneEnt[0x4]; // 0x1800            
            // m_hSpeakingSceneEnt has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_SceneEntity> m_hSpeakingSceneEnt;
            char m_hSpeakingSceneEnt[0x4]; // 0x1804            
            uint8_t _pad1808[0x10]; // 0x1808
            // m_hOldWearables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_EconWearable>> m_hOldWearables;
            char m_hOldWearables[0x18]; // 0x1818            
            // m_hOldWearableSkins has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CUtlStringToken> m_hOldWearableSkins;
            char m_hOldWearableSkins[0x18]; // 0x1830            
            char m_CustomHealthLabel[256]; // 0x1848            
            Color m_CustomHealthLabelColor; // 0x1948            
            source2sdk::client::OriginalModelFlags_t m_nIsOriginalModel; // 0x194c            
            uint8_t _pad194d[0x3]; // 0x194d
            source2sdk::client::item_definition_index_t m_nWearableDefIndex; // 0x1950            
            uint8_t _pad1954[0x1]; // 0x1954
            Color m_gibTintColor; // 0x1955            
            bool m_bForceMaterialCombine; // 0x1959            
            bool m_bShouldDrawParticlesWhileHidden; // 0x195a            
            bool m_bIsClientThinkPending; // 0x195b            
            bool m_bActivityModifiersDirty; // 0x195c            
            bool m_bUnitModelVariantChanged; // 0x195d            
            bool m_bWearablesAreTaunting; // 0x195e            
            bool m_bWearablesLoadoutOverride; // 0x195f            
            uint8_t _pad1960[0x10]; // 0x1960
            bool m_bShowCannotBeDisabledIcon; // 0x1970            
            uint8_t _pad1971[0x1f]; // 0x1971
            std::int32_t m_nVisionPreviewViewer; // 0x1990            
            uint8_t _pad1994[0x4];
            
            // Datamap fields:
            // int32_t InputSetStyleOverride; // 0x0
            // CUtlSymbolLarge InputSetAutoStyleCriteria; // 0x0
            // uint8_t m_iTeamNum; // 0x3eb
            // CHandle< CBaseEntity > econ_owner; // 0x7fffffff
            // int32_t EconItemCount; // 0x7fffffff
            // bool inPortrait; // 0x7fffffff
            // bool EnableAutoStyles; // 0x7fffffff
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in C_DOTA_BaseNPC because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::C_DOTA_BaseNPC) == 0x1998);
    };
};
