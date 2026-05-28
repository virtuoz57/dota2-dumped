#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/server/CountdownTimer.hpp"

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
        // Size: 0x1a10
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Medusa_StoneGaze_Facing : public source2sdk::client::CDOTA_Buff
        {
        public:
            float face_duration; // 0x19d8            
            float stone_duration; // 0x19dc            
            float duration; // 0x19e0            
            float vision_cone; // 0x19e4            
            float m_flAccumulatedTime; // 0x19e8            
            uint8_t _pad19ec[0x4]; // 0x19ec
            source2sdk::server::CountdownTimer ctFacing; // 0x19f0            
            bool m_bAlreadyStoned; // 0x1a08            
            uint8_t _pad1a09[0x3]; // 0x1a09
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x1a0c            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Medusa_StoneGaze_Facing because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Medusa_StoneGaze_Facing) == 0x1a10);
    };
};
