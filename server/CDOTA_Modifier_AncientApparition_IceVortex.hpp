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
        class CDOTA_Modifier_AncientApparition_IceVortex : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t spell_resist_pct; // 0x19d8            
            std::int32_t drag_speed; // 0x19dc            
            float aura_origin_x; // 0x19e0            
            float aura_origin_y; // 0x19e4            
            std::int32_t movement_speed_pct; // 0x19e8            
            std::int32_t shard_attack_speed_reduction; // 0x19ec            
            std::int32_t damage_per_second; // 0x19f0            
            Vector m_vCenter; // 0x19f4            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_AncientApparition_IceVortex because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_AncientApparition_IceVortex) == 0x1a00);
    };
};
