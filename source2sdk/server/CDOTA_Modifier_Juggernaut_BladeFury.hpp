#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"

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
        // Size: 0x1a20
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Juggernaut_BladeFury : public source2sdk::client::CDOTA_Buff
        {
        public:
            float immunity_resist; // 0x19d8            
            float blade_fury_radius; // 0x19dc            
            float blade_fury_outer_radius; // 0x19e0            
            std::int32_t blade_fury_damage; // 0x19e4            
            float blade_fury_damage_tick; // 0x19e8            
            float m_flTotalAppliedDamage; // 0x19ec            
            float attack_interval; // 0x19f0            
            std::int32_t can_crit; // 0x19f4            
            std::int32_t bonus_movespeed; // 0x19f8            
            source2sdk::entity2::GameTime_t m_flNextAttack; // 0x19fc            
            bool m_bIgnoreAttackRestriction; // 0x1a00            
            uint8_t _pad1a01[0x3]; // 0x1a01
            float blade_fury_aspd_multiplier; // 0x1a04            
            uint8_t _pad1a08[0x18];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Juggernaut_BladeFury because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Juggernaut_BladeFury) == 0x1a20);
    };
};
