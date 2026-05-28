#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CBaseAnimatingActivity.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
namespace source2sdk
{
    namespace client
    {
        struct CSoundPatch;
    };
};
namespace source2sdk
{
    namespace client
    {
        struct C_BaseEntity;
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
        // Registered alignment: 0x8
        // Alignment: 0x8
        // Standard-layout class: false
        // Size: 0xb08
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class C_PointCommentaryNode : public source2sdk::client::CBaseAnimatingActivity
        {
        public:
            uint8_t _pad0aa8[0x18]; // 0xaa8
            bool m_bActive; // 0xac0            
            bool m_bWasActive; // 0xac1            
            uint8_t _pad0ac2[0x2]; // 0xac2
            source2sdk::entity2::GameTime_t m_flEndTime; // 0xac4            
            source2sdk::entity2::GameTime_t m_flStartTime; // 0xac8            
            float m_flStartTimeInCommentary; // 0xacc            
            CUtlSymbolLarge m_iszCommentaryFile; // 0xad0            
            CUtlSymbolLarge m_iszTitle; // 0xad8            
            CUtlSymbolLarge m_iszSpeakers; // 0xae0            
            std::int32_t m_iNodeNumber; // 0xae8            
            std::int32_t m_iNodeNumberMax; // 0xaec            
            bool m_bListenedTo; // 0xaf0            
            uint8_t _pad0af1[0x7]; // 0xaf1
            // metadata: MKV3TransferSaveOpsForField
            source2sdk::client::CSoundPatch* m_sndCommentary; // 0xaf8            
            // m_hViewPosition has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hViewPosition;
            char m_hViewPosition[0x4]; // 0xb00            
            // metadata: MNotSaved
            bool m_bRestartAfterRestore; // 0xb04            
            uint8_t _pad0b05[0x3];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in C_PointCommentaryNode because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::C_PointCommentaryNode) == 0xb08);
    };
};
