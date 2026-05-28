#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/entity2/GameTime_t.hpp"
#include "source2sdk/server/CBaseTrigger.hpp"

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
        // Size: 0xaf0
        // Has VTable
        // Construct allowed
        #pragma pack(push, 1)
        class CColorCorrectionVolume : public source2sdk::server::CBaseTrigger
        {
        public:
            float m_MaxWeight; // 0x8d0            
            float m_FadeDuration; // 0x8d4            
            float m_Weight; // 0x8d8            
            char m_lookupFilename[512]; // 0x8dc            
            float m_LastEnterWeight; // 0xadc            
            source2sdk::entity2::GameTime_t m_LastEnterTime; // 0xae0            
            float m_LastExitWeight; // 0xae4            
            source2sdk::entity2::GameTime_t m_LastExitTime; // 0xae8            
            uint8_t _pad0aec[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CColorCorrectionVolume because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CColorCorrectionVolume) == 0xaf0);
    };
};
