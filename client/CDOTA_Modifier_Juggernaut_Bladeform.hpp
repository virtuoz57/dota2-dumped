#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"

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
        // Size: 0x19f0
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Juggernaut_Bladeform : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t max_stacks; // 0x19d8            
            float stack_gain_time; // 0x19dc            
            float agi_bonus_pct_per_stack; // 0x19e0            
            float movement_speed_pct_per_stack; // 0x19e4            
            float linger_duration; // 0x19e8            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x19ec            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Juggernaut_Bladeform because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Juggernaut_Bladeform) == 0x19f0);
    };
};
