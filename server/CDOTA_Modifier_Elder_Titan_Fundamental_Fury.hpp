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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Elder_Titan_Fundamental_Fury : public source2sdk::client::CDOTA_Buff
        {
        public:
            float move_pct_creeps; // 0x19d8            
            float move_pct_heroes; // 0x19dc            
            float armor_creeps; // 0x19e0            
            float armor_heroes; // 0x19e4            
            float move_pct_cap; // 0x19e8            
            std::int32_t m_nCreepsHit; // 0x19ec            
            std::int32_t m_nHeroesHit; // 0x19f0            
            float m_fSpeedPercentage; // 0x19f4            
            std::int32_t m_nDamage; // 0x19f8            
            std::int32_t m_nArmor; // 0x19fc            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Elder_Titan_Fundamental_Fury because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Elder_Titan_Fundamental_Fury) == 0x1a00);
    };
};
