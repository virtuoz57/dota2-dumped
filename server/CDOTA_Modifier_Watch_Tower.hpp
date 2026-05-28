#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/client/PlayerID_t.hpp"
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
        // Size: 0x1a20
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Watch_Tower : public source2sdk::client::CDOTA_Buff
        {
        public:
            std::int32_t m_nTeamNumber; // 0x19d8            
            std::int32_t m_iCapturingTeam; // 0x19dc            
            float m_flCaptureProgress; // 0x19e0            
            float m_flBonusTime; // 0x19e4            
            bool m_bInitialSetupDone; // 0x19e8            
            uint8_t _pad19e9[0x3]; // 0x19e9
            std::int32_t m_iOriginalTeam; // 0x19ec            
            // m_hPreviousHero has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hPreviousHero;
            char m_hPreviousHero[0x4]; // 0x19f0            
            uint8_t _pad19f4[0x4]; // 0x19f4
            // m_vecLastCreditedPlayerIDs has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::PlayerID_t> m_vecLastCreditedPlayerIDs;
            char m_vecLastCreditedPlayerIDs[0x18]; // 0x19f8            
            float m_flAccumulatedCaptureTime; // 0x1a10            
            std::int32_t m_iBonusCount; // 0x1a14            
            source2sdk::client::ParticleIndex_t m_nFxOutpostAmbient; // 0x1a18            
            source2sdk::client::ParticleIndex_t m_nFxOutpostInitialAmbient; // 0x1a1c            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Watch_Tower because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Watch_Tower) == 0x1a20);
    };
};
