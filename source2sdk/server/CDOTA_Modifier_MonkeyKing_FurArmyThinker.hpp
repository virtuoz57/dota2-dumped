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
        // Size: 0x1a28
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_MonkeyKing_FurArmyThinker : public source2sdk::client::CDOTA_Buff
        {
        public:
            float m_fDuration; // 0x19d8            
            source2sdk::entity2::GameTime_t m_fTimeThinkerCreated; // 0x19dc            
            // m_vTargetPositions has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<Vector> m_vTargetPositions;
            char m_vTargetPositions[0x18]; // 0x19e0            
            Vector m_vInitialPos; // 0x19f8            
            float first_radius; // 0x1a04            
            std::int32_t num_first_soldiers; // 0x1a08            
            float second_radius; // 0x1a0c            
            std::int32_t num_second_soldiers; // 0x1a10            
            source2sdk::client::ParticleIndex_t m_nRingFXIndex; // 0x1a14            
            float final_radius; // 0x1a18            
            float leadership_time_buffer; // 0x1a1c            
            source2sdk::entity2::GameTime_t m_flLastTimeInsideRing; // 0x1a20            
            uint8_t _pad1a24[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_MonkeyKing_FurArmyThinker because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_MonkeyKing_FurArmyThinker) == 0x1a28);
    };
};
