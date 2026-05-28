#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/CountdownTimer.hpp"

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
        class CDOTA_Modifier_Elder_Titan_EchoStomp : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t wake_damage_limit; // 0x19d8            
            float animation_rate; // 0x19dc            
            float initial_stun_duration; // 0x19e0            
            uint8_t _pad19e4[0x4]; // 0x19e4
            source2sdk::client::CountdownTimer ctStunTimer; // 0x19e8            
            float m_flDamageTaken; // 0x1a00            
            uint8_t _pad1a04[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Elder_Titan_EchoStomp because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Elder_Titan_EchoStomp) == 0x1a08);
    };
};
