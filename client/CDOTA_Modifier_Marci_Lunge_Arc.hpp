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
        class CDOTA_Modifier_Marci_Lunge_Arc : public source2sdk::client::CDOTA_Buff
        {
        public:
            bool m_bTriggeredLandingAnim; // 0x19d8            
            uint8_t _pad19d9[0x3]; // 0x19d9
            std::int32_t m_nMaxJumpDistance; // 0x19dc            
            std::int32_t min_jump_distance; // 0x19e0            
            std::int32_t max_jump_distance; // 0x19e4            
            float min_lob_travel_time; // 0x19e8            
            float max_lob_travel_time; // 0x19ec            
            float landing_radius; // 0x19f0            
            float debuff_duration; // 0x19f4            
            float min_height_above_lowest; // 0x19f8            
            float min_height_above_highest; // 0x19fc            
            float min_acceleration; // 0x1a00            
            float max_acceleration; // 0x1a04            
            float impact_damage; // 0x1a08            
            std::int32_t impact_position_offset; // 0x1a0c            
            std::int32_t ally_impact_damage_pct; // 0x1a10            
            float ally_buff_duration; // 0x1a14            
            // m_hBounceEntity has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hBounceEntity;
            char m_hBounceEntity[0x4]; // 0x1a18            
            uint8_t _pad1a1c[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Marci_Lunge_Arc because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Marci_Lunge_Arc) == 0x1a20);
    };
};
