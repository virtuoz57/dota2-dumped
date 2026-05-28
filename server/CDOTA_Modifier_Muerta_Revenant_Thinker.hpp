#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/client/sRevenantDef.hpp"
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
        // Size: 0x1a58
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Muerta_Revenant_Thinker : public source2sdk::client::CDOTA_Buff
        {
        public:
            bool m_bSpiritsExplode; // 0x19d8            
            uint8_t _pad19d9[0x3]; // 0x19d9
            float m_fDeadZoneDistance; // 0x19dc            
            float m_fDesiredDeadZoneDistance; // 0x19e0            
            float damage; // 0x19e4            
            float hit_radius; // 0x19e8            
            float speed_initial; // 0x19ec            
            float speed_max; // 0x19f0            
            float acceleration; // 0x19f4            
            float kill_check_radius; // 0x19f8            
            float kill_radius_expansion; // 0x19fc            
            float kill_radius_expansion_speed; // 0x1a00            
            float hp_regen_pct; // 0x1a04            
            std::int32_t num_revenants; // 0x1a08            
            std::int32_t rotation_direction; // 0x1a0c            
            float radius; // 0x1a10            
            float rotation_initial; // 0x1a14            
            source2sdk::client::ParticleIndex_t m_nWarningFX; // 0x1a18            
            uint8_t _pad1a1c[0x4]; // 0x1a1c
            // m_SpiritDefs has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::sRevenantDef> m_SpiritDefs;
            char m_SpiritDefs[0x18]; // 0x1a20            
            uint8_t _pad1a38[0x18]; // 0x1a38
            // m_hHealingThinker has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hHealingThinker;
            char m_hHealingThinker[0x4]; // 0x1a50            
            std::int32_t m_nRevenantImpacts; // 0x1a54            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Muerta_Revenant_Thinker because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Muerta_Revenant_Thinker) == 0x1a58);
    };
};
