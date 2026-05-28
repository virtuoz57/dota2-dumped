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
        class CDOTA_Modifier_XP_Fountain_Aura : public source2sdk::client::CDOTA_Buff
        {
        public:
            bool m_bActive; // 0x19d8            
            bool m_bIsGranting; // 0x19d9            
            bool m_bInitialized; // 0x19da            
            bool m_bSetFoW; // 0x19db            
            source2sdk::entity2::GameTime_t m_flNextXpActivationTime; // 0x19dc            
            float countdown_time; // 0x19e0            
            float think_interval; // 0x19e4            
            float m_flRemainingCountDownTime; // 0x19e8            
            float radius; // 0x19ec            
            float m_flPauseDuration; // 0x19f0            
            bool m_bCapturableByEnemy; // 0x19f4            
            uint8_t _pad19f5[0x3];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_XP_Fountain_Aura because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_XP_Fountain_Aura) == 0x19f8);
    };
};
