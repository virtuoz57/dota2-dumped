#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"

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
        // Size: 0x19f8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Invoker_EMP_Pull : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t drag_speed; // 0x19d8            
            float aura_origin_x; // 0x19dc            
            float aura_origin_y; // 0x19e0            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x19e4            
            Vector m_vCenter; // 0x19e8            
            source2sdk::entity2::GameTime_t m_flLastThinkTime; // 0x19f4            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Invoker_EMP_Pull because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Invoker_EMP_Pull) == 0x19f8);
    };
};
