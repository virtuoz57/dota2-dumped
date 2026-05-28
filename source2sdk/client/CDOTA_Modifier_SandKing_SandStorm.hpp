#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
namespace source2sdk
{
    namespace client
    {
        struct C_BaseEntity;
    };
};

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
        // Size: 0x1a20
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_SandKing_SandStorm : public source2sdk::client::CDOTA_Buff
        {
        public:
            float sand_storm_radius; // 0x19d8            
            std::int32_t sand_storm_damage; // 0x19dc            
            float damage_tick_rate; // 0x19e0            
            float blind_debuff_duration; // 0x19e4            
            source2sdk::entity2::GameTime_t m_flLastDamageTime; // 0x19e8            
            source2sdk::client::ParticleIndex_t m_nSandStormParticleIndex1; // 0x19ec            
            source2sdk::client::ParticleIndex_t m_nSandStormParticleIndex2; // 0x19f0            
            uint8_t _pad19f4[0x14]; // 0x19f4
            // m_hThinker has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hThinker;
            char m_hThinker[0x4]; // 0x1a08            
            std::int32_t sand_storm_move_speed_pct; // 0x1a0c            
            Vector vecSpawnPos; // 0x1a10            
            uint8_t _pad1a1c[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_SandKing_SandStorm because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_SandKing_SandStorm) == 0x1a20);
    };
};
