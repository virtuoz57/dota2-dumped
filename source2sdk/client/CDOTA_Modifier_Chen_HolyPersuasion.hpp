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
        // Size: 0x19f0
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Chen_HolyPersuasion : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t health_min; // 0x19d8            
            std::int32_t damage_bonus; // 0x19dc            
            std::int32_t movement_speed_bonus; // 0x19e0            
            float unsummon_time; // 0x19e4            
            bool m_bCanBeUnsummoned; // 0x19e8            
            uint8_t _pad19e9[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Chen_HolyPersuasion because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Chen_HolyPersuasion) == 0x19f0);
    };
};
