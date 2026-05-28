#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/InteractionPriority_t.hpp"
#include "source2sdk/client/SceneInterestTags_t.hpp"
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
        // Size: 0x38
        #pragma pack(push, 1)
        class CSceneCriteria
        {
        public:
            // m_hOwner has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hOwner;
            char m_hOwner[0x4]; // 0x0            
            source2sdk::client::InteractionPriority_t m_ePriority; // 0x4            
            source2sdk::client::SceneInterestTags_t m_InterestReqTags; // 0x8            
            source2sdk::client::SceneInterestTags_t m_InterestOptTags; // 0x20            
        };
        #pragma pack(pop)
        
        static_assert(offsetof(source2sdk::server::CSceneCriteria, m_hOwner) == 0x0);
        static_assert(offsetof(source2sdk::server::CSceneCriteria, m_ePriority) == 0x4);
        static_assert(offsetof(source2sdk::server::CSceneCriteria, m_InterestReqTags) == 0x8);
        static_assert(offsetof(source2sdk::server::CSceneCriteria, m_InterestOptTags) == 0x20);
        
        static_assert(sizeof(source2sdk::server::CSceneCriteria) == 0x38);
    };
};
