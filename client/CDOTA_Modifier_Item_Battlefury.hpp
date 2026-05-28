#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff_Item.hpp"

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
        // Size: 0x1a08
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Item_Battlefury : public source2sdk::client::CDOTA_Buff_Item
        {
        public:
            std::int32_t bonus_damage; // 0x19d8            
            float bonus_health_regen; // 0x19dc            
            float bonus_mana_regen; // 0x19e0            
            std::int32_t cleave_damage_percent; // 0x19e4            
            std::int32_t cleave_damage_percent_creep; // 0x19e8            
            float cleave_starting_width; // 0x19ec            
            float cleave_ending_width; // 0x19f0            
            float cleave_distance; // 0x19f4            
            std::int32_t upgraded_cleave_bonus; // 0x19f8            
            std::int32_t upgraded_damage_bonus; // 0x19fc            
            std::int32_t quelling_bonus; // 0x1a00            
            std::int32_t quelling_bonus_ranged; // 0x1a04            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Item_Battlefury because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Item_Battlefury) == 0x1a08);
    };
};
