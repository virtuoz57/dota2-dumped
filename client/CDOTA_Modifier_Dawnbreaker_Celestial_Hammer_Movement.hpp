#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"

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
        class CDOTA_Modifier_Dawnbreaker_Celestial_Hammer_Movement : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t m_nProjectileID; // 0x19d8            
            std::int32_t projectile_speed; // 0x19dc            
            std::int32_t travel_speed_pct; // 0x19e0            
            std::int32_t m_nMaxRange; // 0x19e4            
            Vector m_vStartPoint; // 0x19e8            
            Vector m_vLastTrailThinkerLocation; // 0x19f4            
            Vector m_vEndPointShard; // 0x1a00            
            source2sdk::client::ParticleIndex_t m_nStatusFXIndex; // 0x1a0c            
            float flare_radius; // 0x1a10            
            bool bHasStartedBurning; // 0x1a14            
            uint8_t _pad1a15[0x3]; // 0x1a15
            float flare_debuff_duration; // 0x1a18            
            float fire_trail_health_regen; // 0x1a1c            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Dawnbreaker_Celestial_Hammer_Movement because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Dawnbreaker_Celestial_Hammer_Movement) == 0x1a20);
    };
};
