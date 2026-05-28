#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/pulse_runtime_lib/CPulseCell_BaseState.hpp"
#include "source2sdk/pulse_runtime_lib/CPulse_OutflowConnection.hpp"
#include "source2sdk/pulse_runtime_lib/PulseObservableBoolExpression_t.hpp"

// /////////////////////////////////////////////////////////////
// Module: pulse_runtime_lib
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace pulse_runtime_lib
    {
        // Registered alignment: 0x8
        // Alignment: 0x8
        // Standard-layout class: false
        // Size: 0x198
        // Has VTable
        // Construct allowed
        // 
        // static metadata: MGetKV3ClassDefaults
        // static metadata: MPropertyFriendlyName "Monitor Observable"
        // static metadata: MPropertyDescription "While active, manage child cursors based on the results of a boolean condition. When the observable result changes, the prior cursor will be canceled and the appropriate outflow will fire a new child cursor. Will monitor continuously until externally canceled."
        // static metadata: MPulseEditorCanvasItemSpecKV3
        #pragma pack(push, 1)
        class CPulseCell_BooleanSwitchState : public source2sdk::pulse_runtime_lib::CPulseCell_BaseState
        {
        public:
            // metadata: MPropertyDescription "Condition to evaluate when any of its dependent values change."
            // metadata: MPropertyFriendlyName "Observable"
            source2sdk::pulse_runtime_lib::PulseObservableBoolExpression_t m_Condition; // 0x48            
            // metadata: MPropertyDescription "Fired immediately when this node begins for chaining purposes."
            source2sdk::pulse_runtime_lib::CPulse_OutflowConnection m_Always; // 0xc0            
            // metadata: MPropertyDescription "Fired when the observable boolean is true, and killed when false."
            source2sdk::pulse_runtime_lib::CPulse_OutflowConnection m_WhenTrue; // 0x108            
            // metadata: MPropertyDescription "Fired when the observable boolean is false, and killed when true."
            source2sdk::pulse_runtime_lib::CPulse_OutflowConnection m_WhenFalse; // 0x150            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CPulseCell_BooleanSwitchState because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::pulse_runtime_lib::CPulseCell_BooleanSwitchState) == 0x198);
    };
};
