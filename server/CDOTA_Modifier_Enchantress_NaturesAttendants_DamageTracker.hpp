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
        // Size: 0x1a00
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Enchantress_NaturesAttendants_DamageTracker : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t m_iDamageTaken; // 0x19d8            
            std::int32_t overprotective_damage_threshold; // 0x19dc            
            float overprotective_damage_reset_interval; // 0x19e0            
            float overprotective_wisp_duration; // 0x19e4            
            std::int32_t overprotective_wisp_count; // 0x19e8            
            float heal_interval; // 0x19ec            
            std::int32_t overprotective_max_wisps; // 0x19f0            
            std::int32_t heal; // 0x19f4            
            float heal_duration; // 0x19f8            
            std::int32_t wisp_count; // 0x19fc            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Enchantress_NaturesAttendants_DamageTracker because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Enchantress_NaturesAttendants_DamageTracker) == 0x1a00);
    };
};
