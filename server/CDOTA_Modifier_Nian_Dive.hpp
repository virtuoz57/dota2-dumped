#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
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
        class CDOTA_Modifier_Nian_Dive : public source2sdk::client::CDOTA_Buff
        {
        public:
            float m_flTotalTimeInAir; // 0x19d8            
            float m_flInitialVelocity; // 0x19dc            
            Vector m_vStartPosition; // 0x19e0            
            Vector m_vTargetHorizontalDirection; // 0x19ec            
            Vector m_vTargetPosition; // 0x19f8            
            float m_flCurrentTimeHoriz; // 0x1a04            
            float m_flCurrentTimeVert; // 0x1a08            
            bool m_bInterrupted; // 0x1a0c            
            uint8_t _pad1a0d[0x3]; // 0x1a0d
            float m_flHorizDelayTime; // 0x1a10            
            float m_flVertDelayTime; // 0x1a14            
            float m_flLeapSequenceDuration; // 0x1a18            
            float m_flClawDamageTime; // 0x1a1c            
            float m_flPlaybackRate; // 0x1a20            
            // m_hTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hTarget;
            char m_hTarget[0x4]; // 0x1a24            
            bool m_bPlayedSwipeSound; // 0x1a28            
            uint8_t _pad1a29[0x3]; // 0x1a29
            std::int32_t pounce_distance; // 0x1a2c            
            float pounce_speed; // 0x1a30            
            float pounce_acceleration; // 0x1a34            
            std::int32_t pounce_radius; // 0x1a38            
            std::int32_t pounce_damage; // 0x1a3c            
            std::int32_t stun_radius; // 0x1a40            
            float stun_duration; // 0x1a44            
            float leash_duration; // 0x1a48            
            float initial_delay; // 0x1a4c            
            float landing_delay; // 0x1a50            
            float vertical_adjust; // 0x1a54            
            float vertical_adjust_max_distance; // 0x1a58            
            float vertical_adjust_min_distance; // 0x1a5c            
            std::int32_t claw_damage; // 0x1a60            
            std::int32_t claw_damage_radius; // 0x1a64            
            float claw_damage_delay; // 0x1a68            
            float claw_damage_duration; // 0x1a6c            
            // m_vHitEntities has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::server::CBaseEntity>> m_vHitEntities;
            char m_vHitEntities[0x18]; // 0x1a70            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Nian_Dive because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Nian_Dive) == 0x1a88);
    };
};
