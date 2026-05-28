#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/server/CDOTA_Buff_Item.hpp"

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
        // Size: 0x1a70
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Item_SpecialistsArray : public source2sdk::server::CDOTA_Buff_Item
        {
        public:
            std::int32_t agility; // 0x19d8            
            std::int32_t damage; // 0x19dc            
            std::int32_t proc_chance; // 0x19e0            
            std::int32_t proc_dmg_pct; // 0x19e4            
            std::int32_t count; // 0x19e8            
            std::int32_t secondary_target_range_bonus; // 0x19ec            
            std::int32_t secondary_target_angle; // 0x19f0            
            std::int32_t base_proc_dmg; // 0x19f4            
            bool m_bTriggered; // 0x19f8            
            uint8_t _pad19f9[0x77];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Item_SpecialistsArray because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Item_SpecialistsArray) == 0x1a70);
    };
};
