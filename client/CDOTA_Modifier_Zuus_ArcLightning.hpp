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
        // Size: 0x1a18
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Zuus_ArcLightning : public source2sdk::client::CDOTA_Buff
        {
        public:
            float radius; // 0x19d8            
            std::int32_t jump_count; // 0x19dc            
            std::int32_t arc_damage; // 0x19e0            
            float jump_delay; // 0x19e4            
            std::int32_t total_damage_pct; // 0x19e8            
            std::int32_t m_iCurJumpCount; // 0x19ec            
            bool trigger_spell_absorb; // 0x19f0            
            bool has_unlimited_jumps; // 0x19f1            
            uint8_t _pad19f2[0x2]; // 0x19f2
            Vector m_vCurTargetLoc; // 0x19f4            
            // m_hHitEntities has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_hHitEntities;
            char m_hHitEntities[0x18]; // 0x1a00            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Zuus_ArcLightning because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Zuus_ArcLightning) == 0x1a18);
    };
};
