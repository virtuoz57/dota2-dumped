#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/InteractionPriority_t.hpp"
#include "source2sdk/client/SceneInterestTags_t.hpp"
#include "source2sdk/client/SceneOpportunityHandle_t.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
#include "source2sdk/server/SceneOpportunityActor_t.hpp"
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
        // Alignment: 0x8
        // Standard-layout class: true
        // Size: 0x90
        #pragma pack(push, 1)
        class CSceneOpportunity
        {
        public:
            // m_hOwner has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hOwner;
            char m_hOwner[0x4]; // 0x0            
            source2sdk::client::SceneOpportunityHandle_t m_uHandle; // 0x4            
            CUtlSymbolLarge m_strInteractVDataName; // 0x8            
            bool m_bEnabled; // 0x10            
            bool m_bActive; // 0x11            
            uint8_t _pad0012[0x2]; // 0x12
            source2sdk::client::InteractionPriority_t m_ePriority; // 0x14            
            float m_flRadius; // 0x18            
            uint8_t _pad001c[0x4]; // 0x1c
            source2sdk::client::SceneInterestTags_t m_LocalInterestReqTags; // 0x20            
            source2sdk::client::SceneInterestTags_t m_LocalInterestOptTags; // 0x38            
            float m_flOwnerFOV; // 0x50            
            uint8_t _pad0054[0x4]; // 0x54
            // m_ActorList has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::server::SceneOpportunityActor_t> m_ActorList;
            char m_ActorList[0x18]; // 0x58            
            // m_hLookTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hLookTarget;
            char m_hLookTarget[0x4]; // 0x70            
            float m_flDuration; // 0x74            
            source2sdk::entity2::GameTime_t m_tStartTime; // 0x78            
            float m_flCooldown; // 0x7c            
            source2sdk::entity2::GameTime_t m_tCooldownTime; // 0x80            
            std::int32_t m_nRepeatCount; // 0x84            
            bool m_bDisableOnExit; // 0x88            
            uint8_t _pad0089[0x7];
        };
        #pragma pack(pop)
        
        static_assert(offsetof(source2sdk::server::CSceneOpportunity, m_hOwner) == 0x0);
        static_assert(offsetof(source2sdk::server::CSceneOpportunity, m_uHandle) == 0x4);
        static_assert(offsetof(source2sdk::server::CSceneOpportunity, m_strInteractVDataName) == 0x8);
        static_assert(offsetof(source2sdk::server::CSceneOpportunity, m_bEnabled) == 0x10);
        static_assert(offsetof(source2sdk::server::CSceneOpportunity, m_bActive) == 0x11);
        static_assert(offsetof(source2sdk::server::CSceneOpportunity, m_ePriority) == 0x14);
        static_assert(offsetof(source2sdk::server::CSceneOpportunity, m_flRadius) == 0x18);
        static_assert(offsetof(source2sdk::server::CSceneOpportunity, m_LocalInterestReqTags) == 0x20);
        static_assert(offsetof(source2sdk::server::CSceneOpportunity, m_LocalInterestOptTags) == 0x38);
        static_assert(offsetof(source2sdk::server::CSceneOpportunity, m_flOwnerFOV) == 0x50);
        static_assert(offsetof(source2sdk::server::CSceneOpportunity, m_ActorList) == 0x58);
        static_assert(offsetof(source2sdk::server::CSceneOpportunity, m_hLookTarget) == 0x70);
        static_assert(offsetof(source2sdk::server::CSceneOpportunity, m_flDuration) == 0x74);
        static_assert(offsetof(source2sdk::server::CSceneOpportunity, m_tStartTime) == 0x78);
        static_assert(offsetof(source2sdk::server::CSceneOpportunity, m_flCooldown) == 0x7c);
        static_assert(offsetof(source2sdk::server::CSceneOpportunity, m_tCooldownTime) == 0x80);
        static_assert(offsetof(source2sdk::server::CSceneOpportunity, m_nRepeatCount) == 0x84);
        static_assert(offsetof(source2sdk::server::CSceneOpportunity, m_bDisableOnExit) == 0x88);
        
        static_assert(sizeof(source2sdk::server::CSceneOpportunity) == 0x90);
    };
};
