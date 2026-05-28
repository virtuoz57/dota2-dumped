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
        // Size: 0x1a10
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Meepo_Divided_We_Stand : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t max_level; // 0x19d8            
            std::int32_t dps_penalty_pct; // 0x19dc            
            std::int32_t attribute_penalty_pct; // 0x19e0            
            std::int32_t m_nPenaltyAS; // 0x19e4            
            std::int32_t m_nPenaltyDamage; // 0x19e8            
            std::int32_t m_nPenaltyHealth; // 0x19ec            
            std::int32_t m_nPenaltyMana; // 0x19f0            
            float m_flPenaltyHPRegen; // 0x19f4            
            float m_flPenaltyHPRegenPct; // 0x19f8            
            float m_flPenaltyMPRegen; // 0x19fc            
            float m_flPenaltyStrength; // 0x1a00            
            float m_flPenaltyAgility; // 0x1a04            
            float m_flPenaltyIntelligence; // 0x1a08            
            uint8_t _pad1a0c[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Meepo_Divided_We_Stand because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Meepo_Divided_We_Stand) == 0x1a10);
    };
};
