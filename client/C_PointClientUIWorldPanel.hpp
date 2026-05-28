#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/C_BaseClientUIEntity.hpp"
namespace source2sdk
{
    namespace client
    {
        struct CPointOffScreenIndicatorUi;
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
        // Registered alignment: 0x10
        // Alignment: 0x10
        // Standard-layout class: false
        // Size: 0xcd0
        // Has VTable
        // Construct allowed
        // 
        // static metadata: MEntityAllowsPortraitWorldSpawn
        #pragma pack(push, 1)
        class C_PointClientUIWorldPanel : public source2sdk::client::C_BaseClientUIEntity
        {
        public:
            uint8_t _pad0ab0[0x8]; // 0xab0
            // metadata: MNotSaved
            bool m_bForceRecreateNextUpdate; // 0xab8            
            // metadata: MNotSaved
            bool m_bMoveViewToPlayerNextThink; // 0xab9            
            // metadata: MNotSaved
            bool m_bCheckCSSClasses; // 0xaba            
            uint8_t _pad0abb[0x5]; // 0xabb
            // metadata: MNotSaved
            CTransform m_anchorDeltaTransform; // 0xac0            
            uint8_t _pad0ae0[0x170]; // 0xae0
            // metadata: MNotSaved
            source2sdk::client::CPointOffScreenIndicatorUi* m_pOffScreenIndicator; // 0xc50            
            uint8_t _pad0c58[0x20]; // 0xc58
            bool m_bIgnoreInput; // 0xc78            
            bool m_bLit; // 0xc79            
            bool m_bFollowPlayerAcrossTeleport; // 0xc7a            
            uint8_t _pad0c7b[0x1]; // 0xc7b
            float m_flWidth; // 0xc7c            
            float m_flHeight; // 0xc80            
            float m_flDPI; // 0xc84            
            float m_flInteractDistance; // 0xc88            
            float m_flDepthOffset; // 0xc8c            
            std::uint32_t m_unOwnerContext; // 0xc90            
            std::uint32_t m_unHorizontalAlign; // 0xc94            
            std::uint32_t m_unVerticalAlign; // 0xc98            
            std::uint32_t m_unOrientation; // 0xc9c            
            bool m_bAllowInteractionFromAllSceneWorlds; // 0xca0            
            uint8_t _pad0ca1[0x7]; // 0xca1
            // m_vecCSSClasses has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<CUtlSymbolLarge> m_vecCSSClasses;
            char m_vecCSSClasses[0x18]; // 0xca8            
            bool m_bOpaque; // 0xcc0            
            bool m_bNoDepth; // 0xcc1            
            bool m_bVisibleWhenParentNoDraw; // 0xcc2            
            bool m_bRenderBackface; // 0xcc3            
            bool m_bUseOffScreenIndicator; // 0xcc4            
            bool m_bExcludeFromSaveGames; // 0xcc5            
            bool m_bGrabbable; // 0xcc6            
            bool m_bOnlyRenderToTexture; // 0xcc7            
            bool m_bDisableMipGen; // 0xcc8            
            uint8_t _pad0cc9[0x3]; // 0xcc9
            std::int32_t m_nExplicitImageLayout; // 0xccc            
            
            // Datamap fields:
            // CUtlSymbolLarge css_class; // 0x7fffffff
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in C_PointClientUIWorldPanel because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::C_PointClientUIWorldPanel) == 0xcd0);
    };
};
