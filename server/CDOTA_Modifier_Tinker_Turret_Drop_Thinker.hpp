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
        // Size: 0x1a88
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Tinker_Turret_Drop_Thinker : public source2sdk::client::CDOTA_Buff
        {
        public:
            float missile_damage; // 0x19d8            
            float radius; // 0x19dc            
            float turret_placement_radius; // 0x19e0            
            float delay; // 0x19e4            
            float drop_knockback_distance; // 0x19e8            
            float drop_knockback_distance_tinker; // 0x19ec            
            float drop_knockback_duration; // 0x19f0            
            float drop_knockback_duration_tinker; // 0x19f4            
            float slow_duration; // 0x19f8            
            float missile_target_range; // 0x19fc            
            float activation_time; // 0x1a00            
            float turret_duration; // 0x1a04            
            std::int32_t turrets_per_drop; // 0x1a08            
            std::int32_t extra_turrets_per_drop; // 0x1a0c            
            float drop_damage; // 0x1a10            
            float pre_delay; // 0x1a14            
            bool m_bAttachToRocket1; // 0x1a18            
            uint8_t _pad1a19[0x7]; // 0x1a19
            // m_vecHitHeroes has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::server::CBaseEntity>> m_vecHitHeroes;
            char m_vecHitHeroes[0x18]; // 0x1a20            
            bool m_bHitInvisibleHeroes; // 0x1a38            
            uint8_t _pad1a39[0x3]; // 0x1a39
            source2sdk::client::ParticleIndex_t m_nIndicatorParticle; // 0x1a3c            
            bool m_bWaitingForPreDelay; // 0x1a40            
            bool m_bTurretsSpawned; // 0x1a41            
            uint8_t _pad1a42[0x6]; // 0x1a42
            // m_vecTurrets has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::server::CBaseEntity>> m_vecTurrets;
            char m_vecTurrets[0x18]; // 0x1a48            
            // m_vecTurretActivationTimes has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<float> m_vecTurretActivationTimes;
            char m_vecTurretActivationTimes[0x18]; // 0x1a60            
            float m_flTotalTurretLifeTime; // 0x1a78            
            float m_flTurretSpawnTime; // 0x1a7c            
            // m_hCurrentTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hCurrentTarget;
            char m_hCurrentTarget[0x4]; // 0x1a80            
            uint8_t _pad1a84[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Tinker_Turret_Drop_Thinker because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Tinker_Turret_Drop_Thinker) == 0x1a88);
    };
};
