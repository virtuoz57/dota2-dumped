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
        class CDOTA_Modifier_Windrunner_FocusFire : public source2sdk::client::CDOTA_Buff
        {
        public:
            // m_hTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hTarget;
            char m_hTarget[0x4]; // 0x19d8            
            std::int32_t focusfire_damage_reduction; // 0x19dc            
            bool bActive; // 0x19e0            
            uint8_t _pad19e1[0x3]; // 0x19e1
            std::int32_t bonus_attack_speed; // 0x19e4            
            std::int32_t focusfire_fire_on_the_move; // 0x19e8            
            bool m_bPause; // 0x19ec            
            uint8_t _pad19ed[0x3]; // 0x19ed
            std::int32_t m_nNumArrowsLanded; // 0x19f0            
            std::int32_t m_nDamageDealt; // 0x19f4            
            std::int32_t m_nDamageDealtMax; // 0x19f8            
            std::int32_t m_nTargetInitialHP; // 0x19fc            
            bool m_bHeroKilled; // 0x1a00            
            bool m_bRecentFocusFireAttack; // 0x1a01            
            bool m_bFocusFireProcessProcs; // 0x1a02            
            uint8_t _pad1a03[0x15]; // 0x1a03
            source2sdk::client::ParticleIndex_t m_nFXFocusFire; // 0x1a18            
            source2sdk::entity2::GameTime_t m_flLastFocusFireAttackTime; // 0x1a1c            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Windrunner_FocusFire because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Windrunner_FocusFire) == 0x1a20);
    };
};
