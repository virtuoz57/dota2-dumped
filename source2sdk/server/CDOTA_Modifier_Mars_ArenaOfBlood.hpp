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
        // Size: 0x1a40
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Mars_ArenaOfBlood : public source2sdk::client::CDOTA_Buff
        {
        public:
            float radius; // 0x19d8            
            std::int32_t width; // 0x19dc            
            std::int32_t spear_damage; // 0x19e0            
            std::int32_t spear_distance_from_wall; // 0x19e4            
            float spear_attack_interval; // 0x19e8            
            bool pierces_debuff_immunity; // 0x19ec            
            uint8_t _pad19ed[0x33]; // 0x19ed
            std::int32_t m_hObstruction; // 0x1a20            
            uint8_t _pad1a24[0x4]; // 0x1a24
            // m_vecAvoidLocations has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<Vector> m_vecAvoidLocations;
            char m_vecAvoidLocations[0x18]; // 0x1a28            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Mars_ArenaOfBlood because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Mars_ArenaOfBlood) == 0x1a40);
    };
};
