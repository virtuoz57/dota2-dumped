#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/AttackRecord_t.hpp"
#include "source2sdk/client/CDOTA_Buff.hpp"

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
        // Size: 0x1a10
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Kez_Katana : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t katana_attack_range; // 0x19d8            
            float katana_base_attack_time; // 0x19dc            
            std::int32_t katana_agility_bonus_base_damage; // 0x19e0            
            std::int32_t katana_bleed_attack_damage_pct; // 0x19e4            
            std::int32_t katana_base_ms; // 0x19e8            
            float katana_bleed_duration; // 0x19ec            
            std::int32_t katana_swap_bonus_damage; // 0x19f0            
            float impale_duration; // 0x19f4            
            std::int32_t bleed_as_rupture_pct; // 0x19f8            
            std::int32_t max_stacks; // 0x19fc            
            std::int32_t m_nBonusPreAttackDamage; // 0x1a00            
            bool m_bBackstab; // 0x1a04            
            uint8_t _pad1a05[0x3]; // 0x1a05
            float m_flStacksForLifesteal; // 0x1a08            
            source2sdk::client::AttackRecord_t m_nImpaleStartAttackRecord; // 0x1a0c            
            source2sdk::client::AttackRecord_t m_nImpaleEndAttackRecord; // 0x1a0e            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Kez_Katana because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Kez_Katana) == 0x1a10);
    };
};
