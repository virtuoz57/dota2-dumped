#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"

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
        // Size: 0x1a28
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Brewmaster_BottomsUp_Passive : public source2sdk::client::CDOTA_Buff
        {
        public:
            uint8_t _pad19d8[0x18]; // 0x19d8
            std::int32_t brewed_up_per_ability; // 0x19f0            
            std::int32_t brewed_up_per_proc; // 0x19f4            
            std::int32_t brewed_up_max_stack; // 0x19f8            
            float max_hp_regen; // 0x19fc            
            float brewed_up_min_speed; // 0x1a00            
            float brewed_up_max_speed; // 0x1a04            
            float speed_toggle_time; // 0x1a08            
            float stack_duration; // 0x1a0c            
            bool m_bMinimumSpeed; // 0x1a10            
            uint8_t _pad1a11[0x3]; // 0x1a11
            source2sdk::entity2::GameTime_t m_SpeedToggleTime; // 0x1a14            
            std::int32_t m_nMaxHPRegen; // 0x1a18            
            std::int32_t m_nCurrentSpeed; // 0x1a1c            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x1a20            
            source2sdk::client::ParticleIndex_t m_nFXIndexB; // 0x1a24            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Brewmaster_BottomsUp_Passive because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Brewmaster_BottomsUp_Passive) == 0x1a28);
    };
};
