#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"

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
        // Size: 0x19e8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Aghsfort_TempBuff_CorpseExplosion_Debuff : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t corpse_explosion_radius; // 0x19d8            
            std::int32_t corpse_explosion_damage_pct; // 0x19dc            
            std::int32_t corpse_explosion_chance_pct; // 0x19e0            
            uint8_t _pad19e4[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Aghsfort_TempBuff_CorpseExplosion_Debuff because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Aghsfort_TempBuff_CorpseExplosion_Debuff) == 0x19e8);
    };
};
