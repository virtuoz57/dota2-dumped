#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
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
        // Size: 0x19f8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_GlimmerCape_Fade : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t active_movement_speed; // 0x19d8            
            std::int32_t barrier_block; // 0x19dc            
            std::int32_t barrier_amount; // 0x19e0            
            float initial_fade_delay; // 0x19e4            
            float secondary_fade_delay; // 0x19e8            
            float m_flFadeTime; // 0x19ec            
            float m_flCurentFadeDelay; // 0x19f0            
            source2sdk::entity2::GameTime_t m_flLastActionTime; // 0x19f4            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_GlimmerCape_Fade because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_GlimmerCape_Fade) == 0x19f8);
    };
};
