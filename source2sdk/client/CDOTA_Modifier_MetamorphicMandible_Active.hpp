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
        // Size: 0x19e8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_MetamorphicMandible_Active : public source2sdk::client::CDOTA_Buff
        {
        public:
            float bonus_magic_resistance; // 0x19d8            
            float bonus_movespeed; // 0x19dc            
            float size_decrease; // 0x19e0            
            float armor_decrease; // 0x19e4            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_MetamorphicMandible_Active because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_MetamorphicMandible_Active) == 0x19e8);
    };
};
