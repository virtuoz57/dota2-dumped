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
        // Size: 0x1a08
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Mars_Bulwark_Active : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t redirect_chance; // 0x19d8            
            float redirect_range; // 0x19dc            
            float forward_angle; // 0x19e0            
            float side_angle; // 0x19e4            
            float redirect_speed_penatly; // 0x19e8            
            float redirect_close_range; // 0x19ec            
            std::int32_t attack_redirection_grace_distance; // 0x19f0            
            bool forced_movement_immunity; // 0x19f4            
            uint8_t _pad19f5[0x3]; // 0x19f5
            Vector m_vFacing; // 0x19f8            
            uint8_t _pad1a04[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Mars_Bulwark_Active because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Mars_Bulwark_Active) == 0x1a08);
    };
};
