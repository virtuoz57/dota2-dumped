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
        // Registered alignment: unknown
        // Alignment: 0x8
        // Standard-layout class: false
        // Size: 0xab0
        // Has VTable
        // Is Abstract
        #pragma pack(push, 1)
        class C_BaseClientUIEntity : public source2sdk::client::C_BaseModelEntity
        {
        public:
            uint8_t _pad0a80[0x8]; // 0xa80
            bool m_bEnabled; // 0xa88            
            uint8_t _pad0a89[0x7]; // 0xa89
            CUtlSymbolLarge m_DialogXMLName; // 0xa90            
            CUtlSymbolLarge m_PanelClassName; // 0xa98            
            CUtlSymbolLarge m_PanelID; // 0xaa0            
            uint8_t _pad0aa8[0x8];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in C_BaseClientUIEntity because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::C_BaseClientUIEntity) == 0xab0);
    };
};
