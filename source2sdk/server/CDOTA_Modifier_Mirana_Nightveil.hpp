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
        // Size: 0x19f0
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Mirana_Nightveil : public source2sdk::client::CDOTA_Buff
        {
        public:
            float fade_time; // 0x19d8            
            source2sdk::entity2::GameTime_t m_flFadeTime; // 0x19dc            
            source2sdk::entity2::GameTime_t m_flNextConsumeChargeTime; // 0x19e0            
            source2sdk::entity2::GameTime_t m_flInvisUntil; // 0x19e4            
            bool m_bInvisLastThink; // 0x19e8            
            uint8_t _pad19e9[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Mirana_Nightveil because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Mirana_Nightveil) == 0x19f0);
    };
};
