#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/AttackRecord_t.hpp"
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/GameActivity_t.hpp"
namespace source2sdk
{
    namespace client
    {
        struct C_BaseEntity;
    };
};
namespace source2sdk
{
    namespace client
    {
        struct C_DotaTree;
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
        // Size: 0x1a68
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Kez_GrapplingClaw_Movement : public source2sdk::client::CDOTA_Buff
        {
        public:
            Vector m_vGrappleHookPos; // 0x19d8            
            Vector m_vInitialDir; // 0x19e4            
            Vector m_vHookDir; // 0x19f0            
            Vector m_vLastVelocity; // 0x19fc            
            float m_flHookDistance; // 0x1a08            
            float m_flCurrentHookRetractSpeed; // 0x1a0c            
            float m_flCurrentHookLength; // 0x1a10            
            float m_flCurHookDistDelta; // 0x1a14            
            float m_flCurMomentumDistDelta; // 0x1a18            
            float m_flDecelerationRate; // 0x1a1c            
            float m_flMaxHeight; // 0x1a20            
            float m_flInitialSpeed; // 0x1a24            
            float m_flDT; // 0x1a28            
            float m_flAccumDist; // 0x1a2c            
            bool m_bHookAttached; // 0x1a30            
            uint8_t _pad1a31[0x3]; // 0x1a31
            std::int32_t grapple_speed; // 0x1a34            
            std::int32_t impact_damage; // 0x1a38            
            std::int32_t land_distance; // 0x1a3c            
            std::int32_t max_distance_break; // 0x1a40            
            std::int32_t lifesteal_pct; // 0x1a44            
            // m_hTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hTarget;
            char m_hTarget[0x4]; // 0x1a48            
            bool m_bDidAttack; // 0x1a4c            
            bool m_bStartedAnimation; // 0x1a4d            
            uint8_t _pad1a4e[0x2]; // 0x1a4e
            source2sdk::client::GameActivity_t m_Activity; // 0x1a50            
            float m_flTimeLeftForActivity; // 0x1a54            
            source2sdk::client::AttackRecord_t m_nGrappleAttackRecord; // 0x1a58            
            uint8_t _pad1a5a[0x6]; // 0x1a5a
            source2sdk::client::C_DotaTree* m_pTree; // 0x1a60            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Kez_GrapplingClaw_Movement because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Kez_GrapplingClaw_Movement) == 0x1a68);
    };
};
