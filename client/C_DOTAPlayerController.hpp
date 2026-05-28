#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CBasePlayerController.hpp"
#include "source2sdk/client/CUnitOrders.hpp"
#include "source2sdk/client/ClientQuickBuyItemState.hpp"
#include "source2sdk/client/NeutralCampStackPullAlarm_t.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/client/PlayerID_t.hpp"
#include "source2sdk/client/ShopItemViewMode_t.hpp"
#include "source2sdk/client/sControlGroupElem.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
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
        struct C_DOTABaseAbility;
    };
};
namespace source2sdk
{
    namespace client
    {
        struct C_DOTA_BaseNPC;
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
        // Size: 0xf10
        // Has VTable
        // Construct allowed
        // MClassHasEntityLimitedDataDesc
        #pragma pack(push, 1)
        class C_DOTAPlayerController : public source2sdk::client::CBasePlayerController
        {
        public:
            uint8_t _pad07d8[0xc0]; // 0x7d8
            std::int32_t m_iMinimapMove; // 0x898            
            uint8_t _pad089c[0x4]; // 0x89c
            KeyValues* m_pClickBehaviorKeys; // 0x8a0            
            source2sdk::entity2::GameTime_t m_flCenterTime; // 0x8a8            
            std::int32_t m_iConfirmationIndex; // 0x8ac            
            bool m_bCenterOnHero; // 0x8b0            
            bool m_bHeroAssigned; // 0x8b1            
            uint8_t _pad08b2[0x2]; // 0x8b2
            std::int32_t m_nKeyBindHeroID; // 0x8b4            
            bool m_bUsingCameraMan; // 0x8b8            
            bool m_bUsingAssistedCameraOperator; // 0x8b9            
            uint8_t _pad08ba[0x2]; // 0x8ba
            std::int32_t m_nPlayerAssistFlags; // 0x8bc            
            Vector m_vLatestEvent; // 0x8c0            
            uint8_t _pad08cc[0x24]; // 0x8cc
            // m_hFreeDrawAbility has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_DOTABaseAbility> m_hFreeDrawAbility;
            char m_hFreeDrawAbility[0x4]; // 0x8f0            
            Vector m_vLastFreeDrawPosition; // 0x8f4            
            source2sdk::client::PlayerID_t m_nPlayerID; // 0x900            
            // m_hAssignedHero has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hAssignedHero;
            char m_hAssignedHero[0x4]; // 0x904            
            // m_hLastAssignedHero has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hLastAssignedHero;
            char m_hLastAssignedHero[0x4]; // 0x908            
            // m_hKillCamUnit has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hKillCamUnit;
            char m_hKillCamUnit[0x4]; // 0x90c            
            // m_hPreviousKillCamUnit has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hPreviousKillCamUnit;
            char m_hPreviousKillCamUnit[0x4]; // 0x910            
            float m_flKillCamUnitReceivedTime; // 0x914            
            uint8_t _pad0918[0x8]; // 0x918
            std::int32_t m_nRareLineClickCount; // 0x920            
            std::int32_t m_nRareLinesPlayed; // 0x924            
            std::int32_t m_nRareLineGroup; // 0x928            
            float m_flLastRareLinePlayTime; // 0x92c            
            float m_flUnitOrdersSendTime; // 0x930            
            float m_flLastUnitOrdersSendTime; // 0x934            
            float m_flLastUnitOrdersTotalLatency; // 0x938            
            float m_flLastPingTime; // 0x93c            
            float m_flPingAllowance; // 0x940            
            bool m_bTeleportRequiresHalt; // 0x944            
            bool m_bChannelRequiresHalt; // 0x945            
            bool m_bInteractionChannelsRequireHalt; // 0x946            
            bool m_bAutoPurchaseItems; // 0x947            
            bool m_bDisableHUDErrorMessages; // 0x948            
            uint8_t _pad0949[0x3]; // 0x949
            float m_flMouseDragStartX; // 0x94c            
            float m_flMouseDragStartY; // 0x950            
            std::int32_t m_nWeatherType; // 0x954            
            bool m_bDynamicWeatherSystemActive; // 0x958            
            bool m_bDynamicSoundHandled; // 0x959            
            uint8_t _pad095a[0x2]; // 0x95a
            source2sdk::entity2::GameTime_t m_flDynamicWeatherNextSwitchTime; // 0x95c            
            source2sdk::entity2::GameTime_t m_flDynamicWeatherScaleFinishedTime; // 0x960            
            float m_flDynamicWeatherIntensity; // 0x964            
            source2sdk::client::ParticleIndex_t m_nXPRangeFXIndex; // 0x968            
            source2sdk::client::ParticleIndex_t m_nVisionRangeFXIndex; // 0x96c            
            uint8_t _pad0970[0x4]; // 0x970
            // m_hRangeHintAbility has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_DOTABaseAbility> m_hRangeHintAbility;
            char m_hRangeHintAbility[0x4]; // 0x974            
            source2sdk::client::ParticleIndex_t m_nRangeHintFXIndex; // 0x978            
            float m_flRangeHintFXLastRadius; // 0x97c            
            std::int32_t m_nSelectedControlGroup; // 0x980            
            std::int32_t m_nCachedCoachedTeam; // 0x984            
            float m_flLastReportedMissedSnapshotRate; // 0x988            
            // m_hActiveAbility has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_DOTABaseAbility> m_hActiveAbility;
            char m_hActiveAbility[0x4]; // 0x98c            
            // m_unitorders has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::CUnitOrders> m_unitorders;
            char m_unitorders[0x18]; // 0x990            
            std::int32_t m_nNextOutgoingOrderSequenceNumber; // 0x9a8            
            std::int32_t m_nServerOrderSequenceNumber; // 0x9ac            
            std::int32_t m_nMaxSentOutgoingOrderSequenceNumber; // 0x9b0            
            uint8_t _pad09b4[0x4]; // 0x9b4
            // m_nSelectedUnits has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CEntityIndex> m_nSelectedUnits;
            char m_nSelectedUnits[0x18]; // 0x9b8            
            // m_nWaypoints has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::ParticleIndex_t> m_nWaypoints;
            char m_nWaypoints[0x18]; // 0x9d0            
            std::int32_t m_iActions; // 0x9e8            
            // m_hQueryUnit has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_DOTA_BaseNPC> m_hQueryUnit;
            char m_hQueryUnit[0x4]; // 0x9ec            
            bool m_bInQuery; // 0x9f0            
            bool m_bSelectionChangedInDataUpdate; // 0x9f1            
            uint8_t _pad09f2[0x66]; // 0x9f2
            source2sdk::entity2::GameTime_t m_flQueryInhibitingActionTime; // 0xa58            
            float m_flQueryInhibitDuration; // 0xa5c            
            // m_RingedEntities has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_RingedEntities;
            char m_RingedEntities[0x18]; // 0xa60            
            // m_ActiveRingOwners has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_ActiveRingOwners;
            char m_ActiveRingOwners[0x18]; // 0xa78            
            bool m_bOverridingQuery; // 0xa90            
            uint8_t _pad0a91[0x7]; // 0xa91
            float m_flLastAutoRepeatTime; // 0xa98            
            bool m_bNextDoubleclickIsOnlyAClick; // 0xa9c            
            uint8_t _pad0a9d[0x3]; // 0xa9d
            float m_flConsumeDoubleclickTime; // 0xaa0            
            uint8_t _pad0aa4[0x4]; // 0xaa4
            CUtlString m_LightInfoWeatherEffect; // 0xaa8            
            bool m_bPreviousWasLightInfoWeather; // 0xab0            
            uint8_t _pad0ab1[0x7]; // 0xab1
            CUtlString m_MapDefaultWeatherEffect; // 0xab8            
            bool m_bMapUsesDynamicWeather; // 0xac0            
            uint8_t _pad0ac1[0x27]; // 0xac1
            std::int32_t m_nCastRangeEffectCreationRadius; // 0xae8            
            uint8_t _pad0aec[0x1c]; // 0xaec
            // m_vecSuggestedWardLocationEffects has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::ParticleIndex_t> m_vecSuggestedWardLocationEffects;
            char m_vecSuggestedWardLocationEffects[0x18]; // 0xb08            
            // m_hSmartCastNPC has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_DOTA_BaseNPC> m_hSmartCastNPC;
            char m_hSmartCastNPC[0x4]; // 0xb20            
            source2sdk::client::ParticleIndex_t m_nTeamSprayParticleIndex; // 0xb24            
            source2sdk::client::ParticleIndex_t m_nScanCastIndicatorParticleIndex; // 0xb28            
            bool m_bIsNextCastOrderFromMouseClick; // 0xb2c            
            uint8_t _pad0b2d[0x53]; // 0xb2d
            bool m_bIsSelectHeroHeld; // 0xb80            
            uint8_t _pad0b81[0x7]; // 0xb81
            double m_flSelectHeroHeldStartTime; // 0xb88            
            double m_fLastNetworkStatsSent; // 0xb90            
            uint8_t _pad0b98[0x18]; // 0xb98
            std::int32_t m_iCursor[2]; // 0xbb0            
            std::int32_t m_iSpectatorClickBehavior; // 0xbb8            
            float m_flAspectRatio; // 0xbbc            
            // m_hSpectatorQueryUnit has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hSpectatorQueryUnit;
            char m_hSpectatorQueryUnit[0x4]; // 0xbc0            
            std::int32_t m_iStatsPanel; // 0xbc4            
            std::int32_t m_iShopPanel; // 0xbc8            
            source2sdk::client::ShopItemViewMode_t m_iShopViewMode; // 0xbcc            
            std::int32_t m_iStatsDropdownCategory; // 0xbd0            
            std::int32_t m_iStatsDropdownSort; // 0xbd4            
            char m_szShopString[64]; // 0xbd8            
            // m_vecClientQuickBuyState has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_UtlVectorEmbeddedNetworkVar<source2sdk::client::ClientQuickBuyItemState> m_vecClientQuickBuyState;
            char m_vecClientQuickBuyState[0x68]; // 0xc18            
            bool m_bInShowCaseMode; // 0xc80            
            uint8_t _pad0c81[0x3]; // 0xc81
            float m_flCameraZoomAmount; // 0xc84            
            std::int32_t m_iHighPriorityScore; // 0xc88            
            float m_flUnfilteredFrameTime; // 0xc8c            
            // m_NeutralCampAlarms has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::NeutralCampStackPullAlarm_t> m_NeutralCampAlarms;
            char m_NeutralCampAlarms[0x18]; // 0xc90            
            std::int32_t m_iPrevCursor[2]; // 0xca8            
            uint8_t _pad0cb0[0xa0]; // 0xcb0
            std::int32_t m_iPositionHistoryTail; // 0xd50            
            std::int32_t m_iMusicStatus; // 0xd54            
            std::int32_t m_iPreviousMusicStatus; // 0xd58            
            bool m_bRequestedInventory; // 0xd5c            
            bool m_bPrecachedInventory; // 0xd5d            
            uint8_t _pad0d5e[0x2]; // 0xd5e
            float m_flMusicOperatorVals[3]; // 0xd60            
            std::int32_t m_iMusicOperatorVals[4]; // 0xd6c            
            uint8_t _pad0d7c[0x4]; // 0xd7c
            // m_ControlGroups has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::sControlGroupElem> m_ControlGroups[10];
            char m_ControlGroups[0xf0]; // 0xd80            
            KeyValues* m_pkvControlGroupKV; // 0xe70            
            uint8_t _pad0e78[0x58]; // 0xe78
            float m_flAltHeldStartTime; // 0xed0            
            uint8_t _pad0ed4[0x3c];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in C_DOTAPlayerController because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::C_DOTAPlayerController) == 0xf10);
    };
};
