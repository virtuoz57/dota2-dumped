#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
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
        // Size: 0x1a10
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Ringmaster_UnicycleMovement : public source2sdk::client::CDOTA_Buff
        {
        public:
            float max_speed; // 0x19d8            
            float acceleration; // 0x19dc            
            float turn_rate_min; // 0x19e0            
            float turn_rate_max; // 0x19e4            
            float impact_radius; // 0x19e8            
            float tree_impact_speed_divisor; // 0x19ec            
            float knockback_distance; // 0x19f0            
            float damage_threshold; // 0x19f4            
            float damage_grace_period; // 0x19f8            
            float m_flCurrentSpeed; // 0x19fc            
            float m_bCrashScheduled; // 0x1a00            
            float m_flDesiredYaw; // 0x1a04            
            source2sdk::client::ParticleIndex_t m_nMaxSpeedFXIndex; // 0x1a08            
            // m_hUnicycle has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hUnicycle;
            char m_hUnicycle[0x4]; // 0x1a0c            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Ringmaster_UnicycleMovement because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Ringmaster_UnicycleMovement) == 0x1a10);
    };
};
