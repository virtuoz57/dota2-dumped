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
        // Size: 0x1a40
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Broodmother_StickySnare : public source2sdk::client::CDOTA_Buff
        {
        public:
            Vector m_vOrigin; // 0x19d8            
            Vector m_vWallDirection; // 0x19e4            
            Vector m_vWallRight; // 0x19f0            
            float width; // 0x19fc            
            float root_duration; // 0x1a00            
            float formation_delay; // 0x1a04            
            bool m_bTouching; // 0x1a08            
            uint8_t _pad1a09[0x3]; // 0x1a09
            // m_hRight has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hRight;
            char m_hRight[0x4]; // 0x1a0c            
            bool m_bParticle; // 0x1a10            
            uint8_t _pad1a11[0x3]; // 0x1a11
            source2sdk::entity2::GameTime_t m_flStartingTime; // 0x1a14            
            std::int32_t m_nFoWID; // 0x1a18            
            std::int32_t m_nTeamID; // 0x1a1c            
            // m_vecAffectedHeroes has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_vecAffectedHeroes;
            char m_vecAffectedHeroes[0x18]; // 0x1a20            
            source2sdk::client::ParticleIndex_t m_nWarmupFXIndex; // 0x1a38            
            uint8_t _pad1a3c[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Broodmother_StickySnare because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Broodmother_StickySnare) == 0x1a40);
    };
};
