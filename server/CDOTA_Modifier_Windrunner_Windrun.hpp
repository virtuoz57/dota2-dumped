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
        class CDOTA_Modifier_Windrunner_Windrun : public source2sdk::client::CDOTA_Buff
        {
        public:
            float radius; // 0x19d8            
            std::int32_t scepter_radius; // 0x19dc            
            std::int32_t movespeed_bonus_pct; // 0x19e0            
            bool m_bDispellable; // 0x19e4            
            uint8_t _pad19e5[0x3]; // 0x19e5
            std::int32_t physical_damage_pct; // 0x19e8            
            uint8_t _pad19ec[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Windrunner_Windrun because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Windrunner_Windrun) == 0x19f0);
    };
};
