#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/animationsystem/HSequence.hpp"
#include "source2sdk/animgraphlib/IAnimationGraphInstance.hpp"
#include "source2sdk/client/AnimLoopMode_t.hpp"
#include "source2sdk/client/AnimationAlgorithm_t.hpp"
#include "source2sdk/client/CSkeletonAnimationController.hpp"
#include "source2sdk/client/ExternalAnimGraphHandle_t.hpp"
#include "source2sdk/client/ExternalAnimGraph_t.hpp"
#include "source2sdk/client/SequenceFinishNotifyState_t.hpp"
#include "source2sdk/entity2/GameTick_t.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
#include "source2sdk/resourcefile/ResourceId_t.hpp"
#include "source2sdk/resourcesystem/InfoForResourceTypeCNmGraphDefinition.hpp"
namespace source2sdk
{
    namespace animlib
    {
        struct CNmGraphInstance;
    };
};
namespace source2sdk
{
    namespace client
    {
        struct CBaseAnimGraph;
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
        // Registered alignment: unknown
        // Alignment: 0x8
        // Standard-layout class: false
        // Size: 0x6a8
        // Has VTable
        #pragma pack(push, 1)
        class CBaseAnimGraphController : public source2sdk::client::CSkeletonAnimationController
        {
        public:
            uint8_t _pad0010[0x8]; // 0x10
            source2sdk::client::AnimationAlgorithm_t m_nAnimationAlgorithm; // 0x18            
            uint8_t _pad0019[0x7]; // 0x19
            // metadata: MKV3TransferSaveOpsForField
            // m_pAnimGraphInstance has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CSmartPtr<source2sdk::animgraphlib::IAnimationGraphInstance> m_pAnimGraphInstance;
            char m_pAnimGraphInstance[0x8]; // 0x20            
            uint8_t _pad0028[0x58]; // 0x28
            source2sdk::client::ExternalAnimGraphHandle_t m_nNextExternalGraphHandle; // 0x80            
            uint8_t _pad0084[0x4]; // 0x84
            // m_vecSecondarySkeletonNames has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<CGlobalSymbol> m_vecSecondarySkeletonNames;
            char m_vecSecondarySkeletonNames[0x18]; // 0x88            
            // m_vecSecondarySkeletons has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<CHandle<source2sdk::client::CBaseAnimGraph>> m_vecSecondarySkeletons;
            char m_vecSecondarySkeletons[0x18]; // 0xa0            
            std::int32_t m_nSecondarySkeletonMasterCount; // 0xb8            
            uint8_t _pad00bc[0x4]; // 0xbc
            float m_flSoundSyncTime; // 0xc0            
            std::uint32_t m_nActiveIKChainMask; // 0xc4            
            uint8_t _pad00c8[0x50]; // 0xc8
            source2sdk::animationsystem::HSequence m_hSequence; // 0x118            
            source2sdk::entity2::GameTime_t m_flSeqStartTime; // 0x11c            
            float m_flSeqFixedCycle; // 0x120            
            source2sdk::client::AnimLoopMode_t m_nAnimLoopMode; // 0x124            
            CNetworkedQuantizedFloat m_flPlaybackRate; // 0x128            
            uint8_t _pad0130[0x4]; // 0x130
            source2sdk::client::SequenceFinishNotifyState_t m_nNotifyState; // 0x134            
            bool m_bNetworkedAnimationInputsChanged; // 0x135            
            bool m_bNetworkedSequenceChanged; // 0x136            
            bool m_bLastUpdateSkipped; // 0x137            
            bool m_bSequenceFinished; // 0x138            
            uint8_t _pad0139[0x3]; // 0x139
            source2sdk::entity2::GameTick_t m_nPrevAnimUpdateTick; // 0x13c            
            uint8_t _pad0140[0x298]; // 0x140
            // m_hGraphDefinitionAG2 has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CStrongHandle<source2sdk::resourcesystem::InfoForResourceTypeCNmGraphDefinition> m_hGraphDefinitionAG2;
            char m_hGraphDefinitionAG2[0x8]; // 0x3d8            
            // metadata: MNotSaved
            // m_serializedPoseRecipeAG2 has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<std::uint8_t> m_serializedPoseRecipeAG2;
            char m_serializedPoseRecipeAG2[0x18]; // 0x3e0            
            // metadata: MNotSaved
            std::int32_t m_nSerializePoseRecipeSizeAG2; // 0x3f8            
            // metadata: MNotSaved
            std::int32_t m_nSerializePoseRecipeVersionAG2; // 0x3fc            
            std::int32_t m_nServerGraphInstanceIteration; // 0x400            
            std::int32_t m_nServerSerializationContextIteration; // 0x404            
            source2sdk::resourcefile::ResourceId_t m_primaryGraphId; // 0x408            
            // m_vecExternalGraphIds has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<source2sdk::resourcefile::ResourceId_t> m_vecExternalGraphIds;
            char m_vecExternalGraphIds[0x18]; // 0x410            
            // m_vecExternalClipIds has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<source2sdk::resourcefile::ResourceId_t> m_vecExternalClipIds;
            char m_vecExternalClipIds[0x18]; // 0x428            
            CGlobalSymbol m_sAnimGraph2Identifier; // 0x440            
            uint8_t _pad0448[0x8]; // 0x448
            // metadata: MKV3TransferSaveOpsForField
            source2sdk::animlib::CNmGraphInstance* m_pGraphInstanceAG2; // 0x450            
            uint8_t _pad0458[0x210]; // 0x458
            // metadata: MKV3TransferSaveOpsForField
            // m_vecExternalGraphs has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::ExternalAnimGraph_t> m_vecExternalGraphs;
            char m_vecExternalGraphs[0x18]; // 0x668            
            uint8_t _pad0680[0x21]; // 0x680
            source2sdk::client::AnimationAlgorithm_t m_nPrevAnimationAlgorithm; // 0x6a1            
            uint8_t _pad06a2[0x6];
            
            // Datamap fields:
            // float m_flCachedSequenceCycleRate; // 0x130
            // void m_iv_AnimOpHistory; // 0xc8
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CBaseAnimGraphController because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CBaseAnimGraphController) == 0x6a8);
    };
};
