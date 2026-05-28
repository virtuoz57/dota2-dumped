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
        class CDOTA_Modifier_Nevermore_FeastOfSouls_Collection : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t max_collection_count; // 0x19d8            
            std::int32_t soul_collection_per_interval; // 0x19dc            
            float soul_collection_radius; // 0x19e0            
            float soul_collection_interval; // 0x19e4            
            std::int32_t soul_collection_per_hero; // 0x19e8            
            std::int32_t soul_collection_per_creep; // 0x19ec            
            std::int32_t bonus_attack_speed; // 0x19f0            
            std::int32_t cast_speed_pct; // 0x19f4            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Nevermore_FeastOfSouls_Collection because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Nevermore_FeastOfSouls_Collection) == 0x19f8);
    };
};
