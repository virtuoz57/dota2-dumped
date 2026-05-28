#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"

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
        // Size: 0x1a08
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_KeeperOfTheLight_Radiant_Bind : public source2sdk::client::CDOTA_Buff
        {
        public:
            float slow; // 0x19d8            
            std::int32_t magic_resistance; // 0x19dc            
            float stun_duration; // 0x19e0            
            Vector vLastPos; // 0x19e4            
            bool bResetPosition; // 0x19f0            
            uint8_t _pad19f1[0x3]; // 0x19f1
            float m_fAccumulatedDistance; // 0x19f4            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x19f8            
            source2sdk::client::ParticleIndex_t m_nStatusFXIndex; // 0x19fc            
            bool m_bStunned; // 0x1a00            
            uint8_t _pad1a01[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_KeeperOfTheLight_Radiant_Bind because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_KeeperOfTheLight_Radiant_Bind) == 0x1a08);
    };
};
