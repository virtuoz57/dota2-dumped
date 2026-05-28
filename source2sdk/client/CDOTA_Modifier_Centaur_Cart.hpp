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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Centaur_Cart : public source2sdk::client::CDOTA_Buff
        {
        public:
            // m_hUnit has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hUnit;
            char m_hUnit[0x4]; // 0x19d8            
            bool m_bWasMoving; // 0x19dc            
            bool m_bSpawnDone; // 0x19dd            
            uint8_t _pad19de[0x2]; // 0x19de
            Vector m_vecOldForward; // 0x19e0            
            std::int32_t break_distance; // 0x19ec            
            Vector m_vecPreviousLocation; // 0x19f0            
            uint8_t _pad19fc[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Centaur_Cart because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Centaur_Cart) == 0x1a00);
    };
};
