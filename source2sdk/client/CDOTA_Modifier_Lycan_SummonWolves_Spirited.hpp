#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Modifier_Invisible.hpp"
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
        // Size: 0x1a20
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Lycan_SummonWolves_Spirited : public source2sdk::client::CDOTA_Modifier_Invisible
        {
        public:
            // m_hOwner has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hOwner;
            char m_hOwner[0x4]; // 0x19e8            
            std::int32_t wolf_index; // 0x19ec            
            std::int32_t back_distance; // 0x19f0            
            std::int32_t side_distance; // 0x19f4            
            Vector m_vecDesiredPosition; // 0x19f8            
            std::int32_t m_iBackOffsetFactor; // 0x1a04            
            bool m_bRightWolf; // 0x1a08            
            uint8_t _pad1a09[0x3]; // 0x1a09
            float invis_level; // 0x1a0c            
            std::int32_t model_scale; // 0x1a10            
            bool m_bInitialized; // 0x1a14            
            bool m_bDeathFxTriggered; // 0x1a15            
            uint8_t _pad1a16[0x2]; // 0x1a16
            float death_fx_time; // 0x1a18            
            uint8_t _pad1a1c[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Lycan_SummonWolves_Spirited because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Lycan_SummonWolves_Spirited) == 0x1a20);
    };
};
