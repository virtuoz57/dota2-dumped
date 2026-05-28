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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Crystal_Maiden_Crystal_Clone : public source2sdk::client::CDOTA_Buff
        {
        public:
            float hop_duration; // 0x19d8            
            std::int32_t hop_distance; // 0x19dc            
            float m_flCurTime; // 0x19e0            
            float m_flEndTime; // 0x19e4            
            float target_x; // 0x19e8            
            float target_y; // 0x19ec            
            Vector m_vTargetHorizontalDirection; // 0x19f0            
            uint8_t _pad19fc[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Crystal_Maiden_Crystal_Clone because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Crystal_Maiden_Crystal_Clone) == 0x1a00);
    };
};
