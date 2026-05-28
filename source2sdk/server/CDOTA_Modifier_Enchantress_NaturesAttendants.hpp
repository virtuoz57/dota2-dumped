#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"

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
        // Size: 0x19f8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Enchantress_NaturesAttendants : public source2sdk::client::CDOTA_Buff
        {
        public:
            float heal_interval; // 0x19d8            
            float heal; // 0x19dc            
            float radius; // 0x19e0            
            float movespeed; // 0x19e4            
            std::int32_t wisp_count; // 0x19e8            
            source2sdk::client::ParticleIndex_t m_nWispFXIndex; // 0x19ec            
            bool m_bAutoWisps; // 0x19f0            
            uint8_t _pad19f1[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Enchantress_NaturesAttendants because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Enchantress_NaturesAttendants) == 0x19f8);
    };
};
