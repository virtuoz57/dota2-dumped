#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/server/CountdownTimer.hpp"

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
        // Size: 0x1a78
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Passive_Lotus_Pool : public source2sdk::client::CDOTA_Buff
        {
        public:
            float first_lotus_pickup_time; // 0x19d8            
            float pickup_time_reduction_pct; // 0x19dc            
            float min_lotus_pickup_time; // 0x19e0            
            float think_interval; // 0x19e4            
            float radius; // 0x19e8            
            float m_flRemainingPickupTime; // 0x19ec            
            float m_flCurrentMaxPickupTime; // 0x19f0            
            std::int32_t m_nLotusSeconds; // 0x19f4            
            source2sdk::server::CountdownTimer m_LotusTimer; // 0x19f8            
            std::int32_t m_nRespawnSeconds; // 0x1a10            
            uint8_t _pad1a14[0x4]; // 0x1a14
            source2sdk::server::CountdownTimer m_RespawnTimer; // 0x1a18            
            std::int32_t m_nLotusesAvailable; // 0x1a30            
            uint8_t _pad1a34[0x1c]; // 0x1a34
            source2sdk::server::CountdownTimer m_LotusUpgradeTimer; // 0x1a50            
            std::int32_t m_nLotusIndex; // 0x1a68            
            source2sdk::client::ParticleIndex_t m_nFxProgress; // 0x1a6c            
            bool m_bWasInUse; // 0x1a70            
            uint8_t _pad1a71[0x3]; // 0x1a71
            std::int32_t m_iAssociatedTeam; // 0x1a74            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Passive_Lotus_Pool because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Passive_Lotus_Pool) == 0x1a78);
    };
};
