#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/AttackRecord_t.hpp"
#include "source2sdk/client/CDOTA_Buff.hpp"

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
        // Size: 0x1a28
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Snapfire_LilShredder_Buff : public source2sdk::client::CDOTA_Buff
        {
        public:
            uint8_t _pad19d8[0x18]; // 0x19d8
            // m_InFlightAttackRecords has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<source2sdk::client::AttackRecord_t> m_InFlightAttackRecords;
            char m_InFlightAttackRecords[0x18]; // 0x19f0            
            std::int32_t m_nIsActive; // 0x1a08            
            bool m_bBonusAttack; // 0x1a0c            
            uint8_t _pad1a0d[0x3]; // 0x1a0d
            std::int32_t attack_range_bonus; // 0x1a10            
            std::int32_t buffed_attacks; // 0x1a14            
            float base_attack_time; // 0x1a18            
            std::int32_t attack_speed_bonus; // 0x1a1c            
            float armor_duration; // 0x1a20            
            std::int32_t extra_targets; // 0x1a24            
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Snapfire_LilShredder_Buff because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Snapfire_LilShredder_Buff) == 0x1a28);
    };
};
