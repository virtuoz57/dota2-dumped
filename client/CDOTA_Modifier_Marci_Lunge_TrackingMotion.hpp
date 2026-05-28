#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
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
        // Size: 0x1a10
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Marci_Lunge_TrackingMotion : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t m_nProjectileID; // 0x19d8            
            std::int32_t m_nMaxJumpDistance; // 0x19dc            
            float landing_radius; // 0x19e0            
            std::int32_t max_jump_distance; // 0x19e4            
            std::int32_t min_jump_distance; // 0x19e8            
            std::int32_t target_abort_distance; // 0x19ec            
            std::int32_t impact_position_offset; // 0x19f0            
            float m_flCastDistance; // 0x19f4            
            source2sdk::client::ParticleIndex_t m_nAoEFXIndex; // 0x19f8            
            Vector m_vDestination; // 0x19fc            
            // m_hBounceEntity has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hBounceEntity;
            char m_hBounceEntity[0x4]; // 0x1a08            
            // m_hBounceEntityClient has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hBounceEntityClient;
            char m_hBounceEntityClient[0x4]; // 0x1a0c            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Marci_Lunge_TrackingMotion because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Marci_Lunge_TrackingMotion) == 0x1a10);
    };
};
