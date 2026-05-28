#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/C_DynamicProp.hpp"
#include "source2sdk/client/GuildID_t.hpp"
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
        // Registered alignment: 0x10
        // Alignment: 0x10
        // Standard-layout class: false
        // Size: 0xd60
        // Has VTable
        // Construct allowed
        // MClassHasEntityLimitedDataDesc
        // 
        // static metadata: MEntityAllowsPortraitWorldSpawn
        #pragma pack(push, 1)
        class C_DOTA_GuildBannerDynamic : public source2sdk::client::C_DynamicProp
        {
        public:
            bool m_bRespawnClientEntity; // 0xd00            
            bool m_bPlaySpawnAnimation; // 0xd01            
            std::uint8_t m_unGuildTier; // 0xd02            
            std::uint8_t m_unPrimaryColor; // 0xd03            
            std::uint8_t m_unSecondaryColor; // 0xd04            
            std::uint8_t m_unPattern; // 0xd05            
            uint8_t _pad0d06[0x2]; // 0xd06
            std::uint64_t m_unLogo; // 0xd08            
            source2sdk::client::GuildID_t m_unGuildID; // 0xd10            
            std::uint32_t m_unGuildFlags; // 0xd14            
            bool m_bUsePanelCache; // 0xd18            
            uint8_t _pad0d19[0x3]; // 0xd19
            // m_hClientEntity has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hClientEntity;
            char m_hClientEntity[0x4]; // 0xd1c            
            uint8_t _pad0d20[0x40];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in C_DOTA_GuildBannerDynamic because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::C_DOTA_GuildBannerDynamic) == 0xd60);
    };
};
