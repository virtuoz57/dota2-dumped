#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"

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
        class CDOTA_Modifier_Life_Stealer_Ghoul_Frenzy : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t attack_speed_bonus; // 0x19d8            
            float movement_speed_bonus; // 0x19dc            
            std::int32_t bonus_hp_per_creep; // 0x19e0            
            std::int32_t bonus_hp_per_hero; // 0x19e4            
            std::int32_t m_nTotalBonusHP; // 0x19e8            
            uint8_t _pad19ec[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Life_Stealer_Ghoul_Frenzy because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Life_Stealer_Ghoul_Frenzy) == 0x19f0);
    };
};
