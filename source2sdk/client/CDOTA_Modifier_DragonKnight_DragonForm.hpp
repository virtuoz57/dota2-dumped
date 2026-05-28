#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"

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
        // Size: 0x1a28
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_DragonKnight_DragonForm : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t bonus_movement_speed; // 0x19d8            
            std::int32_t bonus_attack_damage; // 0x19dc            
            std::int32_t bonus_attack_range; // 0x19e0            
            std::int32_t magic_resistance; // 0x19e4            
            std::int32_t model_scale; // 0x19e8            
            std::int32_t iLevel; // 0x19ec            
            std::int32_t m_iOriginalAttackCapabilities; // 0x19f0            
            std::int32_t attack_projectile_speed_bonus; // 0x19f4            
            std::int32_t flying_movement; // 0x19f8            
            uint8_t _pad19fc[0x4]; // 0x19fc
            CUtlSymbolLarge m_iszRangedAttackEffect; // 0x1a00            
            std::int32_t bonus_slow_resistance; // 0x1a08            
            std::int32_t bonus_ability_cast_range; // 0x1a0c            
            std::int32_t m_nAssetIndex; // 0x1a10            
            float ranged_splash_radius; // 0x1a14            
            float ranged_splash_damage_pct; // 0x1a18            
            float corrosive_duration; // 0x1a1c            
            float frost_duration; // 0x1a20            
            source2sdk::client::ParticleIndex_t m_nAmbientParticleFX; // 0x1a24            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_DragonKnight_DragonForm because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_DragonKnight_DragonForm) == 0x1a28);
    };
};
