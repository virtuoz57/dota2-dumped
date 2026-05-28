#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
namespace source2sdk
{
    namespace client
    {
        struct C_BaseEntity;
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
        // Size: 0x1a20
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Rubick_FadeBolt : public source2sdk::client::CDOTA_Buff
        {
        public:
            float radius; // 0x19d8            
            std::int32_t damage; // 0x19dc            
            std::int32_t jump_damage_reduction_pct; // 0x19e0            
            std::int32_t attack_damage_reduction; // 0x19e4            
            std::int32_t attack_damage_reduction_creep_reduction_pct; // 0x19e8            
            std::int32_t steals_damage; // 0x19ec            
            float jump_delay; // 0x19f0            
            std::int32_t m_iCurJumpCount; // 0x19f4            
            VectorWS m_vCurTargetLoc; // 0x19f8            
            uint8_t _pad1a04[0x4]; // 0x1a04
            // m_hHitEntities has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_hHitEntities;
            char m_hHitEntities[0x18]; // 0x1a08            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Rubick_FadeBolt because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Rubick_FadeBolt) == 0x1a20);
    };
};
