#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"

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
        class CDOTA_Modifier_PrimalBeast_Onslaught_Windup : public source2sdk::client::CDOTA_Buff
        {
        public:
            bool m_bReachedMax; // 0x19d8            
            bool m_bShouldCharge; // 0x19d9            
            uint8_t _pad19da[0x2]; // 0x19da
            float m_flLastOverheadTime; // 0x19dc            
            float m_flFacingTarget; // 0x19e0            
            Vector m_vAimTarget; // 0x19e4            
            source2sdk::client::ParticleIndex_t m_nCrosshairFX; // 0x19f0            
            float m_flChargeDuration; // 0x19f4            
            std::int32_t max_distance; // 0x19f8            
            float max_charge_time; // 0x19fc            
            float turn_rate; // 0x1a00            
            float base_power; // 0x1a04            
            std::int32_t charge_speed; // 0x1a08            
            uint8_t _pad1a0c[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_PrimalBeast_Onslaught_Windup because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_PrimalBeast_Onslaught_Windup) == 0x1a10);
    };
};
