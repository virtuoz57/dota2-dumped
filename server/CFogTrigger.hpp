#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/server/CBaseTrigger.hpp"
#include "source2sdk/server/fogparams_t.hpp"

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
        // Size: 0x938
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class CFogTrigger : public source2sdk::server::CBaseTrigger
        {
        public:
            // metadata: MNotSaved
            source2sdk::server::fogparams_t m_fog; // 0x8d0            
            
            // Datamap fields:
            // Color m_fog.colorPrimary; // 0x8e4
            // Color m_fog.colorSecondary; // 0x8e8
            // Vector m_fog.dirPrimary; // 0x8d8
            // bool m_fog.enable; // 0x934
            // bool m_fog.blend; // 0x935
            // float m_fog.start; // 0x8f4
            // float m_fog.end; // 0x8f8
            // float m_fog.farz; // 0x8fc
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CFogTrigger because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CFogTrigger) == 0x938);
    };
};
