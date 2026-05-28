#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/GuildID_t.hpp"
#include "source2sdk/server/CDynamicProp.hpp"

// /////////////////////////////////////////////////////////////
// Module: server
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace server
    {
        // Registered alignment: 0x10
        // Alignment: 0x10
        // Standard-layout class: false
        // Size: 0x9f0
        // Has VTable
        // Construct allowed
        // MClassHasEntityLimitedDataDesc
        // 
        // static metadata: MEntityAllowsPortraitWorldSpawn
        #pragma pack(push, 1)
        class CDOTA_GuildBannerDynamic : public source2sdk::server::CDynamicProp
        {
        public:
            bool m_bRespawnClientEntity; // 0x9d0            
            bool m_bPlaySpawnAnimation; // 0x9d1            
            std::uint8_t m_unGuildTier; // 0x9d2            
            std::uint8_t m_unPrimaryColor; // 0x9d3            
            std::uint8_t m_unSecondaryColor; // 0x9d4            
            std::uint8_t m_unPattern; // 0x9d5            
            uint8_t _pad09d6[0x2]; // 0x9d6
            std::uint64_t m_unLogo; // 0x9d8            
            source2sdk::client::GuildID_t m_unGuildID; // 0x9e0            
            std::uint32_t m_unGuildFlags; // 0x9e4            
            bool m_bUsePanelCache; // 0x9e8            
            uint8_t _pad09e9[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_GuildBannerDynamic because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_GuildBannerDynamic) == 0x9f0);
    };
};
