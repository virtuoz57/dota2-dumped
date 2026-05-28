#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/server/CountdownTimer.hpp"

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
        // Size: 0x1a40
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Item_Conjurers_Catalyst : public source2sdk::client::CDOTA_Buff
        {
        public:
            float damage_aoe; // 0x19d8            
            float damage; // 0x19dc            
            float damage_creep; // 0x19e0            
            float cooldown; // 0x19e4            
            float duration; // 0x19e8            
            std::int32_t damage_threshold; // 0x19ec            
            bool has_hands; // 0x19f0            
            uint8_t _pad19f1[0x3]; // 0x19f1
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x19f4            
            source2sdk::client::ParticleIndex_t m_nFXIndexB; // 0x19f8            
            uint8_t _pad19fc[0x4]; // 0x19fc
            source2sdk::server::CountdownTimer m_OverheatTimer; // 0x1a00            
            uint8_t _pad1a18[0x28];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Item_Conjurers_Catalyst because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Item_Conjurers_Catalyst) == 0x1a40);
    };
};
