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
        // Size: 0x1a20
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_TemplarAssassin_InnerPeace_Passive : public source2sdk::client::CDOTA_Buff
        {
        public:
            float m_fElapsedTime; // 0x19d8            
            float max_attack_range; // 0x19dc            
            float max_hp_regen; // 0x19e0            
            float max_mana_regen; // 0x19e4            
            float time_until_meditation; // 0x19e8            
            uint8_t _pad19ec[0x4]; // 0x19ec
            source2sdk::client::CountdownTimer m_StartMeditationTimer; // 0x19f0            
            float m_fElapsedMeditationTime; // 0x1a08            
            float m_fElapsedLingerTime; // 0x1a0c            
            float time_until_max_bonus; // 0x1a10            
            float bonus_linger_time; // 0x1a14            
            std::int32_t m_nCurrentMaxStackCount; // 0x1a18            
            bool m_bHasBonusRange; // 0x1a1c            
            uint8_t _pad1a1d[0x3];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_TemplarAssassin_InnerPeace_Passive because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_TemplarAssassin_InnerPeace_Passive) == 0x1a20);
    };
};
