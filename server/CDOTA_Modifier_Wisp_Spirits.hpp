#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"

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
        // Size: 0x1ab0
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Wisp_Spirits : public source2sdk::client::CDOTA_Buff
        {
        public:
            bool m_bSpiritsExplode; // 0x19d8            
            uint8_t _pad19d9[0x3]; // 0x19d9
            float creep_damage; // 0x19dc            
            float hero_damage; // 0x19e0            
            float hit_radius; // 0x19e4            
            float hero_hit_radius; // 0x19e8            
            float explode_radius; // 0x19ec            
            float min_range; // 0x19f0            
            float max_range; // 0x19f4            
            float default_radius; // 0x19f8            
            std::int32_t spirit_amount; // 0x19fc            
            float m_flRotation; // 0x1a00            
            float m_flSpiritRadius; // 0x1a04            
            float spirit_movement_rate; // 0x1a08            
            float spirit_spawn_time; // 0x1a0c            
            float scepter_slow_duration; // 0x1a10            
            source2sdk::entity2::GameTime_t m_flNextSpawn; // 0x1a14            
            CUtlString m_strSpiritsOutSwapAbility; // 0x1a18            
            uint8_t _pad1a20[0x90];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Wisp_Spirits because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Wisp_Spirits) == 0x1ab0);
    };
};
