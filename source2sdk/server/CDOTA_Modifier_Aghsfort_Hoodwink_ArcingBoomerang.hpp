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
        // Size: 0x1a70
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Aghsfort_Hoodwink_ArcingBoomerang : public source2sdk::client::CDOTA_Buff
        {
        public:
            Vector m_vLeftControl; // 0x19d8            
            Vector m_vRightControl; // 0x19e4            
            Vector m_vTargetLoc; // 0x19f0            
            VectorWS m_vOriginalTargetLoc; // 0x19fc            
            Vector m_vSourceLoc; // 0x1a08            
            float m_flBuffDuration; // 0x1a14            
            source2sdk::entity2::GameTime_t m_flBuffDieTime; // 0x1a18            
            bool m_bReturning; // 0x1a1c            
            uint8_t _pad1a1d[0x3]; // 0x1a1d
            std::int32_t m_nFramesToWait; // 0x1a20            
            // m_hBoomerang has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hBoomerang;
            char m_hBoomerang[0x4]; // 0x1a24            
            source2sdk::client::ParticleIndex_t m_nBoomerangFXIndex; // 0x1a28            
            source2sdk::client::ParticleIndex_t m_nOldBoomerangFXindex; // 0x1a2c            
            // m_vecUniqueHitList has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::server::CBaseEntity>> m_vecUniqueHitList;
            char m_vecUniqueHitList[0x18]; // 0x1a30            
            std::int32_t radius; // 0x1a48            
            std::int32_t spread; // 0x1a4c            
            std::int32_t damage; // 0x1a50            
            float min_throw_duration; // 0x1a54            
            float max_throw_duration; // 0x1a58            
            uint8_t _pad1a5c[0x14];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Aghsfort_Hoodwink_ArcingBoomerang because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Aghsfort_Hoodwink_ArcingBoomerang) == 0x1a70);
    };
};
