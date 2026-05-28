#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CBaseAnimGraph.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
#include "source2sdk/modellib/AttachmentHandle_t.hpp"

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
        // Size: 0xdf8
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class C_ClientRagdoll : public source2sdk::client::CBaseAnimGraph
        {
        public:
            bool m_bFadeOut; // 0xd60            
            bool m_bImportant; // 0xd61            
            uint8_t _pad0d62[0x2]; // 0xd62
            source2sdk::entity2::GameTime_t m_flEffectTime; // 0xd64            
            source2sdk::entity2::GameTime_t m_gibDespawnTime; // 0xd68            
            std::int32_t m_iCurrentFriction; // 0xd6c            
            std::int32_t m_iMinFriction; // 0xd70            
            std::int32_t m_iMaxFriction; // 0xd74            
            std::int32_t m_iFrictionAnimState; // 0xd78            
            bool m_bReleaseRagdoll; // 0xd7c            
            source2sdk::modellib::AttachmentHandle_t m_iEyeAttachment; // 0xd7d            
            bool m_bFadingOut; // 0xd7e            
            uint8_t _pad0d7f[0x1]; // 0xd7f
            float m_flScaleEnd[10]; // 0xd80            
            source2sdk::entity2::GameTime_t m_flScaleTimeStart[10]; // 0xda8            
            source2sdk::entity2::GameTime_t m_flScaleTimeEnd[10]; // 0xdd0            
            
            // Datamap fields:
            // Color m_clrRender; // 0x7a8
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in C_ClientRagdoll because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::C_ClientRagdoll) == 0xdf8);
    };
};
