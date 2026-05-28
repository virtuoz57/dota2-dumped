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
        // Size: 0x1a28
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Banana_Knockback : public source2sdk::client::CDOTA_Buff
        {
        public:
            Vector m_vCenter; // 0x19d8            
            std::int32_t knockback_distance; // 0x19e4            
            std::int32_t knockback_height; // 0x19e8            
            float knockback_duration; // 0x19ec            
            Vector m_vHorizOffset; // 0x19f0            
            Vector m_vStartPosition; // 0x19fc            
            Vector m_vDir; // 0x1a08            
            float m_fCurrentTimeHoriz; // 0x1a14            
            float m_fCurrentTimeVert; // 0x1a18            
            bool m_bShouldStun; // 0x1a1c            
            uint8_t _pad1a1d[0x3]; // 0x1a1d
            float flTimeSinceChange; // 0x1a20            
            uint8_t _pad1a24[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Banana_Knockback because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Banana_Knockback) == 0x1a28);
    };
};
