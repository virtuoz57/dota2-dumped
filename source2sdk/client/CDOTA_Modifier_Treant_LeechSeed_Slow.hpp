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
        // Size: 0x19f0
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Treant_LeechSeed_Slow : public source2sdk::client::CDOTA_Buff
        {
        public:
            float movement_slow; // 0x19d8            
            float radius; // 0x19dc            
            std::int32_t projectile_speed; // 0x19e0            
            std::int32_t healing_pulse_count; // 0x19e4            
            std::int32_t max_heal_units; // 0x19e8            
            float flat_heal; // 0x19ec            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Treant_LeechSeed_Slow because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Treant_LeechSeed_Slow) == 0x19f0);
    };
};
