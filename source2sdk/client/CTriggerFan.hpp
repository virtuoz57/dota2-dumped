#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/C_BaseTrigger.hpp"
#include "source2sdk/client/CountdownTimer.hpp"
namespace source2sdk
{
    namespace client
    {
        struct CInfoFan;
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
        // Size: 0xbb0
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class CTriggerFan : public source2sdk::client::C_BaseTrigger
        {
        public:
            Vector m_vFanOriginOffset; // 0xb50            
            Vector m_vDirection; // 0xb5c            
            bool m_bPushTowardsInfoTarget; // 0xb68            
            bool m_bPushAwayFromInfoTarget; // 0xb69            
            uint8_t _pad0b6a[0x6]; // 0xb6a
            Quaternion m_qNoiseDelta; // 0xb70            
            // m_hInfoFan has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::CInfoFan> m_hInfoFan;
            char m_hInfoFan[0x4]; // 0xb80            
            float m_flForce; // 0xb84            
            bool m_bFalloff; // 0xb88            
            uint8_t _pad0b89[0x7]; // 0xb89
            source2sdk::client::CountdownTimer m_RampTimer; // 0xb90            
            uint8_t _pad0ba8[0x8];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CTriggerFan because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CTriggerFan) == 0xbb0);
    };
};
