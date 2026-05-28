#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/CountdownTimer.hpp"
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
        // Size: 0x1a10
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Techies_StickyBomb_Chase : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t acceleration; // 0x19d8            
            std::int32_t m_nTeamNumber; // 0x19dc            
            float speed; // 0x19e0            
            float pre_chase_time; // 0x19e4            
            // m_hAttachTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hAttachTarget;
            char m_hAttachTarget[0x4]; // 0x19e8            
            Vector m_vStartPosition; // 0x19ec            
            source2sdk::client::CountdownTimer m_MoveTime; // 0x19f8            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Techies_StickyBomb_Chase because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Techies_StickyBomb_Chase) == 0x1a10);
    };
};
