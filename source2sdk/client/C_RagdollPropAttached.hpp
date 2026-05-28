#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/C_RagdollProp.hpp"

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
        // Size: 0xe20
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class C_RagdollPropAttached : public source2sdk::client::C_RagdollProp
        {
        public:
            // metadata: MNotSaved
            std::uint32_t m_boneIndexAttached; // 0xde8            
            // metadata: MNotSaved
            std::uint32_t m_ragdollAttachedObjectIndex; // 0xdec            
            // metadata: MNotSaved
            Vector m_attachmentPointBoneSpace; // 0xdf0            
            // metadata: MNotSaved
            Vector m_attachmentPointRagdollSpace; // 0xdfc            
            // metadata: MNotSaved
            Vector m_vecOffset; // 0xe08            
            // metadata: MNotSaved
            float m_parentTime; // 0xe14            
            // metadata: MNotSaved
            bool m_bHasParent; // 0xe18            
            uint8_t _pad0e19[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in C_RagdollPropAttached because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::C_RagdollPropAttached) == 0xe20);
    };
};
