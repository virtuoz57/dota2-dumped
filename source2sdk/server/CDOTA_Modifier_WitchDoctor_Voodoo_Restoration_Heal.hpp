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
        class CDOTA_Modifier_WitchDoctor_Voodoo_Restoration_Heal : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t heal; // 0x19d8            
            float mana_per_second; // 0x19dc            
            float heal_interval; // 0x19e0            
            std::int32_t does_heal_all_allies; // 0x19e4            
            std::int32_t does_damage; // 0x19e8            
            std::int32_t self_only_heal_percentage; // 0x19ec            
            float m_flTotalHealing; // 0x19f0            
            uint8_t _pad19f4[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_WitchDoctor_Voodoo_Restoration_Heal because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_WitchDoctor_Voodoo_Restoration_Heal) == 0x19f8);
    };
};
