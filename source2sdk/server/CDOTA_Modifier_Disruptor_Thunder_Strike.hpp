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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Disruptor_Thunder_Strike : public source2sdk::client::CDOTA_Buff
        {
        public:
            float strike_interval; // 0x19d8            
            float radius; // 0x19dc            
            std::int32_t strike_damage; // 0x19e0            
            std::int32_t strike_damage_bonus; // 0x19e4            
            std::int32_t hits_units_inside_kinetic; // 0x19e8            
            source2sdk::entity2::GameTime_t m_flGroundDelayEndTime; // 0x19ec            
            bool is_thinker; // 0x19f0            
            bool m_bTransferred; // 0x19f1            
            uint8_t _pad19f2[0x2]; // 0x19f2
            std::int32_t m_nThinkerViewer; // 0x19f4            
            std::int32_t m_nThinkerViewerTeam; // 0x19f8            
            std::int32_t m_nStrikeCount; // 0x19fc            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Disruptor_Thunder_Strike because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Disruptor_Thunder_Strike) == 0x1a00);
    };
};
