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
        // Size: 0x1a08
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Brewmaster_LiquidCourage : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t min_health_threshold; // 0x19d8            
            std::int32_t max_health_threshold; // 0x19dc            
            float status_resist; // 0x19e0            
            std::int32_t min_speed; // 0x19e4            
            std::int32_t max_speed; // 0x19e8            
            float max_hp_regen; // 0x19ec            
            float speed_toggle_time; // 0x19f0            
            std::int32_t m_nCurrentSpeed; // 0x19f4            
            std::int32_t m_nMaxHPRegen; // 0x19f8            
            bool m_bForceActive; // 0x19fc            
            bool m_bMinimumSpeed; // 0x19fd            
            uint8_t _pad19fe[0x2]; // 0x19fe
            source2sdk::entity2::GameTime_t m_SpeedToggleTime; // 0x1a00            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x1a04            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Brewmaster_LiquidCourage because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Brewmaster_LiquidCourage) == 0x1a08);
    };
};
