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
        // Size: 0x19f0
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Watcher_State : public source2sdk::client::CDOTA_Buff
        {
        public:
            uint8_t _pad19d8[0x4]; // 0x19d8
            std::int32_t m_nOwningTeamNumber; // 0x19dc            
            bool m_bHasSentFirstReady; // 0x19e0            
            uint8_t _pad19e1[0x3]; // 0x19e1
            source2sdk::entity2::GameTime_t m_flNextReadyTime; // 0x19e4            
            std::uint32_t m_uFoWVisibilityMask; // 0x19e8            
            std::int32_t m_nCapturingUnitCount; // 0x19ec            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Watcher_State because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Watcher_State) == 0x19f0);
    };
};
