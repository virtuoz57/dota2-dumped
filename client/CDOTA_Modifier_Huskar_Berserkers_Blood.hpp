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
        // Size: 0x19f8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Huskar_Berserkers_Blood : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t maximum_health_regen; // 0x19d8            
            std::int32_t maximum_attack_speed; // 0x19dc            
            std::int32_t maximum_magic_resist; // 0x19e0            
            std::int32_t hp_threshold_max; // 0x19e4            
            bool m_bIsActive; // 0x19e8            
            uint8_t _pad19e9[0x3]; // 0x19e9
            std::int32_t aura_effectiveness; // 0x19ec            
            source2sdk::client::ParticleIndex_t m_nFxHuskIndex; // 0x19f0            
            source2sdk::client::ParticleIndex_t m_nFxIndexA; // 0x19f4            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Huskar_Berserkers_Blood because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Huskar_Berserkers_Blood) == 0x19f8);
    };
};
