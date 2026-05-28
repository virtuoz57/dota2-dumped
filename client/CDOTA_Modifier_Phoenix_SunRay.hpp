#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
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
        // Size: 0x1a58
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Phoenix_SunRay : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t hp_cost_perc_per_second; // 0x19d8            
            std::int32_t beam_range; // 0x19dc            
            std::int32_t base_damage; // 0x19e0            
            std::int32_t base_heal; // 0x19e4            
            float tick_interval; // 0x19e8            
            float forward_move_speed; // 0x19ec            
            float turn_rate_initial; // 0x19f0            
            float turn_rate; // 0x19f4            
            float radius; // 0x19f8            
            float m_flCurrentTime; // 0x19fc            
            float m_flAccumulatedSelfDamage; // 0x1a00            
            bool m_bMovingForward; // 0x1a04            
            bool m_bTurningFast; // 0x1a05            
            uint8_t _pad1a06[0x2]; // 0x1a06
            float m_flFacingTarget; // 0x1a08            
            float hp_perc_damage; // 0x1a0c            
            float hp_perc_heal; // 0x1a10            
            float blind_duration; // 0x1a14            
            float blind_per_second; // 0x1a18            
            std::int32_t focal_point_max_multiplier; // 0x1a1c            
            std::int32_t focal_point_start_length_pct; // 0x1a20            
            std::int32_t focal_point_blind_stack_multiplier; // 0x1a24            
            source2sdk::client::ParticleIndex_t m_nBeamFXIndex; // 0x1a28            
            // m_hVisionThinkers has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hVisionThinkers[8];
            char m_hVisionThinkers[0x20]; // 0x1a2c            
            // m_hBeamEnd has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hBeamEnd;
            char m_hBeamEnd[0x4]; // 0x1a4c            
            bool m_bCreatedVisionThinkers; // 0x1a50            
            uint8_t _pad1a51[0x3]; // 0x1a51
            // m_hBeamEndSound has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hBeamEndSound;
            char m_hBeamEndSound[0x4]; // 0x1a54            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Phoenix_SunRay because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Phoenix_SunRay) == 0x1a58);
    };
};
