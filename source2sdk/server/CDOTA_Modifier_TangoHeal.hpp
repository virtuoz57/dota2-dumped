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
        class CDOTA_Modifier_TangoHeal : public source2sdk::client::CDOTA_Buff
        {
        public:
            float health_regen; // 0x19d8            
            bool superheal; // 0x19dc            
            uint8_t _pad19dd[0x3]; // 0x19dd
            float m_fHealingDone; // 0x19e0            
            float m_fUseSpeed; // 0x19e4            
            CUtlString m_sAbilityClassname; // 0x19e8            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_TangoHeal because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_TangoHeal) == 0x19f0);
    };
};
