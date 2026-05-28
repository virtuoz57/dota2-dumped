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
        // Size: 0x1a48
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Dawnbreaker_Fire_Wreath_Caster : public source2sdk::client::CDOTA_Buff
        {
        public:
            float movement_speed; // 0x19d8            
            std::int32_t shard_movement_penalty; // 0x19dc            
            float swipe_radius; // 0x19e0            
            float swipe_damage; // 0x19e4            
            float smash_radius; // 0x19e8            
            float smash_damage; // 0x19ec            
            float m_flCurrentSpeed; // 0x19f0            
            float flSwipeInterval; // 0x19f4            
            source2sdk::entity2::GameTime_t m_flNextHit; // 0x19f8            
            std::int32_t iCurrentAttack; // 0x19fc            
            std::int32_t total_attacks; // 0x1a00            
            float smash_stun_duration; // 0x1a04            
            float sweep_stun_duration; // 0x1a08            
            bool m_bHasCompletedMove; // 0x1a0c            
            uint8_t _pad1a0d[0x3]; // 0x1a0d
            float duration; // 0x1a10            
            Vector m_vTargetHorizontalDirection; // 0x1a14            
            float smash_distance_from_hero; // 0x1a20            
            float animation_rate; // 0x1a24            
            float turn_rate; // 0x1a28            
            float m_flFacingTarget; // 0x1a2c            
            float movespeed_bonus_self_max; // 0x1a30            
            float movespeed_bonus_ally_max; // 0x1a34            
            float movespeed_bonus_radius; // 0x1a38            
            float movespeed_bonus_duration; // 0x1a3c            
            float immunity_resist; // 0x1a40            
            std::int32_t m_iSuccessfulSwipesHittingHeroes; // 0x1a44            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Dawnbreaker_Fire_Wreath_Caster because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Dawnbreaker_Fire_Wreath_Caster) == 0x1a48);
    };
};
