#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CBaseAnimatingActivity.hpp"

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
        // Size: 0xab0
        // Has VTable
        // Construct allowed
        // MClassHasEntityLimitedDataDesc
        #pragma pack(push, 1)
        class C_DOTA_BinaryObject : public source2sdk::client::CBaseAnimatingActivity
        {
        public:
            bool m_bActive; // 0xaa8            
            uint8_t _pad0aa9[0x3]; // 0xaa9
            std::int32_t m_nBinaryID; // 0xaac            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in C_DOTA_BinaryObject because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::C_DOTA_BinaryObject) == 0xab0);
    };
};
