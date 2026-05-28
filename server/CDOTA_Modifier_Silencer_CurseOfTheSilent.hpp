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
        // Size: 0x19f8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Silencer_CurseOfTheSilent : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t damage; // 0x19d8            
            source2sdk::client::ParticleIndex_t nFxIndex; // 0x19dc            
            std::int32_t penalty_duration; // 0x19e0            
            float penalty_multiplier; // 0x19e4            
            std::int32_t movespeed; // 0x19e8            
            std::int32_t undispellable; // 0x19ec            
            bool from_global_silence; // 0x19f0            
            uint8_t _pad19f1[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Silencer_CurseOfTheSilent because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Silencer_CurseOfTheSilent) == 0x19f8);
    };
};
