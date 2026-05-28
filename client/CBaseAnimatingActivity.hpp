#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/C_BaseModelEntity.hpp"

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
        // Size: 0xaa8
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class CBaseAnimatingActivity : public source2sdk::client::C_BaseModelEntity
        {
        public:
            bool m_bShouldAnimateDuringGameplayPause; // 0xa80            
            bool m_bInitiallyPopulateInterpHistory; // 0xa81            
            bool m_bAnimationUpdateScheduled; // 0xa82            
            uint8_t _pad0a83[0x5]; // 0xa83
            // m_pSuppressedAnimEventTags has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CUtlString>* m_pSuppressedAnimEventTags;
            char m_pSuppressedAnimEventTags[0x8]; // 0xa88            
            bool m_bHasAnimatedMaterialAttributes; // 0xa90            
            uint8_t _pad0a91[0xf]; // 0xa91
            bool m_bSuppressAnimEventSounds; // 0xaa0            
            uint8_t _pad0aa1[0x7];
            
            // Datamap fields:
            // float InputSetPlaybackRate; // 0x0
            // bool InputDisableAnimEventSounds; // 0x0
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CBaseAnimatingActivity because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CBaseAnimatingActivity) == 0xaa8);
    };
};
