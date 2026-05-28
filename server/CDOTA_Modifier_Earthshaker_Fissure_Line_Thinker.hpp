#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
namespace source2sdk
{
    namespace server
    {
        struct CDOTA_BaseNPC;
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
        // Size: 0x1a40
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Earthshaker_Fissure_Line_Thinker : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t fissure_radius; // 0x19d8            
            float fissure_movement_speed; // 0x19dc            
            float stun_duration; // 0x19e0            
            float fissure_damage; // 0x19e4            
            float free_pathing_linger_duration; // 0x19e8            
            float fissure_max_distance_moved; // 0x19ec            
            source2sdk::entity2::GameTime_t m_flLastThinkTime; // 0x19f0            
            Vector m_vFissureStart; // 0x19f4            
            Vector m_vFissureStep; // 0x1a00            
            Vector m_vMoveDir; // 0x1a0c            
            std::int32_t m_nSegments; // 0x1a18            
            float m_flDurationOriginal; // 0x1a1c            
            float m_flTotalDistanceMoved; // 0x1a20            
            source2sdk::client::ParticleIndex_t m_nFissureEffectIndex; // 0x1a24            
            // thinkerEntities has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::server::CDOTA_BaseNPC*> thinkerEntities;
            char thinkerEntities[0x18]; // 0x1a28            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Earthshaker_Fissure_Line_Thinker because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Earthshaker_Fissure_Line_Thinker) == 0x1a40);
    };
};
