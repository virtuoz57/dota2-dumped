#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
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
        // Size: 0x19f8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Shredder_Reactive_Armor : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t stack_limit; // 0x19d8            
            float stack_duration; // 0x19dc            
            std::int32_t stacks_per_hero_attack; // 0x19e0            
            source2sdk::entity2::GameTime_t m_flStackDieTime; // 0x19e4            
            source2sdk::client::ParticleIndex_t m_pFXIndex[4]; // 0x19e8            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Shredder_Reactive_Armor because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Shredder_Reactive_Armor) == 0x19f8);
    };
};
