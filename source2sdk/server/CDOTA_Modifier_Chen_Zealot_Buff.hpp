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
        // Size: 0x19e8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Chen_Zealot_Buff : public source2sdk::client::CDOTA_Buff
        {
        public:
            float damage; // 0x19d8            
            std::int32_t bonus_hp; // 0x19dc            
            float zealot_respawn_time; // 0x19e0            
            bool m_bInnateZealot; // 0x19e4            
            uint8_t _pad19e5[0x3];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Chen_Zealot_Buff because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Chen_Zealot_Buff) == 0x19e8);
    };
};
