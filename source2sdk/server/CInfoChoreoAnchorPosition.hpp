#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/server/CInfoChoreoLocatorShapeType_t.hpp"

// /////////////////////////////////////////////////////////////
// Module: server
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace server
    {
        // Registered alignment: unknown
        // Alignment: 0x4
        // Standard-layout class: true
        // Size: 0x38
        // Has Trivial Destructor
        #pragma pack(push, 1)
        class CInfoChoreoAnchorPosition
        {
        public:
            VectorWS m_vOrigin; // 0x0            
            QAngle m_qAngles; // 0xc            
            Vector m_vExtentsMin; // 0x18            
            Vector m_vExtentsMax; // 0x24            
            float m_flRadius; // 0x30            
            source2sdk::server::CInfoChoreoLocatorShapeType_t m_nShapeType; // 0x34            
        };
        #pragma pack(pop)
        
        static_assert(offsetof(source2sdk::server::CInfoChoreoAnchorPosition, m_vOrigin) == 0x0);
        static_assert(offsetof(source2sdk::server::CInfoChoreoAnchorPosition, m_qAngles) == 0xc);
        static_assert(offsetof(source2sdk::server::CInfoChoreoAnchorPosition, m_vExtentsMin) == 0x18);
        static_assert(offsetof(source2sdk::server::CInfoChoreoAnchorPosition, m_vExtentsMax) == 0x24);
        static_assert(offsetof(source2sdk::server::CInfoChoreoAnchorPosition, m_flRadius) == 0x30);
        static_assert(offsetof(source2sdk::server::CInfoChoreoAnchorPosition, m_nShapeType) == 0x34);
        
        static_assert(sizeof(source2sdk::server::CInfoChoreoAnchorPosition) == 0x38);
    };
};
