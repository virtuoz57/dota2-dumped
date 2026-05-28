#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/entity2/CEntityIOOutput.hpp"
#include "source2sdk/server/CBaseAnimatingActivity.hpp"

// /////////////////////////////////////////////////////////////
// Module: server
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace server
    {
        // Registered alignment: 0x8
        // Alignment: 0x8
        // Standard-layout class: false
        // Size: 0x818
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class CItem : public source2sdk::server::CBaseAnimatingActivity
        {
        public:
            uint8_t _pad0780[0x8]; // 0x780
            source2sdk::entity2::CEntityIOOutput m_OnPlayerTouch; // 0x788            
            source2sdk::entity2::CEntityIOOutput m_OnPlayerPickup; // 0x7a0            
            bool m_bActivateWhenAtRest; // 0x7b8            
            uint8_t _pad07b9[0x7]; // 0x7b9
            source2sdk::entity2::CEntityIOOutput m_OnCacheInteraction; // 0x7c0            
            source2sdk::entity2::CEntityIOOutput m_OnGlovePulled; // 0x7d8            
            VectorWS m_vOriginalSpawnOrigin; // 0x7f0            
            QAngle m_vOriginalSpawnAngles; // 0x7fc            
            // metadata: MNotSaved
            bool m_bPhysStartAsleep; // 0x808            
            uint8_t _pad0809[0xf];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CItem because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CItem) == 0x818);
    };
};
