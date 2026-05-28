#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"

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
        class CDOTA_Modifier_Enigma_BlackHole_Pull : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t pull_speed; // 0x19d8            
            float radius; // 0x19dc            
            float damage; // 0x19e0            
            float tick_rate; // 0x19e4            
            float pull_rotate_speed; // 0x19e8            
            float animation_rate; // 0x19ec            
            float scepter_pct_damage; // 0x19f0            
            float m_flBlackHoleDuration; // 0x19f4            
            float m_flBlackHoleCreationTime; // 0x19f8            
            source2sdk::entity2::GameTime_t m_flDamageTick; // 0x19fc            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Enigma_BlackHole_Pull because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Enigma_BlackHole_Pull) == 0x1a00);
    };
};
