#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/C_PointEntity.hpp"
#include "source2sdk/client/SceneOpportunityHandle_t.hpp"
#include "source2sdk/client/SceneRequestHandle_t.hpp"

// /////////////////////////////////////////////////////////////
// Module: client
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace client
    {
        // Registered alignment: 0x8
        // Alignment: 0x8
        // Standard-layout class: false
        // Size: 0x660
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class CInfoInteraction : public source2sdk::client::C_PointEntity
        {
        public:
            source2sdk::client::SceneRequestHandle_t m_hSceneRequest; // 0x5f0            
            source2sdk::client::SceneOpportunityHandle_t m_hSceneOpportunity; // 0x5f4            
            bool m_bEnabled; // 0x5f8            
            bool m_bStartDisabled; // 0x5f9            
            uint8_t _pad05fa[0x6]; // 0x5fa
            CUtlSymbolLarge m_strSceneVDataName; // 0x600            
            CUtlSymbolLarge m_strPulseVDataName; // 0x608            
            uint8_t _pad0610[0x20]; // 0x610
            float m_flRadius; // 0x630            
            float m_flOwnerFOV; // 0x634            
            CUtlSymbolLarge m_strLocalInterestReqTags; // 0x638            
            CUtlSymbolLarge m_strLocalInterestOptTags; // 0x640            
            CUtlSymbolLarge m_strLookTarget; // 0x648            
            float m_flDuration; // 0x650            
            float m_flCooldown; // 0x654            
            std::int32_t m_nRepeatCount; // 0x658            
            bool m_bDisableOnExit; // 0x65c            
            uint8_t _pad065d[0x3];
            
            // Datamap fields:
            // void InputBeginSequence; // 0x0
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CInfoInteraction because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CInfoInteraction) == 0x660);
    };
};
