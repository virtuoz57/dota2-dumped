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
        // Size: 0x1a38
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Nian_Leap : public source2sdk::client::CDOTA_Buff
        {
        public:
            float m_flTotalTimeInAir; // 0x19d8            
            float m_flInitialVelocity; // 0x19dc            
            Vector m_vStartPosition; // 0x19e0            
            Vector m_vTargetHorizontalDirection; // 0x19ec            
            Vector m_vTargetPosition; // 0x19f8            
            float m_flCurrentTimeHoriz; // 0x1a04            
            float m_flCurrentTimeVert; // 0x1a08            
            bool m_bInterrupted; // 0x1a0c            
            uint8_t _pad1a0d[0x3]; // 0x1a0d
            float m_flHorizDelayTime; // 0x1a10            
            float m_flVertDelayTime; // 0x1a14            
            float m_flLeapSequenceDuration; // 0x1a18            
            float m_flPlaybackRate; // 0x1a1c            
            std::int32_t pounce_distance; // 0x1a20            
            float pounce_speed; // 0x1a24            
            float pounce_acceleration; // 0x1a28            
            float initial_delay; // 0x1a2c            
            float landing_delay; // 0x1a30            
            uint8_t _pad1a34[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Nian_Leap because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Nian_Leap) == 0x1a38);
    };
};
