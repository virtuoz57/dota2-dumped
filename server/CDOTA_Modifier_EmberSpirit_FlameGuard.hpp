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
        class CDOTA_Modifier_EmberSpirit_FlameGuard : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t absorb_amount; // 0x19d8            
            std::int32_t damage_per_second; // 0x19dc            
            float radius; // 0x19e0            
            float tick_interval; // 0x19e4            
            std::int32_t shield_pct_absorb; // 0x19e8            
            std::int32_t m_nAbsorbRemaining; // 0x19ec            
            float m_flShowParticleInterval; // 0x19f0            
            bool m_bDestroy; // 0x19f4            
            uint8_t _pad19f5[0x3]; // 0x19f5
            float linger_duration; // 0x19f8            
            uint8_t _pad19fc[0x14];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_EmberSpirit_FlameGuard because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_EmberSpirit_FlameGuard) == 0x1a10);
    };
};
