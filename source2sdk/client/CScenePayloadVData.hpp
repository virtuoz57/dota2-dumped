#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/ENPCBehaviorOverride_t.hpp"
#include "source2sdk/client/InteractionPriority_t.hpp"
#include "source2sdk/resourcesystem/InfoForResourceTypeCChoreoSceneResource.hpp"
#include "source2sdk/resourcesystem/InfoForResourceTypeIPulseGraphDef.hpp"

// /////////////////////////////////////////////////////////////
// Module: client
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace client
    {
        // Registered alignment: 0x8
        // Alignment: 0x8
        // Standard-layout class: true
        // Size: 0x1d0
        // Construct allowed
        // 
        // static metadata: MGetKV3ClassDefaults
        // static metadata: MVDataRoot
        // static metadata: MVDataOverlayType "1"
        // static metadata: MVDataAssociatedFile
        #pragma pack(push, 1)
        class CScenePayloadVData
        {
        public:
            source2sdk::client::ENPCBehaviorOverride_t m_eNPCBehavior; // 0x0            
            uint8_t _pad0004[0x4]; // 0x4
            // m_sPulseFile has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CResourceNameTyped<CWeakHandle<source2sdk::resourcesystem::InfoForResourceTypeIPulseGraphDef>> m_sPulseFile;
            char m_sPulseFile[0xe0]; // 0x8            
            // m_sSceneFile has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CResourceNameTyped<CWeakHandle<source2sdk::resourcesystem::InfoForResourceTypeCChoreoSceneResource>> m_sSceneFile;
            char m_sSceneFile[0xe0]; // 0xe8            
            source2sdk::client::InteractionPriority_t m_ePriority; // 0x1c8            
            uint8_t _pad01cc[0x4];
        };
        #pragma pack(pop)
        
        static_assert(offsetof(source2sdk::client::CScenePayloadVData, m_eNPCBehavior) == 0x0);
        static_assert(offsetof(source2sdk::client::CScenePayloadVData, m_sPulseFile) == 0x8);
        static_assert(offsetof(source2sdk::client::CScenePayloadVData, m_sSceneFile) == 0xe8);
        static_assert(offsetof(source2sdk::client::CScenePayloadVData, m_ePriority) == 0x1c8);
        
        static_assert(sizeof(source2sdk::client::CScenePayloadVData) == 0x1d0);
    };
};
