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
        // Size: 0x1a18
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_DarkWillow_Terrorize_Thinker : public source2sdk::client::CDOTA_Buff
        {
        public:
            // m_hWisp has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hWisp;
            char m_hWisp[0x4]; // 0x19d8            
            float destination_travel_speed; // 0x19dc            
            float return_travel_speed; // 0x19e0            
            float destination_radius; // 0x19e4            
            float impact_damage; // 0x19e8            
            float destination_status_duration; // 0x19ec            
            float initial_delay; // 0x19f0            
            float starting_height; // 0x19f4            
            Vector m_vAttackLocation; // 0x19f8            
            bool m_bAttacking; // 0x1a04            
            bool m_bReturning; // 0x1a05            
            uint8_t _pad1a06[0x2]; // 0x1a06
            float m_fCurHeight; // 0x1a08            
            float m_fEstimatedTravelTime; // 0x1a0c            
            float think_interval; // 0x1a10            
            bool m_bInFlight; // 0x1a14            
            uint8_t _pad1a15[0x3];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_DarkWillow_Terrorize_Thinker because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_DarkWillow_Terrorize_Thinker) == 0x1a18);
    };
};
