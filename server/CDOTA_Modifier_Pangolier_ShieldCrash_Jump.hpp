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
        // Size: 0x1a10
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Pangolier_ShieldCrash_Jump : public source2sdk::client::CDOTA_Buff
        {
        public:
            float jump_duration; // 0x19d8            
            float jump_duration_gyroshell; // 0x19dc            
            std::int32_t jump_height; // 0x19e0            
            std::int32_t jump_height_gyroshell; // 0x19e4            
            float m_flStartZ; // 0x19e8            
            float m_flCurTime; // 0x19ec            
            float m_flJumpDuration; // 0x19f0            
            float m_flJumpHeight; // 0x19f4            
            std::int32_t jump_horizontal_distance; // 0x19f8            
            Vector m_vTargetHorizontalDirection; // 0x19fc            
            float m_flPreviousElapsedTime; // 0x1a08            
            uint8_t _pad1a0c[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Pangolier_ShieldCrash_Jump because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Pangolier_ShieldCrash_Jump) == 0x1a10);
    };
};
