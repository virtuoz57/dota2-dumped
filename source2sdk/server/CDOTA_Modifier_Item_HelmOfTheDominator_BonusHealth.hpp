#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"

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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Item_HelmOfTheDominator_BonusHealth : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t health_min; // 0x19d8            
            std::int32_t new_max; // 0x19dc            
            std::int32_t health_bonus; // 0x19e0            
            std::int32_t model_scale; // 0x19e4            
            std::int32_t creep_bonus_damage; // 0x19e8            
            std::int32_t creep_bonus_hp_regen; // 0x19ec            
            std::int32_t creep_bonus_mp_regen; // 0x19f0            
            std::int32_t creep_bonus_armor; // 0x19f4            
            float creep_damage_taken_cooldown; // 0x19f8            
            uint8_t _pad19fc[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Item_HelmOfTheDominator_BonusHealth because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Item_HelmOfTheDominator_BonusHealth) == 0x1a00);
    };
};
