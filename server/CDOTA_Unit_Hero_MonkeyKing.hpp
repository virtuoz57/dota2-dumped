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
        class CDOTA_Unit_Hero_MonkeyKing : public source2sdk::server::CDOTA_BaseNPC_Hero
        {
        public:
            std::uint32_t m_nTreeDisguise; // 0x1ec8            
            std::uint32_t m_nPerchedTree; // 0x1ecc            
            Vector m_vLastPos; // 0x1ed0            
            bool m_bIsOnCloud; // 0x1edc            
            uint8_t _pad1edd[0x3]; // 0x1edd
            float m_fTotalDistOnCloud; // 0x1ee0            
            float m_fTotalDistoffCloud; // 0x1ee4            
            float m_fBackOnCloudThresh; // 0x1ee8            
            uint8_t _pad1eec[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Unit_Hero_MonkeyKing because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Unit_Hero_MonkeyKing) == 0x1ef0);
    };
};
