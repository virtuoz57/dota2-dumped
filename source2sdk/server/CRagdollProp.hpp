#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/ragdoll_t.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
#include "source2sdk/server/CBaseAnimGraph.hpp"
#include "source2sdk/server/INavObstacle_NavObstacleType_t.hpp"
namespace source2sdk
{
    namespace server
    {
        struct CBaseEntity;
    };
};
namespace source2sdk
{
    namespace server
    {
        struct CBasePlayerPawn;
    };
};
namespace source2sdk
{
    namespace server
    {
        struct INavObstacle;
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
        // Registered alignment: 0x10
        // Alignment: 0x10
        // Standard-layout class: false
        // Size: 0xbd0
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class CRagdollProp : public source2sdk::server::CBaseAnimGraph
        {
        public:
            uint8_t _pad0a60[0x10]; // 0xa60
            source2sdk::client::ragdoll_t m_ragdoll; // 0xa70            
            bool m_bStartDisabled; // 0xac0            
            uint8_t _pad0ac1[0x7]; // 0xac1
            // m_ragEnabled has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CNetworkUtlVectorBase<bool> m_ragEnabled;
            char m_ragEnabled[0x18]; // 0xac8            
            // m_ragPos has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CNetworkUtlVectorBase<Vector> m_ragPos;
            char m_ragPos[0x18]; // 0xae0            
            // m_ragAngles has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CNetworkUtlVectorBase<QAngle> m_ragAngles;
            char m_ragAngles[0x18]; // 0xaf8            
            std::uint32_t m_lastUpdateTickCount; // 0xb10            
            bool m_allAsleep; // 0xb14            
            bool m_bFirstCollisionAfterLaunch; // 0xb15            
            uint8_t _pad0b16[0x2]; // 0xb16
            source2sdk::server::INavObstacle_NavObstacleType_t m_nNavObstacleType; // 0xb18            
            bool m_bUpdateNavWhenMoving; // 0xb1c            
            bool m_bForceNavObstacleCut; // 0xb1d            
            bool m_bAttachedToReferenceFrame; // 0xb1e            
            uint8_t _pad0b1f[0x1]; // 0xb1f
            // m_hDamageEntity has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hDamageEntity;
            char m_hDamageEntity[0x4]; // 0xb20            
            // m_hKiller has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hKiller;
            char m_hKiller[0x4]; // 0xb24            
            // m_hPhysicsAttacker has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBasePlayerPawn> m_hPhysicsAttacker;
            char m_hPhysicsAttacker[0x4]; // 0xb28            
            source2sdk::entity2::GameTime_t m_flLastPhysicsInfluenceTime; // 0xb2c            
            source2sdk::entity2::GameTime_t m_flFadeOutStartTime; // 0xb30            
            float m_flFadeTime; // 0xb34            
            VectorWS m_vecLastOrigin; // 0xb38            
            source2sdk::entity2::GameTime_t m_flAwakeTime; // 0xb44            
            source2sdk::entity2::GameTime_t m_flLastOriginChangeTime; // 0xb48            
            uint8_t _pad0b4c[0x4]; // 0xb4c
            CUtlSymbolLarge m_strOriginClassName; // 0xb50            
            CUtlSymbolLarge m_strSourceClassName; // 0xb58            
            bool m_bHasBeenPhysgunned; // 0xb60            
            // metadata: MNotSaved
            bool m_bAllowStretch; // 0xb61            
            uint8_t _pad0b62[0x2]; // 0xb62
            float m_flBlendWeight; // 0xb64            
            float m_flDefaultFadeScale; // 0xb68            
            uint8_t _pad0b6c[0x4]; // 0xb6c
            // metadata: MNotSaved
            // m_ragdollMins has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<Vector> m_ragdollMins;
            char m_ragdollMins[0x18]; // 0xb70            
            // metadata: MNotSaved
            // m_ragdollMaxs has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<Vector> m_ragdollMaxs;
            char m_ragdollMaxs[0x18]; // 0xb88            
            // metadata: MNotSaved
            bool m_bShouldDeleteActivationRecord; // 0xba0            
            uint8_t _pad0ba1[0x17]; // 0xba1
            // metadata: MNotSaved
            // m_vecNavObstacles has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::server::INavObstacle*> m_vecNavObstacles;
            char m_vecNavObstacles[0x18]; // 0xbb8            
            
            // Datamap fields:
            // void InputEnableMotion; // 0x0
            // void InputDisableMotion; // 0x0
            // void InputTurnOn; // 0x0
            // void InputTurnOff; // 0x0
            // float InputFadeAndRemove; // 0x0
            // void m_ragdoll.list; // 0xa70
            // void m_ragdoll.hierarchyJoints; // 0xa88
            // bool m_ragdoll.allowStretch; // 0xab8
            // float massScale; // 0x7fffffff
            // float buoyancyscale; // 0x7fffffff
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CRagdollProp because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CRagdollProp) == 0xbd0);
    };
};
