#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
namespace source2sdk
{
    namespace server
    {
        struct CBaseEntity;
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
        // Registered alignment: unknown
        // Alignment: unknown
        // Standard-layout class: false
        // Size: 0x1a30
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_MonkeyKing_BounceLeap : public source2sdk::client::CDOTA_Buff
        {
        public:
            float give_up_distance; // 0x19d8            
            float ground_jump_distance; // 0x19dc            
            float m_flZDelta; // 0x19e0            
            float perched_day_vision; // 0x19e4            
            float perched_night_vision; // 0x19e8            
            Vector m_vStart; // 0x19ec            
            // m_hTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hTarget;
            char m_hTarget[0x4]; // 0x19f8            
            VectorWS m_vTargetPos; // 0x19fc            
            float m_flSpeed; // 0x1a08            
            bool m_bTargetingEntity; // 0x1a0c            
            bool m_bGroundToTree; // 0x1a0d            
            bool m_bTreeToGround; // 0x1a0e            
            bool m_bTreeToTree; // 0x1a0f            
            bool m_bIsSpringJump; // 0x1a10            
            uint8_t _pad1a11[0x3]; // 0x1a11
            float m_fSpringChanneledPercent; // 0x1a14            
            std::int32_t m_nLeapSpeed; // 0x1a18            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x1a1c            
            source2sdk::client::ParticleIndex_t m_nFXIndex2; // 0x1a20            
            float m_flFlightDuration; // 0x1a24            
            float m_flCurrentTimeVert; // 0x1a28            
            uint8_t _pad1a2c[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_MonkeyKing_BounceLeap because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_MonkeyKing_BounceLeap) == 0x1a30);
    };
};
