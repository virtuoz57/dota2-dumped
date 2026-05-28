#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/client/TowerState_t.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"

// /////////////////////////////////////////////////////////////
// Module: server
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace server
    {
        // Registered alignment: unknown
        // Alignment: unknown
        // Standard-layout class: false
        // Size: 0x1a20
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_AghsFort_Watch_Tower : public source2sdk::client::CDOTA_Buff
        {
        public:
            source2sdk::client::TowerState_t m_nState; // 0x19d8            
            float m_flYaw; // 0x19dc            
            std::int32_t m_nCaptureDuration; // 0x19e0            
            source2sdk::entity2::GameTime_t m_flEffectiveCaptureStartTime; // 0x19e4            
            std::int32_t m_nCapturingPlayerCount; // 0x19e8            
            float m_flCaptureProgress; // 0x19ec            
            std::int32_t m_iCapturingTeam; // 0x19f0            
            source2sdk::client::ParticleIndex_t m_nFxOutpostAmbient; // 0x19f4            
            source2sdk::entity2::GameTime_t m_flDestroyTime; // 0x19f8            
            source2sdk::entity2::GameTime_t m_flAutoChannelCompleteTime; // 0x19fc            
            bool m_bAscensionLevelPicker; // 0x1a00            
            uint8_t _pad1a01[0x3]; // 0x1a01
            std::int32_t m_nEliteChallengeLevel; // 0x1a04            
            CUtlString m_strNextRoomName; // 0x1a08            
            CUtlString m_strNextEncounterName; // 0x1a10            
            bool m_bStartedBeamFacing; // 0x1a18            
            uint8_t _pad1a19[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_AghsFort_Watch_Tower because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_AghsFort_Watch_Tower) == 0x1a20);
    };
};
