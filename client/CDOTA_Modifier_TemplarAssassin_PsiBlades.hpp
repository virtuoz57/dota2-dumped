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
        class CDOTA_Modifier_TemplarAssassin_PsiBlades : public source2sdk::client::CDOTA_Buff
        {
        public:
            float bonus_attack_range; // 0x19d8            
            float attack_spill_range; // 0x19dc            
            float attack_spill_width; // 0x19e0            
            std::int32_t attack_spill_pct; // 0x19e4            
            std::int32_t attack_spill_penalty; // 0x19e8            
            float additional_bonus_attack_range; // 0x19ec            
            float additional_attack_spill_range; // 0x19f0            
            float spill_slow_duration; // 0x19f4            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_TemplarAssassin_PsiBlades because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_TemplarAssassin_PsiBlades) == 0x19f8);
    };
};
