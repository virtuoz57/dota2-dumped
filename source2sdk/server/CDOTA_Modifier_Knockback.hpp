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
        // Size: 0x1a10
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Knockback : public source2sdk::client::CDOTA_Buff
        {
        public:
            float knockback_distance; // 0x19d8            
            std::int32_t knockback_height; // 0x19dc            
            float knockback_duration; // 0x19e0            
            Vector m_vHorizOffset; // 0x19e4            
            Vector m_vStartPosition; // 0x19f0            
            float m_flZDelta; // 0x19fc            
            float m_fCurrentTimeHoriz; // 0x1a00            
            float m_fCurrentTimeVert; // 0x1a04            
            bool m_bShouldStun; // 0x1a08            
            bool m_bRespectLeash; // 0x1a09            
            bool m_bReversePolarity; // 0x1a0a            
            bool m_bRelativeToGround; // 0x1a0b            
            bool m_bDestroyTreesOnRoute; // 0x1a0c            
            bool m_bFindClearSpace; // 0x1a0d            
            uint8_t _pad1a0e[0x2];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Knockback because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Knockback) == 0x1a10);
    };
};
