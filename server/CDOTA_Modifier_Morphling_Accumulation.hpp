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
        class CDOTA_Modifier_Morphling_Accumulation : public source2sdk::client::CDOTA_Buff
        {
        public:
            bool m_bActive; // 0x19d8            
            uint8_t _pad19d9[0x3]; // 0x19d9
            float percent_to_increment; // 0x19dc            
            float m_flStrengthGain; // 0x19e0            
            float m_flAgilityGain; // 0x19e4            
            float m_flIntellectGain; // 0x19e8            
            std::int32_t m_nAttributeLevels; // 0x19ec            
            std::int32_t bonus_primary_stat_per_level_of_attributes; // 0x19f0            
            std::int32_t bonus_int_per_level_of_attributes; // 0x19f4            
            std::int32_t m_nPrimaryStat; // 0x19f8            
            uint8_t _pad19fc[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Morphling_Accumulation because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Morphling_Accumulation) == 0x1a00);
    };
};
