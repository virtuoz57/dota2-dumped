#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/server/CDOTA_Buff_Item.hpp"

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
        class CDOTA_Modifier_AghsFort_DragonPotion : public source2sdk::server::CDOTA_Buff_Item
        {
        public:
            std::int32_t m_iOriginalAttackCapabilities; // 0x19d8            
            uint8_t _pad19dc[0x4]; // 0x19dc
            CUtlSymbolLarge m_iszRangedAttackEffect; // 0x19e0            
            std::int32_t bonus_movement_speed; // 0x19e8            
            std::int32_t bonus_attack_damage; // 0x19ec            
            std::int32_t bonus_attack_range; // 0x19f0            
            std::int32_t attack_projectile_speed; // 0x19f4            
            std::int32_t magic_resistance; // 0x19f8            
            std::int32_t model_scale; // 0x19fc            
            std::int32_t skin_number; // 0x1a00            
            bool flying_movement; // 0x1a04            
            uint8_t _pad1a05[0x3];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_AghsFort_DragonPotion because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_AghsFort_DragonPotion) == 0x1a08);
    };
};
