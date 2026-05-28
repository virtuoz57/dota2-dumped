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
        // Size: 0x1a28
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Oracle_DivinersDeck_Intrinsic : public source2sdk::client::CDOTA_Buff
        {
        public:
            uint8_t _pad19d8[0x38]; // 0x19d8
            bool enabled; // 0x1a10            
            uint8_t _pad1a11[0x3]; // 0x1a11
            float duration; // 0x1a14            
            float spell_amplification; // 0x1a18            
            float gold_bonus_pct; // 0x1a1c            
            float int_bonus_pct; // 0x1a20            
            uint8_t _pad1a24[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Oracle_DivinersDeck_Intrinsic because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Oracle_DivinersDeck_Intrinsic) == 0x1a28);
    };
};
