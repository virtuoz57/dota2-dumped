#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff_Item.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"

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
        class CDOTA_Modifier_Item_Stormcrafter : public source2sdk::client::CDOTA_Buff_Item
        {
        public:
            source2sdk::entity2::GameTime_t m_flNextHit; // 0x19d8            
            std::int32_t passive_movement_bonus; // 0x19dc            
            float range; // 0x19e0            
            std::int32_t damage; // 0x19e4            
            float slow_duration; // 0x19e8            
            float bonus_mana_regen; // 0x19ec            
            std::int32_t max_targets; // 0x19f0            
            uint8_t _pad19f4[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Item_Stormcrafter because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Item_Stormcrafter) == 0x19f8);
    };
};
