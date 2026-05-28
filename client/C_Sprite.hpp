#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/C_BaseModelEntity.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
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
        // Size: 0xaf8
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class C_Sprite : public source2sdk::client::C_BaseModelEntity
        {
        public:
            // m_hSpriteMaterial has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CStrongHandle<source2sdk::resourcesystem::InfoForResourceTypeIMaterial2> m_hSpriteMaterial;
            char m_hSpriteMaterial[0x8]; // 0xa80            
            // m_hAttachedToEntity has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hAttachedToEntity;
            char m_hAttachedToEntity[0x4]; // 0xa88            
            source2sdk::modellib::AttachmentHandle_t m_nAttachment; // 0xa8c            
            uint8_t _pad0a8d[0x3]; // 0xa8d
            float m_flSpriteFramerate; // 0xa90            
            float m_flFrame; // 0xa94            
            source2sdk::entity2::GameTime_t m_flDieTime; // 0xa98            
            uint8_t _pad0a9c[0xc]; // 0xa9c
            std::uint32_t m_nBrightness; // 0xaa8            
            float m_flBrightnessDuration; // 0xaac            
            float m_flSpriteScale; // 0xab0            
            float m_flScaleDuration; // 0xab4            
            bool m_bWorldSpaceScale; // 0xab8            
            uint8_t _pad0ab9[0x3]; // 0xab9
            float m_flGlowProxySize; // 0xabc            
            float m_flHDRColorScale; // 0xac0            
            source2sdk::entity2::GameTime_t m_flLastTime; // 0xac4            
            float m_flMaxFrame; // 0xac8            
            float m_flStartScale; // 0xacc            
            float m_flDestScale; // 0xad0            
            source2sdk::entity2::GameTime_t m_flScaleTimeStart; // 0xad4            
            std::int32_t m_nStartBrightness; // 0xad8            
            std::int32_t m_nDestBrightness; // 0xadc            
            source2sdk::entity2::GameTime_t m_flBrightnessTimeStart; // 0xae0            
            uint8_t _pad0ae4[0xc]; // 0xae4
            // metadata: MNotSaved
            std::int32_t m_nSpriteWidth; // 0xaf0            
            // metadata: MNotSaved
            std::int32_t m_nSpriteHeight; // 0xaf4            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in C_Sprite because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::C_Sprite) == 0xaf8);
    };
};
