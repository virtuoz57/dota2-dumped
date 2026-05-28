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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Item_Disperser : public source2sdk::client::CDOTA_Buff_Item
        {
        public:
            std::int32_t bonus_agility; // 0x19d8            
            std::int32_t bonus_intellect; // 0x19dc            
            std::int32_t bonus_attack_speed; // 0x19e0            
            std::int32_t bonus_damage; // 0x19e4            
            float bonus_mana_regen; // 0x19e8            
            float damage_per_burn; // 0x19ec            
            std::int32_t feedback_mana_burn; // 0x19f0            
            std::int32_t feedback_mana_burn_illusion_melee; // 0x19f4            
            std::int32_t feedback_mana_burn_illusion_ranged; // 0x19f8            
            uint8_t _pad19fc[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Item_Disperser because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Item_Disperser) == 0x1a00);
    };
};
