#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/entity2/GameTime_t.hpp"
#include "source2sdk/server/CDOTA_Buff_Item.hpp"
namespace source2sdk
{
    namespace server
    {
        struct CDOTA_Tree;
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
        // Registered alignment: unknown
        // Alignment: unknown
        // Standard-layout class: false
        // Size: 0x1a18
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Foragers_Kit : public source2sdk::server::CDOTA_Buff_Item
        {
        public:
            std::int32_t tree_radius; // 0x19d8            
            std::int32_t max_trees; // 0x19dc            
            std::int32_t old_destroy_radius; // 0x19e0            
            float tree_creation_interval; // 0x19e4            
            uint8_t _pad19e8[0x18]; // 0x19e8
            source2sdk::client::ParticleIndex_t m_nStartFXIndex; // 0x1a00            
            uint8_t _pad1a04[0x4]; // 0x1a04
            source2sdk::server::CDOTA_Tree* m_pForagingTree; // 0x1a08            
            source2sdk::entity2::GameTime_t m_ForageTimer; // 0x1a10            
            source2sdk::entity2::GameTime_t m_NextForageTreeTime; // 0x1a14            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Foragers_Kit because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Foragers_Kit) == 0x1a18);
    };
};
