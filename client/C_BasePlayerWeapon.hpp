#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CBaseAnimatingActivity.hpp"
#include "source2sdk/entity2/GameTick_t.hpp"

// /////////////////////////////////////////////////////////////
// Module: client
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace client
    {
        // Registered alignment: 0x8
        // Alignment: 0x8
        // Standard-layout class: false
        // Size: 0xae0
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class C_BasePlayerWeapon : public source2sdk::client::CBaseAnimatingActivity
        {
        public:
            source2sdk::entity2::GameTick_t m_nNextPrimaryAttackTick; // 0xaa8            
            float m_flNextPrimaryAttackTickRatio; // 0xaac            
            source2sdk::entity2::GameTick_t m_nNextSecondaryAttackTick; // 0xab0            
            float m_flNextSecondaryAttackTickRatio; // 0xab4            
            std::int32_t m_iClip1; // 0xab8            
            std::int32_t m_iClip2; // 0xabc            
            std::int32_t m_pReserveAmmo[2]; // 0xac0            
            uint8_t _pad0ac8[0x18];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in C_BasePlayerWeapon because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::C_BasePlayerWeapon) == 0xae0);
    };
};
