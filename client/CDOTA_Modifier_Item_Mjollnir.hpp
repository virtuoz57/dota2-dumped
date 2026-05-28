#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/AttackRecord_t.hpp"
#include "source2sdk/client/CDOTA_Buff_Item.hpp"
#include "source2sdk/client/CountdownTimer.hpp"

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
        // Size: 0x1a30
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Item_Mjollnir : public source2sdk::client::CDOTA_Buff_Item
        {
        public:
            std::int32_t bonus_damage; // 0x19d8            
            std::int32_t bonus_attack_speed; // 0x19dc            
            std::int32_t chain_chance; // 0x19e0            
            std::int32_t chain_strikes; // 0x19e4            
            std::int32_t chain_damage; // 0x19e8            
            std::int32_t chain_radius; // 0x19ec            
            std::int32_t chain_damage_per_charge; // 0x19f0            
            std::int32_t max_charges; // 0x19f4            
            float chain_cooldown; // 0x19f8            
            uint8_t _pad19fc[0x4]; // 0x19fc
            // m_InFlightAttackRecords has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::AttackRecord_t> m_InFlightAttackRecords;
            char m_InFlightAttackRecords[0x18]; // 0x1a00            
            source2sdk::client::CountdownTimer m_ChainTimer; // 0x1a18            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Item_Mjollnir because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Item_Mjollnir) == 0x1a30);
    };
};
