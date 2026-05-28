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
        // Size: 0x19f0
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Item_HydrasBreath_Thinker : public source2sdk::client::CDOTA_Buff
        {
        public:
            float ground_duration; // 0x19d8            
            float poison_duration; // 0x19dc            
            float damage; // 0x19e0            
            float radius; // 0x19e4            
            bool m_bDelayed; // 0x19e8            
            bool m_bAttackLanded; // 0x19e9            
            uint8_t _pad19ea[0x2]; // 0x19ea
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x19ec            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Item_HydrasBreath_Thinker because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Item_HydrasBreath_Thinker) == 0x19f0);
    };
};
