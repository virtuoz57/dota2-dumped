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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Weaver_Threads_Of_Fate_Established : public source2sdk::client::CDOTA_Buff
        {
        public:
            float established_thread_break_distance; // 0x19d8            
            float thread_setup_distance; // 0x19dc            
            std::int32_t damage_per_thread_creep; // 0x19e0            
            std::int32_t damage_per_thread_hero; // 0x19e4            
            float death_linger_duration; // 0x19e8            
            float thread_setup_time; // 0x19ec            
            source2sdk::client::ParticleIndex_t m_nTetherParticle; // 0x19f0            
            bool m_bEstablished; // 0x19f4            
            uint8_t _pad19f5[0x3]; // 0x19f5
            source2sdk::entity2::GameTime_t m_fEstablishTime; // 0x19f8            
            uint8_t _pad19fc[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Weaver_Threads_Of_Fate_Established because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Weaver_Threads_Of_Fate_Established) == 0x1a00);
    };
};
