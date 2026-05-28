#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"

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
        // Size: 0x1a08
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Shredder_ReactiveArmor_Bomb : public source2sdk::client::CDOTA_Buff
        {
        public:
            float initial_shield; // 0x19d8            
            float max_shield; // 0x19dc            
            float shield_per_sec; // 0x19e0            
            float shield_per_sec_per_enemy; // 0x19e4            
            float duration; // 0x19e8            
            float base_explosion; // 0x19ec            
            float radius; // 0x19f0            
            float explosion_radius; // 0x19f4            
            std::int32_t m_nDamageAbsorbed; // 0x19f8            
            source2sdk::entity2::GameTime_t m_timeLastTick; // 0x19fc            
            source2sdk::entity2::GameTime_t m_StartTime; // 0x1a00            
            std::int32_t m_nLastParticleTime; // 0x1a04            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Shredder_ReactiveArmor_Bomb because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Shredder_ReactiveArmor_Bomb) == 0x1a08);
    };
};
