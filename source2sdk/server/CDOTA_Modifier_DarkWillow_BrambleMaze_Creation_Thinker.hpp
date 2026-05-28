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
        class CDOTA_Modifier_DarkWillow_BrambleMaze_Creation_Thinker : public source2sdk::client::CDOTA_Buff
        {
        public:
            float latch_creation_interval; // 0x19d8            
            float initial_creation_delay; // 0x19dc            
            std::int32_t placement_count; // 0x19e0            
            float placement_duration; // 0x19e4            
            float extra_brambles_placement_duration; // 0x19e8            
            std::int32_t m_iBramblesIndex; // 0x19ec            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_DarkWillow_BrambleMaze_Creation_Thinker because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_DarkWillow_BrambleMaze_Creation_Thinker) == 0x19f0);
    };
};
