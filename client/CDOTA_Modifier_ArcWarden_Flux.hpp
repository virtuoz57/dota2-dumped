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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_ArcWarden_Flux : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t m_nCasterTeam; // 0x19d8            
            float damage_per_second; // 0x19dc            
            std::int32_t search_radius; // 0x19e0            
            float move_speed_slow_pct; // 0x19e4            
            std::int32_t status_resist; // 0x19e8            
            float think_interval; // 0x19ec            
            std::int32_t applies_silence; // 0x19f0            
            std::int32_t m_nCurrentMovementSlow; // 0x19f4            
            std::int32_t m_nCurrentStatusResistance; // 0x19f8            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x19fc            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_ArcWarden_Flux because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_ArcWarden_Flux) == 0x1a00);
    };
};
