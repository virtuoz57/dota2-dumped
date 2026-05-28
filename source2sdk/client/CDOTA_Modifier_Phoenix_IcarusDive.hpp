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
        // Size: 0x1a40
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Phoenix_IcarusDive : public source2sdk::client::CDOTA_Buff
        {
        public:
            Vector m_vSource; // 0x19d8            
            Vector m_vTarget; // 0x19e4            
            Vector m_vDirection; // 0x19f0            
            QAngle m_angDirection; // 0x19fc            
            float m_flCurrentTime; // 0x1a08            
            float dash_length; // 0x1a0c            
            float dash_width; // 0x1a10            
            float hit_radius; // 0x1a14            
            float burn_duration; // 0x1a18            
            float dive_duration; // 0x1a1c            
            float impact_damage; // 0x1a20            
            uint8_t _pad1a24[0x4]; // 0x1a24
            // m_vecHitEntities has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::client::C_BaseEntity>> m_vecHitEntities;
            char m_vecHitEntities[0x18]; // 0x1a28            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Phoenix_IcarusDive because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Phoenix_IcarusDive) == 0x1a40);
    };
};
