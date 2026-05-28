#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"

// /////////////////////////////////////////////////////////////
// Module: server
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace server
    {
        // Registered alignment: unknown
        // Alignment: unknown
        // Standard-layout class: false
        // Size: 0x1e60
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Teleporting : public source2sdk::client::CDOTA_Buff
        {
        public:
            uint8_t _pad19d8[0x50]; // 0x19d8
            float m_fStartTime; // 0x1a28            
            char m_iszPortalLoopAppear[260]; // 0x1a2c            
            char m_iszPortalLoopDisappear[260]; // 0x1b30            
            char m_iszHeroLoopAppear[260]; // 0x1c34            
            char m_iszHeroLoopDisappear[260]; // 0x1d38            
            bool m_bSkipTeleportAnim; // 0x1e3c            
            bool m_bPlayingCoopAnim; // 0x1e3d            
            bool m_bIsPlayingTauntGesture; // 0x1e3e            
            uint8_t _pad1e3f[0x1]; // 0x1e3f
            float m_fChannelTime; // 0x1e40            
            Vector m_vStart; // 0x1e44            
            Vector m_vEnd; // 0x1e50            
            uint8_t _pad1e5c[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Teleporting because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Teleporting) == 0x1e60);
    };
};
