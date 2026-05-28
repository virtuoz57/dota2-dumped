#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"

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
        // Size: 0x1a10
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Viper_Nose_Dive : public source2sdk::client::CDOTA_Buff
        {
        public:
            float m_flPredictedTotalTime; // 0x19d8            
            float m_flCurrentTimeVert; // 0x19dc            
            Vector m_vTargetPos; // 0x19e0            
            Vector m_vStart; // 0x19ec            
            float m_flZDelta; // 0x19f8            
            float radius; // 0x19fc            
            float corrosive_radius; // 0x1a00            
            float effect_duration; // 0x1a04            
            float dive_speed; // 0x1a08            
            float start_height; // 0x1a0c            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Viper_Nose_Dive because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Viper_Nose_Dive) == 0x1a10);
    };
};
