#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CAnimGraphControllerManager.hpp"
#include "source2sdk/server/CBaseModelEntity.hpp"
#include "source2sdk/server/PhysicsRagdollPose_t.hpp"
namespace source2sdk
{
    namespace client
    {
        struct CAnimGraphControllerBase;
    };
};
namespace source2sdk
{
    namespace client
    {
        struct IChoreoServices;
    };
};
namespace source2sdk
{
    namespace vphysics2
    {
        struct IPhysicsRagdollControl;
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
        // Registered alignment: 0x10
        // Alignment: 0x10
        // Standard-layout class: false
        // Size: 0xa60
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class CBaseAnimGraph : public source2sdk::server::CBaseModelEntity
        {
        public:
            // metadata: MKV3TransferSaveOpsForField
            source2sdk::client::CAnimGraphControllerManager m_graphControllerManager; // 0x770            
            // metadata: MKV3TransferSaveOpsForField
            source2sdk::client::CAnimGraphControllerBase* m_pMainGraphController; // 0x820            
            bool m_bInitiallyPopulateInterpHistory; // 0x828            
            uint8_t _pad0829[0x7]; // 0x829
            // metadata: MKV3TransferSaveOpsForField
            source2sdk::client::IChoreoServices* m_pChoreoServices; // 0x830            
            bool m_bAnimGraphUpdateEnabled; // 0x838            
            uint8_t _pad0839[0x3]; // 0x839
            float m_flMaxSlopeDistance; // 0x83c            
            // metadata: MNotSaved
            VectorWS m_vLastSlopeCheckPos; // 0x840            
            std::uint32_t m_nAnimGraphUpdateId; // 0x84c            
            // metadata: MNotSaved
            bool m_bAnimationUpdateScheduled; // 0x850            
            uint8_t _pad0851[0x3]; // 0x851
            // metadata: MNotSaved
            Vector m_vecForce; // 0x854            
            // metadata: MNotSaved
            std::int32_t m_nForceBone; // 0x860            
            uint8_t _pad0864[0xc]; // 0x864
            // metadata: MPhysPtr
            source2sdk::vphysics2::IPhysicsRagdollControl* m_pRagdollControl; // 0x870            
            source2sdk::server::PhysicsRagdollPose_t m_RagdollPose; // 0x878            
            bool m_bRagdollEnabled; // 0x8a0            
            // metadata: MNotSaved
            bool m_bRagdollClientSide; // 0x8a1            
            uint8_t _pad08a2[0xe]; // 0x8a2
            CTransform m_xParentedRagdollRootInEntitySpace; // 0x8b0            
            uint8_t _pad08d0[0x190];
            
            // Datamap fields:
            // float InputSetPlaybackRate; // 0x0
            // CUtlSymbolLarge InputSetBodyGroup; // 0x0
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CBaseAnimGraph because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CBaseAnimGraph) == 0xa60);
    };
};
