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
        class CDOTA_Modifier_AntiMage_Mana_Thirst : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t threshold_pct; // 0x19d8            
            float bonus_attack_damage; // 0x19dc            
            float linger_duration; // 0x19e0            
            std::int32_t min_bonus_pct; // 0x19e4            
            std::int32_t max_bonus_pct; // 0x19e8            
            float thirst_range; // 0x19ec            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_AntiMage_Mana_Thirst because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_AntiMage_Mana_Thirst) == 0x19f0);
    };
};
