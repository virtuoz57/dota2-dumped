#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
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
        // Size: 0x1a18
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_ShadowShaman_Shackles : public source2sdk::client::CDOTA_Buff
        {
        public:
            source2sdk::client::ParticleIndex_t nShackleFXIndex; // 0x19d8            
            float tick_interval; // 0x19dc            
            float total_damage; // 0x19e0            
            float channel_time; // 0x19e4            
            float heal_percentage; // 0x19e8            
            bool bApplyHeal; // 0x19ec            
            uint8_t _pad19ed[0x3]; // 0x19ed
            float scepter_shock_pct; // 0x19f0            
            float scepter_shock_radius; // 0x19f4            
            float scepter_shock_interval; // 0x19f8            
            float ally_break_range; // 0x19fc            
            source2sdk::entity2::GameTime_t m_flNextShockTime; // 0x1a00            
            uint8_t _pad1a04[0x14];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_ShadowShaman_Shackles because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_ShadowShaman_Shackles) == 0x1a18);
    };
};
