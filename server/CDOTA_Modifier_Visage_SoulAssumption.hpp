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
        // Size: 0x1a20
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Visage_SoulAssumption : public source2sdk::client::CDOTA_Buff
        {
        public:
            float radius; // 0x19d8            
            std::int32_t stack_limit; // 0x19dc            
            std::int32_t damage_limit; // 0x19e0            
            float stack_duration; // 0x19e4            
            float damage_min; // 0x19e8            
            float damage_max; // 0x19ec            
            source2sdk::client::ParticleIndex_t m_nFxIndexA; // 0x19f0            
            source2sdk::client::ParticleIndex_t m_nFxIndexB; // 0x19f4            
            std::int32_t iCur_stack; // 0x19f8            
            uint8_t _pad19fc[0x1c]; // 0x19fc
            float m_fTotalDamage; // 0x1a18            
            uint8_t _pad1a1c[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Visage_SoulAssumption because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Visage_SoulAssumption) == 0x1a20);
    };
};
