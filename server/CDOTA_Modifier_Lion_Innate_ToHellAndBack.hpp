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
        // Size: 0x19f8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Lion_Innate_ToHellAndBack : public source2sdk::client::CDOTA_Buff
        {
        public:
            uint8_t _pad19d8[0x18]; // 0x19d8
            float duration; // 0x19f0            
            float damage_window; // 0x19f4            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Lion_Innate_ToHellAndBack because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Lion_Innate_ToHellAndBack) == 0x19f8);
    };
};
