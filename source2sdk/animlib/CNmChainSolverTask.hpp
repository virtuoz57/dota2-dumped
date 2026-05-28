#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/animlib/CNmPoseTask.hpp"
#include "source2sdk/animlib/CNmTarget.hpp"
#include "source2sdk/animlib/NmIKBlendMode_t.hpp"

// /////////////////////////////////////////////////////////////
// Module: animlib
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace animlib
    {
        // Registered alignment: 0x10
        // Alignment: 0x10
        // Standard-layout class: false
        // Size: 0x120
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class CNmChainSolverTask : public source2sdk::animlib::CNmPoseTask
        {
        public:
            std::int32_t m_nEffectorBoneIdx; // 0x48            
            std::int32_t m_nEffectorTargetBoneIdx; // 0x4c            
            CTransform m_targetTransform; // 0x50            
            std::int32_t m_nNumBonesInChain; // 0x70            
            uint8_t _pad0074[0xc]; // 0x74
            source2sdk::animlib::CNmTarget m_effectorTarget; // 0x80            
            source2sdk::animlib::NmIKBlendMode_t m_blendMode; // 0xb0            
            uint8_t _pad00b1[0x3]; // 0xb1
            float m_flBlendWeight; // 0xb4            
            bool m_bIsTargetInWorldSpace; // 0xb8            
            bool m_bIsRunningFromDeserializedData; // 0xb9            
            uint8_t _pad00ba[0x6]; // 0xba
            CGlobalSymbol m_debugEffectorBoneID; // 0xc0            
            uint8_t _pad00c8[0x8]; // 0xc8
            CTransform m_chainStartTransformMS; // 0xd0            
            CTransform m_debugRequestedTargetTransformMS; // 0xf0            
            float m_debugTotalChainLength; // 0x110            
            uint8_t _pad0114[0xc];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CNmChainSolverTask because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::animlib::CNmChainSolverTask) == 0x120);
    };
};
