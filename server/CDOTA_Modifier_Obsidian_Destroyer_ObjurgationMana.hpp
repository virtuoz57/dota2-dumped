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
        class CDOTA_Modifier_Obsidian_Destroyer_ObjurgationMana : public source2sdk::client::CDOTA_Buff
        {
        public:
            float bonus_mana; // 0x19d8            
            float automatic_trigger_cd; // 0x19dc            
            float automatic_trigger_threshold; // 0x19e0            
            float mana_to_barrier; // 0x19e4            
            float barrier_flat; // 0x19e8            
            float barrier_duration; // 0x19ec            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Obsidian_Destroyer_ObjurgationMana because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Obsidian_Destroyer_ObjurgationMana) == 0x19f0);
    };
};
