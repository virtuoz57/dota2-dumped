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
        // Size: 0x1a20
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Slark_Pounce : public source2sdk::client::CDOTA_Buff
        {
        public:
            float m_flTotalTime; // 0x19d8            
            float m_flInitialVelocity; // 0x19dc            
            Vector m_vStartPosition; // 0x19e0            
            Vector m_vTargetHorizontalDirection; // 0x19ec            
            float m_flCurrentTimeHoriz; // 0x19f8            
            float m_flCurrentTimeVert; // 0x19fc            
            bool m_bInterrupted; // 0x1a00            
            bool m_bFoundUnit; // 0x1a01            
            uint8_t _pad1a02[0x2]; // 0x1a02
            std::int32_t pounce_distance; // 0x1a04            
            std::int32_t pounce_distance_scepter; // 0x1a08            
            float pounce_speed; // 0x1a0c            
            float pounce_acceleration; // 0x1a10            
            std::int32_t pounce_radius; // 0x1a14            
            std::int32_t pounce_damage; // 0x1a18            
            float leash_duration; // 0x1a1c            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Slark_Pounce because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Slark_Pounce) == 0x1a20);
    };
};
