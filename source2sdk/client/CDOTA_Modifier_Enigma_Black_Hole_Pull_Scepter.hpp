#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"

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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Enigma_Black_Hole_Pull_Scepter : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t scepter_drag_speed; // 0x19d8            
            float scepter_pull_rotate_speed; // 0x19dc            
            float aura_origin_x; // 0x19e0            
            float aura_origin_y; // 0x19e4            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x19e8            
            Vector m_vCenter; // 0x19ec            
            source2sdk::entity2::GameTime_t m_flLastThinkTime; // 0x19f8            
            uint8_t _pad19fc[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Enigma_Black_Hole_Pull_Scepter because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Enigma_Black_Hole_Pull_Scepter) == 0x1a00);
    };
};
