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
        // Size: 0x1a10
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Marci_Bodyguarded : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t bodyguard_attack_range_buffer; // 0x19d8            
            float lifesteal_pct; // 0x19dc            
            std::int32_t bonus_damage; // 0x19e0            
            std::int32_t max_partner_penalty; // 0x19e4            
            std::int32_t creep_lifesteal_reduction_pct; // 0x19e8            
            std::int32_t shared_healing_percent; // 0x19ec            
            float shared_barrier; // 0x19f0            
            float shared_barrier_replenish_amount; // 0x19f4            
            float counter_cooldown; // 0x19f8            
            source2sdk::entity2::GameTime_t m_flLastCounterTime; // 0x19fc            
            bool bHasCountered; // 0x1a00            
            uint8_t _pad1a01[0x3]; // 0x1a01
            std::int32_t m_nDamageAbsorbed; // 0x1a04            
            // m_hPartner has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hPartner;
            char m_hPartner[0x4]; // 0x1a08            
            uint8_t _pad1a0c[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Marci_Bodyguarded because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Marci_Bodyguarded) == 0x1a10);
    };
};
