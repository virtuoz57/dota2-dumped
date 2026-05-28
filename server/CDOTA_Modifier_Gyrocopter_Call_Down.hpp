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
        // Size: 0x1a18
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Gyrocopter_Call_Down : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t slow_duration; // 0x19d8            
            std::int32_t damage; // 0x19dc            
            float radius; // 0x19e0            
            std::int32_t slow; // 0x19e4            
            bool m_bDelayed; // 0x19e8            
            bool m_bAttachToRocket1; // 0x19e9            
            uint8_t _pad19ea[0x6]; // 0x19ea
            // m_vecHitHeroes has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::server::CBaseEntity>> m_vecHitHeroes;
            char m_vecHitHeroes[0x18]; // 0x19f0            
            bool m_bHitInvisibleHeroes; // 0x1a08            
            uint8_t _pad1a09[0x3]; // 0x1a09
            source2sdk::client::ParticleIndex_t m_nMarkerIndex; // 0x1a0c            
            bool m_bIsTrackingMissile; // 0x1a10            
            uint8_t _pad1a11[0x3]; // 0x1a11
            // m_hTrackingTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hTrackingTarget;
            char m_hTrackingTarget[0x4]; // 0x1a14            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Gyrocopter_Call_Down because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Gyrocopter_Call_Down) == 0x1a18);
    };
};
