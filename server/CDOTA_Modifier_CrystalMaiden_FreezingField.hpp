#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
namespace source2sdk
{
    namespace server
    {
        struct CBaseEntity;
    };
};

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
        // Size: 0x1a70
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_CrystalMaiden_FreezingField : public source2sdk::client::CDOTA_Buff
        {
        public:
            float radius; // 0x19d8            
            std::int32_t damage; // 0x19dc            
            std::int32_t bonus_armor; // 0x19e0            
            float explosion_interval; // 0x19e4            
            float shard_bonus_explosion; // 0x19e8            
            float explosion_radius; // 0x19ec            
            float slow_duration; // 0x19f0            
            std::int32_t explosion_min_dist; // 0x19f4            
            float explosion_max_dist; // 0x19f8            
            float frostbite_delay; // 0x19fc            
            source2sdk::entity2::GameTime_t m_fLastTick; // 0x1a00            
            float m_fTimeAccumulator; // 0x1a04            
            std::int32_t m_iExplosionCount; // 0x1a08            
            std::int32_t m_iExplosionTotalCount; // 0x1a0c            
            std::int32_t m_iExplosionQuadrant; // 0x1a10            
            std::int32_t m_iExplosionDistance; // 0x1a14            
            std::int32_t shard_self_movement_speed_slow_pct; // 0x1a18            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x1a1c            
            uint8_t _pad1a20[0x18]; // 0x1a20
            // m_hHitEntities has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::server::CBaseEntity>> m_hHitEntities;
            char m_hHitEntities[0x18]; // 0x1a38            
            // m_hHitHeroes has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::server::CBaseEntity>> m_hHitHeroes;
            char m_hHitHeroes[0x18]; // 0x1a50            
            bool m_bHitInvisibleHero; // 0x1a68            
            uint8_t _pad1a69[0x3]; // 0x1a69
            std::int32_t can_move; // 0x1a6c            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_CrystalMaiden_FreezingField because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_CrystalMaiden_FreezingField) == 0x1a70);
    };
};
