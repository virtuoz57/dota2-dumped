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
        class CDOTA_Modifier_Winter_Wyvern_Arctic_Burn_Flight : public source2sdk::client::CDOTA_Buff
        {
        public:
            float attack_point; // 0x19d8            
            float attack_range_bonus; // 0x19dc            
            std::int32_t projectile_speed_bonus; // 0x19e0            
            std::int32_t night_vision_bonus; // 0x19e4            
            std::int32_t movement_scepter; // 0x19e8            
            uint8_t _pad19ec[0x4]; // 0x19ec
            CUtlSymbolLarge m_iszRangedAttackEffect; // 0x19f0            
            std::int32_t max_attacks; // 0x19f8            
            std::int32_t m_iNumAttacks; // 0x19fc            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Winter_Wyvern_Arctic_Burn_Flight because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Winter_Wyvern_Arctic_Burn_Flight) == 0x1a00);
    };
};
