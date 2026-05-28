#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/server/CDOTA_Modifier_Kill.hpp"
namespace source2sdk
{
    namespace server
    {
        struct CDOTA_BaseNPC;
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
        class CDOTA_Modifier_Enigma_DemonicConversion : public source2sdk::server::CDOTA_Modifier_Kill
        {
        public:
            std::int32_t m_iAttackCount; // 0x19e0            
            std::int32_t split_attack_count; // 0x19e4            
            float life_extension; // 0x19e8            
            std::int32_t eidolon_attack_range; // 0x19ec            
            std::int32_t eidolon_bonus_damage; // 0x19f0            
            std::int32_t eidolon_bonus_attack_speed; // 0x19f4            
            std::int32_t eidelon_max_health; // 0x19f8            
            std::int32_t eidolon_magic_resist; // 0x19fc            
            std::int32_t eidelon_base_damage; // 0x1a00            
            std::int32_t eidolon_damage_spread; // 0x1a04            
            std::int32_t eidelon_base_movespeed; // 0x1a08            
            std::int32_t eidolon_xp_bounty; // 0x1a0c            
            std::int32_t eidolon_gold_bounty_min; // 0x1a10            
            std::int32_t eidolon_gold_bounty_max; // 0x1a14            
            std::int32_t current_health_pct; // 0x1a18            
            bool m_bAllowSplit; // 0x1a1c            
            uint8_t _pad1a1d[0x3]; // 0x1a1d
            std::int32_t m_nSpawnNum; // 0x1a20            
            // attack_target has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CDOTA_BaseNPC> attack_target;
            char attack_target[0x4]; // 0x1a24            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Enigma_DemonicConversion because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Enigma_DemonicConversion) == 0x1a28);
    };
};
