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
        // Size: 0x19f0
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Shredder_WhirlingDeath_Debuff : public source2sdk::client::CDOTA_Buff
        {
        public:
            float stat_loss_pct; // 0x19d8            
            float stat_loss_univ; // 0x19dc            
            std::int32_t iPrimaryAttribute; // 0x19e0            
            float flStatLossStr; // 0x19e4            
            float flStatLossAgi; // 0x19e8            
            float flStatLossInt; // 0x19ec            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Shredder_WhirlingDeath_Debuff because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Shredder_WhirlingDeath_Debuff) == 0x19f0);
    };
};
