#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"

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
        // Size: 0x1a18
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Marci_Grapple_VictimMotion : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t impact_damage; // 0x19d8            
            float debuff_duration; // 0x19dc            
            float landing_radius; // 0x19e0            
            float air_duration; // 0x19e4            
            std::int32_t air_height; // 0x19e8            
            std::int32_t travel_distance; // 0x19ec            
            Vector m_vDestination; // 0x19f0            
            float m_flStartZ; // 0x19fc            
            float m_flCurTime; // 0x1a00            
            float m_flJumpDuration; // 0x1a04            
            float m_flJumpHeight; // 0x1a08            
            Vector m_vTargetHorizontalDirection; // 0x1a0c            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Marci_Grapple_VictimMotion because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Marci_Grapple_VictimMotion) == 0x1a18);
    };
};
