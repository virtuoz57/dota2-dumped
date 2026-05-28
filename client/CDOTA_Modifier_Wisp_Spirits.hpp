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
        // Size: 0x1ab0
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Wisp_Spirits : public source2sdk::client::CDOTA_Buff
        {
        public:
            float creep_damage; // 0x19d8            
            float hero_damage; // 0x19dc            
            float hit_radius; // 0x19e0            
            float hero_hit_radius; // 0x19e4            
            float explode_radius; // 0x19e8            
            float min_range; // 0x19ec            
            float max_range; // 0x19f0            
            float default_radius; // 0x19f4            
            std::int32_t spirit_amount; // 0x19f8            
            float m_flRotation; // 0x19fc            
            float m_flSpiritRadius; // 0x1a00            
            float spirit_movement_rate; // 0x1a04            
            float spirit_spawn_time; // 0x1a08            
            float scepter_slow_duration; // 0x1a0c            
            source2sdk::entity2::GameTime_t m_flNextSpawn; // 0x1a10            
            uint8_t _pad1a14[0x4]; // 0x1a14
            CUtlString m_strSpiritsOutSwapAbility; // 0x1a18            
            uint8_t _pad1a20[0x90];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Wisp_Spirits because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Wisp_Spirits) == 0x1ab0);
    };
};
