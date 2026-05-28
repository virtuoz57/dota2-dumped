#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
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
        // Size: 0x1a40
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Morphling_EbbAndFlow : public source2sdk::client::CDOTA_Buff
        {
        public:
            float flStrengthBonus; // 0x19d8            
            float flAgilityBonus; // 0x19dc            
            float stats_pct; // 0x19e0            
            float model_scale; // 0x19e4            
            float swell_up_duration; // 0x19e8            
            float swell_down_duration; // 0x19ec            
            float max_swell_duration; // 0x19f0            
            uint8_t _pad19f4[0x4]; // 0x19f4
            source2sdk::server::CountdownTimer m_SwellUpTimer; // 0x19f8            
            source2sdk::server::CountdownTimer m_SwellDownTimer; // 0x1a10            
            source2sdk::server::CountdownTimer m_MaxSwellTimer; // 0x1a28            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Morphling_EbbAndFlow because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Morphling_EbbAndFlow) == 0x1a40);
    };
};
