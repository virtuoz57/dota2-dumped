#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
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
        // Size: 0x1a28
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Dawnbreaker_Luminosity_Attack_Buff : public source2sdk::client::CDOTA_Buff
        {
        public:
            bool m_bIsBuffedAttack; // 0x19d8            
            uint8_t _pad19d9[0x3]; // 0x19d9
            std::int32_t heal_pct; // 0x19dc            
            std::int32_t bonus_damage; // 0x19e0            
            float heal_radius; // 0x19e4            
            std::int32_t heal_from_creeps; // 0x19e8            
            std::int32_t allied_healing_pct; // 0x19ec            
            bool triggered_by_celestial_hammer; // 0x19f0            
            uint8_t _pad19f1[0x7]; // 0x19f1
            // hTargets has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> hTargets;
            char hTargets[0x18]; // 0x19f8            
            float m_flTotalToHeal; // 0x1a10            
            bool m_bHasProccedCooldownReduction; // 0x1a14            
            uint8_t _pad1a15[0x3]; // 0x1a15
            float cooldown_reduction; // 0x1a18            
            float movespeed_bonus_duration; // 0x1a1c            
            float movespeed_bonus_from_creeps; // 0x1a20            
            bool m_bShouldRecreate; // 0x1a24            
            uint8_t _pad1a25[0x3];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Dawnbreaker_Luminosity_Attack_Buff because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Dawnbreaker_Luminosity_Attack_Buff) == 0x1a28);
    };
};
