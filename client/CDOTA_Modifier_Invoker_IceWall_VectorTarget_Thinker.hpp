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
        // Size: 0x1a58
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Invoker_IceWall_VectorTarget_Thinker : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t slow; // 0x19d8            
            float slow_duration; // 0x19dc            
            float root_duration; // 0x19e0            
            float damage_per_second; // 0x19e4            
            float root_damage; // 0x19e8            
            float tick_interval; // 0x19ec            
            float wall_total_length; // 0x19f0            
            float wall_width; // 0x19f4            
            Vector m_vWallCenter; // 0x19f8            
            Vector m_vWallDirection; // 0x1a04            
            Vector m_vWallRight; // 0x1a10            
            Vector m_vWallLeft; // 0x1a1c            
            source2sdk::client::ParticleIndex_t m_nParticleIndexA; // 0x1a28            
            source2sdk::client::ParticleIndex_t m_nParticleIndexB; // 0x1a2c            
            bool m_bStartedExpanding; // 0x1a30            
            uint8_t _pad1a31[0x3]; // 0x1a31
            float glacier_formation_speed; // 0x1a34            
            source2sdk::entity2::GameTime_t m_flFormationStartTime; // 0x1a38            
            bool m_bGrantedGem; // 0x1a3c            
            uint8_t _pad1a3d[0x3]; // 0x1a3d
            // m_vecEnemiesInWall has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_vecEnemiesInWall;
            char m_vecEnemiesInWall[0x18]; // 0x1a40            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Invoker_IceWall_VectorTarget_Thinker because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Invoker_IceWall_VectorTarget_Thinker) == 0x1a58);
    };
};
