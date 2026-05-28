#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/AbilityID_t.hpp"
#include "source2sdk/client/HeroFacetKey_t.hpp"
#include "source2sdk/client/HeroID_t.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/client/PlayerID_t.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
#include "source2sdk/server/CDOTAMusicProbabilityEntry.hpp"
#include "source2sdk/server/CDOTA_BaseNPC_Additive.hpp"
#include "source2sdk/server/CDOTA_BaseNPC_Hero_KillInfo_t.hpp"
#include "source2sdk/server/CDOTA_BaseNPC_Hero_sHeroDamageInfo.hpp"
#include "source2sdk/server/CDOTA_BaseNPC_Hero_sHeroRecentModifierInfo.hpp"
#include "source2sdk/server/CountdownTimer.hpp"
#include "source2sdk/server/sAcquireHistory.hpp"
#include "source2sdk/server/sLoadoutItem.hpp"
namespace source2sdk
{
    namespace server
    {
        struct CBaseEntity;
    };
};
namespace source2sdk
{
    namespace server
    {
        struct CDOTAWearableItem;
    };
};
namespace source2sdk
{
    namespace server
    {
        struct CDOTA_BaseNPC_Pet;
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
        // Registered alignment: 0x8
        // Alignment: 0x8
        // Standard-layout class: false
        // Size: 0x1ec8
        // Has VTable
        // Construct allowed
        // MClassHasEntityLimitedDataDesc
        #pragma pack(push, 1)
        class CDOTA_BaseNPC_Hero : public source2sdk::server::CDOTA_BaseNPC_Additive
        {
        public:
            uint8_t _pad1868[0x98]; // 0x1868
            float m_flStrength; // 0x1900            
            float m_flAgility; // 0x1904            
            float m_flIntellect; // 0x1908            
            float m_flStrengthTotal; // 0x190c            
            float m_flAgilityTotal; // 0x1910            
            float m_flIntellectTotal; // 0x1914            
            std::int32_t m_iRecentDamage; // 0x1918            
            std::int32_t m_iPrimaryAttribute; // 0x191c            
            source2sdk::entity2::GameTime_t m_flDeathTime; // 0x1920            
            source2sdk::entity2::GameTime_t m_flLastDispellTime; // 0x1924            
            float m_flStrengthGain; // 0x1928            
            float m_flAgilityGain; // 0x192c            
            float m_flIntellectGain; // 0x1930            
            float m_flLastExtraHealth; // 0x1934            
            float m_flLastMaxHealth; // 0x1938            
            float m_flLastSuggestionTime; // 0x193c            
            bool m_bItemsAddedToLoadout; // 0x1940            
            bool m_bPregameItemsAddedToLoadout; // 0x1941            
            uint8_t _pad1942[0x2]; // 0x1942
            // m_hNewARDMHero has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hNewARDMHero;
            char m_hNewARDMHero[0x4]; // 0x1944            
            source2sdk::entity2::GameTime_t m_fBuybackCooldown; // 0x1948            
            source2sdk::entity2::GameTime_t m_fBuybackGoldLimit; // 0x194c            
            std::int32_t m_nLastHealedAmount; // 0x1950            
            float m_flLastHealedTime; // 0x1954            
            // m_hLastHealEntity has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CBaseEntity> m_hLastHealEntity;
            char m_hLastHealEntity[0x4]; // 0x1958            
            Vector m_vRespawnPosition; // 0x195c            
            // m_HeroDamageInfoArray has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::server::CDOTA_BaseNPC_Hero_sHeroDamageInfo> m_HeroDamageInfoArray;
            char m_HeroDamageInfoArray[0x18]; // 0x1968            
            // m_vecRecentModifiers has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::server::CDOTA_BaseNPC_Hero_sHeroRecentModifierInfo> m_vecRecentModifiers;
            char m_vecRecentModifiers[0x18]; // 0x1980            
            source2sdk::entity2::GameTime_t m_fMostRecentDamageTime; // 0x1998            
            std::int32_t m_iAbilityPoints; // 0x199c            
            std::int32_t m_iTotalAbilityPoints; // 0x19a0            
            std::int32_t m_iAghanimsAbilityPoints; // 0x19a4            
            std::int32_t m_iTotalAghanimsAbilityPoints; // 0x19a8            
            std::int32_t m_iCurrentXP; // 0x19ac            
            source2sdk::entity2::GameTime_t m_flRespawnTime; // 0x19b0            
            float m_flRespawnTimePenalty; // 0x19b4            
            float m_flTimeUntilRespawn; // 0x19b8            
            float m_flScriptRespawnTime; // 0x19bc            
            float m_flPendingRespawnTime; // 0x19c0            
            bool m_bScriptDisableRespawns; // 0x19c4            
            uint8_t _pad19c5[0x3]; // 0x19c5
            source2sdk::client::PlayerID_t m_iPlayerID; // 0x19c8            
            uint8_t _pad19cc[0x4]; // 0x19cc
            source2sdk::client::HeroFacetKey_t m_iHeroFacetKey; // 0x19d0            
            source2sdk::client::PlayerID_t m_iEconSpecifyingPlayerID; // 0x19d8            
            source2sdk::client::HeroID_t m_iHeroID; // 0x19dc            
            // m_hReplicatingOtherHeroModel has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CDOTA_BaseNPC_Hero> m_hReplicatingOtherHeroModel;
            char m_hReplicatingOtherHeroModel[0x4]; // 0x19e0            
            uint8_t _pad19e4[0x44]; // 0x19e4
            source2sdk::server::CountdownTimer m_RespawnMusicTimer; // 0x1a28            
            source2sdk::server::CountdownTimer m_HeroKillTimer; // 0x1a40            
            source2sdk::server::CountdownTimer m_MultipleHeroKillTimer; // 0x1a58            
            source2sdk::server::CountdownTimer m_MultipleLastHitTimer; // 0x1a70            
            std::int32_t m_iMultipleKillCount; // 0x1a88            
            float m_flKillStreakStartTime; // 0x1a8c            
            bool m_bDisableWearables; // 0x1a90            
            uint8_t _pad1a91[0x3]; // 0x1a91
            // m_hTogglableWearable has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CDOTAWearableItem> m_hTogglableWearable[103];
            char m_hTogglableWearable[0x19c]; // 0x1a94            
            source2sdk::server::CDOTA_BaseNPC_Hero_KillInfo_t m_KillInfo; // 0x1c30            
            source2sdk::server::CountdownTimer m_DirectorAbilityActivity; // 0x1c50            
            bool m_bReincarnating; // 0x1c68            
            bool m_bCustomKillEffect; // 0x1c69            
            uint8_t _pad1c6a[0x2]; // 0x1c6a
            source2sdk::entity2::GameTime_t m_flSpawnedAt; // 0x1c6c            
            // m_hFacetAbilities has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CNetworkUtlVectorBase<CHandle<source2sdk::server::CBaseEntity>> m_hFacetAbilities;
            char m_hFacetAbilities[0x18]; // 0x1c70            
            // m_vecHiddenLoadoutSlots has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CNetworkUtlVectorBase<std::int32_t> m_vecHiddenLoadoutSlots;
            char m_vecHiddenLoadoutSlots[0x18]; // 0x1c88            
            source2sdk::server::CountdownTimer m_PurchaseItemTimer; // 0x1ca0            
            source2sdk::server::CountdownTimer m_NeutralItemTimer; // 0x1cb8            
            source2sdk::server::CountdownTimer m_RetrieveItemsFromStashTimer; // 0x1cd0            
            source2sdk::server::CountdownTimer m_RequestGoToSecretShopTimer; // 0x1ce8            
            std::int32_t m_iNextItemToPurchase; // 0x1d00            
            bool m_bDoesNextItemCompleteRecipe; // 0x1d04            
            uint8_t _pad1d05[0x3]; // 0x1d05
            // m_Loadout has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::server::sLoadoutItem> m_Loadout;
            char m_Loadout[0x18]; // 0x1d08            
            // m_BuildingOrBuilt has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<std_pair<source2sdk::client::AbilityID_t,bool>> m_BuildingOrBuilt;
            char m_BuildingOrBuilt[0x18]; // 0x1d20            
            source2sdk::server::sLoadoutItem m_TPScroll; // 0x1d38            
            source2sdk::server::sLoadoutItem m_Smoke; // 0x1d50            
            source2sdk::server::sLoadoutItem m_Dust; // 0x1d68            
            source2sdk::server::sLoadoutItem m_Gem; // 0x1d80            
            source2sdk::server::sLoadoutItem m_SentryWard; // 0x1d98            
            source2sdk::server::sLoadoutItem m_ObserverWard; // 0x1db0            
            bool m_bAutoPurchaseItems; // 0x1dc8            
            bool m_bBuybackDisabled; // 0x1dc9            
            uint8_t _pad1dca[0x6]; // 0x1dca
            // m_hPets has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::server::CDOTA_BaseNPC_Pet>> m_hPets;
            char m_hPets[0x18]; // 0x1dd0            
            bool m_bPreventPetSpawn; // 0x1de8            
            uint8_t _pad1de9[0x7]; // 0x1de9
            source2sdk::server::CDOTAMusicProbabilityEntry m_MusicProbabilityGank; // 0x1df0            
            uint8_t _pad1e18[0x28]; // 0x1e18
            CUtlString m_strCustomKillEffect; // 0x1e40            
            CUtlString m_strCustomHexModel; // 0x1e48            
            source2sdk::client::ParticleIndex_t m_nKillStreakFX; // 0x1e50            
            uint8_t _pad1e54[0x4]; // 0x1e54
            // m_vecItemPurchaseHistory has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::server::sAcquireHistory> m_vecItemPurchaseHistory;
            char m_vecItemPurchaseHistory[0x18]; // 0x1e58            
            // m_vecAbilitySkillHistory has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::server::sAcquireHistory> m_vecAbilitySkillHistory;
            char m_vecAbilitySkillHistory[0x18]; // 0x1e70            
            // m_vecNeutralItemEquippedHistory has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::server::sAcquireHistory> m_vecNeutralItemEquippedHistory;
            char m_vecNeutralItemEquippedHistory[0x18]; // 0x1e88            
            uint8_t _pad1ea0[0x8]; // 0x1ea0
            // m_vecExpiredIllusions has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CHandle<source2sdk::server::CDOTA_BaseNPC_Hero>> m_vecExpiredIllusions;
            char m_vecExpiredIllusions[0x18]; // 0x1ea8            
            uint8_t _pad1ec0[0x4]; // 0x1ec0
            float m_flLastTimeLookedAtByDirector; // 0x1ec4            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_BaseNPC_Hero because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_BaseNPC_Hero) == 0x1ec8);
    };
};
