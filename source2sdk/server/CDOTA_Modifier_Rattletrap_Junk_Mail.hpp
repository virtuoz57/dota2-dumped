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
        class CDOTA_Modifier_Rattletrap_Junk_Mail : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t m_nBaseHealthBarOffset; // 0x19d8            
            float armor_per_chainmail; // 0x19dc            
            std::int32_t model_scale_per_chainmail; // 0x19e0            
            std::int32_t model_scale_maximum; // 0x19e4            
            float health_bar_offset_per_stack; // 0x19e8            
            uint8_t _pad19ec[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Rattletrap_Junk_Mail because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Rattletrap_Junk_Mail) == 0x19f0);
    };
};
