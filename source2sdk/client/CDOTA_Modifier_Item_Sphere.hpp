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
        // Size: 0x19f0
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Item_Sphere : public source2sdk::client::CDOTA_Buff_Item
        {
        public:
            std::int32_t bonus_all_stats; // 0x19d8            
            float bonus_health_regen; // 0x19dc            
            float bonus_mana_regen; // 0x19e0            
            std::int32_t bonus_damage; // 0x19e4            
            float block_cooldown; // 0x19e8            
            float upgrade_absorb_duration; // 0x19ec            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Item_Sphere because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Item_Sphere) == 0x19f0);
    };
};
