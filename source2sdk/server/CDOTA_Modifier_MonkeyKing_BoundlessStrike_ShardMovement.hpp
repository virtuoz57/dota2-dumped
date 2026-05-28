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
        // Size: 0x1a28
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_MonkeyKing_BoundlessStrike_ShardMovement : public source2sdk::client::CDOTA_Buff
        {
        public:
            float m_flPredictedTotalTime; // 0x19d8            
            Vector m_vStartPosition; // 0x19dc            
            float m_flCurrentTimeHoriz; // 0x19e8            
            float m_flCurrentTimeVert; // 0x19ec            
            bool m_bHorizontalMotionInterrupted; // 0x19f0            
            uint8_t _pad19f1[0x3]; // 0x19f1
            Vector m_vHorizontalVelocity; // 0x19f4            
            Vector m_vLastKnownTargetPosition; // 0x1a00            
            float m_flInitialVelocityZ; // 0x1a0c            
            std::int32_t acceleration_z; // 0x1a10            
            std::int32_t min_height_above_lowest; // 0x1a14            
            std::int32_t min_height_above_highest; // 0x1a18            
            std::int32_t max_horizontal_acceleration; // 0x1a1c            
            std::int32_t spring_channel_pct; // 0x1a20            
            uint8_t _pad1a24[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_MonkeyKing_BoundlessStrike_ShardMovement because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_MonkeyKing_BoundlessStrike_ShardMovement) == 0x1a28);
    };
};
