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
        // Size: 0x1a48
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Illusion : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t outgoing_damage; // 0x19d8            
            std::int32_t outgoing_damage_structure; // 0x19dc            
            std::int32_t outgoing_damage_roshan; // 0x19e0            
            std::int32_t incoming_damage; // 0x19e4            
            std::int32_t bounty_base; // 0x19e8            
            std::int32_t bounty_growth; // 0x19ec            
            std::int32_t fixed_day_vision; // 0x19f0            
            std::int32_t fixed_night_vision; // 0x19f4            
            CUtlString m_strIllusionType; // 0x19f8            
            char m_szIllusionLabel[64]; // 0x1a00            
            bool m_bHidden; // 0x1a40            
            uint8_t _pad1a41[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Illusion because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Illusion) == 0x1a48);
    };
};
