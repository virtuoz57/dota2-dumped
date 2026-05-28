#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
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
        // Size: 0x1ab0
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Shredder_TwistedChakram : public source2sdk::client::CDOTA_Buff
        {
        public:
            Vector m_vControlOne; // 0x19d8            
            Vector m_vControlTwo; // 0x19e4            
            Vector m_vControlThree; // 0x19f0            
            Vector m_vControlFour; // 0x19fc            
            Vector m_vTargetLoc; // 0x1a08            
            Vector m_vOriginalTargetLoc; // 0x1a14            
            Vector m_vSourceLoc; // 0x1a20            
            Vector m_vMidPoint; // 0x1a2c            
            Vector m_vEndPoint; // 0x1a38            
            std::int32_t m_nCurrentLeg; // 0x1a44            
            float m_flTravelDuration; // 0x1a48            
            source2sdk::entity2::GameTime_t m_flBoomerangDieTime; // 0x1a4c            
            bool m_bReturning; // 0x1a50            
            uint8_t _pad1a51[0x3]; // 0x1a51
            std::int32_t m_nFramesToWait; // 0x1a54            
            // m_hChakram has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hChakram;
            char m_hChakram[0x4]; // 0x1a58            
            source2sdk::client::ParticleIndex_t m_nChakramFXIndex; // 0x1a5c            
            source2sdk::client::ParticleIndex_t m_nOldChakramFXindex; // 0x1a60            
            uint8_t _pad1a64[0x4]; // 0x1a64
            // m_vecUniqueHitList has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::server::CBaseEntity>> m_vecUniqueHitList;
            char m_vecUniqueHitList[0x18]; // 0x1a68            
            float radius; // 0x1a80            
            float spread; // 0x1a84            
            float damage; // 0x1a88            
            float pass_slow_duration; // 0x1a8c            
            float min_throw_duration; // 0x1a90            
            float max_throw_duration; // 0x1a94            
            uint8_t _pad1a98[0x18];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Shredder_TwistedChakram because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Shredder_TwistedChakram) == 0x1ab0);
    };
};
