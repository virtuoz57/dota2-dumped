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
        // Size: 0x19f8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Dawnbreaker_BreakOfDawn : public source2sdk::client::CDOTA_Buff
        {
        public:
            float max_dmg_pct; // 0x19d8            
            float max_vision_pct; // 0x19dc            
            bool heal_amp; // 0x19e0            
            uint8_t _pad19e1[0x3]; // 0x19e1
            float m_flDaytimeStart; // 0x19e4            
            float m_flNighttimeStart; // 0x19e8            
            bool m_bDaytimeNormal; // 0x19ec            
            uint8_t _pad19ed[0x3]; // 0x19ed
            float day_threshold; // 0x19f0            
            uint8_t _pad19f4[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Dawnbreaker_BreakOfDawn because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Dawnbreaker_BreakOfDawn) == 0x19f8);
    };
};
