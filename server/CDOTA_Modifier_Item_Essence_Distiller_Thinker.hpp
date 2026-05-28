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
        // Size: 0x19f0
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Item_Essence_Distiller_Thinker : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t latch_range; // 0x19d8            
            std::int32_t latch_vision; // 0x19dc            
            float linger_after_latch_duration; // 0x19e0            
            source2sdk::client::ParticleIndex_t nFXIndex; // 0x19e4            
            std::int32_t m_nViewerID; // 0x19e8            
            bool m_bDestroy; // 0x19ec            
            uint8_t _pad19ed[0x3];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Item_Essence_Distiller_Thinker because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Item_Essence_Distiller_Thinker) == 0x19f0);
    };
};
