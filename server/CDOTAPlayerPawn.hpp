#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/PlayerID_t.hpp"
#include "source2sdk/server/CBasePlayerPawn.hpp"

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
        // Size: 0x990
        // Has VTable
        // Construct allowed
        // MClassHasEntityLimitedDataDesc
        #pragma pack(push, 1)
        class CDOTAPlayerPawn : public source2sdk::server::CBasePlayerPawn
        {
        public:
            source2sdk::client::PlayerID_t m_nPlayerID; // 0x988            
            uint8_t _pad098c[0x4];
            
            // Datamap fields:
            // CDOTAPlayer_CameraServices m_pCameraServices; // 0x878
            // CDOTAPlayer_MovementServices m_pMovementServices; // 0x880
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTAPlayerPawn because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTAPlayerPawn) == 0x990);
    };
};
