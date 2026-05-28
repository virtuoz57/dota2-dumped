#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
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
        // Size: 0x1a20
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Grimstroke_SpiritWalk_Buff : public source2sdk::client::CDOTA_Buff
        {
        public:
            source2sdk::entity2::GameTime_t m_fStartTime; // 0x19d8            
            std::int32_t m_nHeroTickDamageApplied; // 0x19dc            
            source2sdk::entity2::GameTime_t m_fLastEffectsTime; // 0x19e0            
            float radius; // 0x19e4            
            float buff_duration; // 0x19e8            
            float debuff_duration; // 0x19ec            
            std::int32_t max_damage; // 0x19f0            
            float max_stun; // 0x19f4            
            std::int32_t movespeed_bonus_pct; // 0x19f8            
            std::int32_t damage_per_tick; // 0x19fc            
            float tick_rate; // 0x1a00            
            float max_threshold_duration; // 0x1a04            
            std::int32_t can_end_early; // 0x1a08            
            std::int32_t shard_bonus_damage_pct; // 0x1a0c            
            std::int32_t shard_heal_pct; // 0x1a10            
            float shard_creep_penalty; // 0x1a14            
            bool m_bIsReflection; // 0x1a18            
            uint8_t _pad1a19[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Grimstroke_SpiritWalk_Buff because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Grimstroke_SpiritWalk_Buff) == 0x1a20);
    };
};
