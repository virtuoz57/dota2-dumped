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
        // Size: 0x1a80
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Hoodwink_ArcingBoomerang : public source2sdk::client::CDOTA_Buff
        {
        public:
            Vector m_vLeftControl; // 0x19d8            
            Vector m_vRightControl; // 0x19e4            
            VectorWS m_vTargetLoc; // 0x19f0            
            VectorWS m_vOriginalTargetLoc; // 0x19fc            
            VectorWS m_vSourceLoc; // 0x1a08            
            bool m_bGroundTargeted; // 0x1a14            
            uint8_t _pad1a15[0x3]; // 0x1a15
            float m_flTravelDuration; // 0x1a18            
            source2sdk::entity2::GameTime_t m_flBoomerangDieTime; // 0x1a1c            
            bool m_bReturning; // 0x1a20            
            bool m_bCatchingBoomerang; // 0x1a21            
            bool m_bDisjointed; // 0x1a22            
            uint8_t _pad1a23[0x1]; // 0x1a23
            std::int32_t m_nFramesToWait; // 0x1a24            
            // m_hBoomerang has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hBoomerang;
            char m_hBoomerang[0x4]; // 0x1a28            
            // m_hTarget has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hTarget;
            char m_hTarget[0x4]; // 0x1a2c            
            source2sdk::client::ParticleIndex_t m_nBoomerangFXIndex; // 0x1a30            
            source2sdk::client::ParticleIndex_t m_nOldBoomerangFXindex; // 0x1a34            
            // m_vecUniqueHitList has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::server::CBaseEntity>> m_vecUniqueHitList;
            char m_vecUniqueHitList[0x18]; // 0x1a38            
            float radius; // 0x1a50            
            float spread; // 0x1a54            
            float damage; // 0x1a58            
            float mark_duration; // 0x1a5c            
            float min_throw_duration; // 0x1a60            
            float max_throw_duration; // 0x1a64            
            uint8_t _pad1a68[0x18];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Hoodwink_ArcingBoomerang because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Hoodwink_ArcingBoomerang) == 0x1a80);
    };
};
