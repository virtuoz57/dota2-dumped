#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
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
        // Size: 0x1a20
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Largo_CroakOfGenius_Debuff : public source2sdk::client::CDOTA_Buff
        {
        public:
            float damage_portion_pct; // 0x19d8            
            float damage_per_second; // 0x19dc            
            float damage_hp_pct; // 0x19e0            
            float trigger_damage; // 0x19e4            
            float damage_duration; // 0x19e8            
            float m_flDamageInterval; // 0x19ec            
            float damage_aoe; // 0x19f0            
            // m_hTriggerCaster has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hTriggerCaster;
            char m_hTriggerCaster[0x4]; // 0x19f4            
            // m_hBuffCaster has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hBuffCaster;
            char m_hBuffCaster[0x4]; // 0x19f8            
            uint8_t _pad19fc[0x4]; // 0x19fc
            // m_vecDamageTicks has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<float> m_vecDamageTicks;
            char m_vecDamageTicks[0x18]; // 0x1a00            
            bool m_bSpokeConcept; // 0x1a18            
            uint8_t _pad1a19[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Largo_CroakOfGenius_Debuff because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Largo_CroakOfGenius_Debuff) == 0x1a20);
    };
};
