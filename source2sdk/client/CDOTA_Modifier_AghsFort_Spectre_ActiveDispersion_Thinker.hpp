#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/CountdownTimer.hpp"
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
        class CDOTA_Modifier_AghsFort_Spectre_ActiveDispersion_Thinker : public source2sdk::client::CDOTA_Buff
        {
        public:
            float m_fDamage; // 0x19d8            
            float m_fLastRadius; // 0x19dc            
            float m_fCurRadius; // 0x19e0            
            source2sdk::entity2::GameTime_t m_fLastThink; // 0x19e4            
            bool m_bContracting; // 0x19e8            
            uint8_t _pad19e9[0x7]; // 0x19e9
            source2sdk::client::CountdownTimer m_ViewerTimer; // 0x19f0            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x1a08            
            uint8_t _pad1a0c[0x4]; // 0x1a0c
            // m_EntitiesHit has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_EntitiesHit;
            char m_EntitiesHit[0x18]; // 0x1a10            
            std::int32_t speed; // 0x1a28            
            std::int32_t radius; // 0x1a2c            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_AghsFort_Spectre_ActiveDispersion_Thinker because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_AghsFort_Spectre_ActiveDispersion_Thinker) == 0x1a30);
    };
};
