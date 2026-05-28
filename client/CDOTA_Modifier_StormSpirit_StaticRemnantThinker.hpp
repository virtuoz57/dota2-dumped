#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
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
        // Size: 0x1a10
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_StormSpirit_StaticRemnantThinker : public source2sdk::client::CDOTA_Buff
        {
        public:
            float static_remnant_radius; // 0x19d8            
            float static_remnant_damage_radius; // 0x19dc            
            float static_remnant_damage; // 0x19e0            
            float static_remnant_delay; // 0x19e4            
            float static_remnant_travel_speed; // 0x19e8            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x19ec            
            std::int32_t m_iSearchRadius; // 0x19f0            
            std::int32_t m_iDamageRadius; // 0x19f4            
            bool m_bDoesMove; // 0x19f8            
            bool m_bReachedTargetLocation; // 0x19f9            
            uint8_t _pad19fa[0x2]; // 0x19fa
            Vector m_vTargetLocation; // 0x19fc            
            source2sdk::entity2::GameTime_t m_flCreateTime; // 0x1a08            
            source2sdk::entity2::GameTime_t m_flLastMoveTime; // 0x1a0c            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_StormSpirit_StaticRemnantThinker because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_StormSpirit_StaticRemnantThinker) == 0x1a10);
    };
};
