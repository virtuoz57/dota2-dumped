#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/server/CountdownTimer.hpp"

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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Lich_Ice_Spire : public source2sdk::client::CDOTA_Buff
        {
        public:
            float aura_radius; // 0x19d8            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x19dc            
            source2sdk::server::CountdownTimer m_Timer; // 0x19e0            
            bool has_aura; // 0x19f8            
            uint8_t _pad19f9[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Lich_Ice_Spire because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Lich_Ice_Spire) == 0x1a00);
    };
};
