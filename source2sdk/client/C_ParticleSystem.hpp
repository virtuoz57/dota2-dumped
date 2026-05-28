#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/C_BaseModelEntity.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
#include "source2sdk/resourcesystem/InfoForResourceTypeIParticleSystemDefinition.hpp"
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
        // Size: 0x1030
        // Has VTable
        // Construct allowed
        // MNetworkNoBase
        // 
        // static metadata: MEntityAllowsPortraitWorldSpawn
        #pragma pack(push, 1)
        class C_ParticleSystem : public source2sdk::client::C_BaseModelEntity
        {
        public:
            char m_szSnapshotFileName[512]; // 0xa80            
            bool m_bActive; // 0xc80            
            bool m_bFrozen; // 0xc81            
            uint8_t _pad0c82[0x2]; // 0xc82
            float m_flFreezeTransitionDuration; // 0xc84            
            // metadata: MNotSaved
            std::int32_t m_nStopType; // 0xc88            
            bool m_bAnimateDuringGameplayPause; // 0xc8c            
            uint8_t _pad0c8d[0x3]; // 0xc8d
            // metadata: MNotSaved
            // m_iEffectIndex has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CStrongHandle<source2sdk::resourcesystem::InfoForResourceTypeIParticleSystemDefinition> m_iEffectIndex;
            char m_iEffectIndex[0x8]; // 0xc90            
            source2sdk::entity2::GameTime_t m_flStartTime; // 0xc98            
            float m_flPreSimTime; // 0xc9c            
            Vector m_vServerControlPoints[4]; // 0xca0            
            std::uint8_t m_iServerControlPointAssignments[4]; // 0xcd0            
            // m_hControlPointEnts has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::client::C_BaseEntity> m_hControlPointEnts[64];
            char m_hControlPointEnts[0x100]; // 0xcd4            
            bool m_bNoSave; // 0xdd4            
            bool m_bNoFreeze; // 0xdd5            
            bool m_bNoRamp; // 0xdd6            
            bool m_bStartActive; // 0xdd7            
            CUtlSymbolLarge m_iszEffectName; // 0xdd8            
            CUtlSymbolLarge m_iszControlPointNames[64]; // 0xde0            
            std::int32_t m_nDataCP; // 0xfe0            
            Vector m_vecDataCPValue; // 0xfe4            
            std::int32_t m_nTintCP; // 0xff0            
            Color m_clrTint; // 0xff4            
            uint8_t _pad0ff8[0x20]; // 0xff8
            // metadata: MNotSaved
            bool m_bOldActive; // 0x1018            
            // metadata: MNotSaved
            bool m_bOldFrozen; // 0x1019            
            uint8_t _pad101a[0x16];
            
            // Datamap fields:
            // void InputStart; // 0x0
            // void InputStop; // 0x0
            // float InputFreeze; // 0x0
            // float InputThaw; // 0x0
            // void InputStopEndCap; // 0x0
            // void InputDestroy; // 0x0
            // CUtlSymbolLarge InputSetControlPoint; // 0x0
            // float InputSetDataControlPointX; // 0x0
            // float InputSetDataControlPointY; // 0x0
            // float InputSetDataControlPointZ; // 0x0
            // CUtlString cpoint%d_value[64]; // 0x7fffffff
            // void m_pEffect; // 0xff8
            // void m_iOldEffectIndex; // 0x1020
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in C_ParticleSystem because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::C_ParticleSystem) == 0x1030);
    };
};
