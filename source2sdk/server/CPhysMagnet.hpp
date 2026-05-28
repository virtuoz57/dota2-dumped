#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/entity2/CEntityIOOutput.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
#include "source2sdk/server/CBaseAnimatingActivity.hpp"
#include "source2sdk/server/magnetted_objects_t.hpp"

// /////////////////////////////////////////////////////////////
// Module: server
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace server
    {
        // Registered alignment: 0x8
        // Alignment: 0x8
        // Standard-layout class: false
        // Size: 0x7f0
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class CPhysMagnet : public source2sdk::server::CBaseAnimatingActivity
        {
        public:
            source2sdk::entity2::CEntityIOOutput m_OnMagnetAttach; // 0x780            
            source2sdk::entity2::CEntityIOOutput m_OnMagnetDetach; // 0x798            
            float m_massScale; // 0x7b0            
            float m_forceLimit; // 0x7b4            
            float m_torqueLimit; // 0x7b8            
            uint8_t _pad07bc[0x4]; // 0x7bc
            // m_MagnettedEntities has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::server::magnetted_objects_t> m_MagnettedEntities;
            char m_MagnettedEntities[0x18]; // 0x7c0            
            bool m_bActive; // 0x7d8            
            bool m_bHasHitSomething; // 0x7d9            
            uint8_t _pad07da[0x2]; // 0x7da
            float m_flTotalMass; // 0x7dc            
            float m_flRadius; // 0x7e0            
            source2sdk::entity2::GameTime_t m_flNextSuckTime; // 0x7e4            
            std::int32_t m_iMaxObjectsAttached; // 0x7e8            
            uint8_t _pad07ec[0x4];
            
            // Datamap fields:
            // void InputToggle; // 0x0
            // void InputTurnOn; // 0x0
            // void InputTurnOff; // 0x0
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CPhysMagnet because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CPhysMagnet) == 0x7f0);
    };
};
