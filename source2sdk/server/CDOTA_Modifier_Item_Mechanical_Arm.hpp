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
        class CDOTA_Modifier_Item_Mechanical_Arm : public source2sdk::server::CDOTA_Buff_Item
        {
        public:
            bool m_bAppliesToCreeps; // 0x19d8            
            uint8_t _pad19d9[0x3]; // 0x19d9
            float bat; // 0x19dc            
            float stun_duration; // 0x19e0            
            std::int32_t stun_chance; // 0x19e4            
            std::int32_t m_nAttack; // 0x19e8            
            uint8_t _pad19ec[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Item_Mechanical_Arm because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Item_Mechanical_Arm) == 0x19f0);
    };
};
