#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"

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
        // Size: 0x1a10
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Kunkka_Tidebringer : public source2sdk::client::CDOTA_Buff
        {
        public:
            bool m_bTidebringerAttack; // 0x19d8            
            uint8_t _pad19d9[0x3]; // 0x19d9
            float cleave_starting_width; // 0x19dc            
            float cleave_ending_width; // 0x19e0            
            float cleave_distance; // 0x19e4            
            float damage_bonus; // 0x19e8            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x19ec            
            float cleave_damage; // 0x19f0            
            float cooldown_reduction_per_hero_hit; // 0x19f4            
            uint8_t _pad19f8[0x18];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Kunkka_Tidebringer because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Kunkka_Tidebringer) == 0x1a10);
    };
};
