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
        // Size: 0x19f8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_FlaskHealing : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t health_regen; // 0x19d8            
            std::int32_t break_on_hero_damage; // 0x19dc            
            bool half_heal; // 0x19e0            
            uint8_t _pad19e1[0x3]; // 0x19e1
            float m_fHealingDone; // 0x19e4            
            float m_fUseSpeed; // 0x19e8            
            uint8_t _pad19ec[0x4]; // 0x19ec
            CUtlString m_sAbilityClassname; // 0x19f0            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_FlaskHealing because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_FlaskHealing) == 0x19f8);
    };
};
