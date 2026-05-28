#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/server/CountdownTimer.hpp"
namespace source2sdk
{
    namespace server
    {
        struct CBaseEntity;
    };
};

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
        class CDOTA_Modifier_Riki_TricksOfTheTrade_Phase : public source2sdk::client::CDOTA_Buff
        {
        public:
            source2sdk::client::ParticleIndex_t m_nFxIndex; // 0x19d8            
            // m_hTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hTarget;
            char m_hTarget[0x4]; // 0x19dc            
            source2sdk::server::CountdownTimer m_Timer; // 0x19e0            
            // m_hPreviousTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hPreviousTarget;
            char m_hPreviousTarget[0x4]; // 0x19f8            
            std::int32_t m_nSucceessiveHits; // 0x19fc            
            bool m_bGrantedGem; // 0x1a00            
            uint8_t _pad1a01[0x3]; // 0x1a01
            float attack_rate; // 0x1a04            
            float attack_damage; // 0x1a08            
            std::int32_t agility_pct; // 0x1a0c            
            float cooldown_reduction_per_creep_kill; // 0x1a10            
            float speed_per_attack; // 0x1a14            
            float radius; // 0x1a18            
            std::int32_t interval_targets; // 0x1a1c            
            bool pocket_riki_enabled; // 0x1a20            
            uint8_t _pad1a21[0x3]; // 0x1a21
            float base_attack_damage_pct; // 0x1a24            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Riki_TricksOfTheTrade_Phase because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Riki_TricksOfTheTrade_Phase) == 0x1a28);
    };
};
