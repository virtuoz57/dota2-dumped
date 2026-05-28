#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
namespace source2sdk
{
    namespace server
    {
        struct CDOTA_Modifier_Visage_GravekeepersCloak_Stack;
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
        class CDOTA_Modifier_Visage_GravekeepersCloak : public source2sdk::client::CDOTA_Buff
        {
        public:
            float damage_reduction; // 0x19d8            
            std::int32_t max_layers; // 0x19dc            
            float minimum_damage; // 0x19e0            
            float minimum_damage_familiars; // 0x19e4            
            std::int32_t recovery_time; // 0x19e8            
            float radius; // 0x19ec            
            float max_damage_reduction; // 0x19f0            
            std::int32_t armor; // 0x19f4            
            source2sdk::client::ParticleIndex_t m_nFXIndex[4]; // 0x19f8            
            source2sdk::client::ParticleIndex_t m_nFXIndexB; // 0x1a08            
            uint8_t _pad1a0c[0x4]; // 0x1a0c
            // m_vecStacks has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::server::CDOTA_Modifier_Visage_GravekeepersCloak_Stack*> m_vecStacks;
            char m_vecStacks[0x18]; // 0x1a10            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Visage_GravekeepersCloak because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Visage_GravekeepersCloak) == 0x1a28);
    };
};
