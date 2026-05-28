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
        // Size: 0x19e8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Snapfire_Scatterblast_Slow : public source2sdk::client::CDOTA_Buff
        {
        public:
            bool m_bIsPointBlank; // 0x19d8            
            uint8_t _pad19d9[0x3]; // 0x19d9
            std::int32_t movement_slow_pct; // 0x19dc            
            std::int32_t attack_slow_pct; // 0x19e0            
            std::int32_t point_blank_debuff_duration_pct; // 0x19e4            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Snapfire_Scatterblast_Slow because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Snapfire_Scatterblast_Slow) == 0x19e8);
    };
};
