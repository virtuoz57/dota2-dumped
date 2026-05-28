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
        class CDOTA_Modifier_OgreSealTotem_Active : public source2sdk::client::CDOTA_Buff
        {
        public:
            float m_flTotalTime; // 0x19d8            
            float m_flInitialVelocity; // 0x19dc            
            Vector m_vStartPosition; // 0x19e0            
            Vector m_vTargetHorizontalDirection; // 0x19ec            
            float m_flCurrentTimeHoriz; // 0x19f8            
            float m_flCurrentTimeVert; // 0x19fc            
            bool m_bInterrupted; // 0x1a00            
            uint8_t _pad1a01[0x3]; // 0x1a01
            Vector m_vLastOrderPos; // 0x1a04            
            bool m_bIssuedOrder; // 0x1a10            
            uint8_t _pad1a11[0x3]; // 0x1a11
            std::int32_t m_nCurrentBounce; // 0x1a14            
            std::int32_t leap_distance; // 0x1a18            
            float leap_speed; // 0x1a1c            
            float leap_acceleration; // 0x1a20            
            std::int32_t leap_radius; // 0x1a24            
            float leap_bonus_duration; // 0x1a28            
            bool m_bLaunched; // 0x1a2c            
            uint8_t _pad1a2d[0x3]; // 0x1a2d
            float m_flFacingTarget; // 0x1a30            
            float movement_turn_rate; // 0x1a34            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_OgreSealTotem_Active because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_OgreSealTotem_Active) == 0x1a38);
    };
};
