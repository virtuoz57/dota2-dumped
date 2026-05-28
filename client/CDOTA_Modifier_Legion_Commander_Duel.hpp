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
        // Size: 0x1a50
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Legion_Commander_Duel : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t reward_damage; // 0x19d8            
            std::int32_t assist_reward_damage; // 0x19dc            
            std::int32_t damage_reduction_pct; // 0x19e0            
            std::int32_t debuff_immunity; // 0x19e4            
            std::int32_t team_duel; // 0x19e8            
            std::int32_t trigger_pta_on_victory; // 0x19ec            
            std::int32_t duel_refresh_on_victory; // 0x19f0            
            bool m_bAttacked; // 0x19f4            
            bool m_bHadAVictor; // 0x19f5            
            uint8_t _pad19f6[0x2]; // 0x19f6
            source2sdk::entity2::GameTime_t m_flTimeDuelStart; // 0x19f8            
            // m_hPartner has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hPartner;
            char m_hPartner[0x4]; // 0x19fc            
            float m_flNextTime; // 0x1a00            
            uint8_t _pad1a04[0x4]; // 0x1a04
            // hAlreadyHitList has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> hAlreadyHitList;
            char hAlreadyHitList[0x18]; // 0x1a08            
            // m_hAllyAssisters has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_hAllyAssisters;
            char m_hAllyAssisters[0x18]; // 0x1a20            
            // m_hEnemyAssisters has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_hEnemyAssisters;
            char m_hEnemyAssisters[0x18]; // 0x1a38            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Legion_Commander_Duel because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Legion_Commander_Duel) == 0x1a50);
    };
};
