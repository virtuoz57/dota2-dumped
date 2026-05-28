#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/PlayerID_t.hpp"
#include "source2sdk/client/ShopItemViewMode_t.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
#include "source2sdk/server/CBasePlayerController.hpp"
#include "source2sdk/server/CountdownTimer.hpp"
namespace source2sdk
{
    namespace server
    {
        struct CBaseEntity;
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
        // Size: 0x978
        // Has VTable
        // Construct allowed
        // MClassHasEntityLimitedDataDesc
        #pragma pack(push, 1)
        class CDOTAPlayerController : public source2sdk::server::CBasePlayerController
        {
        public:
            uint8_t _pad07b0[0x8]; // 0x7b0
            std::int32_t m_iMinimapMove; // 0x7b8            
            std::int32_t m_iCursor[2]; // 0x7bc            
            std::int32_t m_iSpectatorClickBehavior; // 0x7c4            
            float m_flAspectRatio; // 0x7c8            
            // m_hSpectatorQueryUnit has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hSpectatorQueryUnit;
            char m_hSpectatorQueryUnit[0x4]; // 0x7cc            
            std::int32_t m_iStatsPanel; // 0x7d0            
            std::int32_t m_iShopPanel; // 0x7d4            
            source2sdk::client::ShopItemViewMode_t m_iShopViewMode; // 0x7d8            
            std::int32_t m_iStatsDropdownCategory; // 0x7dc            
            std::int32_t m_iStatsDropdownSort; // 0x7e0            
            char m_szShopString[64]; // 0x7e4            
            bool m_bInShowCaseMode; // 0x824            
            uint8_t _pad0825[0x3]; // 0x825
            float m_flCameraZoomAmount; // 0x828            
            std::int32_t m_iHighPriorityScore; // 0x82c            
            float m_flUnfilteredFrameTime; // 0x830            
            bool m_bUsingAssistedCameraOperator; // 0x834            
            bool m_bUsingCameraMan; // 0x835            
            uint8_t _pad0836[0x2]; // 0x836
            std::int32_t m_nPlayerAssistFlags; // 0x838            
            float m_flHighPriorityScoreTimeStamp; // 0x83c            
            float m_flExecuteOrdersLagCompensation; // 0x840            
            std::int32_t m_iMusicStatus; // 0x844            
            float m_flMusicOperatorVals[3]; // 0x848            
            std::int32_t m_iMusicOperatorVals[4]; // 0x854            
            uint8_t _pad0864[0x4]; // 0x864
            source2sdk::server::CountdownTimer m_MusicRestTime; // 0x868            
            // m_hKillCamUnit has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hKillCamUnit;
            char m_hKillCamUnit[0x4]; // 0x880            
            Vector m_vecCrosshairTracePos; // 0x884            
            CEntityIndex m_iCrosshairEntity; // 0x890            
            source2sdk::client::PlayerID_t m_nPlayerID; // 0x894            
            // m_hAssignedHero has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hAssignedHero;
            char m_hAssignedHero[0x4]; // 0x898            
            uint8_t _pad089c[0xc]; // 0x89c
            bool m_bTeleportRequiresHalt; // 0x8a8            
            bool m_bChannelRequiresHalt; // 0x8a9            
            uint8_t _pad08aa[0x2e]; // 0x8aa
            bool m_bInteractionChannelsRequiresHalt; // 0x8d8            
            uint8_t _pad08d9[0x3]; // 0x8d9
            std::int32_t m_nServerOrderSequenceNumber; // 0x8dc            
            float m_flLastOrderTime; // 0x8e0            
            float m_flLastKnownActiveTime; // 0x8e4            
            std::uint32_t m_nLastOrderLatency; // 0x8e8            
            source2sdk::entity2::GameTime_t m_flLastReconnectTime; // 0x8ec            
            source2sdk::entity2::GameTime_t m_fLastSuggestionTime; // 0x8f0            
            uint8_t _pad08f4[0x1c]; // 0x8f4
            bool m_bWantsRandomHero; // 0x910            
            bool m_bFullyJoinedServer; // 0x911            
            uint8_t _pad0912[0x2]; // 0x912
            std::int32_t m_nCheatDetectOrderReferenceCommandNumber; // 0x914            
            source2sdk::client::PlayerID_t m_iSwapPreferencePlayerID; // 0x918            
            std::uint32_t m_nCoachListenMask; // 0x91c            
            std::int32_t m_nCachedCoachedTeam; // 0x920            
            float m_flLastChatWheelTime[2]; // 0x924            
            float m_flLastChatWheelAudioTime[2]; // 0x92c            
            float m_flLastChatWheelAllChatAudioTime[2]; // 0x934            
            float m_flLastChatWheelSprayTime; // 0x93c            
            float m_flLastChatWheelLongCooldownTime; // 0x940            
            float m_flLastPingTime; // 0x944            
            float m_flPingAllowance; // 0x948            
            float m_flLastMapLineTime; // 0x94c            
            float m_flMapLineAllowance; // 0x950            
            float m_flLastWaypointPathPingTime; // 0x954            
            float m_flWaypointPathPingAllowance; // 0x958            
            float m_flLastVersusBehaviorTime; // 0x95c            
            float m_flVersusBehaviorAllowance; // 0x960            
            std::uint8_t m_pOrderRetirementHistory[10]; // 0x964            
            std::uint16_t m_nOrderRetirementSum; // 0x96e            
            std::int32_t m_nOrderRetirementLastTick; // 0x970            
            float m_flLastReportedMissedSnapshotRate; // 0x974            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTAPlayerController because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTAPlayerController) == 0x978);
    };
};
