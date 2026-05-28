#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"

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
        // Size: 0x1a18
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Lion_ManaDrain : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t mana_per_second; // 0x19d8            
            std::int32_t break_distance; // 0x19dc            
            float tick_interval; // 0x19e0            
            std::int32_t movespeed; // 0x19e4            
            std::int32_t damage_pct; // 0x19e8            
            std::int32_t ally_pct; // 0x19ec            
            std::int32_t movespeed_bonus_when_empty_pct; // 0x19f0            
            source2sdk::entity2::GameTime_t m_fAppliedTime; // 0x19f4            
            std::int32_t m_nTotalManaDrained; // 0x19f8            
            std::int32_t m_nSelfBuffSerialNumber; // 0x19fc            
            std::int32_t m_nTargetDebuffSerialNumber; // 0x1a00            
            uint8_t _pad1a04[0x14];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Lion_ManaDrain because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Lion_ManaDrain) == 0x1a18);
    };
};
