#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
namespace source2sdk
{
    namespace client
    {
        struct C_BaseEntity;
    };
};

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
        class CDOTA_Modifier_PhantomAssassin_BlurActive : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t radius; // 0x19d8            
            float fade_duration; // 0x19dc            
            std::int32_t break_on_attack; // 0x19e0            
            bool m_bDestroyNext; // 0x19e4            
            uint8_t _pad19e5[0x3]; // 0x19e5
            std::int32_t manacost_reduction_during_blur_pct; // 0x19e8            
            // m_hVisibleEntity has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hVisibleEntity;
            char m_hVisibleEntity[0x4]; // 0x19ec            
            float m_flCountdown; // 0x19f0            
            float buff_duration_after_break; // 0x19f4            
            float active_movespeed_bonus; // 0x19f8            
            source2sdk::entity2::GameTime_t m_rtLastTime; // 0x19fc            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_PhantomAssassin_BlurActive because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_PhantomAssassin_BlurActive) == 0x1a00);
    };
};
