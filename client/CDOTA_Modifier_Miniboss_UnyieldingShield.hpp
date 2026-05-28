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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Miniboss_UnyieldingShield : public source2sdk::client::CDOTA_Buff
        {
        public:
            float damage_absorb; // 0x19d8            
            float regen_per_second; // 0x19dc            
            float regen_bonus_per_interval; // 0x19e0            
            std::int32_t status_resistance; // 0x19e4            
            bool smaller_shield; // 0x19e8            
            uint8_t _pad19e9[0x3]; // 0x19e9
            float m_flDamageAbsorbed; // 0x19ec            
            source2sdk::entity2::GameTime_t m_timeLastTick; // 0x19f0            
            source2sdk::client::ParticleIndex_t nFXIndex; // 0x19f4            
            std::int32_t m_nVisualTeam; // 0x19f8            
            uint8_t _pad19fc[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Miniboss_UnyieldingShield because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Miniboss_UnyieldingShield) == 0x1a00);
    };
};
