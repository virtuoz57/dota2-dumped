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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Techies_SnareTrap_Slowed : public source2sdk::client::CDOTA_Buff
        {
        public:
            uint8_t _pad19d8[0x4]; // 0x19d8
            float damage; // 0x19dc            
            float damage_interval; // 0x19e0            
            float move_slow_pct; // 0x19e4            
            float cast_slow_pct; // 0x19e8            
            float effect_radius; // 0x19ec            
            bool m_bEscaped; // 0x19f0            
            uint8_t _pad19f1[0x3]; // 0x19f1
            Vector vTetherOrigin; // 0x19f4            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Techies_SnareTrap_Slowed because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Techies_SnareTrap_Slowed) == 0x1a00);
    };
};
