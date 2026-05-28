#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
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
        // Size: 0x1a20
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_LootDrop_Thinker : public source2sdk::client::CDOTA_Buff
        {
        public:
            bool m_bAutoPickup; // 0x19d8            
            bool m_bOnlyPlayerHeroPickup; // 0x19d9            
            bool m_bCreepHeroPickup; // 0x19da            
            bool m_bAutoUse; // 0x19db            
            bool m_bFlying; // 0x19dc            
            bool m_bUseSpawnAnim; // 0x19dd            
            bool m_bAutoTeleport; // 0x19de            
            uint8_t _pad19df[0x1]; // 0x19df
            source2sdk::entity2::GameTime_t m_flKnockbackStartTime; // 0x19e0            
            source2sdk::entity2::GameTime_t m_flKnockbackEndTime; // 0x19e4            
            float m_flKnockbackHeight; // 0x19e8            
            float m_flInitialHeight; // 0x19ec            
            float m_flKnockbackDuration; // 0x19f0            
            float m_flEndHeight; // 0x19f4            
            Vector m_vStartPos; // 0x19f8            
            Vector m_vEndPos; // 0x1a04            
            float m_fPickupRadius; // 0x1a10            
            uint8_t _pad1a14[0x4]; // 0x1a14
            CUtlString m_strTransitionEffect; // 0x1a18            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_LootDrop_Thinker because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_LootDrop_Thinker) == 0x1a20);
    };
};
