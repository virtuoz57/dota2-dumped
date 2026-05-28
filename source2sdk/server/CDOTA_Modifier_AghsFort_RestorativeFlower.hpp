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
        class CDOTA_Modifier_AghsFort_RestorativeFlower : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t radius; // 0x19d8            
            std::int32_t heal; // 0x19dc            
            std::int32_t vision_radius; // 0x19e0            
            float vision_duration; // 0x19e4            
            std::int32_t model_scale; // 0x19e8            
            bool bExploding; // 0x19ec            
            uint8_t _pad19ed[0x3]; // 0x19ed
            float stun_duration; // 0x19f0            
            source2sdk::client::ParticleIndex_t m_nFXAmbient; // 0x19f4            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_AghsFort_RestorativeFlower because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_AghsFort_RestorativeFlower) == 0x19f8);
    };
};
