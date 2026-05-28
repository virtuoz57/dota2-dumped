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
        class CDOTA_Modifier_Oracle_Prognosticate : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t current_rune_location; // 0x19d8            
            std::int32_t next_rune_location; // 0x19dc            
            std::int32_t current_rune_type; // 0x19e0            
            std::int32_t next_rune_type; // 0x19e4            
            bool started_spawning; // 0x19e8            
            uint8_t _pad19e9[0x3]; // 0x19e9
            float next_rune_spawn_time; // 0x19ec            
            bool m_bIsActive; // 0x19f0            
            uint8_t _pad19f1[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Oracle_Prognosticate because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Oracle_Prognosticate) == 0x19f8);
    };
};
