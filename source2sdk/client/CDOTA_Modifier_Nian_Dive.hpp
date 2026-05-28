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
        // Size: 0x1a38
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Nian_Dive : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t pounce_distance; // 0x19d8            
            float pounce_speed; // 0x19dc            
            float pounce_acceleration; // 0x19e0            
            std::int32_t pounce_radius; // 0x19e4            
            std::int32_t pounce_damage; // 0x19e8            
            std::int32_t stun_radius; // 0x19ec            
            float stun_duration; // 0x19f0            
            float leash_duration; // 0x19f4            
            float initial_delay; // 0x19f8            
            float landing_delay; // 0x19fc            
            float vertical_adjust; // 0x1a00            
            float vertical_adjust_max_distance; // 0x1a04            
            float vertical_adjust_min_distance; // 0x1a08            
            std::int32_t claw_damage; // 0x1a0c            
            std::int32_t claw_damage_radius; // 0x1a10            
            float claw_damage_delay; // 0x1a14            
            float claw_damage_duration; // 0x1a18            
            uint8_t _pad1a1c[0x4]; // 0x1a1c
            // m_vHitEntities has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_vHitEntities;
            char m_vHitEntities[0x18]; // 0x1a20            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Nian_Dive because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Nian_Dive) == 0x1a38);
    };
};
