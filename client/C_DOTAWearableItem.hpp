#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/C_EconWearable.hpp"
#include "source2sdk/resourcesystem/InfoForResourceTypeIMaterial2.hpp"
namespace source2sdk
{
    namespace client
    {
        struct CBaseAnimatingActivity;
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
        // Registered alignment: 0x8
        // Alignment: 0x8
        // Standard-layout class: false
        // Size: 0xcd8
        // Has VTable
        // Construct allowed
        // MClassHasEntityLimitedDataDesc
        #pragma pack(push, 1)
        class C_DOTAWearableItem : public source2sdk::client::C_EconWearable
        {
        public:
            bool m_bOwnerModelChanged; // 0xc50            
            bool m_bIsGeneratingEconItem; // 0xc51            
            bool m_bIsItemVisibleOnGeneratedEntity; // 0xc52            
            bool m_bHideWearableButDrawAdditionalWearables; // 0xc53            
            // m_hAdditionalWearable has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::CBaseAnimatingActivity> m_hAdditionalWearable;
            char m_hAdditionalWearable[0x4]; // 0xc54            
            // m_hDrawWearable has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_DOTAWearableItem> m_hDrawWearable;
            char m_hDrawWearable[0x4]; // 0xc58            
            bool m_bHiddenByCombiner; // 0xc5c            
            bool m_bHiddenByEquipmentSlot; // 0xc5d            
            bool m_bIsPortrait; // 0xc5e            
            uint8_t _pad0c5f[0x1]; // 0xc5f
            float m_fZDelta; // 0xc60            
            uint8_t _pad0c64[0x4]; // 0xc64
            // m_combinerMaterialOverrideList has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CStrongHandleCopyable<source2sdk::resourcesystem::InfoForResourceTypeIMaterial2>> m_combinerMaterialOverrideList;
            char m_combinerMaterialOverrideList[0x18]; // 0xc68            
            uint8_t _pad0c80[0x8]; // 0xc80
            bool m_bCombinerMaterialOverrideListChanged; // 0xc88            
            bool m_bRubickFollower; // 0xc89            
            bool m_bHasPlayerModel; // 0xc8a            
            uint8_t _pad0c8b[0x4d];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in C_DOTAWearableItem because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::C_DOTAWearableItem) == 0xcd8);
    };
};
