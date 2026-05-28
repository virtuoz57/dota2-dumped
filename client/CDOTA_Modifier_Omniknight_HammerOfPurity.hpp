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
        class CDOTA_Modifier_Omniknight_HammerOfPurity : public source2sdk::client::CDOTA_Buff
        {
        public:
            bool m_bHammerAttack; // 0x19d8            
            uint8_t _pad19d9[0x3]; // 0x19d9
            std::int32_t attack_range_bonus; // 0x19dc            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Omniknight_HammerOfPurity because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Omniknight_HammerOfPurity) == 0x19e0);
    };
};
