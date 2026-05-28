#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"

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
        class CDOTA_Modifier_Brewmaster_Primal_Companion : public source2sdk::client::CDOTA_Buff
        {
        public:
            float cooldown_on_death; // 0x19d8            
            float cooldown_on_take_damage; // 0x19dc            
            std::int32_t disable_distance; // 0x19e0            
            std::int32_t movement_slow_when_out_of_range; // 0x19e4            
            bool m_bCanAttack; // 0x19e8            
            uint8_t _pad19e9[0x3]; // 0x19e9
            source2sdk::client::ParticleIndex_t m_nFxIndex; // 0x19ec            
            std::int32_t cooldown_penalty_pct; // 0x19f0            
            std::int32_t bonus_brewling_hp; // 0x19f4            
            std::int32_t bonus_damage; // 0x19f8            
            uint8_t _pad19fc[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Brewmaster_Primal_Companion because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Brewmaster_Primal_Companion) == 0x1a00);
    };
};
