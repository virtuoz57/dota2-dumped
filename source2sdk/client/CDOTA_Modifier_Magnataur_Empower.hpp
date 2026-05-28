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
        class CDOTA_Modifier_Magnataur_Empower : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t bonus_damage_pct; // 0x19d8            
            float cleave_damage_pct; // 0x19dc            
            float cleave_starting_width; // 0x19e0            
            float cleave_ending_width; // 0x19e4            
            float cleave_distance; // 0x19e8            
            float self_multiplier; // 0x19ec            
            float secondary_cleave_distance; // 0x19f0            
            float self_multiplier_bonus_stack_duration; // 0x19f4            
            std::int32_t self_multiplier_bonus_max_stacks; // 0x19f8            
            std::int32_t self_multiplier_bonus_per_stack; // 0x19fc            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Magnataur_Empower because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Magnataur_Empower) == 0x1a00);
    };
};
