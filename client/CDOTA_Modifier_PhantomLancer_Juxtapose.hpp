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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_PhantomLancer_Juxtapose : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t proc_chance_pct; // 0x19d8            
            std::int32_t illusion_proc_chance_pct; // 0x19dc            
            std::int32_t max_illusions; // 0x19e0            
            float illusion_duration; // 0x19e4            
            std::int32_t illusion_damage_out_pct; // 0x19e8            
            std::int32_t illusion_damage_in_pct; // 0x19ec            
            std::int32_t shard_bonus_illusions; // 0x19f0            
            std::int32_t uncontrollable_illusions; // 0x19f4            
            std::int32_t new_target_radius; // 0x19f8            
            uint8_t _pad19fc[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_PhantomLancer_Juxtapose because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_PhantomLancer_Juxtapose) == 0x1a00);
    };
};
