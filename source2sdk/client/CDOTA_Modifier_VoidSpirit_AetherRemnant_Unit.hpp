#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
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
        // Size: 0x1a98
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_VoidSpirit_AetherRemnant_Unit : public source2sdk::client::CDOTA_Buff
        {
        public:
            Vector m_vFacingDir; // 0x19d8            
            uint8_t _pad19e4[0x4]; // 0x19e4
            // m_hWatchPathThinkers has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_hWatchPathThinkers;
            char m_hWatchPathThinkers[0x18]; // 0x19e8            
            // m_hShardWatchPathThinkers has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_hShardWatchPathThinkers;
            char m_hShardWatchPathThinkers[0x18]; // 0x1a00            
            source2sdk::client::ParticleIndex_t m_nBeamFXIndex; // 0x1a18            
            source2sdk::client::ParticleIndex_t m_nShardBeamFXIndex; // 0x1a1c            
            source2sdk::client::ParticleIndex_t m_nHeroFXIndex; // 0x1a20            
            uint8_t _pad1a24[0x4]; // 0x1a24
            // m_nViewerIDs has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<std::int32_t> m_nViewerIDs;
            char m_nViewerIDs[0x18]; // 0x1a28            
            std::int32_t m_nViewerTeam; // 0x1a40            
            float remnant_watch_distance; // 0x1a44            
            float remnant_watch_radius; // 0x1a48            
            float duration; // 0x1a4c            
            float watch_path_vision_radius; // 0x1a50            
            float impact_damage; // 0x1a54            
            float pull_duration; // 0x1a58            
            float activation_delay; // 0x1a5c            
            bool m_bPiercesCreeps; // 0x1a60            
            uint8_t _pad1a61[0x7]; // 0x1a61
            // m_hAlreadyHit has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_hAlreadyHit;
            char m_hAlreadyHit[0x18]; // 0x1a68            
            bool bIsArtifice; // 0x1a80            
            uint8_t _pad1a81[0x3]; // 0x1a81
            float artifice_duration_override; // 0x1a84            
            float artifice_pct_effectiveness; // 0x1a88            
            bool m_bActivated; // 0x1a8c            
            uint8_t _pad1a8d[0x3]; // 0x1a8d
            float m_flRotation; // 0x1a90            
            // m_hPartnerRemnant has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hPartnerRemnant;
            char m_hPartnerRemnant[0x4]; // 0x1a94            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_VoidSpirit_AetherRemnant_Unit because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_VoidSpirit_AetherRemnant_Unit) == 0x1a98);
    };
};
