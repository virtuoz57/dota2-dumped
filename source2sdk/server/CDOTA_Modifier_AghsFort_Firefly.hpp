#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"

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
        // Size: 0x1a30
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_AghsFort_Firefly : public source2sdk::client::CDOTA_Buff
        {
        public:
            float pool_duration; // 0x19d8            
            std::int32_t radius; // 0x19dc            
            std::int32_t m_ifirefly_Active; // 0x19e0            
            std::int32_t tree_radius; // 0x19e4            
            std::int32_t damage_pct_per_second; // 0x19e8            
            std::int32_t movement_speed; // 0x19ec            
            float trail_placement_duration; // 0x19f0            
            float burn_linger_duration; // 0x19f4            
            bool m_bActive; // 0x19f8            
            uint8_t _pad19f9[0x3]; // 0x19f9
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x19fc            
            source2sdk::client::ParticleIndex_t m_nFXIndexB; // 0x1a00            
            source2sdk::entity2::GameTime_t m_flStartTime; // 0x1a04            
            Vector m_vLastFirePoolLoc; // 0x1a08            
            uint8_t _pad1a14[0x4]; // 0x1a14
            // m_vFirePoolLocations has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<Vector> m_vFirePoolLocations;
            char m_vFirePoolLocations[0x18]; // 0x1a18            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_AghsFort_Firefly because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_AghsFort_Firefly) == 0x1a30);
    };
};
