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
        // Size: 0x19f8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Viper_CorrosiveSkin_Slow : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t bonus_attack_speed; // 0x19d8            
            float damage; // 0x19dc            
            float effect_multiplier_distance; // 0x19e0            
            float effect_multiplier; // 0x19e4            
            std::int32_t bonus_status_resistance; // 0x19e8            
            std::int32_t nethertoxin_bonus_pct; // 0x19ec            
            bool m_bEffectMultiplied; // 0x19f0            
            uint8_t _pad19f1[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Viper_CorrosiveSkin_Slow because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Viper_CorrosiveSkin_Slow) == 0x19f8);
    };
};
