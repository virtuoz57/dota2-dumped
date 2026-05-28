#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
namespace source2sdk
{
    namespace client
    {
        struct C_BaseEntity;
    };
};
namespace source2sdk
{
    namespace client
    {
        struct sSpiritInfo;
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
        // Size: 0x1a58
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_DeathProphet_Exorcism : public source2sdk::client::CDOTA_Buff
        {
        public:
            float radius; // 0x19d8            
            std::int32_t spirit_speed; // 0x19dc            
            std::int32_t max_distance; // 0x19e0            
            std::int32_t give_up_distance; // 0x19e4            
            std::int32_t heal_percent; // 0x19e8            
            std::int32_t spirit_duration; // 0x19ec            
            float ghost_spawn_rate; // 0x19f0            
            std::int32_t movement_bonus; // 0x19f4            
            float m_flBonusExorcismDuration; // 0x19f8            
            std::int32_t m_iSpirits; // 0x19fc            
            source2sdk::entity2::GameTime_t m_fStartTime; // 0x1a00            
            source2sdk::entity2::GameTime_t m_fLastThinkTime; // 0x1a04            
            source2sdk::entity2::GameTime_t m_fSpawnTime; // 0x1a08            
            bool m_bFirstSpawn; // 0x1a0c            
            bool m_bCommentedOnExpired; // 0x1a0d            
            bool m_bForceExpired; // 0x1a0e            
            uint8_t _pad1a0f[0x1]; // 0x1a0f
            // m_vecDeadHeroes has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_vecDeadHeroes;
            char m_vecDeadHeroes[0x18]; // 0x1a10            
            // m_vecSpirits has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::sSpiritInfo*> m_vecSpirits;
            char m_vecSpirits[0x18]; // 0x1a28            
            uint8_t _pad1a40[0x18];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_DeathProphet_Exorcism because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_DeathProphet_Exorcism) == 0x1a58);
    };
};
