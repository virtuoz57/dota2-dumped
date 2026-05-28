#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/C_BaseModelEntity.hpp"
#include "source2sdk/client/C_RopeKeyframe_CPhysicsDelegate.hpp"
#include "source2sdk/modellib/AttachmentHandle_t.hpp"
#include "source2sdk/resourcesystem/InfoForResourceTypeIMaterial2.hpp"
namespace source2sdk
{
    namespace client
    {
        struct C_BaseEntity;
    };
};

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
        // Size: 0xdf0
        // Has VTable
        // Construct allowed
        // MNetworkNoBase
        #pragma pack(push, 1)
        class C_RopeKeyframe : public source2sdk::client::C_BaseModelEntity
        {
        public:
            uint8_t _pad0a80[0x8]; // 0xa80
            // metadata: MNotSaved
            // m_LinksTouchingSomething has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CBitVec<10> m_LinksTouchingSomething;
            char m_LinksTouchingSomething[0x4]; // 0xa88            
            // metadata: MNotSaved
            std::int32_t m_nLinksTouchingSomething; // 0xa8c            
            // metadata: MNotSaved
            bool m_bApplyWind; // 0xa90            
            uint8_t _pad0a91[0x3]; // 0xa91
            // metadata: MNotSaved
            std::int32_t m_fPrevLockedPoints; // 0xa94            
            // metadata: MNotSaved
            std::int32_t m_iForcePointMoveCounter; // 0xa98            
            // metadata: MNotSaved
            bool m_bPrevEndPointPos[2]; // 0xa9c            
            uint8_t _pad0a9e[0x2]; // 0xa9e
            // metadata: MNotSaved
            VectorWS m_vPrevEndPointPos[2]; // 0xaa0            
            // metadata: MNotSaved
            float m_flCurScroll; // 0xab8            
            // metadata: MNotSaved
            float m_flScrollSpeed; // 0xabc            
            // metadata: MNotSaved
            std::uint16_t m_RopeFlags; // 0xac0            
            uint8_t _pad0ac2[0x6]; // 0xac2
            // metadata: MNotSaved
            // m_iRopeMaterialModelIndex has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CStrongHandle<source2sdk::resourcesystem::InfoForResourceTypeIMaterial2> m_iRopeMaterialModelIndex;
            char m_iRopeMaterialModelIndex[0x8]; // 0xac8            
            uint8_t _pad0ad0[0x270]; // 0xad0
            // metadata: MNotSaved
            std::uint8_t m_nSegments; // 0xd40            
            uint8_t _pad0d41[0x3]; // 0xd41
            // metadata: MNotSaved
            // m_hStartPoint has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hStartPoint;
            char m_hStartPoint[0x4]; // 0xd44            
            // metadata: MNotSaved
            // m_hEndPoint has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hEndPoint;
            char m_hEndPoint[0x4]; // 0xd48            
            // metadata: MNotSaved
            source2sdk::modellib::AttachmentHandle_t m_iStartAttachment; // 0xd4c            
            // metadata: MNotSaved
            source2sdk::modellib::AttachmentHandle_t m_iEndAttachment; // 0xd4d            
            // metadata: MNotSaved
            std::uint8_t m_Subdiv; // 0xd4e            
            uint8_t _pad0d4f[0x1]; // 0xd4f
            // metadata: MNotSaved
            std::int16_t m_RopeLength; // 0xd50            
            // metadata: MNotSaved
            std::int16_t m_Slack; // 0xd52            
            // metadata: MNotSaved
            float m_TextureScale; // 0xd54            
            // metadata: MNotSaved
            std::uint8_t m_fLockedPoints; // 0xd58            
            // metadata: MNotSaved
            std::uint8_t m_nChangeCount; // 0xd59            
            uint8_t _pad0d5a[0x2]; // 0xd5a
            // metadata: MNotSaved
            float m_Width; // 0xd5c            
            // metadata: MNotSaved
            source2sdk::client::C_RopeKeyframe_CPhysicsDelegate m_PhysicsDelegate; // 0xd60            
            // metadata: MNotSaved
            // m_hMaterial has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CStrongHandle<source2sdk::resourcesystem::InfoForResourceTypeIMaterial2> m_hMaterial;
            char m_hMaterial[0x8]; // 0xd70            
            // metadata: MNotSaved
            std::int32_t m_TextureHeight; // 0xd78            
            // metadata: MNotSaved
            Vector m_vecImpulse; // 0xd7c            
            // metadata: MNotSaved
            Vector m_vecPreviousImpulse; // 0xd88            
            // metadata: MNotSaved
            float m_flCurrentGustTimer; // 0xd94            
            // metadata: MNotSaved
            float m_flCurrentGustLifetime; // 0xd98            
            // metadata: MNotSaved
            float m_flTimeToNextGust; // 0xd9c            
            // metadata: MNotSaved
            Vector m_vWindDir; // 0xda0            
            // metadata: MNotSaved
            Vector m_vColorMod; // 0xdac            
            // metadata: MNotSaved
            VectorWS m_vCachedEndPointAttachmentPos[2]; // 0xdb8            
            // metadata: MNotSaved
            QAngle m_vCachedEndPointAttachmentAngle[2]; // 0xdd0            
            // metadata: MNotSaved
            bool m_bConstrainBetweenEndpoints; // 0xde8            
            // start of bitfield block
            // metadata: MNotSaved
            uint8_t m_bEndPointAttachmentPositionsDirty: 1;
            // metadata: MNotSaved
            uint8_t m_bEndPointAttachmentAnglesDirty: 1;
            // metadata: MNotSaved
            uint8_t m_bNewDataThisFrame: 1;
            // metadata: MNotSaved
            uint8_t m_bPhysicsInitted: 1;
            // end of bitfield block// 4 bits
            uint8_t _pad0dea[0x6];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in C_RopeKeyframe because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::C_RopeKeyframe) == 0xdf0);
    };
};
