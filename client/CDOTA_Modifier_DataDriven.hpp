#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/AbilityID_t.hpp"
#include "source2sdk/client/CDOTA_Buff.hpp"

// /////////////////////////////////////////////////////////////
// Module: client
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace client
    {
        // Registered alignment: unknown
        // Alignment: unknown
        // Standard-layout class: false
        // Size: 0x40b0
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_DataDriven : public source2sdk::client::CDOTA_Buff
        {
        public:
            source2sdk::client::AbilityID_t m_nAbilityID; // 0x19d8            
            std::int32_t m_nIndexInAbility; // 0x19dc            
            bool m_bIsHidden; // 0x19e0            
            bool m_bIsDebuff; // 0x19e1            
            bool m_bIsPurgable; // 0x19e2            
            bool m_bIsStunDebuff; // 0x19e3            
            bool m_bAllowIllusionDuplicate; // 0x19e4            
            bool m_bRemoveOnDeath; // 0x19e5            
            uint8_t _pad19e6[0x2]; // 0x19e6
            char* m_pszAuraModifier; // 0x19e8            
            std::int32_t m_nAuraModifierIndex; // 0x19f0            
            std::int32_t m_nAuraRadius; // 0x19f4            
            std::int32_t m_nAuraSearchTeam; // 0x19f8            
            std::int32_t m_nAuraSearchType; // 0x19fc            
            std::int32_t m_nAuraSearchFlags; // 0x1a00            
            bool m_bAuraApplyToCaster; // 0x1a04            
            bool m_bAuraApplyToParent; // 0x1a05            
            uint8_t _pad1a06[0x2]; // 0x1a06
            std::int32_t m_nAttributes; // 0x1a08            
            uint8_t _pad1a0c[0x4]; // 0x1a0c
            char* m_pszEffectName; // 0x1a10            
            std::int32_t m_nEffectAttachType; // 0x1a18            
            std::int32_t m_nModifierPriority; // 0x1a1c            
            char* m_pszStatusEffectName; // 0x1a20            
            std::int32_t m_nStatusEffectPriority; // 0x1a28            
            std::int32_t m_nOverrideAnimation; // 0x1a2c            
            bool m_bNeedsReParseIfRefreshed; // 0x1a30            
            uint8_t _pad1a31[0x7]; // 0x1a31
            char* m_pszModelName; // 0x1a38            
            uint8_t _pad1a40[0x2568]; // 0x1a40
            std::uint64_t m_nModifierStatesEnabled; // 0x3fa8            
            std::uint64_t m_nModifierStatesDisabled; // 0x3fb0            
            KeyValues* m_pOnCreated; // 0x3fb8            
            KeyValues* m_pOnIntervalThink; // 0x3fc0            
            KeyValues* m_pOnDestroy; // 0x3fc8            
            KeyValues* m_pOnAttackStart; // 0x3fd0            
            KeyValues* m_pOnAttack; // 0x3fd8            
            KeyValues* m_pOnAttackLanded; // 0x3fe0            
            KeyValues* m_pOnAttackFailed; // 0x3fe8            
            KeyValues* m_pOnAttackAllied; // 0x3ff0            
            KeyValues* m_pOnProjectileDodge; // 0x3ff8            
            KeyValues* m_pOnOrder; // 0x4000            
            KeyValues* m_pOnUnitMoved; // 0x4008            
            KeyValues* m_pOnAbilityStart; // 0x4010            
            KeyValues* m_pOnAbilityExecuted; // 0x4018            
            KeyValues* m_pOnBreakInvisibility; // 0x4020            
            KeyValues* m_pOnAbilityEndChannel; // 0x4028            
            KeyValues* m_pOnTakeDamage; // 0x4030            
            KeyValues* m_pOnDealDamage; // 0x4038            
            KeyValues* m_pOnStateChanged; // 0x4040            
            KeyValues* m_pOnAttacked; // 0x4048            
            KeyValues* m_pOnDeath; // 0x4050            
            KeyValues* m_pOnKill; // 0x4058            
            KeyValues* m_pOnRespawn; // 0x4060            
            KeyValues* m_pOnSpentMana; // 0x4068            
            KeyValues* m_pOnTeleporting; // 0x4070            
            KeyValues* m_pOnTeleported; // 0x4078            
            KeyValues* m_pOnHealthGained; // 0x4080            
            KeyValues* m_pOnManaGained; // 0x4088            
            KeyValues* m_pOnHeroKilled; // 0x4090            
            KeyValues* m_pOnHealReceived; // 0x4098            
            KeyValues* m_pOnAttackFinished; // 0x40a0            
            KeyValues* m_pOnAttackCancelled; // 0x40a8            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_DataDriven because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_DataDriven) == 0x40b0);
    };
};
