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
        class CDOTA_Modifier_SkeletonKing_SpectralBladeIntrinsic : public source2sdk::client::CDOTA_Buff
        {
        public:
            float vampiric_aura; // 0x19d8            
            std::int32_t creep_lifesteal_reduction_pct; // 0x19dc            
            float cursed_damage; // 0x19e0            
            float cursed_damage_pct; // 0x19e4            
            float curse_cooldown; // 0x19e8            
            float curse_cooldown_creep; // 0x19ec            
            float curse_delay; // 0x19f0            
            uint8_t _pad19f4[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_SkeletonKing_SpectralBladeIntrinsic because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_SkeletonKing_SpectralBladeIntrinsic) == 0x19f8);
    };
};
