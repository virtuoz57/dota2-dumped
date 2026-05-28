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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_BotChallenge_SkeletonKing_BoneGuard_Summon : public source2sdk::client::CDOTA_Buff
        {
        public:
            // m_hTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hTarget;
            char m_hTarget[0x4]; // 0x19d8            
            std::int32_t talent_skeleton_damage; // 0x19dc            
            bool m_bRespawnReady; // 0x19e0            
            bool m_bRespawnConsumed; // 0x19e1            
            bool m_bKillParentOnDestroy; // 0x19e2            
            uint8_t _pad19e3[0x1]; // 0x19e3
            source2sdk::entity2::GameTime_t m_flRespawnTime; // 0x19e4            
            std::int32_t vampiric_aura; // 0x19e8            
            std::int32_t gold_bounty; // 0x19ec            
            std::int32_t xp_bounty; // 0x19f0            
            std::int32_t skeleton_building_damage_reduction; // 0x19f4            
            std::int32_t skeleton_bonus_hero_damage; // 0x19f8            
            uint8_t _pad19fc[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_BotChallenge_SkeletonKing_BoneGuard_Summon because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_BotChallenge_SkeletonKing_BoneGuard_Summon) == 0x1a00);
    };
};
