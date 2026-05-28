#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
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
        // Size: 0x1a28
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Tiny_Toss : public source2sdk::client::CDOTA_Buff
        {
        public:
            // m_hTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hTarget;
            char m_hTarget[0x4]; // 0x19d8            
            float m_flPredictedTotalTime; // 0x19dc            
            VectorWS m_vStartPosition; // 0x19e0            
            float m_flCurrentTimeHoriz; // 0x19ec            
            float m_flCurrentTimeVert; // 0x19f0            
            bool m_bHorizontalMotionInterrupted; // 0x19f4            
            bool m_bDamageApplied; // 0x19f5            
            bool m_bTargetTeleported; // 0x19f6            
            uint8_t _pad19f7[0x1]; // 0x19f7
            Vector m_vHorizontalVelocity; // 0x19f8            
            VectorWS m_vLastKnownTargetPosition; // 0x1a04            
            float m_flInitialVelocityZ; // 0x1a10            
            bool m_bDone; // 0x1a14            
            uint8_t _pad1a15[0x3]; // 0x1a15
            float radius; // 0x1a18            
            std::int32_t toss_damage; // 0x1a1c            
            std::int32_t toss_land_damage_pct; // 0x1a20            
            uint8_t _pad1a24[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Tiny_Toss because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Tiny_Toss) == 0x1a28);
    };
};
