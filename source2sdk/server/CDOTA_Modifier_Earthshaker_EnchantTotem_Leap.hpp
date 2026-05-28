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
        // Size: 0x1a30
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Earthshaker_EnchantTotem_Leap : public source2sdk::client::CDOTA_Buff
        {
        public:
            uint8_t _pad19d8[0x4]; // 0x19d8
            Vector m_vLoc; // 0x19dc            
            float m_flPredictedTotalTime; // 0x19e8            
            Vector m_vStartPosition; // 0x19ec            
            float m_flCurrentTimeHoriz; // 0x19f8            
            float m_flCurrentTimeVert; // 0x19fc            
            bool m_bHorizontalMotionInterrupted; // 0x1a00            
            bool m_bDamageApplied; // 0x1a01            
            bool m_bTargetTeleported; // 0x1a02            
            uint8_t _pad1a03[0x1]; // 0x1a03
            Vector m_vHorizontalVelocity; // 0x1a04            
            Vector m_vLastKnownTargetPosition; // 0x1a10            
            float m_flInitialVelocityZ; // 0x1a1c            
            std::int32_t scepter_height; // 0x1a20            
            std::int32_t scepter_height_arcbuffer; // 0x1a24            
            std::int32_t scepter_acceleration_z; // 0x1a28            
            std::int32_t scepter_acceleration_horizontal; // 0x1a2c            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Earthshaker_EnchantTotem_Leap because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Earthshaker_EnchantTotem_Leap) == 0x1a30);
    };
};
