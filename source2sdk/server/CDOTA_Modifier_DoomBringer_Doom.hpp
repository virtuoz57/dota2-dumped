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
        class CDOTA_Modifier_DoomBringer_Doom : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t damage; // 0x19d8            
            float duration; // 0x19dc            
            std::int32_t deniable_pct; // 0x19e0            
            float flElapsedTime; // 0x19e4            
            std::int32_t damage_amp; // 0x19e8            
            bool m_bDoesBreak; // 0x19ec            
            bool m_bDoesMute; // 0x19ed            
            uint8_t _pad19ee[0x2];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_DoomBringer_Doom because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_DoomBringer_Doom) == 0x19f0);
    };
};
