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
        class CDOTA_Modifier_Furion_SpiritOfTheForest : public source2sdk::client::CDOTA_Buff
        {
        public:
            float damage_per_tree_pct; // 0x19d8            
            float radius_base; // 0x19dc            
            float multiplier; // 0x19e0            
            float radius_treant; // 0x19e4            
            std::int32_t m_nTreeAmount; // 0x19e8            
            float m_flMultiplierToUse; // 0x19ec            
            float m_flRadiusToUse; // 0x19f0            
            uint8_t _pad19f4[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Furion_SpiritOfTheForest because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Furion_SpiritOfTheForest) == 0x19f8);
    };
};
