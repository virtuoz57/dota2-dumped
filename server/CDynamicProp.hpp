#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/AnimLoopMode_t.hpp"
#include "source2sdk/entity2/CEntityIOOutput.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
#include "source2sdk/server/CBreakableProp.hpp"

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
        // Size: 0x9d0
        // Has VTable
        // Construct allowed
        // 
        // static metadata: MEntityAllowsPortraitWorldSpawn
        #pragma pack(push, 1)
        class CDynamicProp : public source2sdk::server::CBreakableProp
        {
        public:
            bool m_bRandomAnimator; // 0x910            
            uint8_t _pad0911[0x3]; // 0x911
            source2sdk::entity2::GameTime_t m_flNextRandAnim; // 0x914            
            float m_flMinRandAnimDuration; // 0x918            
            float m_flMaxRandAnimDuration; // 0x91c            
            uint8_t _pad0920[0x8]; // 0x920
            bool m_bCreateNavObstacle; // 0x928            
            bool m_bNavObstacleUpdatesOverridden; // 0x929            
            bool m_bUseHitboxesForRenderBox; // 0x92a            
            bool m_bUseAnimGraph; // 0x92b            
            uint8_t _pad092c[0x4]; // 0x92c
            source2sdk::entity2::CEntityIOOutput m_pOutputAnimBegun; // 0x930            
            source2sdk::entity2::CEntityIOOutput m_pOutputAnimOver; // 0x948            
            source2sdk::entity2::CEntityIOOutput m_pOutputAnimLoopCycleOver; // 0x960            
            source2sdk::entity2::CEntityIOOutput m_OnAnimReachedStart; // 0x978            
            source2sdk::entity2::CEntityIOOutput m_OnAnimReachedEnd; // 0x990            
            CUtlSymbolLarge m_iszIdleAnim; // 0x9a8            
            source2sdk::client::AnimLoopMode_t m_nIdleAnimLoopMode; // 0x9b0            
            bool m_bRandomizeCycle; // 0x9b4            
            bool m_bStartDisabled; // 0x9b5            
            bool m_bFiredStartEndOutput; // 0x9b6            
            // metadata: MNotSaved
            bool m_bForceNpcExclude; // 0x9b7            
            // metadata: MNotSaved
            bool m_bCreateNonSolid; // 0x9b8            
            // metadata: MNotSaved
            bool m_bIsOverrideProp; // 0x9b9            
            uint8_t _pad09ba[0x2]; // 0x9ba
            std::int32_t m_iInitialGlowState; // 0x9bc            
            std::int32_t m_nGlowRange; // 0x9c0            
            std::int32_t m_nGlowRangeMin; // 0x9c4            
            Color m_glowColor; // 0x9c8            
            std::int32_t m_nGlowTeam; // 0x9cc            
            
            // Datamap fields:
            // CUtlSymbolLarge StartingAnim; // 0x7fffffff
            // CUtlSymbolLarge StartingAnimationLoopMode; // 0x7fffffff
            // CUtlSymbolLarge InputSetAnimationLooping; // 0x0
            // CUtlSymbolLarge InputSetAnimationNoResetLooping; // 0x0
            // CUtlSymbolLarge InputSetIdleAnimationLooping; // 0x0
            // CUtlSymbolLarge InputSetAnimationNotLooping; // 0x0
            // CUtlSymbolLarge InputSetAnimationNoResetNotLooping; // 0x0
            // CUtlSymbolLarge InputSetIdleAnimationNotLooping; // 0x0
            // CUtlSymbolLarge InputSetAnimation; // 0x0
            // CUtlSymbolLarge InputSetAnimationNoReset; // 0x0
            // CUtlSymbolLarge InputSetIdleAnimation; // 0x0
            // CUtlSymbolLarge InputSetDefaultAnimationLooping; // 0x0
            // CUtlSymbolLarge InputSetDefaultAnimationNotLooping; // 0x0
            // void InputTurnOn; // 0x0
            // void InputTurnOff; // 0x0
            // void InputEnable; // 0x0
            // void InputDisable; // 0x0
            // void InputEnableCollision; // 0x0
            // void InputDisableCollision; // 0x0
            // float InputSetPlaybackRate; // 0x0
            // void InputStartGlowing; // 0x0
            // void InputStopGlowing; // 0x0
            // Vector InputSetGlowOverride; // 0x0
            // int32_t InputSetGlowRange; // 0x0
            // int32_t health; // 0x7fffffff
            // bool HoldAnimation; // 0x7fffffff
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDynamicProp because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDynamicProp) == 0x9d0);
    };
};
