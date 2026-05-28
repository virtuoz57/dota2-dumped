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
        // Size: 0x1a38
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Snapfire_MortimerKisses : public source2sdk::client::CDOTA_Buff
        {
        public:
            float m_fIntervalPerRocket; // 0x19d8            
            float m_flFacingTarget; // 0x19dc            
            source2sdk::client::ParticleIndex_t m_nBeamFXIndex; // 0x19e0            
            // m_hBeamEnd has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hBeamEnd;
            char m_hBeamEnd[0x4]; // 0x19e4            
            float m_flCurDistance; // 0x19e8            
            Vector m_vAimTarget; // 0x19ec            
            float m_fLastTurnAmount; // 0x19f8            
            std::int32_t m_nProjectilesLaunched; // 0x19fc            
            bool m_bDestroyOnNextThink; // 0x1a00            
            uint8_t _pad1a01[0x3]; // 0x1a01
            std::int32_t m_nProjectilesToLaunch; // 0x1a04            
            bool has_bonus_projectile; // 0x1a08            
            uint8_t _pad1a09[0x3]; // 0x1a09
            std::int32_t projectile_count; // 0x1a0c            
            float projectile_speed; // 0x1a10            
            float projectile_width; // 0x1a14            
            float projectile_vision; // 0x1a18            
            float turn_rate; // 0x1a1c            
            float min_range; // 0x1a20            
            float impact_radius; // 0x1a24            
            float min_lob_travel_time; // 0x1a28            
            float max_lob_travel_time; // 0x1a2c            
            float delay_after_last_projectile; // 0x1a30            
            uint8_t _pad1a34[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Snapfire_MortimerKisses because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Snapfire_MortimerKisses) == 0x1a38);
    };
};
