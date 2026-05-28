#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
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
        class CDOTA_Modifier_Jakiro_DualBreath_Thinker : public source2sdk::client::CDOTA_Buff
        {
        public:
            float start_radius; // 0x19d8            
            float end_radius; // 0x19dc            
            source2sdk::entity2::GameTime_t m_fStartTime; // 0x19e0            
            float m_fTotalTime; // 0x19e4            
            Vector m_vCastPosition; // 0x19e8            
            uint8_t _pad19f4[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Jakiro_DualBreath_Thinker because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Jakiro_DualBreath_Thinker) == 0x19f8);
    };
};
