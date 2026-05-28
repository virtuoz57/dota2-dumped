#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/C_BaseClientUIEntity.hpp"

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
        // Size: 0xc78
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class C_PointClientUIHUD : public source2sdk::client::C_BaseClientUIEntity
        {
        public:
            uint8_t _pad0ab0[0x8]; // 0xab0
            // metadata: MNotSaved
            bool m_bCheckCSSClasses; // 0xab8            
            uint8_t _pad0ab9[0x177]; // 0xab9
            bool m_bIgnoreInput; // 0xc30            
            uint8_t _pad0c31[0x3]; // 0xc31
            float m_flWidth; // 0xc34            
            float m_flHeight; // 0xc38            
            float m_flDPI; // 0xc3c            
            float m_flInteractDistance; // 0xc40            
            float m_flDepthOffset; // 0xc44            
            std::uint32_t m_unOwnerContext; // 0xc48            
            std::uint32_t m_unHorizontalAlign; // 0xc4c            
            std::uint32_t m_unVerticalAlign; // 0xc50            
            std::uint32_t m_unOrientation; // 0xc54            
            bool m_bAllowInteractionFromAllSceneWorlds; // 0xc58            
            uint8_t _pad0c59[0x7]; // 0xc59
            // m_vecCSSClasses has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<CUtlSymbolLarge> m_vecCSSClasses;
            char m_vecCSSClasses[0x18]; // 0xc60            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in C_PointClientUIHUD because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::C_PointClientUIHUD) == 0xc78);
    };
};
