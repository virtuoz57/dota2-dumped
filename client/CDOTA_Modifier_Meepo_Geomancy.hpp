#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
namespace source2sdk
{
    namespace client
    {
        struct C_BaseEntity;
    };
};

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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Meepo_Geomancy : public source2sdk::client::CDOTA_Buff
        {
        public:
            float tree_regen; // 0x19d8            
            float tree_radius; // 0x19dc            
            float dirt_move_speed; // 0x19e0            
            float water_move_slow; // 0x19e4            
            float water_slow_duration; // 0x19e8            
            float m_flTreeRegen; // 0x19ec            
            float m_flDirtMoveSpeed; // 0x19f0            
            float m_flWaterMoveSlow; // 0x19f4            
            // m_hPrimeDivided has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hPrimeDivided;
            char m_hPrimeDivided[0x4]; // 0x19f8            
            uint8_t _pad19fc[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Meepo_Geomancy because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Meepo_Geomancy) == 0x1a00);
    };
};
