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
        // Size: 0x19f0
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Sand_King_Scorpion_Strike_Attack_Bonus : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t attack_damage; // 0x19d8            
            std::int32_t creep_damage_penalty; // 0x19dc            
            std::int32_t inner_radius_bonus_damage_pct; // 0x19e0            
            bool m_bIsInnerRadiusHit; // 0x19e4            
            uint8_t _pad19e5[0x3]; // 0x19e5
            float damage_pct; // 0x19e8            
            uint8_t _pad19ec[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Sand_King_Scorpion_Strike_Attack_Bonus because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Sand_King_Scorpion_Strike_Attack_Bonus) == 0x19f0);
    };
};
