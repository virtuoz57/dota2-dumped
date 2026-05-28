#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/entity2/CEntityIOOutput.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
#include "source2sdk/server/CBaseAnimatingActivity.hpp"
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
        // Registered alignment: 0x8
        // Alignment: 0x8
        // Standard-layout class: false
        // Size: 0x858
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class CPointCommentaryNode : public source2sdk::server::CBaseAnimatingActivity
        {
        public:
            CUtlSymbolLarge m_iszPreCommands; // 0x780            
            CUtlSymbolLarge m_iszPostCommands; // 0x788            
            CUtlSymbolLarge m_iszCommentaryFile; // 0x790            
            CUtlSymbolLarge m_iszViewTarget; // 0x798            
            // m_hViewTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hViewTarget;
            char m_hViewTarget[0x4]; // 0x7a0            
            // m_hViewTargetAngles has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hViewTargetAngles;
            char m_hViewTargetAngles[0x4]; // 0x7a4            
            CUtlSymbolLarge m_iszViewPosition; // 0x7a8            
            // m_hViewPosition has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hViewPosition;
            char m_hViewPosition[0x4]; // 0x7b0            
            // m_hViewPositionMover has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hViewPositionMover;
            char m_hViewPositionMover[0x4]; // 0x7b4            
            bool m_bPreventMovement; // 0x7b8            
            bool m_bUnderCrosshair; // 0x7b9            
            bool m_bUnstoppable; // 0x7ba            
            uint8_t _pad07bb[0x1]; // 0x7bb
            source2sdk::entity2::GameTime_t m_flFinishedTime; // 0x7bc            
            VectorWS m_vecFinishOrigin; // 0x7c0            
            QAngle m_vecOriginalAngles; // 0x7cc            
            QAngle m_vecFinishAngles; // 0x7d8            
            bool m_bPreventChangesWhileMoving; // 0x7e4            
            bool m_bDisabled; // 0x7e5            
            uint8_t _pad07e6[0x2]; // 0x7e6
            VectorWS m_vecTeleportOrigin; // 0x7e8            
            source2sdk::entity2::GameTime_t m_flAbortedPlaybackAt; // 0x7f4            
            source2sdk::entity2::CEntityIOOutput m_pOnCommentaryStarted; // 0x7f8            
            source2sdk::entity2::CEntityIOOutput m_pOnCommentaryStopped; // 0x810            
            bool m_bActive; // 0x828            
            uint8_t _pad0829[0x3]; // 0x829
            source2sdk::entity2::GameTime_t m_flStartTime; // 0x82c            
            float m_flStartTimeInCommentary; // 0x830            
            uint8_t _pad0834[0x4]; // 0x834
            CUtlSymbolLarge m_iszTitle; // 0x838            
            CUtlSymbolLarge m_iszSpeakers; // 0x840            
            std::int32_t m_iNodeNumber; // 0x848            
            std::int32_t m_iNodeNumberMax; // 0x84c            
            bool m_bListenedTo; // 0x850            
            uint8_t _pad0851[0x7];
            
            // Datamap fields:
            // void InputStartCommentary; // 0x0
            // void InputStartUnstoppableCommentary; // 0x0
            // void InputEnable; // 0x0
            // void InputDisable; // 0x0
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CPointCommentaryNode because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CPointCommentaryNode) == 0x858);
    };
};
