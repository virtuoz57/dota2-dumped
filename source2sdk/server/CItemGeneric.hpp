#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/entity2/CEntityIOOutput.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
#include "source2sdk/resourcesystem/InfoForResourceTypeIParticleSystemDefinition.hpp"
#include "source2sdk/server/CItem.hpp"
namespace source2sdk
{
    namespace server
    {
        struct CBaseFilter;
    };
};
namespace source2sdk
{
    namespace server
    {
        struct CItemGenericTriggerHelper;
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
        // Registered alignment: 0x8
        // Alignment: 0x8
        // Standard-layout class: false
        // Size: 0x940
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class CItemGeneric : public source2sdk::server::CItem
        {
        public:
            uint8_t _pad0818[0x14]; // 0x818
            // metadata: MNotSaved
            bool m_bHasTriggerRadius; // 0x82c            
            // metadata: MNotSaved
            bool m_bHasPickupRadius; // 0x82d            
            uint8_t _pad082e[0x2]; // 0x82e
            // metadata: MNotSaved
            float m_flPickupRadiusSqr; // 0x830            
            // metadata: MNotSaved
            float m_flTriggerRadiusSqr; // 0x834            
            // metadata: MNotSaved
            source2sdk::entity2::GameTime_t m_flLastPickupCheck; // 0x838            
            // metadata: MNotSaved
            bool m_bPlayerCounterListenerAdded; // 0x83c            
            // metadata: MNotSaved
            bool m_bPlayerInTriggerRadius; // 0x83d            
            uint8_t _pad083e[0x2]; // 0x83e
            // metadata: MNotSaved
            // m_hSpawnParticleEffect has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CStrongHandle<source2sdk::resourcesystem::InfoForResourceTypeIParticleSystemDefinition> m_hSpawnParticleEffect;
            char m_hSpawnParticleEffect[0x8]; // 0x840            
            // metadata: MNotSaved
            CUtlSymbolLarge m_pAmbientSoundEffect; // 0x848            
            // metadata: MNotSaved
            bool m_bAutoStartAmbientSound; // 0x850            
            uint8_t _pad0851[0x7]; // 0x851
            // metadata: MNotSaved
            CUtlSymbolLarge m_pSpawnScriptFunction; // 0x858            
            // metadata: MNotSaved
            // m_hPickupParticleEffect has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CStrongHandle<source2sdk::resourcesystem::InfoForResourceTypeIParticleSystemDefinition> m_hPickupParticleEffect;
            char m_hPickupParticleEffect[0x8]; // 0x860            
            // metadata: MNotSaved
            CUtlSymbolLarge m_pPickupSoundEffect; // 0x868            
            // metadata: MNotSaved
            CUtlSymbolLarge m_pPickupScriptFunction; // 0x870            
            // metadata: MNotSaved
            // m_hTimeoutParticleEffect has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CStrongHandle<source2sdk::resourcesystem::InfoForResourceTypeIParticleSystemDefinition> m_hTimeoutParticleEffect;
            char m_hTimeoutParticleEffect[0x8]; // 0x878            
            // metadata: MNotSaved
            CUtlSymbolLarge m_pTimeoutSoundEffect; // 0x880            
            // metadata: MNotSaved
            CUtlSymbolLarge m_pTimeoutScriptFunction; // 0x888            
            // metadata: MNotSaved
            CUtlSymbolLarge m_pPickupFilterName; // 0x890            
            // metadata: MNotSaved
            // m_hPickupFilter has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseFilter> m_hPickupFilter;
            char m_hPickupFilter[0x4]; // 0x898            
            uint8_t _pad089c[0x4]; // 0x89c
            source2sdk::entity2::CEntityIOOutput m_OnPickup; // 0x8a0            
            source2sdk::entity2::CEntityIOOutput m_OnTimeout; // 0x8b8            
            source2sdk::entity2::CEntityIOOutput m_OnTriggerStartTouch; // 0x8d0            
            source2sdk::entity2::CEntityIOOutput m_OnTriggerTouch; // 0x8e8            
            source2sdk::entity2::CEntityIOOutput m_OnTriggerEndTouch; // 0x900            
            // metadata: MNotSaved
            CUtlSymbolLarge m_pAllowPickupScriptFunction; // 0x918            
            // metadata: MNotSaved
            float m_flPickupRadius; // 0x920            
            // metadata: MNotSaved
            float m_flTriggerRadius; // 0x924            
            // metadata: MNotSaved
            CUtlSymbolLarge m_pTriggerSoundEffect; // 0x928            
            // metadata: MNotSaved
            bool m_bGlowWhenInTrigger; // 0x930            
            // metadata: MNotSaved
            Color m_glowColor; // 0x931            
            // metadata: MNotSaved
            bool m_bUseable; // 0x935            
            uint8_t _pad0936[0x2]; // 0x936
            // metadata: MNotSaved
            // m_hTriggerHelper has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CItemGenericTriggerHelper> m_hTriggerHelper;
            char m_hTriggerHelper[0x4]; // 0x938            
            uint8_t _pad093c[0x4];
            
            // Datamap fields:
            // void InputStartAmbientSound; // 0x0
            // void InputStopAmbientSound; // 0x0
            // void InputToggleAmbientSound; // 0x0
            // void m_hAmbientSound; // 0x818
            // float auto_remove_timeout; // 0x7fffffff
            // float drag_override; // 0x7fffffff
            // float damping_override; // 0x7fffffff
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CItemGeneric because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CItemGeneric) == 0x940);
    };
};
