#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
namespace source2sdk
{
    namespace client
    {
        struct sSpiritInfo;
    };
};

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
        // Size: 0x1a28
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_DeathProphet_Scepter : public source2sdk::client::CDOTA_Buff
        {
        public:
            float radius; // 0x19d8            
            float spirit_speed; // 0x19dc            
            float max_distance; // 0x19e0            
            float give_up_distance; // 0x19e4            
            float min_damage; // 0x19e8            
            float max_damage; // 0x19ec            
            std::int32_t heal_percent; // 0x19f0            
            std::int32_t spirit_duration; // 0x19f4            
            source2sdk::entity2::GameTime_t m_fStartTime; // 0x19f8            
            source2sdk::entity2::GameTime_t m_fLastThinkTime; // 0x19fc            
            bool m_bExpired; // 0x1a00            
            uint8_t _pad1a01[0x7]; // 0x1a01
            source2sdk::client::sSpiritInfo* m_SpiritInfo; // 0x1a08            
            uint8_t _pad1a10[0x18];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_DeathProphet_Scepter because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_DeathProphet_Scepter) == 0x1a28);
    };
};
