#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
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
        // Size: 0x1a38
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Seasonal_Summon_TI11_Balloon_Thinker : public source2sdk::client::CDOTA_Buff
        {
        public:
            float speed; // 0x19d8            
            std::int32_t min_distance_before_bounce; // 0x19dc            
            float drag; // 0x19e0            
            float max_height; // 0x19e4            
            float max_vertical_move_time; // 0x19e8            
            float bounce_turn_angle; // 0x19ec            
            float bounce_turn_angle_tree; // 0x19f0            
            float bounce_delay; // 0x19f4            
            std::int32_t max_bounces; // 0x19f8            
            float max_model_scale; // 0x19fc            
            float power_growth_exponent; // 0x1a00            
            Vector m_vLastPos; // 0x1a04            
            Vector m_vDir; // 0x1a10            
            float m_flSpeed; // 0x1a1c            
            float m_flDistRemaining; // 0x1a20            
            float m_flTreeTimeRemaining; // 0x1a24            
            std::int32_t m_nTimesBounced; // 0x1a28            
            float m_flModelScale; // 0x1a2c            
            // m_hLastHit has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hLastHit;
            char m_hLastHit[0x4]; // 0x1a30            
            uint8_t _pad1a34[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Seasonal_Summon_TI11_Balloon_Thinker because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Seasonal_Summon_TI11_Balloon_Thinker) == 0x1a38);
    };
};
