#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/CAnimGraphControllerManager.hpp"
#include "source2sdk/client/C_BaseModelEntity.hpp"
#include "source2sdk/client/PhysicsRagdollPose_t.hpp"
namespace source2sdk
{
    namespace client
    {
        struct CAnimGraphControllerBase;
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
        // Size: 0xd60
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class CBaseAnimGraph : public source2sdk::client::C_BaseModelEntity
        {
        public:
            // metadata: MKV3TransferSaveOpsForField
            source2sdk::client::CAnimGraphControllerManager m_graphControllerManager; // 0xa80            
            // metadata: MKV3TransferSaveOpsForField
            source2sdk::client::CAnimGraphControllerBase* m_pMainGraphController; // 0xb30            
            bool m_bInitiallyPopulateInterpHistory; // 0xb38            
            uint8_t _pad0b39[0x1]; // 0xb39
            bool m_bSuppressAnimEventSounds; // 0xb3a            
            uint8_t _pad0b3b[0xd]; // 0xb3b
            bool m_bAnimGraphUpdateEnabled; // 0xb48            
            uint8_t _pad0b49[0x3]; // 0xb49
            float m_flMaxSlopeDistance; // 0xb4c            
            // metadata: MNotSaved
            VectorWS m_vLastSlopeCheckPos; // 0xb50            
            std::uint32_t m_nAnimGraphUpdateId; // 0xb5c            
            // metadata: MNotSaved
            bool m_bAnimationUpdateScheduled; // 0xb60            
            uint8_t _pad0b61[0x3]; // 0xb61
            // metadata: MNotSaved
            Vector m_vecForce; // 0xb64            
            // metadata: MNotSaved
            std::int32_t m_nForceBone; // 0xb70            
            uint8_t _pad0b74[0x4]; // 0xb74
            // metadata: MNotSaved
            source2sdk::client::CBaseAnimGraph* m_pClientsideRagdoll; // 0xb78            
            // metadata: MNotSaved
            bool m_bBuiltRagdoll; // 0xb80            
            uint8_t _pad0b81[0xf]; // 0xb81
            // metadata: MPhysPtr
            source2sdk::vphysics2::IPhysicsRagdollControl* m_pRagdollControl; // 0xb90            
            source2sdk::client::PhysicsRagdollPose_t m_RagdollPose; // 0xb98            
            bool m_bRagdollEnabled; // 0xbe0            
            // metadata: MNotSaved
            bool m_bRagdollClientSide; // 0xbe1            
            uint8_t _pad0be2[0xe]; // 0xbe2
            // metadata: MNotSaved
            bool m_bHasAnimatedMaterialAttributes; // 0xbf0            
            uint8_t _pad0bf1[0x16f];
            
            // Datamap fields:
            // float InputSetPlaybackRate; // 0x0
            // CUtlSymbolLarge InputSetBodyGroup; // 0x0
            // bool InputDisableAnimEventSounds; // 0x0
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CBaseAnimGraph because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CBaseAnimGraph) == 0xd60);
    };
};
