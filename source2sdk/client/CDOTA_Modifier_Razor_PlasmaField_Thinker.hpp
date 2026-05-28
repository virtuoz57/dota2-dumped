#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/CountdownTimer.hpp"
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
        class CDOTA_Modifier_Razor_PlasmaField_Thinker : public source2sdk::client::CDOTA_Buff
        {
        public:
            float m_fLastRadius; // 0x19d8            
            float m_fCurRadius; // 0x19dc            
            source2sdk::entity2::GameTime_t m_fLastThink; // 0x19e0            
            bool m_bContracting; // 0x19e4            
            uint8_t _pad19e5[0x3]; // 0x19e5
            source2sdk::client::CountdownTimer m_ViewerTimer; // 0x19e8            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x1a00            
            uint8_t _pad1a04[0x4]; // 0x1a04
            // m_EntitiesHit has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_EntitiesHit;
            char m_EntitiesHit[0x18]; // 0x1a08            
            std::int32_t speed; // 0x1a20            
            float radius; // 0x1a24            
            float damage_min; // 0x1a28            
            float damage_max; // 0x1a2c            
            std::int32_t slow_min; // 0x1a30            
            std::int32_t slow_max; // 0x1a34            
            float slow_duration; // 0x1a38            
            bool m_bHasCreatedFx; // 0x1a3c            
            uint8_t _pad1a3d[0x3]; // 0x1a3d
            float total_ability_time; // 0x1a40            
            uint8_t _pad1a44[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Razor_PlasmaField_Thinker because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Razor_PlasmaField_Thinker) == 0x1a48);
    };
};
