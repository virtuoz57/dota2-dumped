#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"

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
        // Size: 0x19f8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_DarkSeer_Surge : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t speed_boost; // 0x19d8            
            float trail_radius; // 0x19dc            
            float trail_duration; // 0x19e0            
            Vector m_vLastTrailThinkerLocation; // 0x19e4            
            bool m_bTrailStarted; // 0x19f0            
            uint8_t _pad19f1[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_DarkSeer_Surge because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_DarkSeer_Surge) == 0x19f8);
    };
};
