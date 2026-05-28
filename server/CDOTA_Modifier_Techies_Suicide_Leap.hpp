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
        class CDOTA_Modifier_Techies_Suicide_Leap : public source2sdk::client::CDOTA_Buff
        {
        public:
            Vector m_vLoc; // 0x19d8            
            float m_flPredictedTotalTime; // 0x19e4            
            Vector m_vStartPosition; // 0x19e8            
            float m_flCurrentTimeHoriz; // 0x19f4            
            float m_flCurrentTimeVert; // 0x19f8            
            bool m_bHorizontalMotionInterrupted; // 0x19fc            
            bool m_bDamageApplied; // 0x19fd            
            bool m_bTargetTeleported; // 0x19fe            
            uint8_t _pad19ff[0x1]; // 0x19ff
            Vector m_vHorizontalVelocity; // 0x1a00            
            Vector m_vLastKnownTargetPosition; // 0x1a0c            
            float m_flInitialVelocityZ; // 0x1a18            
            uint8_t _pad1a1c[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Techies_Suicide_Leap because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Techies_Suicide_Leap) == 0x1a20);
    };
};
