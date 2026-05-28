#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"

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
        // Size: 0x1a80
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_VoidSpirit_Dissimilate_Phase : public source2sdk::client::CDOTA_Buff
        {
        public:
            Vector m_vFirstPortalPos; // 0x19d8            
            uint8_t _pad19e4[0x4]; // 0x19e4
            // m_vecDestinations has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<Vector> m_vecDestinations;
            char m_vecDestinations[0x18]; // 0x19e8            
            // m_vecDestinationParticles has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::ParticleIndex_t> m_vecDestinationParticles;
            char m_vecDestinationParticles[0x18]; // 0x1a00            
            // m_vecDestinationParticles_EnemyTeam has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::ParticleIndex_t> m_vecDestinationParticles_EnemyTeam;
            char m_vecDestinationParticles_EnemyTeam[0x18]; // 0x1a18            
            std::int32_t m_nCurrentDestinationIndex; // 0x1a30            
            std::int32_t m_nClosestIndexPosToClick; // 0x1a34            
            std::int32_t m_flPortalHeightOffset; // 0x1a38            
            uint8_t _pad1a3c[0x4]; // 0x1a3c
            char* m_szAlliesPortalFX; // 0x1a40            
            char* m_szEnemiesPortalFX; // 0x1a48            
            float m_flPortalRadius; // 0x1a50            
            float m_flPortalPadding; // 0x1a54            
            float m_flFinalImpactDamageRadius; // 0x1a58            
            float m_flFinalImpactFXRadius; // 0x1a5c            
            float destination_fx_radius; // 0x1a60            
            float damage_radius; // 0x1a64            
            std::int32_t portals_per_ring; // 0x1a68            
            std::int32_t angle_per_ring_portal; // 0x1a6c            
            float first_ring_distance_offset; // 0x1a70            
            float debuff_duration; // 0x1a74            
            std::int32_t aether_remnant_count; // 0x1a78            
            float artifice_extra_offset; // 0x1a7c            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_VoidSpirit_Dissimilate_Phase because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_VoidSpirit_Dissimilate_Phase) == 0x1a80);
    };
};
