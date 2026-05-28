#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>

// /////////////////////////////////////////////////////////////
// Module: client
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace client
    {
        // Registered alignment: unknown
        // Alignment: 0x1
        // Standard-layout class: true
        // Size: 0x8
        // Has Trivial Destructor
        // 
        // static metadata: MCustomFGDMetadata "{ particle_domain_ui_name = 'Tracking Projectile' particle_domain_internal_name = 'C_DOTA_TrackingProjectileInfoParticleAPI'  }"
        #pragma pack(push, 1)
        class C_DOTA_TrackingProjectileInfoParticleAPI
        {
        public:
            uint8_t _pad0000[0x8];
        };
        #pragma pack(pop)
        
        
        static_assert(sizeof(source2sdk::client::C_DOTA_TrackingProjectileInfoParticleAPI) == 0x8);
    };
};
