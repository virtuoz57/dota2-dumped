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
    namespace server
    {
        struct CBaseAnimGraph;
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
        // Registered alignment: unknown
        // Alignment: 0x8
        // Standard-layout class: false
        // Size: 0x650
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
            // CNetworkUtlVectorBase<CHandle<source2sdk::server::CBaseAnimGraph>> m_vecSecondarySkeletons;
            char m_vecSecondarySkeletons[0x18]; // 0xa0            
            std::int32_t m_nSecondarySkeletonMasterCount; // 0xb8            
            float m_flSoundSyncTime; // 0xbc            
            std::uint32_t m_nActiveIKChainMask; // 0xc0            
            source2sdk::animationsystem::HSequence m_hSequence; // 0xc4            
            source2sdk::entity2::GameTime_t m_flSeqStartTime; // 0xc8            
            float m_flSeqFixedCycle; // 0xcc            
            source2sdk::client::AnimLoopMode_t m_nAnimLoopMode; // 0xd0            
            CNetworkedQuantizedFloat m_flPlaybackRate; // 0xd4            
            uint8_t _pad00dc[0x4]; // 0xdc
            source2sdk::client::SequenceFinishNotifyState_t m_nNotifyState; // 0xe0            
            bool m_bNetworkedAnimationInputsChanged; // 0xe1            
            bool m_bNetworkedSequenceChanged; // 0xe2            
            bool m_bLastUpdateSkipped; // 0xe3            
            bool m_bSequenceFinished; // 0xe4            
            uint8_t _pad00e5[0x3]; // 0xe5
            source2sdk::entity2::GameTick_t m_nPrevAnimUpdateTick; // 0xe8            
            uint8_t _pad00ec[0x29c]; // 0xec
            // m_hGraphDefinitionAG2 has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CStrongHandle<source2sdk::resourcesystem::InfoForResourceTypeCNmGraphDefinition> m_hGraphDefinitionAG2;
            char m_hGraphDefinitionAG2[0x8]; // 0x388            
            // metadata: MNotSaved
            // m_serializedPoseRecipeAG2 has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CNetworkUtlVectorBase<std::uint8_t> m_serializedPoseRecipeAG2;
            char m_serializedPoseRecipeAG2[0x18]; // 0x390            
            // metadata: MNotSaved
            std::int32_t m_nSerializePoseRecipeSizeAG2; // 0x3a8            
            // metadata: MNotSaved
            std::int32_t m_nSerializePoseRecipeVersionAG2; // 0x3ac            
            std::int32_t m_nServerGraphInstanceIteration; // 0x3b0            
            std::int32_t m_nServerSerializationContextIteration; // 0x3b4            
            source2sdk::resourcefile::ResourceId_t m_primaryGraphId; // 0x3b8            
            // m_vecExternalGraphIds has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CNetworkUtlVectorBase<source2sdk::resourcefile::ResourceId_t> m_vecExternalGraphIds;
            char m_vecExternalGraphIds[0x18]; // 0x3c0            
            // m_vecExternalClipIds has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CNetworkUtlVectorBase<source2sdk::resourcefile::ResourceId_t> m_vecExternalClipIds;
            char m_vecExternalClipIds[0x18]; // 0x3d8            
            CGlobalSymbol m_sAnimGraph2Identifier; // 0x3f0            
            uint8_t _pad03f8[0x8]; // 0x3f8
            // metadata: MKV3TransferSaveOpsForField
            source2sdk::animlib::CNmGraphInstance* m_pGraphInstanceAG2; // 0x400            
            uint8_t _pad0408[0x210]; // 0x408
            // metadata: MKV3TransferSaveOpsForField
            // m_vecExternalGraphs has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::ExternalAnimGraph_t> m_vecExternalGraphs;
            char m_vecExternalGraphs[0x18]; // 0x618            
            uint8_t _pad0630[0x20];
            
            // Datamap fields:
            // float m_flCachedSequenceCycleRate; // 0xdc
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CBaseAnimGraphController because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CBaseAnimGraphController) == 0x650);
    };
};
