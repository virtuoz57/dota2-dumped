#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/AttackRecord_t.hpp"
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
        class CDOTA_Modifier_Sven_GreatCleave : public source2sdk::client::CDOTA_Buff
        {
        public:
            float cleave_starting_width; // 0x19d8            
            float cleave_ending_width; // 0x19dc            
            float cleave_distance; // 0x19e0            
            float great_cleave_damage; // 0x19e4            
            std::int32_t strength_bonus; // 0x19e8            
            source2sdk::client::AttackRecord_t m_nLastCleaveRecord; // 0x19ec            
            uint8_t _pad19ee[0x2]; // 0x19ee
            std::int32_t m_nLastCleaveKills; // 0x19f0            
            uint8_t _pad19f4[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Sven_GreatCleave because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Sven_GreatCleave) == 0x19f8);
    };
};
