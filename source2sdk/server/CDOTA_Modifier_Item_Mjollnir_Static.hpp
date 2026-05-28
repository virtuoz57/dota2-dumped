#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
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
        // Size: 0x1a28
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Item_Mjollnir_Static : public source2sdk::client::CDOTA_Buff
        {
        public:
            uint8_t _pad19d8[0x14]; // 0x19d8
            std::int32_t static_chance; // 0x19ec            
            std::int32_t static_strikes; // 0x19f0            
            std::int32_t static_damage; // 0x19f4            
            std::int32_t static_primary_radius; // 0x19f8            
            std::int32_t static_seconary_radius; // 0x19fc            
            std::int32_t static_radius; // 0x1a00            
            float static_cooldown; // 0x1a04            
            std::int32_t chain_damage_per_charge; // 0x1a08            
            uint8_t _pad1a0c[0x4]; // 0x1a0c
            source2sdk::server::CountdownTimer m_StaticTimer; // 0x1a10            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Item_Mjollnir_Static because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Item_Mjollnir_Static) == 0x1a28);
    };
};
