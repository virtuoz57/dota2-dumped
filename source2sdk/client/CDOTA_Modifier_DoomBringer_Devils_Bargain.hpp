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
        // Size: 0x19e0
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_DoomBringer_Devils_Bargain : public source2sdk::client::CDOTA_Buff
        {
        public:
            bool disable_buyback; // 0x19d8            
            uint8_t _pad19d9[0x3]; // 0x19d9
            float kill_assist_gold_bonus_percent; // 0x19dc            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_DoomBringer_Devils_Bargain because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_DoomBringer_Devils_Bargain) == 0x19e0);
    };
};
