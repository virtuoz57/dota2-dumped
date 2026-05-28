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
        class CDOTA_Modifier_Techies_SnareTrap_Slowed : public source2sdk::client::CDOTA_Buff
        {
        public:
            float damage; // 0x19d8            
            float damage_interval; // 0x19dc            
            float move_slow_pct; // 0x19e0            
            float cast_slow_pct; // 0x19e4            
            float effect_radius; // 0x19e8            
            bool m_bEscaped; // 0x19ec            
            uint8_t _pad19ed[0x3]; // 0x19ed
            Vector vTetherOrigin; // 0x19f0            
            uint8_t _pad19fc[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Techies_SnareTrap_Slowed because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Techies_SnareTrap_Slowed) == 0x1a00);
    };
};
