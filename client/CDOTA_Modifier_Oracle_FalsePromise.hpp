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
        // Size: 0x1a28
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Oracle_FalsePromise : public source2sdk::client::CDOTA_Buff
        {
        public:
            uint8_t _pad19d8[0x30]; // 0x19d8
            bool m_bWaitingForInvulnerability; // 0x1a08            
            bool m_bDisableHealing; // 0x1a09            
            uint8_t _pad1a0a[0x2]; // 0x1a0a
            float m_flHealthOnCreated; // 0x1a0c            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x1a10            
            source2sdk::client::ParticleIndex_t m_nFXIndexB; // 0x1a14            
            float m_flRunningDmg; // 0x1a18            
            float m_flRunningHealth; // 0x1a1c            
            std::int32_t bonus_armor; // 0x1a20            
            uint8_t _pad1a24[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Oracle_FalsePromise because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Oracle_FalsePromise) == 0x1a28);
    };
};
