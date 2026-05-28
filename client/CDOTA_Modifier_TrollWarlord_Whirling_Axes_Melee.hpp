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
        // Size: 0x1a48
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_TrollWarlord_Whirling_Axes_Melee : public source2sdk::client::CDOTA_Buff
        {
        public:
            float damage; // 0x19d8            
            float hit_radius; // 0x19dc            
            float axe_movement_speed; // 0x19e0            
            float whirl_duration; // 0x19e4            
            float max_range; // 0x19e8            
            float blind_duration; // 0x19ec            
            float m_flRotation; // 0x19f0            
            float m_flAxeRadius; // 0x19f4            
            source2sdk::entity2::GameTime_t m_flWhirlDieTime; // 0x19f8            
            float m_bPiercesMagicImmunity; // 0x19fc            
            std::int32_t m_nSwapIndex; // 0x1a00            
            bool m_bReturning; // 0x1a04            
            uint8_t _pad1a05[0x3]; // 0x1a05
            source2sdk::client::ParticleIndex_t m_nAxeFXIndex[2]; // 0x1a08            
            std::int32_t m_nHeroesHitForRelic; // 0x1a10            
            uint8_t _pad1a14[0x4]; // 0x1a14
            // hitEntities has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> hitEntities;
            char hitEntities[0x18]; // 0x1a18            
            // m_hAxes has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_hAxes;
            char m_hAxes[0x18]; // 0x1a30            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_TrollWarlord_Whirling_Axes_Melee because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_TrollWarlord_Whirling_Axes_Melee) == 0x1a48);
    };
};
