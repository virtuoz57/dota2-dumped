#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/server/CDOTA_BaseNPC_Hero.hpp"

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
        // Size: 0x1ef0
        // Has VTable
        // Construct allowed
        // MClassHasEntityLimitedDataDesc
        #pragma pack(push, 1)
        class CDOTA_Unit_Hero_Rubick : public source2sdk::server::CDOTA_BaseNPC_Hero
        {
        public:
            Vector m_stolenAbilityColorHSV1; // 0x1ec8            
            Vector m_stolenAbilityColorHSV2; // 0x1ed4            
            Vector m_stolenAbilityFXColorHSV; // 0x1ee0            
            bool m_bHasInitializedAbilityColors; // 0x1eec            
            uint8_t _pad1eed[0x3];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Unit_Hero_Rubick because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Unit_Hero_Rubick) == 0x1ef0);
    };
};
