#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"

// /////////////////////////////////////////////////////////////
// Module: client
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace client
    {
        // Registered alignment: unknown
        // Alignment: unknown
        // Standard-layout class: false
        // Size: 0x1a40
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_KeeperOfTheLight_Illuminate : public source2sdk::client::CDOTA_Buff
        {
        public:
            float range; // 0x19d8            
            float total_damage; // 0x19dc            
            float radius; // 0x19e0            
            float max_channel_time; // 0x19e4            
            float speed; // 0x19e8            
            float channel_vision_radius; // 0x19ec            
            float channel_vision_interval; // 0x19f0            
            float channel_vision_duration; // 0x19f4            
            float channel_vision_step; // 0x19f8            
            source2sdk::entity2::GameTime_t m_flLastChantTime; // 0x19fc            
            Vector m_vNextVisionLocation; // 0x1a00            
            Vector m_vCastDirection; // 0x1a0c            
            Vector m_vCastLoc; // 0x1a18            
            QAngle m_qCastAngle; // 0x1a24            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x1a30            
            bool m_bIsSpiritForm; // 0x1a34            
            uint8_t _pad1a35[0x3]; // 0x1a35
            source2sdk::entity2::GameTime_t m_fStartTime; // 0x1a38            
            uint8_t _pad1a3c[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_KeeperOfTheLight_Illuminate because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_KeeperOfTheLight_Illuminate) == 0x1a40);
    };
};
