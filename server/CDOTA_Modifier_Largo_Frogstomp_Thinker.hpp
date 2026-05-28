#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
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
        // Size: 0x1a20
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Largo_Frogstomp_Thinker : public source2sdk::client::CDOTA_Buff
        {
        public:
            float damage_per_stomp; // 0x19d8            
            std::int32_t total_ticks; // 0x19dc            
            float radius; // 0x19e0            
            float stun_duration; // 0x19e4            
            float stomp_interval; // 0x19e8            
            float delay; // 0x19ec            
            std::int32_t infinite_stomps; // 0x19f0            
            bool m_bStarted; // 0x19f4            
            uint8_t _pad19f5[0x3]; // 0x19f5
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x19f8            
            std::int32_t nNumTicks; // 0x19fc            
            bool m_bGrantedGem; // 0x1a00            
            bool m_bPendingDestroy; // 0x1a01            
            uint8_t _pad1a02[0x6]; // 0x1a02
            // m_hHitHeroes has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::server::CBaseEntity>> m_hHitHeroes;
            char m_hHitHeroes[0x18]; // 0x1a08            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Largo_Frogstomp_Thinker because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Largo_Frogstomp_Thinker) == 0x1a20);
    };
};
