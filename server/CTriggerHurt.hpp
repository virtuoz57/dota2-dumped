#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/DamageTypes_t.hpp"
#include "source2sdk/entity2/CEntityIOOutput.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
#include "source2sdk/server/CBaseTrigger.hpp"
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
        // Registered alignment: 0x8
        // Alignment: 0x8
        // Standard-layout class: false
        // Size: 0x958
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class CTriggerHurt : public source2sdk::server::CBaseTrigger
        {
        public:
            float m_flOriginalDamage; // 0x8d0            
            float m_flDamage; // 0x8d4            
            float m_flDamageCap; // 0x8d8            
            source2sdk::entity2::GameTime_t m_flLastDmgTime; // 0x8dc            
            float m_flForgivenessDelay; // 0x8e0            
            source2sdk::client::DamageTypes_t m_bitsDamageInflict; // 0x8e4            
            std::int32_t m_damageModel; // 0x8e8            
            bool m_bNoDmgForce; // 0x8ec            
            uint8_t _pad08ed[0x3]; // 0x8ed
            Vector m_vDamageForce; // 0x8f0            
            bool m_thinkAlways; // 0x8fc            
            uint8_t _pad08fd[0x3]; // 0x8fd
            float m_hurtThinkPeriod; // 0x900            
            uint8_t _pad0904[0x4]; // 0x904
            source2sdk::entity2::CEntityIOOutput m_OnHurt; // 0x908            
            source2sdk::entity2::CEntityIOOutput m_OnHurtPlayer; // 0x920            
            // m_hurtEntities has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::server::CBaseEntity>> m_hurtEntities;
            char m_hurtEntities[0x18]; // 0x938            
            uint8_t _pad0950[0x8];
            
            // Datamap fields:
            // float InputSetDamage; // 0x0
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CTriggerHurt because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CTriggerHurt) == 0x958);
    };
};
