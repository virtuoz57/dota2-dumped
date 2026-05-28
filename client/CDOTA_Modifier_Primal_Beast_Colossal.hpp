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
        // Size: 0x19f8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Primal_Beast_Colossal : public source2sdk::client::CDOTA_Buff
        {
        public:
            float model_scale_per_stack; // 0x19d8            
            std::int32_t base_slow_resist; // 0x19dc            
            std::int32_t base_aoe; // 0x19e0            
            std::int32_t hp_per_threshold; // 0x19e4            
            std::int32_t slow_resistance_per_threshold; // 0x19e8            
            float aoe_per_threshold; // 0x19ec            
            float trample_bonus; // 0x19f0            
            uint8_t _pad19f4[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Primal_Beast_Colossal because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Primal_Beast_Colossal) == 0x19f8);
    };
};
