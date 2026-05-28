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
        class CDOTA_Modifier_Kez_Sai : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t sai_attack_range; // 0x19d8            
            std::int32_t sai_proc_vuln_chance; // 0x19dc            
            std::int32_t sai_swap_bonus_movement_speed; // 0x19e0            
            std::int32_t sai_base_ms; // 0x19e4            
            std::int32_t invis_bonus_crit; // 0x19e8            
            std::int32_t base_crit_pct; // 0x19ec            
            float vuln_duration; // 0x19f0            
            float sai_base_attack_time; // 0x19f4            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Kez_Sai because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Kez_Sai) == 0x19f8);
    };
};
