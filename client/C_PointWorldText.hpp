#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/C_ModelPointEntity.hpp"
#include "source2sdk/client/PointWorldTextJustifyHorizontal_t.hpp"
#include "source2sdk/client/PointWorldTextJustifyVertical_t.hpp"
#include "source2sdk/client/PointWorldTextReorientMode_t.hpp"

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
        // Size: 0xd58
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class C_PointWorldText : public source2sdk::client::C_ModelPointEntity
        {
        public:
            uint8_t _pad0a80[0x8]; // 0xa80
            // metadata: MNotSaved
            bool m_bForceRecreateNextUpdate; // 0xa88            
            uint8_t _pad0a89[0x17]; // 0xa89
            std::int32_t m_nTextWidthPx; // 0xaa0            
            std::int32_t m_nTextHeightPx; // 0xaa4            
            char m_messageText[512]; // 0xaa8            
            // metadata: MNotSaved
            char m_FontName[64]; // 0xca8            
            // metadata: MNotSaved
            char m_BackgroundMaterialName[64]; // 0xce8            
            // metadata: MNotSaved
            bool m_bEnabled; // 0xd28            
            // metadata: MNotSaved
            bool m_bFullbright; // 0xd29            
            uint8_t _pad0d2a[0x2]; // 0xd2a
            // metadata: MNotSaved
            float m_flWorldUnitsPerPx; // 0xd2c            
            // metadata: MNotSaved
            float m_flFontSize; // 0xd30            
            // metadata: MNotSaved
            float m_flDepthOffset; // 0xd34            
            // metadata: MNotSaved
            bool m_bDrawBackground; // 0xd38            
            uint8_t _pad0d39[0x3]; // 0xd39
            // metadata: MNotSaved
            float m_flBackgroundBorderWidth; // 0xd3c            
            // metadata: MNotSaved
            float m_flBackgroundBorderHeight; // 0xd40            
            // metadata: MNotSaved
            float m_flBackgroundWorldToUV; // 0xd44            
            // metadata: MNotSaved
            Color m_Color; // 0xd48            
            // metadata: MNotSaved
            source2sdk::client::PointWorldTextJustifyHorizontal_t m_nJustifyHorizontal; // 0xd4c            
            // metadata: MNotSaved
            source2sdk::client::PointWorldTextJustifyVertical_t m_nJustifyVertical; // 0xd50            
            // metadata: MNotSaved
            source2sdk::client::PointWorldTextReorientMode_t m_nReorientMode; // 0xd54            
            
            // Datamap fields:
            // void InputEnable; // 0x0
            // void InputDisable; // 0x0
            // void InputToggle; // 0x0
            // CUtlSymbolLarge InputSetMessage; // 0x0
            // int32_t InputSetIntMessage; // 0x0
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in C_PointWorldText because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::C_PointWorldText) == 0xd58);
    };
};
