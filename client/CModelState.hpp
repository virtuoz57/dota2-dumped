#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/resourcesystem/InfoForResourceTypeCModel.hpp"
namespace source2sdk
{
    namespace vphysics2
    {
        struct IPhysAggregateInstance;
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
        // Standard-layout class: true
        // Size: 0x260
        // Has VTable
        // Construct disallowed
        #pragma pack(push, 1)
        class CModelState
        {
        public:
            uint8_t _pad0000[0xa0]; // 0x0
            // m_hModel has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CStrongHandle<source2sdk::resourcesystem::InfoForResourceTypeCModel> m_hModel;
            char m_hModel[0x8]; // 0xa0            
            CUtlSymbolLarge m_ModelName; // 0xa8            
            uint8_t _pad00b0[0x30]; // 0xb0
            // metadata: MPhysPtr
            source2sdk::vphysics2::IPhysAggregateInstance* m_pVPhysicsAggregate; // 0xe0            
            Vector m_vRootBoneOffset; // 0xe8            
            std::uint8_t m_nRootBoneOffsetResetSerialNumber; // 0xf4            
            uint8_t _pad00f5[0xb]; // 0xf5
            bool m_bClientClothCreationSuppressed; // 0x100            
            uint8_t _pad0101[0xaf]; // 0x101
            std::uint8_t m_nAnimStateNoInterpSerialNumber; // 0x1b0            
            uint8_t _pad01b1[0x7]; // 0x1b1
            std::uint64_t m_MeshGroupMask; // 0x1b8            
            uint8_t _pad01c0[0x48]; // 0x1c0
            // m_nBodyGroupChoices has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<std::int32_t> m_nBodyGroupChoices;
            char m_nBodyGroupChoices[0x18]; // 0x208            
            uint8_t _pad0220[0x32]; // 0x220
            std::int8_t m_nIdealMotionType; // 0x252            
            std::int8_t m_nForceLOD; // 0x253            
            std::int8_t m_nClothUpdateFlags; // 0x254            
            uint8_t _pad0255[0xb];
        };
        #pragma pack(pop)
        
        static_assert(offsetof(source2sdk::client::CModelState, m_hModel) == 0xa0);
        static_assert(offsetof(source2sdk::client::CModelState, m_ModelName) == 0xa8);
        static_assert(offsetof(source2sdk::client::CModelState, m_pVPhysicsAggregate) == 0xe0);
        static_assert(offsetof(source2sdk::client::CModelState, m_vRootBoneOffset) == 0xe8);
        static_assert(offsetof(source2sdk::client::CModelState, m_nRootBoneOffsetResetSerialNumber) == 0xf4);
        static_assert(offsetof(source2sdk::client::CModelState, m_bClientClothCreationSuppressed) == 0x100);
        static_assert(offsetof(source2sdk::client::CModelState, m_nAnimStateNoInterpSerialNumber) == 0x1b0);
        static_assert(offsetof(source2sdk::client::CModelState, m_MeshGroupMask) == 0x1b8);
        static_assert(offsetof(source2sdk::client::CModelState, m_nBodyGroupChoices) == 0x208);
        static_assert(offsetof(source2sdk::client::CModelState, m_nIdealMotionType) == 0x252);
        static_assert(offsetof(source2sdk::client::CModelState, m_nForceLOD) == 0x253);
        static_assert(offsetof(source2sdk::client::CModelState, m_nClothUpdateFlags) == 0x254);
        
        static_assert(sizeof(source2sdk::client::CModelState) == 0x260);
    };
};
