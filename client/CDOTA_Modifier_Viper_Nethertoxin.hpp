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
        // Size: 0x19f0
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Viper_Nethertoxin : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t min_damage; // 0x19d8            
            std::int32_t max_damage; // 0x19dc            
            float max_duration; // 0x19e0            
            std::int32_t attack_slow; // 0x19e4            
            float m_flDamageInterval; // 0x19e8            
            float m_flTimeIncrement; // 0x19ec            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Viper_Nethertoxin because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Viper_Nethertoxin) == 0x19f0);
    };
};
