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
        // Size: 0x1a20
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_ArcWarden_SparkWraith_Thinker : public source2sdk::client::CDOTA_Buff
        {
        public:
            float radius; // 0x19d8            
            float wraith_vision_radius; // 0x19dc            
            std::int32_t wraith_speed; // 0x19e0            
            uint8_t _pad19e4[0x14]; // 0x19e4
            float activation_delay; // 0x19f8            
            float think_interval; // 0x19fc            
            float m_flSparkDamage; // 0x1a00            
            std::int32_t m_nViewerID; // 0x1a04            
            std::int32_t m_nViewerTeam; // 0x1a08            
            bool m_bActive; // 0x1a0c            
            uint8_t _pad1a0d[0x3]; // 0x1a0d
            std::int32_t maximum_targets; // 0x1a10            
            float second_wraith_damage_pct; // 0x1a14            
            float second_wraith_speed_pct; // 0x1a18            
            uint8_t _pad1a1c[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_ArcWarden_SparkWraith_Thinker because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_ArcWarden_SparkWraith_Thinker) == 0x1a20);
    };
};
