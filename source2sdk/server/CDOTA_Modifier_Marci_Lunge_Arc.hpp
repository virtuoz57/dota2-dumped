#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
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
        // Size: 0x1a60
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Marci_Lunge_Arc : public source2sdk::client::CDOTA_Buff
        {
        public:
            float m_flPredictedTotalTime; // 0x19d8            
            Vector m_vStartPosition; // 0x19dc            
            float m_flCurrentTimeHoriz; // 0x19e8            
            float m_flCurrentTimeVert; // 0x19ec            
            bool m_bDamageApplied; // 0x19f0            
            bool m_bTargetTeleported; // 0x19f1            
            uint8_t _pad19f2[0x2]; // 0x19f2
            Vector m_vHorizontalVelocity; // 0x19f4            
            Vector m_vLastKnownTargetPosition; // 0x1a00            
            float m_flInitialVelocityZ; // 0x1a0c            
            float m_fClampedProjectileSpeed; // 0x1a10            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x1a14            
            float m_fAcceleration; // 0x1a18            
            bool m_bTriggeredLandingAnim; // 0x1a1c            
            uint8_t _pad1a1d[0x3]; // 0x1a1d
            std::int32_t m_nMaxJumpDistance; // 0x1a20            
            std::int32_t min_jump_distance; // 0x1a24            
            std::int32_t max_jump_distance; // 0x1a28            
            float min_lob_travel_time; // 0x1a2c            
            float max_lob_travel_time; // 0x1a30            
            float landing_radius; // 0x1a34            
            float debuff_duration; // 0x1a38            
            float min_height_above_lowest; // 0x1a3c            
            float min_height_above_highest; // 0x1a40            
            float min_acceleration; // 0x1a44            
            float max_acceleration; // 0x1a48            
            float impact_damage; // 0x1a4c            
            std::int32_t impact_position_offset; // 0x1a50            
            std::int32_t ally_impact_damage_pct; // 0x1a54            
            float ally_buff_duration; // 0x1a58            
            // m_hBounceEntity has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hBounceEntity;
            char m_hBounceEntity[0x4]; // 0x1a5c            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Marci_Lunge_Arc because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Marci_Lunge_Arc) == 0x1a60);
    };
};
