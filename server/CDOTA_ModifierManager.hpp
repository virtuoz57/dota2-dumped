#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>

// /////////////////////////////////////////////////////////////
// Module: server
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace server
    {
        // Registered alignment: unknown
        // Alignment: 0x4
        // Standard-layout class: true
        // Size: 0x378
        // Has VTable
        // MNetworkNoBase
        #pragma pack(push, 1)
        class CDOTA_ModifierManager
        {
        public:
            uint8_t _pad0000[0x28]; // 0x0
            bool m_bCompactBuffListPending; // 0x28            
            uint8_t _pad0029[0x33d]; // 0x29
            std::uint16_t m_nHasTruesightForTeam; // 0x366            
            std::uint16_t m_nHasTruesightForTeamValid; // 0x368            
            std::uint16_t m_nProvidesFOWPositionForTeam; // 0x36a            
            std::uint16_t m_nProvidesFOWPositionForTeamValid; // 0x36c            
            uint8_t _pad036e[0x2]; // 0x36e
            std::int32_t m_iBuffIndex; // 0x370            
            std::int32_t m_iLockRefCount; // 0x374            
        };
        #pragma pack(pop)
        
        static_assert(offsetof(source2sdk::server::CDOTA_ModifierManager, m_bCompactBuffListPending) == 0x28);
        static_assert(offsetof(source2sdk::server::CDOTA_ModifierManager, m_nHasTruesightForTeam) == 0x366);
        static_assert(offsetof(source2sdk::server::CDOTA_ModifierManager, m_nHasTruesightForTeamValid) == 0x368);
        static_assert(offsetof(source2sdk::server::CDOTA_ModifierManager, m_nProvidesFOWPositionForTeam) == 0x36a);
        static_assert(offsetof(source2sdk::server::CDOTA_ModifierManager, m_nProvidesFOWPositionForTeamValid) == 0x36c);
        static_assert(offsetof(source2sdk::server::CDOTA_ModifierManager, m_iBuffIndex) == 0x370);
        static_assert(offsetof(source2sdk::server::CDOTA_ModifierManager, m_iLockRefCount) == 0x374);
        
        static_assert(sizeof(source2sdk::server::CDOTA_ModifierManager) == 0x378);
    };
};
