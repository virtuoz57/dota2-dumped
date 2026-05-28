#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CDOTAEventActionGrantAndClaimPairTrigger.hpp"
#include "source2sdk/client/CDOTAEventActionTrigger.hpp"
#include "source2sdk/client/CDOTAOverworldPathColorRule.hpp"
#include "source2sdk/client/CDOTAOverworldTheme.hpp"
#include "source2sdk/client/EEvent.hpp"
#include "source2sdk/client/EOverworldProgressionType.hpp"
#include "source2sdk/client/OverworldID_t.hpp"
#include "source2sdk/client/OverworldNodeID_t.hpp"
#include "source2sdk/client/OverworldTokenID_t.hpp"
#include "source2sdk/client/item_definition_index_t.hpp"
namespace source2sdk
{
    namespace client
    {
        struct CDOTAOverworldCharacter;
    };
};
namespace source2sdk
{
    namespace client
    {
        struct CDOTAOverworldClickable;
    };
};
namespace source2sdk
{
    namespace client
    {
        struct CDOTAOverworldEncounter;
    };
};
namespace source2sdk
{
    namespace client
    {
        struct CDOTAOverworldHero;
    };
};
namespace source2sdk
{
    namespace client
    {
        struct CDOTAOverworldHeroReward;
    };
};
namespace source2sdk
{
    namespace client
    {
        struct CDOTAOverworldNode;
    };
};
namespace source2sdk
{
    namespace client
    {
        struct CDOTAOverworldPath;
    };
};
namespace source2sdk
{
    namespace client
    {
        struct CDOTAOverworldRoom;
    };
};
namespace source2sdk
{
    namespace client
    {
        struct CDOTAOverworldRoomGroup;
    };
};
namespace source2sdk
{
    namespace client
    {
        struct CDOTAOverworldTarotCard;
    };
};
namespace source2sdk
{
    namespace client
    {
        struct CDOTAOverworldToken;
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
        // Standard-layout class: true
        // Size: 0x450
        // Construct allowed
        // 
        // static metadata: MGetKV3ClassDefaults
        // static metadata: MVDataRoot
        // static metadata: MVDataSingleton
        #pragma pack(push, 1)
        class CDOTAOverworldDefinition
        {
        public:
            CUtlString generic_data_type; // 0x0            
            // metadata: MPropertyDescription
            source2sdk::client::OverworldID_t m_unID; // 0x8            
            uint8_t _pad0009[0x7]; // 0x9
            // metadata: MPropertyDescription
            CUtlString m_sKey; // 0x10            
            // metadata: MPropertyDescription "The event related to this overworld. Used for rewards and expiration."
            source2sdk::client::EEvent m_eAssociatedEvent; // 0x18            
            source2sdk::client::EOverworldProgressionType m_eProgressionType; // 0x1c            
            // metadata: MPropertyDescription "An event action to grant whenever a node is unlocked."
            CUtlString m_sNodeUnlockEventAction; // 0x20            
            Vector2D m_vGridOffset; // 0x28            
            std::uint32_t m_unGridSize; // 0x30            
            std::uint32_t m_unMapWidth; // 0x34            
            std::uint32_t m_unMapHeight; // 0x38            
            // metadata: MPropertyDescription "Minimum camera distance. Lower means more zoom in possible"
            float m_flMinCameraDistance; // 0x3c            
            // metadata: MPropertyDescription "Maximum camera distance. Higher means more zoom out possible"
            float m_flMaxCameraDistance; // 0x40            
            // metadata: MPropertyDescription "The camera distance at which we reveal rooms / train car interior."
            float m_flInnerCameraDistanceThreshold; // 0x44            
            // metadata: MPropertyDescription "Minimum camera center position."
            Vector2D m_vMinCameraBounds; // 0x48            
            // metadata: MPropertyDescription "Minimum camera center position."
            Vector2D m_vMaxCameraBounds; // 0x50            
            CUtlString m_sMapVisualsXmlPath; // 0x58            
            // metadata: MPropertyDescription
            // m_vecStartNodeIds has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::OverworldNodeID_t> m_vecStartNodeIds;
            char m_vecStartNodeIds[0x18]; // 0x60            
            // metadata: MPropertyDescription
            source2sdk::client::OverworldNodeID_t m_unEndNodeID; // 0x78            
            uint8_t _pad007a[0x6]; // 0x7a
            // metadata: MPropertyDescription "Name/key of the Visual Novel associated with this map."
            CUtlString m_sVisualNovelName; // 0x80            
            // metadata: MPropertyDescription "Prefix to combine with tokent names to give their loc strings."
            CUtlString m_sTokenLocStringPrefix; // 0x88            
            // metadata: MPropertyDescription "Act number loc string, e.g. Act I."
            CUtlString m_sActNumberLocString; // 0x90            
            // metadata: MPropertyDescription "Act title loc string, e.g. The Eyrie."
            CUtlString m_sActTitleLocString; // 0x98            
            // metadata: MPropertyDescription
            source2sdk::client::item_definition_index_t m_unPremiumItemDef; // 0xa0            
            // metadata: MPropertyDescription
            source2sdk::client::item_definition_index_t m_unFullCompletionItemDef; // 0xa4            
            // metadata: MPropertyDescription "ID of the scrap token rewarded for playing matches."
            source2sdk::client::OverworldTokenID_t m_unScrapTokenID; // 0xa8            
            uint8_t _pad00a9[0x3]; // 0xa9
            // metadata: MPropertyDescription "How long a fortune lasts for an account in seconds"
            std::uint32_t m_unFortuneDuration; // 0xac            
            // m_vecEventActionTriggers has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::CDOTAEventActionTrigger> m_vecEventActionTriggers;
            char m_vecEventActionTriggers[0x18]; // 0xb0            
            // m_vecEventActionGrantAndClaimPairTriggers has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::CDOTAEventActionGrantAndClaimPairTrigger> m_vecEventActionGrantAndClaimPairTriggers;
            char m_vecEventActionGrantAndClaimPairTriggers[0x18]; // 0xc8            
            // m_vecPathColorRules has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::CDOTAOverworldPathColorRule> m_vecPathColorRules;
            char m_vecPathColorRules[0x18]; // 0xe0            
            uint8_t _pad00f8[0x190]; // 0xf8
            source2sdk::client::CDOTAOverworldTheme m_Theme; // 0x288            
            // m_vecTokenTypes has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::CDOTAOverworldToken*> m_vecTokenTypes;
            char m_vecTokenTypes[0x18]; // 0x2b8            
            uint8_t _pad02d0[0x18]; // 0x2d0
            // m_vecTarotCards has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::CDOTAOverworldTarotCard*> m_vecTarotCards;
            char m_vecTarotCards[0x18]; // 0x2e8            
            // m_vecHeroRewards has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::CDOTAOverworldHeroReward*> m_vecHeroRewards;
            char m_vecHeroRewards[0x18]; // 0x300            
            // m_vecNodes has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::CDOTAOverworldNode*> m_vecNodes;
            char m_vecNodes[0x18]; // 0x318            
            // m_vecPaths has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::CDOTAOverworldPath*> m_vecPaths;
            char m_vecPaths[0x18]; // 0x330            
            // m_vecRooms has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::CDOTAOverworldRoom*> m_vecRooms;
            char m_vecRooms[0x18]; // 0x348            
            // m_vecEncounters has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::CDOTAOverworldEncounter*> m_vecEncounters;
            char m_vecEncounters[0x18]; // 0x360            
            // m_vecHeroes has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::CDOTAOverworldHero*> m_vecHeroes;
            char m_vecHeroes[0x18]; // 0x378            
            // m_vecCharacters has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::CDOTAOverworldCharacter*> m_vecCharacters;
            char m_vecCharacters[0x18]; // 0x390            
            // m_vecClickables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::CDOTAOverworldClickable*> m_vecClickables;
            char m_vecClickables[0x18]; // 0x3a8            
            uint8_t _pad03c0[0x78]; // 0x3c0
            // m_vecRoomGroups has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::CDOTAOverworldRoomGroup*> m_vecRoomGroups;
            char m_vecRoomGroups[0x18]; // 0x438            
        };
        #pragma pack(pop)
        
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, generic_data_type) == 0x0);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_unID) == 0x8);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_sKey) == 0x10);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_eAssociatedEvent) == 0x18);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_eProgressionType) == 0x1c);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_sNodeUnlockEventAction) == 0x20);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_vGridOffset) == 0x28);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_unGridSize) == 0x30);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_unMapWidth) == 0x34);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_unMapHeight) == 0x38);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_flMinCameraDistance) == 0x3c);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_flMaxCameraDistance) == 0x40);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_flInnerCameraDistanceThreshold) == 0x44);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_vMinCameraBounds) == 0x48);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_vMaxCameraBounds) == 0x50);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_sMapVisualsXmlPath) == 0x58);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_vecStartNodeIds) == 0x60);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_unEndNodeID) == 0x78);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_sVisualNovelName) == 0x80);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_sTokenLocStringPrefix) == 0x88);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_sActNumberLocString) == 0x90);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_sActTitleLocString) == 0x98);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_unPremiumItemDef) == 0xa0);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_unFullCompletionItemDef) == 0xa4);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_unScrapTokenID) == 0xa8);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_unFortuneDuration) == 0xac);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_vecEventActionTriggers) == 0xb0);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_vecEventActionGrantAndClaimPairTriggers) == 0xc8);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_vecPathColorRules) == 0xe0);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_Theme) == 0x288);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_vecTokenTypes) == 0x2b8);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_vecTarotCards) == 0x2e8);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_vecHeroRewards) == 0x300);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_vecNodes) == 0x318);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_vecPaths) == 0x330);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_vecRooms) == 0x348);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_vecEncounters) == 0x360);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_vecHeroes) == 0x378);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_vecCharacters) == 0x390);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_vecClickables) == 0x3a8);
        static_assert(offsetof(source2sdk::client::CDOTAOverworldDefinition, m_vecRoomGroups) == 0x438);
        
        static_assert(sizeof(source2sdk::client::CDOTAOverworldDefinition) == 0x450);
    };
};
