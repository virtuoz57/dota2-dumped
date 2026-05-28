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
        // Size: 0x1a18
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Invoker_ColdSnap : public source2sdk::client::CDOTA_Buff
        {
        public:
            float freeze_damage; // 0x19d8            
            float freeze_duration; // 0x19dc            
            float freeze_cooldown; // 0x19e0            
            float damage_trigger; // 0x19e4            
            float spell_lifesteal; // 0x19e8            
            float spell_amp; // 0x19ec            
            float freeze_heal; // 0x19f0            
            float freeze_mana; // 0x19f4            
            std::int32_t nQuasApplications; // 0x19f8            
            std::int32_t nExortApplications; // 0x19fc            
            source2sdk::server::CountdownTimer m_freezeCooldownTimer; // 0x1a00            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Invoker_ColdSnap because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Invoker_ColdSnap) == 0x1a18);
    };
};
