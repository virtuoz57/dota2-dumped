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
        // Size: 0x1a30
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Wisp_Tether : public source2sdk::client::CDOTA_Buff
        {
        public:
            bool m_bInManaGained; // 0x19d8            
            uint8_t _pad19d9[0x3]; // 0x19d9
            // m_hTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hTarget;
            char m_hTarget[0x4]; // 0x19dc            
            // hStunnedEntities has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> hStunnedEntities;
            char hStunnedEntities[0x18]; // 0x19e0            
            float stun_duration; // 0x19f8            
            std::int32_t movespeed; // 0x19fc            
            std::int32_t self_bonus; // 0x1a00            
            bool m_bIsInRange; // 0x1a04            
            uint8_t _pad1a05[0x3]; // 0x1a05
            float radius; // 0x1a08            
            float latch_distance; // 0x1a0c            
            std::int32_t damage_absorb; // 0x1a10            
            float m_flHealthHealed; // 0x1a14            
            float m_flManaHealed; // 0x1a18            
            float tether_heal_amp; // 0x1a1c            
            float tether_mana_amp; // 0x1a20            
            source2sdk::entity2::GameTime_t m_flHealMessageTime; // 0x1a24            
            source2sdk::entity2::GameTime_t m_flManaMessageTime; // 0x1a28            
            source2sdk::client::ParticleIndex_t m_nTetherParticle; // 0x1a2c            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Wisp_Tether because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Wisp_Tether) == 0x1a30);
    };
};
