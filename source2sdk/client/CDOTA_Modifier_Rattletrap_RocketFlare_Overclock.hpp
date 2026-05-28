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
        // Size: 0x19f8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Rattletrap_RocketFlare_Overclock : public source2sdk::client::CDOTA_Buff
        {
        public:
            float rocket_flare_interval; // 0x19d8            
            std::int32_t rocket_flare_offset_pct; // 0x19dc            
            std::int32_t rocket_flare_rockets; // 0x19e0            
            std::int32_t m_nRocketsFired; // 0x19e4            
            float radius; // 0x19e8            
            Vector m_vOriginalTarget; // 0x19ec            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Rattletrap_RocketFlare_Overclock because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Rattletrap_RocketFlare_Overclock) == 0x19f8);
    };
};
