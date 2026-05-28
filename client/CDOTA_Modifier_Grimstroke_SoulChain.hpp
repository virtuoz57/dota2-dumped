#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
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
        // Size: 0x1a18
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Grimstroke_SoulChain : public source2sdk::client::CDOTA_Buff
        {
        public:
            // m_hPartner has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hPartner;
            char m_hPartner[0x4]; // 0x19d8            
            bool m_bIsPrimary; // 0x19dc            
            bool m_bEscaped; // 0x19dd            
            bool m_bTethered; // 0x19de            
            uint8_t _pad19df[0x1]; // 0x19df
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x19e0            
            source2sdk::client::ParticleIndex_t m_nFXIndexA; // 0x19e4            
            source2sdk::client::ParticleIndex_t m_nFXIndexB; // 0x19e8            
            bool m_bStartedLeashSound; // 0x19ec            
            uint8_t _pad19ed[0x3]; // 0x19ed
            float m_fLeashDistance; // 0x19f0            
            source2sdk::entity2::GameTime_t m_fOriginalStartTime; // 0x19f4            
            source2sdk::client::ParticleIndex_t m_nOverheadFXIndex; // 0x19f8            
            float chain_latch_radius; // 0x19fc            
            float chain_break_distance; // 0x1a00            
            float leash_limit_multiplier; // 0x1a04            
            float chain_duration; // 0x1a08            
            float creep_duration_pct; // 0x1a0c            
            std::int32_t bonus_reflected_spell_damage; // 0x1a10            
            uint8_t _pad1a14[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Grimstroke_SoulChain because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Grimstroke_SoulChain) == 0x1a18);
    };
};
