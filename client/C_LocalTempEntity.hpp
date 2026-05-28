#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CBaseAnimatingActivity.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"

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
        // Size: 0xb50
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class C_LocalTempEntity : public source2sdk::client::CBaseAnimatingActivity
        {
        public:
            // metadata: MNotSaved
            std::int32_t flags; // 0xaa8            
            // metadata: MNotSaved
            source2sdk::entity2::GameTime_t die; // 0xaac            
            // metadata: MNotSaved
            float m_flFrameMax; // 0xab0            
            // metadata: MNotSaved
            float x; // 0xab4            
            // metadata: MNotSaved
            float y; // 0xab8            
            // metadata: MNotSaved
            float fadeSpeed; // 0xabc            
            // metadata: MNotSaved
            float bounceFactor; // 0xac0            
            // metadata: MNotSaved
            std::int32_t hitSound; // 0xac4            
            // metadata: MNotSaved
            std::int32_t priority; // 0xac8            
            // metadata: MNotSaved
            Vector tentOffset; // 0xacc            
            // metadata: MNotSaved
            QAngle m_vecTempEntAngVelocity; // 0xad8            
            // metadata: MNotSaved
            std::int32_t tempent_renderamt; // 0xae4            
            // metadata: MNotSaved
            Vector m_vecNormal; // 0xae8            
            // metadata: MNotSaved
            float m_flSpriteScale; // 0xaf4            
            // metadata: MNotSaved
            std::int32_t m_nFlickerFrame; // 0xaf8            
            // metadata: MNotSaved
            float m_flFrameRate; // 0xafc            
            // metadata: MNotSaved
            float m_flFrame; // 0xb00            
            uint8_t _pad0b04[0x4]; // 0xb04
            // metadata: MNotSaved
            char* m_pszImpactEffect; // 0xb08            
            // metadata: MNotSaved
            char* m_pszParticleEffect; // 0xb10            
            // metadata: MNotSaved
            bool m_bParticleCollision; // 0xb18            
            uint8_t _pad0b19[0x3]; // 0xb19
            // metadata: MNotSaved
            std::int32_t m_iLastCollisionFrame; // 0xb1c            
            // metadata: MNotSaved
            Vector m_vLastCollisionOrigin; // 0xb20            
            // metadata: MNotSaved
            Vector m_vecTempEntVelocity; // 0xb2c            
            // metadata: MNotSaved
            Vector m_vecPrevAbsOrigin; // 0xb38            
            // metadata: MNotSaved
            Vector m_vecTempEntAcceleration; // 0xb44            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in C_LocalTempEntity because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::C_LocalTempEntity) == 0xb50);
    };
};
