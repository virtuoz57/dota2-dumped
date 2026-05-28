#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"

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
        // Size: 0x1a18
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Disruptor_KineticField : public source2sdk::client::CDOTA_Buff
        {
        public:
            float radius; // 0x19d8            
            float wall_thickness; // 0x19dc            
            float tick_rate; // 0x19e0            
            std::int32_t strike_on_touch; // 0x19e4            
            Vector m_vOriginLoc; // 0x19e8            
            bool m_bTruesight; // 0x19f4            
            uint8_t _pad19f5[0x3]; // 0x19f5
            Vector m_vOrigin; // 0x19f8            
            Vector m_vWallRight; // 0x1a04            
            uint8_t _pad1a10[0x4]; // 0x1a10
            bool is_wall; // 0x1a14            
            uint8_t _pad1a15[0x3];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Disruptor_KineticField because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Disruptor_KineticField) == 0x1a18);
    };
};
