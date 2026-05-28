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
        class CDOTA_Modifier_Disruptor_KineticWall_Thinker : public source2sdk::client::CDOTA_Buff
        {
        public:
            Vector m_vWallDirection; // 0x19d8            
            Vector m_vWallRight; // 0x19e4            
            float wall_width; // 0x19f0            
            float formation_time; // 0x19f4            
            float wall_thickness; // 0x19f8            
            float tick_rate; // 0x19fc            
            std::int32_t strike_on_touch; // 0x1a00            
            uint8_t _pad1a04[0x14];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Disruptor_KineticWall_Thinker because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Disruptor_KineticWall_Thinker) == 0x1a18);
    };
};
