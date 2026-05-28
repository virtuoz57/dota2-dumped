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
        // Size: 0x1a18
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Aghsfort_Minor_Stats_Upgrade : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t bonus_all_stats; // 0x19d8            
            std::int32_t bonus_primary_stat; // 0x19dc            
            std::int32_t bonus_movespeed; // 0x19e0            
            std::int32_t bonus_hp_regen; // 0x19e4            
            std::int32_t bonus_armor; // 0x19e8            
            std::int32_t bonus_attack_damage; // 0x19ec            
            std::int32_t bonus_cast_range; // 0x19f0            
            std::int32_t bonus_spell_amp; // 0x19f4            
            std::int32_t bonus_health; // 0x19f8            
            std::int32_t bonus_mana; // 0x19fc            
            std::int32_t bonus_attack_speed; // 0x1a00            
            std::int32_t bonus_heal_amp; // 0x1a04            
            std::int32_t bonus_mana_regen; // 0x1a08            
            std::int32_t bonus_evasion; // 0x1a0c            
            std::int32_t bonus_magic_resist; // 0x1a10            
            std::int32_t bonus_lifesteal; // 0x1a14            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Aghsfort_Minor_Stats_Upgrade because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Aghsfort_Minor_Stats_Upgrade) == 0x1a18);
    };
};
