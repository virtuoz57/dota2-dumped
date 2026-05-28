#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Modifier_DebuffImmune.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
namespace source2sdk
{
    namespace client
    {
        struct C_BaseEntity;
    };
};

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
        // Size: 0x1a88
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Pangolier_Gyroshell : public source2sdk::client::CDOTA_Modifier_DebuffImmune
        {
        public:
            std::int32_t mp_cost_per_second; // 0x19d8            
            float tick_interval; // 0x19dc            
            float forward_move_speed; // 0x19e0            
            float move_speed_ramp_up_time; // 0x19e4            
            float turn_rate_boosted; // 0x19e8            
            float turn_rate; // 0x19ec            
            float hit_radius; // 0x19f0            
            float knockback_radius; // 0x19f4            
            std::int32_t damage_pct; // 0x19f8            
            float magic_resistance; // 0x19fc            
            bool m_bHitFirstUpdate; // 0x1a00            
            uint8_t _pad1a01[0x3]; // 0x1a01
            source2sdk::entity2::GameTime_t m_flHitEndTime; // 0x1a04            
            float hit_recover_time; // 0x1a08            
            source2sdk::entity2::GameTime_t m_flJumpEndTime; // 0x1a0c            
            float jump_recover_time; // 0x1a10            
            float m_flTurnBoostProgress; // 0x1a14            
            float m_flFacingTarget; // 0x1a18            
            std::int32_t m_nInitialMovespeed; // 0x1a1c            
            bool m_bIsJumping; // 0x1a20            
            uint8_t _pad1a21[0x3]; // 0x1a21
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x1a24            
            // m_flTurnHistory has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<float> m_flTurnHistory;
            char m_flTurnHistory[0x18]; // 0x1a28            
            // m_vecHeroesHitLastRicochet has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_vecHeroesHitLastRicochet;
            char m_vecHeroesHitLastRicochet[0x18]; // 0x1a40            
            // m_vecHeroesCredited has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_vecHeroesCredited;
            char m_vecHeroesCredited[0x18]; // 0x1a58            
            // m_vecHeroesHitCurrentRicochet has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_vecHeroesHitCurrentRicochet;
            char m_vecHeroesHitCurrentRicochet[0x18]; // 0x1a70            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Pangolier_Gyroshell because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Pangolier_Gyroshell) == 0x1a88);
    };
};
