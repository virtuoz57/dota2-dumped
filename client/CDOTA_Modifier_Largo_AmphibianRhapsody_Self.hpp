#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/AmphibianRhapsodySong_t.hpp"
#include "source2sdk/client/CDOTA_Buff.hpp"

// /////////////////////////////////////////////////////////////
// Module: client
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace client
    {
        // Registered alignment: unknown
        // Alignment: unknown
        // Standard-layout class: false
        // Size: 0x1a68
        // Has VTable
        #pragma pack(push, 1)
        class CDOTA_Modifier_Largo_AmphibianRhapsody_Self : public source2sdk::client::CDOTA_Buff
        {
        public:
            float radius; // 0x19d8            
            float duration; // 0x19dc            
            float rhythm_interval; // 0x19e0            
            float rhythm_grace_period; // 0x19e4            
            float armor_per_stack; // 0x19e8            
            std::int32_t max_stacks; // 0x19ec            
            float stack_duration; // 0x19f0            
            std::int32_t double_song; // 0x19f4            
            std::int32_t stack_decrement_on_exit; // 0x19f8            
            uint8_t _pad19fc[0x30]; // 0x19fc
            source2sdk::client::AmphibianRhapsodySong_t m_nCurrentSong; // 0x1a2c            
            source2sdk::client::AmphibianRhapsodySong_t m_nCurrentSecondSong; // 0x1a30            
            std::int32_t m_nCurrentSongMusicTrack; // 0x1a34            
            float m_flAnticipatePoseTime; // 0x1a38            
            bool m_bPlayFinishSongSound; // 0x1a3c            
            uint8_t _pad1a3d[0x13]; // 0x1a3d
            bool bRhythmFXStarted; // 0x1a50            
            uint8_t _pad1a51[0x3]; // 0x1a51
            float m_flNextRestartParticleTime; // 0x1a54            
            std::int32_t m_iPoseParameterAnticipation; // 0x1a58            
            float m_flLastPoseTime; // 0x1a5c            
            bool m_bMusicStarted; // 0x1a60            
            uint8_t _pad1a61[0x7];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Largo_AmphibianRhapsody_Self because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::client::CDOTA_Modifier_Largo_AmphibianRhapsody_Self) == 0x1a68);
    };
};
