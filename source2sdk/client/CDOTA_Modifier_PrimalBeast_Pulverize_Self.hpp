#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
namespace source2sdk
{
    namespace client
    {
        struct C_DOTA_BaseNPC;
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
        // Size: 0x1a18
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_PrimalBeast_Pulverize_Self : public source2sdk::client::CDOTA_Buff
        {
        public:
            // m_hTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_DOTA_BaseNPC> m_hTarget;
            char m_hTarget[0x4]; // 0x19d8            
            Vector m_vPulverizeCenter; // 0x19dc            
            Vector m_vCasterStartPos; // 0x19e8            
            float splash_radius; // 0x19f4            
            float interval; // 0x19f8            
            float ministun; // 0x19fc            
            std::int32_t damage; // 0x1a00            
            std::int32_t bonus_damage_per_hit; // 0x1a04            
            std::int32_t m_nHitCount; // 0x1a08            
            float bonus_aoe_duration; // 0x1a0c            
            std::int32_t max_stacks; // 0x1a10            
            uint8_t _pad1a14[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_PrimalBeast_Pulverize_Self because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_PrimalBeast_Pulverize_Self) == 0x1a18);
    };
};
