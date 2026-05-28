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
        // Size: 0x1a10
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Morphling_EbbAndFlow_Intrinsic : public source2sdk::client::CDOTA_Buff
        {
        public:
            float attack_range_min; // 0x19d8            
            float attack_range_max; // 0x19dc            
            float cast_range_min; // 0x19e0            
            float cast_range_max; // 0x19e4            
            float debuff_amp_min; // 0x19e8            
            float debuff_amp_max; // 0x19ec            
            float model_scale_min; // 0x19f0            
            float model_scale_max; // 0x19f4            
            float magic_amp_min; // 0x19f8            
            float magic_amp_max; // 0x19fc            
            float attack_range_per_agi; // 0x1a00            
            float move_speed_per_agi; // 0x1a04            
            float cast_range_per_str; // 0x1a08            
            float slow_resist_per_str; // 0x1a0c            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Morphling_EbbAndFlow_Intrinsic because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Morphling_EbbAndFlow_Intrinsic) == 0x1a10);
    };
};
