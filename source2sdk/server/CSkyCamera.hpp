#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/server/CBaseEntity.hpp"
#include "source2sdk/server/sky3dparams_t.hpp"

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
        // Size: 0x538
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class CSkyCamera : public source2sdk::server::CBaseEntity
        {
        public:
            // metadata: MNotSaved
            source2sdk::server::sky3dparams_t m_skyboxData; // 0x498            
            CUtlStringToken m_skyboxSlotToken; // 0x528            
            bool m_bUseAngles; // 0x52c            
            uint8_t _pad052d[0x3]; // 0x52d
            // metadata: MNotSaved
            source2sdk::server::CSkyCamera* m_pNext; // 0x530            
            
            // Datamap fields:
            // int16_t m_skyboxData.scale; // 0x4a0
            // Vector m_skyboxData.origin; // 0x4a4
            // bool m_skyboxData.bClip3DSkyBoxNearToWorldFar; // 0x4b0
            // float m_skyboxData.flClip3DSkyBoxNearToWorldFarOffset; // 0x4b4
            // bool m_skyboxData.fog.enable; // 0x51c
            // bool m_skyboxData.fog.blend; // 0x51d
            // Vector m_skyboxData.fog.dirPrimary; // 0x4c0
            // Color m_skyboxData.fog.colorPrimary; // 0x4cc
            // Color m_skyboxData.fog.colorSecondary; // 0x4d0
            // float m_skyboxData.fog.start; // 0x4dc
            // float m_skyboxData.fog.end; // 0x4e0
            // float m_skyboxData.fog.maxdensity; // 0x4e8
            // void InputActivateSkybox; // 0x0
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CSkyCamera because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CSkyCamera) == 0x538);
    };
};
