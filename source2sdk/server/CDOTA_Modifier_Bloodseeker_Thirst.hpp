#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"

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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Bloodseeker_Thirst : public source2sdk::client::CDOTA_Buff
        {
        public:
            float half_bonus_aoe; // 0x19d8            
            std::int32_t visibility_threshold_pct; // 0x19dc            
            std::int32_t invis_threshold_pct; // 0x19e0            
            std::int32_t min_bonus_pct; // 0x19e4            
            std::int32_t max_bonus_pct; // 0x19e8            
            std::int32_t bonus_movement_speed; // 0x19ec            
            std::int32_t active_movement_speed; // 0x19f0            
            float linger_duration; // 0x19f4            
            float inactive_penalty_pct; // 0x19f8            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x19fc            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Bloodseeker_Thirst because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Bloodseeker_Thirst) == 0x1a00);
    };
};
