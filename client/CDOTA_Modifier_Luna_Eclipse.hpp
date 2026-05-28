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
        // Size: 0x1a30
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Luna_Eclipse : public source2sdk::client::CDOTA_Buff
        {
        public:
            // m_hTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hTarget;
            char m_hTarget[0x4]; // 0x19d8            
            float radius; // 0x19dc            
            std::int32_t beams; // 0x19e0            
            std::int32_t hit_count; // 0x19e4            
            std::int32_t m_iBeamDamage; // 0x19e8            
            float beam_interval; // 0x19ec            
            float stun_duration; // 0x19f0            
            Vector vPosition; // 0x19f4            
            bool bAreaTarget; // 0x1a00            
            uint8_t _pad1a01[0x3]; // 0x1a01
            std::int32_t m_iTickCount; // 0x1a04            
            source2sdk::client::ParticleIndex_t m_nMoonlightFXIndex; // 0x1a08            
            uint8_t _pad1a0c[0x4]; // 0x1a0c
            // m_HitTargets has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_HitTargets;
            char m_HitTargets[0x18]; // 0x1a10            
            float m_flBeamStun; // 0x1a28            
            uint8_t _pad1a2c[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Luna_Eclipse because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Luna_Eclipse) == 0x1a30);
    };
};
