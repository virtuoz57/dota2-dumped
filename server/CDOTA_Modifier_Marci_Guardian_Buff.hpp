#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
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
        // Size: 0x1a08
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Marci_Guardian_Buff : public source2sdk::client::CDOTA_Buff
        {
        public:
            float lifesteal_pct; // 0x19d8            
            std::int32_t bonus_damage; // 0x19dc            
            std::int32_t bonus_attack_range; // 0x19e0            
            std::int32_t max_partner_distance; // 0x19e4            
            std::int32_t max_partner_penalty; // 0x19e8            
            std::int32_t creep_lifesteal_reduction_pct; // 0x19ec            
            float m_fLifestealPct; // 0x19f0            
            float m_fDamageAbsorbed; // 0x19f4            
            bool m_bActive; // 0x19f8            
            uint8_t _pad19f9[0x3]; // 0x19f9
            source2sdk::client::ParticleIndex_t m_nFxIndex; // 0x19fc            
            // m_hPartner has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hPartner;
            char m_hPartner[0x4]; // 0x1a00            
            uint8_t _pad1a04[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Marci_Guardian_Buff because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Marci_Guardian_Buff) == 0x1a08);
    };
};
