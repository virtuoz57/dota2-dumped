#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/AbilityID_t.hpp"
#include "source2sdk/client/CDOTA_Buff.hpp"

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
        class CDOTA_Modifier_Item_Imbue_Choice : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t m_nBehaviorFlagRequired; // 0x19d8            
            std::int32_t m_nTeamTargetRequired; // 0x19dc            
            bool m_bCastRangeRequired; // 0x19e0            
            bool m_bAOERequired; // 0x19e1            
            uint8_t _pad19e2[0x2]; // 0x19e2
            source2sdk::client::AbilityID_t m_nItemID; // 0x19e4            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Item_Imbue_Choice because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Item_Imbue_Choice) == 0x19e8);
    };
};
