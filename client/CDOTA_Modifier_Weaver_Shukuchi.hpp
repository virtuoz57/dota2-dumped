#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Modifier_Invisible.hpp"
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
        class CDOTA_Modifier_Weaver_Shukuchi : public source2sdk::client::CDOTA_Modifier_Invisible
        {
        public:
            float radius; // 0x19e8            
            std::int32_t damage; // 0x19ec            
            std::int32_t speed; // 0x19f0            
            std::int32_t min_movespeed_override; // 0x19f4            
            float geminate_attack_mark_duration; // 0x19f8            
            float slow_duration; // 0x19fc            
            // m_hEntitiesAffected has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_hEntitiesAffected;
            char m_hEntitiesAffected[0x18]; // 0x1a00            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Weaver_Shukuchi because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Weaver_Shukuchi) == 0x1a18);
    };
};
