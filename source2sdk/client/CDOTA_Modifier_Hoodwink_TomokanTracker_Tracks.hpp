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
        // Size: 0x1a18
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Hoodwink_TomokanTracker_Tracks : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t search_radius; // 0x19d8            
            float trail_duration; // 0x19dc            
            float trail_interval; // 0x19e0            
            float trail_history_duration; // 0x19e4            
            uint8_t _pad19e8[0x30];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Hoodwink_TomokanTracker_Tracks because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Hoodwink_TomokanTracker_Tracks) == 0x1a18);
    };
};
