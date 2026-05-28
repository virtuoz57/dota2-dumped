#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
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
        // Size: 0x1a80
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Seasonal_Penguin : public source2sdk::client::CDOTA_Buff
        {
        public:
            float m_fLifetimeGained; // 0x19d8            
            Vector m_vTargetPos; // 0x19dc            
            std::int32_t m_nCurrentSpeed; // 0x19e8            
            source2sdk::entity2::GameTime_t m_fLastBumpTime; // 0x19ec            
            Vector m_vLastPos; // 0x19f0            
            // m_hLastHit has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hLastHit;
            char m_hLastHit[0x4]; // 0x19fc            
            Vector m_vDir; // 0x1a00            
            Vector m_vRunEndPos; // 0x1a0c            
            bool m_bIsInInitialRun; // 0x1a18            
            uint8_t _pad1a19[0x3]; // 0x1a19
            Vector m_vJumpEndPos; // 0x1a1c            
            bool m_bPlayedVroomSinceLastCrash; // 0x1a28            
            uint8_t _pad1a29[0x3]; // 0x1a29
            source2sdk::client::ParticleIndex_t m_nVroomFX; // 0x1a2c            
            source2sdk::entity2::GameTime_t m_fLastSpeedStepTime; // 0x1a30            
            source2sdk::entity2::GameTime_t m_fLastSpeechTime; // 0x1a34            
            source2sdk::client::ParticleIndex_t m_nFXStackIndex; // 0x1a38            
            std::int32_t m_nBumpsSinceLastCrash; // 0x1a3c            
            // m_hLastBumpingHero has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hLastBumpingHero;
            char m_hLastBumpingHero[0x4]; // 0x1a40            
            std::int32_t initial_speed; // 0x1a44            
            std::int32_t max_speed; // 0x1a48            
            std::int32_t speed_step; // 0x1a4c            
            float speed_step_interval; // 0x1a50            
            float bump_delay; // 0x1a54            
            float bump_delay_absolute; // 0x1a58            
            std::int32_t bump_collision_radius; // 0x1a5c            
            std::int32_t run_distance; // 0x1a60            
            std::int32_t jump_distance; // 0x1a64            
            std::int32_t speed_after_crash; // 0x1a68            
            std::int32_t speed_gain_per_hero_bump; // 0x1a6c            
            float max_gainable_lifetime; // 0x1a70            
            float lifetime_gain_per_hero_bump; // 0x1a74            
            float min_speech_repeat_time; // 0x1a78            
            uint8_t _pad1a7c[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Seasonal_Penguin because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Seasonal_Penguin) == 0x1a80);
    };
};
