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
        class CDOTA_Modifier_Sand_King_Scorpion_Strike : public source2sdk::client::CDOTA_Buff
        {
        public:
            bool m_bStrikeAttack; // 0x19d8            
            uint8_t _pad19d9[0x3]; // 0x19d9
            std::int32_t bonus_attack_range; // 0x19dc            
            std::int32_t damage_percentage; // 0x19e0            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x19e4            
            uint8_t _pad19e8[0x18];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Sand_King_Scorpion_Strike because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Sand_King_Scorpion_Strike) == 0x1a00);
    };
};
