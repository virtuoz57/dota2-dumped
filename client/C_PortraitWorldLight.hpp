#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/C_EnvDeferredLight.hpp"
namespace source2sdk
{
    namespace client
    {
        struct C_PortraitWorldUnit;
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
        // Size: 0xd80
        // Has VTable
        // Construct allowed
        // MClassHasEntityLimitedDataDesc
        #pragma pack(push, 1)
        class C_PortraitWorldLight : public source2sdk::client::C_EnvDeferredLight
        {
        public:
            float m_flLatitude; // 0xd40            
            float m_flLongitude; // 0xd44            
            float m_flAdditionalRadius; // 0xd48            
            float m_flBoundsRadiusMultiplier; // 0xd4c            
            // m_hTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_PortraitWorldUnit> m_hTarget;
            char m_hTarget[0x4]; // 0xd50            
            bool m_bShowGizmos; // 0xd54            
            uint8_t _pad0d55[0x3]; // 0xd55
            CUtlStringToken m_hitboxSetName; // 0xd58            
            Vector m_vPreviousCenter; // 0xd5c            
            Vector m_vCenterVelocity; // 0xd68            
            float m_flPreviousBoundingSphereRadius; // 0xd74            
            float m_flBoundingSphereRadiusChangeSpeed; // 0xd78            
            bool m_bPreviousValuesInitialized; // 0xd7c            
            uint8_t _pad0d7d[0x3];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in C_PortraitWorldLight because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::C_PortraitWorldLight) == 0xd80);
    };
};
