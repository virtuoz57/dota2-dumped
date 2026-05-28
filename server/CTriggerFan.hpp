#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/server/CBaseTrigger.hpp"
#include "source2sdk/server/CountdownTimer.hpp"
namespace source2sdk
{
    namespace server
    {
        struct CInfoFan;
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
        // Registered alignment: 0x10
        // Alignment: 0x10
        // Standard-layout class: false
        // Size: 0x990
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class CTriggerFan : public source2sdk::server::CBaseTrigger
        {
        public:
            Vector m_vFanOriginOffset; // 0x8d0            
            Vector m_vDirection; // 0x8dc            
            bool m_bPushTowardsInfoTarget; // 0x8e8            
            bool m_bPushAwayFromInfoTarget; // 0x8e9            
            uint8_t _pad08ea[0x6]; // 0x8ea
            Quaternion m_qNoiseDelta; // 0x8f0            
            // m_hInfoFan has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CInfoFan> m_hInfoFan;
            char m_hInfoFan[0x4]; // 0x900            
            float m_flForce; // 0x904            
            bool m_bFalloff; // 0x908            
            uint8_t _pad0909[0x7]; // 0x909
            source2sdk::server::CountdownTimer m_RampTimer; // 0x910            
            VectorWS m_vFanOriginWS; // 0x928            
            Vector m_vFanOriginLS; // 0x934            
            Vector m_vFanEndLS; // 0x940            
            Vector m_vNoiseDirectionTarget; // 0x94c            
            CUtlSymbolLarge m_iszInfoFan; // 0x958            
            float m_flRopeForceScale; // 0x960            
            float m_flParticleForceScale; // 0x964            
            float m_flPlayerForce; // 0x968            
            bool m_bPlayerWindblock; // 0x96c            
            uint8_t _pad096d[0x3]; // 0x96d
            float m_flNPCForce; // 0x970            
            float m_flRampTime; // 0x974            
            float m_fNoiseDegrees; // 0x978            
            float m_fNoiseSpeed; // 0x97c            
            bool m_bPushPlayer; // 0x980            
            bool m_bRampDown; // 0x981            
            uint8_t _pad0982[0x2]; // 0x982
            std::int32_t m_nManagerFanIdx; // 0x984            
            uint8_t _pad0988[0x8];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CTriggerFan because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CTriggerFan) == 0x990);
    };
};
