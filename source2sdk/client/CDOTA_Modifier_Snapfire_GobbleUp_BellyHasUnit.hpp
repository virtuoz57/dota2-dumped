#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/PlayerID_t.hpp"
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
        // Registered alignment: unknown
        // Alignment: unknown
        // Standard-layout class: false
        // Size: 0x19e8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Snapfire_GobbleUp_BellyHasUnit : public source2sdk::client::CDOTA_Buff
        {
        public:
            // m_hGobbledUnit has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hGobbledUnit;
            char m_hGobbledUnit[0x4]; // 0x19d8            
            source2sdk::client::PlayerID_t m_nOriginalControllingUnit; // 0x19dc            
            bool m_bUnitWasLaunched; // 0x19e0            
            uint8_t _pad19e1[0x3]; // 0x19e1
            float max_time_in_belly; // 0x19e4            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Snapfire_GobbleUp_BellyHasUnit because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Snapfire_GobbleUp_BellyHasUnit) == 0x19e8);
    };
};
