#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"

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
        // Size: 0x1a40
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Bristleback_Active_ConicalQuillSpray : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t activation_num_quill_sprays; // 0x19d8            
            float activation_spray_interval; // 0x19dc            
            std::int32_t activation_angle; // 0x19e0            
            std::int32_t cast_range_bonus; // 0x19e4            
            std::int32_t activation_movement_speed_pct; // 0x19e8            
            std::int32_t activation_turn_rate_pct; // 0x19ec            
            std::int32_t activation_disable_turning; // 0x19f0            
            std::int32_t activation_ignore_cast_angle; // 0x19f4            
            std::int32_t activation_turn_rate; // 0x19f8            
            float activation_delay; // 0x19fc            
            source2sdk::entity2::GameTime_t m_fStartTime; // 0x1a00            
            bool bDelayFinished; // 0x1a04            
            uint8_t _pad1a05[0x3]; // 0x1a05
            float m_flFacingTarget; // 0x1a08            
            Vector m_vFacing; // 0x1a0c            
            std::int32_t m_nNumSprays; // 0x1a18            
            std::int32_t m_nPoseParameterWE; // 0x1a1c            
            std::int32_t m_nPoseParameterNS; // 0x1a20            
            float m_flLastPoseX; // 0x1a24            
            float m_flLastPoseY; // 0x1a28            
            std::int32_t m_nLastMaxDirection; // 0x1a2c            
            Vector m_vLastOrigin; // 0x1a30            
            source2sdk::entity2::GameTime_t m_flLastGameTime; // 0x1a3c            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Bristleback_Active_ConicalQuillSpray because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Bristleback_Active_ConicalQuillSpray) == 0x1a40);
    };
};
