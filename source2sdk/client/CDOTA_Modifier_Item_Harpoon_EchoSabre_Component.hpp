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
        // Size: 0x19e8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Item_Harpoon_EchoSabre_Component : public source2sdk::client::CDOTA_Buff_Item
        {
        public:
            float slow_duration; // 0x19d8            
            std::int32_t bonus_attack_speed; // 0x19dc            
            bool bonus_speed; // 0x19e0            
            uint8_t _pad19e1[0x3]; // 0x19e1
            float passive_cooldown; // 0x19e4            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Item_Harpoon_EchoSabre_Component because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Item_Harpoon_EchoSabre_Component) == 0x19e8);
    };
};
