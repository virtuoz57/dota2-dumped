#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/server/CDOTA_Buff_Item.hpp"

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
        // Size: 0x19f0
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Item_Bottomless_Chalice : public source2sdk::server::CDOTA_Buff_Item
        {
        public:
            std::int32_t max_charges_per_kill; // 0x19d8            
            float recharge_time; // 0x19dc            
            bool m_bFull; // 0x19e0            
            uint8_t _pad19e1[0x3]; // 0x19e1
            std::int32_t bonus_intellect; // 0x19e4            
            std::int32_t movement_speed; // 0x19e8            
            uint8_t _pad19ec[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Item_Bottomless_Chalice because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Item_Bottomless_Chalice) == 0x19f0);
    };
};
