#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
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
        // Size: 0x19e8
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Shadow_Demon_Purge_Slow : public source2sdk::client::CDOTA_Buff
        {
        public:
            bool m_bCasterIsEnemy; // 0x19d8            
            bool m_bCasterIsParent; // 0x19d9            
            bool apply_poison_stacks; // 0x19da            
            uint8_t _pad19db[0x1]; // 0x19db
            std::int32_t m_nPoisonStacksToApply; // 0x19dc            
            source2sdk::entity2::GameTime_t m_NextPoisonStackTime; // 0x19e0            
            uint8_t _pad19e4[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Shadow_Demon_Purge_Slow because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Shadow_Demon_Purge_Slow) == 0x19e8);
    };
};
