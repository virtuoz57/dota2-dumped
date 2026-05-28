#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"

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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Lion_FingerPunch : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t punch_bonus_movespeed; // 0x19d8            
            float punch_attack_range; // 0x19dc            
            float punch_bonus_damage_base; // 0x19e0            
            float damage_per_kill; // 0x19e4            
            float cleave_starting_width; // 0x19e8            
            float cleave_ending_width; // 0x19ec            
            float cleave_distance; // 0x19f0            
            float cleave_damage; // 0x19f4            
            float grace_period; // 0x19f8            
            std::int32_t m_iOriginalAttackCapabilities; // 0x19fc            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Lion_FingerPunch because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Lion_FingerPunch) == 0x1a00);
    };
};
