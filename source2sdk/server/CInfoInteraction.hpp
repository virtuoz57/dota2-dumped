#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/SceneOpportunityHandle_t.hpp"
#include "source2sdk/client/SceneRequestHandle_t.hpp"
#include "source2sdk/server/CPointEntity.hpp"

// /////////////////////////////////////////////////////////////
// Module: server
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace server
    {
        // Registered alignment: 0x8
        // Alignment: 0x8
        // Standard-layout class: false
        // Size: 0x508
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class CInfoInteraction : public source2sdk::server::CPointEntity
        {
        public:
            source2sdk::client::SceneRequestHandle_t m_hSceneRequest; // 0x498            
            source2sdk::client::SceneOpportunityHandle_t m_hSceneOpportunity; // 0x49c            
            bool m_bEnabled; // 0x4a0            
            bool m_bStartDisabled; // 0x4a1            
            uint8_t _pad04a2[0x6]; // 0x4a2
            CUtlSymbolLarge m_strSceneVDataName; // 0x4a8            
            CUtlSymbolLarge m_strPulseVDataName; // 0x4b0            
            uint8_t _pad04b8[0x20]; // 0x4b8
            float m_flRadius; // 0x4d8            
            float m_flOwnerFOV; // 0x4dc            
            CUtlSymbolLarge m_strLocalInterestReqTags; // 0x4e0            
            CUtlSymbolLarge m_strLocalInterestOptTags; // 0x4e8            
            CUtlSymbolLarge m_strLookTarget; // 0x4f0            
            float m_flDuration; // 0x4f8            
            float m_flCooldown; // 0x4fc            
            std::int32_t m_nRepeatCount; // 0x500            
            bool m_bDisableOnExit; // 0x504            
            uint8_t _pad0505[0x3];
            
            // Datamap fields:
            // void InputBeginSequence; // 0x0
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CInfoInteraction because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CInfoInteraction) == 0x508);
    };
};
