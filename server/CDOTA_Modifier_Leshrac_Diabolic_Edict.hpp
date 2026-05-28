#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"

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
        // Size: 0x1a10
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Leshrac_Diabolic_Edict : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t num_explosions; // 0x19d8            
            float radius; // 0x19dc            
            float m_fExplosions; // 0x19e0            
            float tower_bonus; // 0x19e4            
            std::int32_t affects_buildings; // 0x19e8            
            std::int32_t damage; // 0x19ec            
            std::int32_t targets; // 0x19f0            
            std::int32_t iDamageType; // 0x19f4            
            bool m_bTalentActive; // 0x19f8            
            uint8_t _pad19f9[0x17];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Leshrac_Diabolic_Edict because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Leshrac_Diabolic_Edict) == 0x1a10);
    };
};
