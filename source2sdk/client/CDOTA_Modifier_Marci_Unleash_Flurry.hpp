#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"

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
        class CDOTA_Modifier_Marci_Unleash_Flurry : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t flurry_bonus_attack_speed; // 0x19d8            
            float time_between_flurries; // 0x19dc            
            float debuff_duration; // 0x19e0            
            float max_time_window_per_hit; // 0x19e4            
            bool m_bBonusSpeed; // 0x19e8            
            uint8_t _pad19e9[0x3]; // 0x19e9
            source2sdk::client::ParticleIndex_t m_nFXStackIndex; // 0x19ec            
            bool m_bIsDoingFlurryAttack; // 0x19f0            
            bool m_bIsDoingFlurryPulseAttack; // 0x19f1            
            uint8_t _pad19f2[0x2]; // 0x19f2
            source2sdk::entity2::GameTime_t m_fLastAttackTime; // 0x19f4            
            bool m_bShouldConsiderSilence; // 0x19f8            
            uint8_t _pad19f9[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Marci_Unleash_Flurry because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Marci_Unleash_Flurry) == 0x1a00);
    };
};
