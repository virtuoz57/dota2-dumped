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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_OgreSealTotem_Active : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t m_nCurrentBounce; // 0x19d8            
            std::int32_t leap_distance; // 0x19dc            
            float leap_speed; // 0x19e0            
            float leap_acceleration; // 0x19e4            
            std::int32_t leap_radius; // 0x19e8            
            float leap_bonus_duration; // 0x19ec            
            bool m_bLaunched; // 0x19f0            
            uint8_t _pad19f1[0x3]; // 0x19f1
            float m_flFacingTarget; // 0x19f4            
            float movement_turn_rate; // 0x19f8            
            uint8_t _pad19fc[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_OgreSealTotem_Active because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_OgreSealTotem_Active) == 0x1a00);
    };
};
