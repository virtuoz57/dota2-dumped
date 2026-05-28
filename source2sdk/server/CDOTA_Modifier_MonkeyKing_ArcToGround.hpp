#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"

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
        class CDOTA_Modifier_MonkeyKing_ArcToGround : public source2sdk::client::CDOTA_Buff
        {
        public:
            float leap_speed; // 0x19d8            
            float give_up_distance; // 0x19dc            
            float attackspeed_duration; // 0x19e0            
            float m_flOriginalZDelta; // 0x19e4            
            float m_flZDelta; // 0x19e8            
            Vector m_vStart; // 0x19ec            
            Vector m_vTargetPos; // 0x19f8            
            float m_flSpeed; // 0x1a04            
            bool m_bDroppedFromTree; // 0x1a08            
            uint8_t _pad1a09[0x3]; // 0x1a09
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x1a0c            
            source2sdk::client::ParticleIndex_t m_nFXIndex2; // 0x1a10            
            float m_flOriginalHeight; // 0x1a14            
            bool m_bRightClickHop; // 0x1a18            
            uint8_t _pad1a19[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_MonkeyKing_ArcToGround because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_MonkeyKing_ArcToGround) == 0x1a20);
    };
};
