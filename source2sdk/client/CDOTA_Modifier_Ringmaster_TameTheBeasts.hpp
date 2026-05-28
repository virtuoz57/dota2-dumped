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
        // Size: 0x19f0
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Ringmaster_TameTheBeasts : public source2sdk::client::CDOTA_Buff
        {
        public:
            float m_flPreviousMult; // 0x19d8            
            float m_fChannelTime; // 0x19dc            
            source2sdk::entity2::GameTime_t m_fStartTime; // 0x19e0            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x19e4            
            std::int32_t has_debuff_immunity; // 0x19e8            
            std::int32_t magic_resist; // 0x19ec            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Ringmaster_TameTheBeasts because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Ringmaster_TameTheBeasts) == 0x19f0);
    };
};
