#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"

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
        // Size: 0x1a48
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Snapfire_SpitCreep_ArcingUnit : public source2sdk::client::CDOTA_Buff
        {
        public:
            float m_flPredictedTotalTime; // 0x19d8            
            Vector m_vStartPosition; // 0x19dc            
            float m_flCurrentTimeHoriz; // 0x19e8            
            float m_flCurrentTimeVert; // 0x19ec            
            bool m_bHorizontalMotionInterrupted; // 0x19f0            
            bool m_bDamageApplied; // 0x19f1            
            bool m_bTargetTeleported; // 0x19f2            
            uint8_t _pad19f3[0x1]; // 0x19f3
            Vector m_vHorizontalVelocity; // 0x19f4            
            Vector m_vLastKnownTargetPosition; // 0x1a00            
            float m_flInitialVelocityZ; // 0x1a0c            
            float m_fClampedProjectileSpeed; // 0x1a10            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x1a14            
            float m_fAcceleration; // 0x1a18            
            float min_range; // 0x1a1c            
            float min_lob_travel_time; // 0x1a20            
            float max_lob_travel_time; // 0x1a24            
            float impact_radius; // 0x1a28            
            float projectile_vision; // 0x1a2c            
            float stun_duration; // 0x1a30            
            float min_height_above_lowest; // 0x1a34            
            float min_height_above_highest; // 0x1a38            
            float min_acceleration; // 0x1a3c            
            float max_acceleration; // 0x1a40            
            uint8_t _pad1a44[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Snapfire_SpitCreep_ArcingUnit because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Snapfire_SpitCreep_ArcingUnit) == 0x1a48);
    };
};
