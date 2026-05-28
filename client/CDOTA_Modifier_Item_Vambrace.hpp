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
        class CDOTA_Modifier_Item_Vambrace : public source2sdk::client::CDOTA_Buff_Item
        {
        public:
            std::int32_t bonus_primary_stat; // 0x19d8            
            std::int32_t bonus_secondary_stat; // 0x19dc            
            std::int32_t bonus_magic_resistance; // 0x19e0            
            std::int32_t bonus_spell_amp; // 0x19e4            
            std::int32_t bonus_attack_speed; // 0x19e8            
            std::int32_t m_iStat; // 0x19ec            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Item_Vambrace because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Item_Vambrace) == 0x19f0);
    };
};
