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
        // Size: 0x19f8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_TrollWarlord_BerserkersRage : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t bonus_move_speed; // 0x19d8            
            std::int32_t bonus_hp_pct; // 0x19dc            
            std::int32_t bonus_armor; // 0x19e0            
            std::int32_t ensnare_chance; // 0x19e4            
            float ensnare_duration; // 0x19e8            
            std::int32_t maim_chance; // 0x19ec            
            std::int32_t maim_damage; // 0x19f0            
            float maim_duration; // 0x19f4            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_TrollWarlord_BerserkersRage because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_TrollWarlord_BerserkersRage) == 0x19f8);
    };
};
