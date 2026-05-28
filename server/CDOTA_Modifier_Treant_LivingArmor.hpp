#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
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
        // Size: 0x1a20
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Treant_LivingArmor : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t heal_per_second; // 0x19d8            
            float damage_block_base; // 0x19dc            
            float damage_block_loss; // 0x19e0            
            float damage_block_threshold; // 0x19e4            
            float passive_reset_cd; // 0x19e8            
            float m_flCurrentDamageBlock; // 0x19ec            
            source2sdk::server::CountdownTimer m_flPassiveResetCountdown; // 0x19f0            
            uint8_t _pad1a08[0x18];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Treant_LivingArmor because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Treant_LivingArmor) == 0x1a20);
    };
};
