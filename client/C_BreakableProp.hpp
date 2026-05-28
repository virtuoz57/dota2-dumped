#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/BreakableContentsType_t.hpp"
#include "source2sdk/client/CBaseProp.hpp"
#include "source2sdk/client/CPropDataComponent.hpp"
#include "source2sdk/client/PerformanceMode_t.hpp"
#include "source2sdk/entity2/CEntityIOOutput.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
namespace source2sdk
{
    namespace client
    {
        struct C_BaseEntity;
    };
};
namespace source2sdk
{
    namespace client
    {
        struct C_BasePlayerPawn;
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
        // Registered alignment: 0x10
        // Alignment: 0x10
        // Standard-layout class: false
        // Size: 0xc20
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class C_BreakableProp : public source2sdk::client::CBaseProp
        {
        public:
            source2sdk::client::CPropDataComponent m_CPropDataComponent; // 0xae0            
            source2sdk::entity2::CEntityIOOutput m_OnStartDeath; // 0xb20            
            source2sdk::entity2::CEntityIOOutput m_OnBreak; // 0xb38            
            // m_OnHealthChanged has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CEntityOutputTemplate<float> m_OnHealthChanged;
            char m_OnHealthChanged[0x20]; // 0xb50            
            source2sdk::entity2::CEntityIOOutput m_OnTakeDamage; // 0xb70            
            float m_impactEnergyScale; // 0xb88            
            std::int32_t m_iMinHealthDmg; // 0xb8c            
            float m_flPressureDelay; // 0xb90            
            float m_flDefBurstScale; // 0xb94            
            Vector m_vDefBurstOffset; // 0xb98            
            // m_hBreaker has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hBreaker;
            char m_hBreaker[0x4]; // 0xba4            
            source2sdk::client::PerformanceMode_t m_PerformanceMode; // 0xba8            
            source2sdk::entity2::GameTime_t m_flPreventDamageBeforeTime; // 0xbac            
            source2sdk::client::BreakableContentsType_t m_BreakableContentsType; // 0xbb0            
            uint8_t _pad0bb4[0x4]; // 0xbb4
            CUtlString m_strBreakableContentsPropGroupOverride; // 0xbb8            
            CUtlString m_strBreakableContentsParticleOverride; // 0xbc0            
            bool m_bHasBreakPiecesOrCommands; // 0xbc8            
            uint8_t _pad0bc9[0x3]; // 0xbc9
            float m_explodeDamage; // 0xbcc            
            float m_explodeRadius; // 0xbd0            
            uint8_t _pad0bd4[0x4]; // 0xbd4
            CGlobalSymbol m_sExplosionType; // 0xbd8            
            float m_explosionDelay; // 0xbe0            
            uint8_t _pad0be4[0x4]; // 0xbe4
            CUtlSymbolLarge m_explosionBuildupSound; // 0xbe8            
            CUtlSymbolLarge m_explosionCustomEffect; // 0xbf0            
            CUtlSymbolLarge m_explosionCustomSound; // 0xbf8            
            CUtlSymbolLarge m_explosionModifier; // 0xc00            
            // m_hPhysicsAttacker has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BasePlayerPawn> m_hPhysicsAttacker;
            char m_hPhysicsAttacker[0x4]; // 0xc08            
            source2sdk::entity2::GameTime_t m_flLastPhysicsInfluenceTime; // 0xc0c            
            float m_flDefaultFadeScale; // 0xc10            
            // m_hLastAttacker has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hLastAttacker;
            char m_hLastAttacker[0x4]; // 0xc14            
            uint8_t _pad0c18[0x8];
            
            // Datamap fields:
            // void InputBreak; // 0x0
            // int32_t InputSetHealth; // 0x0
            // int32_t InputAddHealth; // 0x0
            // int32_t InputRemoveHealth; // 0x0
            // bool InputSetEnableBreaking; // 0x0
            // bool InputSetEnableCollisions; // 0x0
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in C_BreakableProp because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::C_BreakableProp) == 0xc20);
    };
};
