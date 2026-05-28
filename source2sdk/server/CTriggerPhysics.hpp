#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/server/CBaseTrigger.hpp"
namespace source2sdk
{
    namespace client
    {
        struct IPhysicsMotionController;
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
        // Size: 0x930
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class CTriggerPhysics : public source2sdk::server::CBaseTrigger
        {
        public:
            uint8_t _pad08d0[0x8]; // 0x8d0
            // metadata: MPhysPtr
            source2sdk::client::IPhysicsMotionController* m_pController; // 0x8d8            
            float m_gravityScale; // 0x8e0            
            float m_linearLimit; // 0x8e4            
            float m_linearDamping; // 0x8e8            
            float m_angularLimit; // 0x8ec            
            float m_angularDamping; // 0x8f0            
            float m_linearForce; // 0x8f4            
            float m_flFrequency; // 0x8f8            
            float m_flDampingRatio; // 0x8fc            
            Vector m_vecLinearForcePointAt; // 0x900            
            bool m_bCollapseToForcePoint; // 0x90c            
            uint8_t _pad090d[0x3]; // 0x90d
            VectorWS m_vecLinearForcePointAtWorld; // 0x910            
            Vector m_vecLinearForceDirection; // 0x91c            
            bool m_bConvertToDebrisWhenPossible; // 0x928            
            uint8_t _pad0929[0x7];
            
            // Datamap fields:
            // CUtlSymbolLarge InputSetLinearForcePointAt; // 0x0
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CTriggerPhysics because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CTriggerPhysics) == 0x930);
    };
};
