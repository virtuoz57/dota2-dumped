#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/C_BaseTrigger.hpp"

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
        // Size: 0xba0
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class C_TriggerPhysics : public source2sdk::client::C_BaseTrigger
        {
        public:
            float m_gravityScale; // 0xb50            
            float m_linearLimit; // 0xb54            
            float m_linearDamping; // 0xb58            
            float m_angularLimit; // 0xb5c            
            float m_angularDamping; // 0xb60            
            float m_linearForce; // 0xb64            
            float m_flFrequency; // 0xb68            
            float m_flDampingRatio; // 0xb6c            
            Vector m_vecLinearForcePointAt; // 0xb70            
            bool m_bCollapseToForcePoint; // 0xb7c            
            uint8_t _pad0b7d[0x3]; // 0xb7d
            VectorWS m_vecLinearForcePointAtWorld; // 0xb80            
            Vector m_vecLinearForceDirection; // 0xb8c            
            bool m_bConvertToDebrisWhenPossible; // 0xb98            
            uint8_t _pad0b99[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in C_TriggerPhysics because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::C_TriggerPhysics) == 0xba0);
    };
};
