#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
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
        // Size: 0x1a08
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Beastmaster_Summon_Raptor : public source2sdk::client::CDOTA_Buff
        {
        public:
            // m_hOwner has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hOwner;
            char m_hOwner[0x4]; // 0x19d8            
            float attack_radius; // 0x19dc            
            source2sdk::entity2::GameTime_t m_flLastAttack; // 0x19e0            
            float roaming_seconds_per_rotation; // 0x19e4            
            float roaming_radius; // 0x19e8            
            float attack_interval; // 0x19ec            
            float min_move_speed; // 0x19f0            
            float max_move_speed; // 0x19f4            
            std::int32_t m_iPreviousHawkCount; // 0x19f8            
            float m_flRotation; // 0x19fc            
            bool m_bCanAttack; // 0x1a00            
            uint8_t _pad1a01[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Beastmaster_Summon_Raptor because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Beastmaster_Summon_Raptor) == 0x1a08);
    };
};
