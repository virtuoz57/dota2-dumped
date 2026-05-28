#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/AttackRecord_t.hpp"
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_TemplarAssassin_Meld : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t bonus_damage; // 0x19d8            
            bool launched_attack; // 0x19dc            
            uint8_t _pad19dd[0x3]; // 0x19dd
            // m_hTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hTarget;
            char m_hTarget[0x4]; // 0x19e0            
            source2sdk::client::AttackRecord_t m_nAttackRecord; // 0x19e4            
            uint8_t _pad19e6[0x2]; // 0x19e6
            std::int32_t attack_range_bonus; // 0x19e8            
            std::int32_t attack_range_increase_max; // 0x19ec            
            float attack_range_increase_time; // 0x19f0            
            float m_fAttackRangeIncreaseSpeed; // 0x19f4            
            source2sdk::client::ParticleIndex_t m_nFXIndexAoE; // 0x19f8            
            float m_fElapsedTime; // 0x19fc            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_TemplarAssassin_Meld because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_TemplarAssassin_Meld) == 0x1a00);
    };
};
