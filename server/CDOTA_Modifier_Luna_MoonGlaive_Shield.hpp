#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"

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
        // Size: 0x1a48
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Luna_MoonGlaive_Shield : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t rotating_glaives; // 0x19d8            
            float rotating_glaives_hit_radius; // 0x19dc            
            float rotating_glaives_speed; // 0x19e0            
            float rotating_glaives_collision_damage; // 0x19e4            
            float rotating_glaives_movement_radius; // 0x19e8            
            float rotating_glaives_movement_radius_expand_speed_scale; // 0x19ec            
            float rotating_glaives_damage_reduction; // 0x19f0            
            float rotating_glaives_duration; // 0x19f4            
            std::int32_t bonus_movement_speed; // 0x19f8            
            float m_flCurRotation; // 0x19fc            
            float m_flCurRadius; // 0x1a00            
            float m_flCurRadiusUnclamped; // 0x1a04            
            float m_flSecondsPerRotation; // 0x1a08            
            float m_flMaxRadius; // 0x1a0c            
            source2sdk::entity2::GameTime_t m_flStartTime; // 0x1a10            
            uint8_t _pad1a14[0x34];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Luna_MoonGlaive_Shield because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Luna_MoonGlaive_Shield) == 0x1a48);
    };
};
