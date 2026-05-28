#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/animationsystem/HSequence.hpp"
#include "source2sdk/client/DOTA_LANE.hpp"
#include "source2sdk/client/FowCustomTeams_t.hpp"
#include "source2sdk/client/PlayerID_t.hpp"
#include "source2sdk/resourcesystem/InfoForResourceTypeIParticleSystemDefinition.hpp"
#include "source2sdk/server/CDOTA_BaseNPC.hpp"
#include "source2sdk/server/CountdownTimer.hpp"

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
        // Size: 0x1980
        // Has VTable
        // Construct allowed
        // MClassHasEntityLimitedDataDesc
        #pragma pack(push, 1)
        class CDOTA_BaseNPC_Building : public source2sdk::server::CDOTA_BaseNPC
        {
        public:
            std::int32_t m_iDamageLevel; // 0x1868            
            uint8_t _pad186c[0x4]; // 0x186c
            // m_nFXIndex has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CStrongHandle<source2sdk::resourcesystem::InfoForResourceTypeIParticleSystemDefinition> m_nFXIndex;
            char m_nFXIndex[0x8]; // 0x1870            
            // m_nFXIndexDestruction has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CStrongHandle<source2sdk::resourcesystem::InfoForResourceTypeIParticleSystemDefinition> m_nFXIndexDestruction;
            char m_nFXIndexDestruction[0x8]; // 0x1878            
            QAngle m_angInitialAngles; // 0x1880            
            source2sdk::animationsystem::HSequence m_hHeroStatueSequence; // 0x188c            
            source2sdk::animationsystem::HSequence m_hConstantLayerSequence; // 0x1890            
            float m_fHeroStatueCycle; // 0x1894            
            std::int32_t m_iHeroStatueStatusEffectIndex; // 0x1898            
            bool m_bHeroStatue; // 0x189c            
            bool m_bBattleCup; // 0x189d            
            char m_HeroStatueInscription[32]; // 0x189e            
            uint8_t _pad18be[0x2]; // 0x18be
            source2sdk::client::PlayerID_t m_iHeroStatueOwnerPlayerID; // 0x18c0            
            Color m_ParticleTintColor; // 0x18c4            
            CUtlSymbolLarge m_sDestroySnd; // 0x18c8            
            CUtlSymbolLarge m_sDmgLvl1Snd; // 0x18d0            
            CUtlSymbolLarge m_sDmgLvl2Snd; // 0x18d8            
            CUtlSymbolLarge m_iszLinkedUnit; // 0x18e0            
            CUtlSymbolLarge m_iszAmbientEffectName; // 0x18e8            
            CUtlSymbolLarge m_iszDestructionEffectName; // 0x18f0            
            CUtlSymbolLarge m_iszDamageModelLevel1; // 0x18f8            
            CUtlSymbolLarge m_iszDamageModelLevel2; // 0x1900            
            CUtlSymbolLarge m_iszDamageEffectLevel1; // 0x1908            
            CUtlSymbolLarge m_iszDamageEffectLevel2; // 0x1910            
            float m_flDamageThresholdLevel1; // 0x1918            
            float m_flDamageThresholdLevel2; // 0x191c            
            bool m_bVulnerableOnCreepSpawn; // 0x1920            
            bool m_bHasOverriddenDestructionEffect; // 0x1921            
            uint8_t _pad1922[0x2]; // 0x1922
            std::int32_t m_iUpgradeIdentifier; // 0x1924            
            std::int32_t m_iInvulnCount; // 0x1928            
            std::int32_t m_iPlayerOwner; // 0x192c            
            bool m_bIsDireSide; // 0x1930            
            uint8_t _pad1931[0x3]; // 0x1931
            source2sdk::client::DOTA_LANE m_Lane; // 0x1934            
            float m_fAmountAlongLane[2]; // 0x1938            
            Vector m_vOverrideInitialAngles; // 0x1940            
            Vector m_vOverrideInitialAnglesBG; // 0x194c            
            std::int32_t m_nOverrideInitialAngles; // 0x1958            
            uint8_t _pad195c[0x4]; // 0x195c
            source2sdk::server::CountdownTimer m_IdleRareAnimationTime; // 0x1960            
            source2sdk::client::FowCustomTeams_t m_nFoWTeam; // 0x1978            
            uint8_t _pad197c[0x4];
            
            // Datamap fields:
            // int32_t InputSetInvulnCount; // 0x0
            // void InputReduceInvulnCount; // 0x0
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_BaseNPC_Building because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_BaseNPC_Building) == 0x1980);
    };
};
