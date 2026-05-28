#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"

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
        // Size: 0x1a10
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Rattletrap_Cog : public source2sdk::client::CDOTA_Buff
        {
        public:
            bool m_bEnabled; // 0x19d8            
            bool m_bPassThrough; // 0x19d9            
            uint8_t _pad19da[0x2]; // 0x19da
            std::int32_t push_length; // 0x19dc            
            float push_duration; // 0x19e0            
            std::int32_t radius; // 0x19e4            
            std::int32_t cogs_pullin; // 0x19e8            
            std::int32_t attacks_to_destroy; // 0x19ec            
            float m_flTriggerDistance; // 0x19f0            
            bool m_bCogsPullin; // 0x19f4            
            uint8_t _pad19f5[0x3]; // 0x19f5
            std::int32_t m_iCogIndex; // 0x19f8            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x19fc            
            Vector vCenter; // 0x1a00            
            uint8_t _pad1a0c[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Rattletrap_Cog because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Rattletrap_Cog) == 0x1a10);
    };
};
