#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
namespace source2sdk
{
    namespace server
    {
        struct CBaseEntity;
    };
};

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
        // Size: 0x1a28
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Zuus_Heavenly_Jump : public source2sdk::client::CDOTA_Buff
        {
        public:
            float hop_duration; // 0x19d8            
            std::int32_t hop_height; // 0x19dc            
            std::int32_t hop_distance; // 0x19e0            
            std::int32_t search_radius; // 0x19e4            
            float m_flStartZ; // 0x19e8            
            float m_flCurTime; // 0x19ec            
            float m_flJumpDuration; // 0x19f0            
            float m_flJumpHeight; // 0x19f4            
            Vector m_vTargetHorizontalDirection; // 0x19f8            
            uint8_t _pad1a04[0x4]; // 0x1a04
            // hUnitsToHit has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::server::CBaseEntity>> hUnitsToHit;
            char hUnitsToHit[0x18]; // 0x1a08            
            bool m_bLaunched; // 0x1a20            
            uint8_t _pad1a21[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Zuus_Heavenly_Jump because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Zuus_Heavenly_Jump) == 0x1a28);
    };
};
