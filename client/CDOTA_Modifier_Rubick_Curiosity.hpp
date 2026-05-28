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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Rubick_Curiosity : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t curiosity_per_spell_cast; // 0x19d8            
            float curiosity_duration; // 0x19dc            
            float charge_radius; // 0x19e0            
            std::int32_t curiosity_attack_damage; // 0x19e4            
            float curiosity_modifier_amp; // 0x19e8            
            std::int32_t curiosity_aoe_bonus; // 0x19ec            
            std::int32_t curiosity_per_kill; // 0x19f0            
            float grace_period; // 0x19f4            
            std::int32_t m_nCuriosityGained; // 0x19f8            
            uint8_t _pad19fc[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Rubick_Curiosity because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Rubick_Curiosity) == 0x1a00);
    };
};
