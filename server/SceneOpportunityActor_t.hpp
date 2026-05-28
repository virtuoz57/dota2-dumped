#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/SceneInterestTags_t.hpp"
namespace source2sdk
{
    namespace server
    {
        struct CBaseModelEntity;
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
        // Size: 0x30
        #pragma pack(push, 1)
        struct SceneOpportunityActor_t
        {
        public:
            // m_hActor has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseModelEntity> m_hActor;
            char m_hActor[0x4]; // 0x0            
            bool m_bDynamicActor; // 0x4            
            bool m_bAnchor; // 0x5            
            uint8_t _pad0006[0x2]; // 0x6
            CUtlSymbolLarge m_strActorName; // 0x8            
            CUtlSymbolLarge m_strEntityName; // 0x10            
            source2sdk::client::SceneInterestTags_t m_InterestTags; // 0x18            
        };
        #pragma pack(pop)
        
        static_assert(offsetof(source2sdk::server::SceneOpportunityActor_t, m_hActor) == 0x0);
        static_assert(offsetof(source2sdk::server::SceneOpportunityActor_t, m_bDynamicActor) == 0x4);
        static_assert(offsetof(source2sdk::server::SceneOpportunityActor_t, m_bAnchor) == 0x5);
        static_assert(offsetof(source2sdk::server::SceneOpportunityActor_t, m_strActorName) == 0x8);
        static_assert(offsetof(source2sdk::server::SceneOpportunityActor_t, m_strEntityName) == 0x10);
        static_assert(offsetof(source2sdk::server::SceneOpportunityActor_t, m_InterestTags) == 0x18);
        
        static_assert(sizeof(source2sdk::server::SceneOpportunityActor_t) == 0x30);
    };
};
