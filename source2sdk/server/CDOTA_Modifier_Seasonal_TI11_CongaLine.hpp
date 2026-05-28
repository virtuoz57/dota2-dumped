#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
namespace source2sdk
{
    namespace server
    {
        struct CDOTA_BaseNPC;
    };
};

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
        // Size: 0x1a48
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Seasonal_TI11_CongaLine : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t NUM_SOUNDS; // 0x19d8            
            float dance_interval; // 0x19dc            
            float gesture_duration; // 0x19e0            
            float catch_up_distance; // 0x19e4            
            float slow_duration; // 0x19e8            
            float slow_amount; // 0x19ec            
            std::int32_t m_nGesture; // 0x19f0            
            uint8_t _pad19f4[0x4]; // 0x19f4
            // m_vecDancers has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::server::CDOTA_BaseNPC>> m_vecDancers;
            char m_vecDancers[0x18]; // 0x19f8            
            uint8_t _pad1a10[0x30]; // 0x1a10
            bool m_bIsGesturing; // 0x1a40            
            uint8_t _pad1a41[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Seasonal_TI11_CongaLine because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Seasonal_TI11_CongaLine) == 0x1a48);
    };
};
