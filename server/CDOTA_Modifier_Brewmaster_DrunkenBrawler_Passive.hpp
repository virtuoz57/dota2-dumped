#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/AttackRecord_t.hpp"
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
        // Size: 0x1a20
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Brewmaster_DrunkenBrawler_Passive : public source2sdk::client::CDOTA_Buff
        {
        public:
            float bonus_armor; // 0x19d8            
            float magic_resist; // 0x19dc            
            float dodge_chance; // 0x19e0            
            float bonus_move_speed; // 0x19e4            
            float crit_chance; // 0x19e8            
            float crit_multiplier; // 0x19ec            
            float attack_speed; // 0x19f0            
            float brewed_up_duration; // 0x19f4            
            float brewed_up_duration_extend; // 0x19f8            
            float brewed_up_bonus; // 0x19fc            
            bool m_bBrewedUp; // 0x1a00            
            uint8_t _pad1a01[0x7]; // 0x1a01
            // m_InFlightAttackRecords has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::AttackRecord_t> m_InFlightAttackRecords;
            char m_InFlightAttackRecords[0x18]; // 0x1a08            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Brewmaster_DrunkenBrawler_Passive because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Brewmaster_DrunkenBrawler_Passive) == 0x1a20);
    };
};
