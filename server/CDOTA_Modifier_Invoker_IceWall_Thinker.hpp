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
        // Size: 0x1a20
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Invoker_IceWall_Thinker : public source2sdk::client::CDOTA_Buff
        {
        public:
            float damage_per_second; // 0x19d8            
            Vector m_vWallDirection; // 0x19dc            
            Vector m_vWallStart; // 0x19e8            
            float wall_total_length; // 0x19f4            
            float wall_width; // 0x19f8            
            float slow_duration; // 0x19fc            
            std::int32_t slow; // 0x1a00            
            float root_damage; // 0x1a04            
            float root_duration; // 0x1a08            
            float tick_interval; // 0x1a0c            
            bool m_bGrantedGem; // 0x1a10            
            uint8_t _pad1a11[0x3]; // 0x1a11
            source2sdk::client::ParticleIndex_t m_nParticleIndex; // 0x1a14            
            source2sdk::client::ParticleIndex_t m_nParticleIndex2; // 0x1a18            
            uint8_t _pad1a1c[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Invoker_IceWall_Thinker because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Invoker_IceWall_Thinker) == 0x1a20);
    };
};
