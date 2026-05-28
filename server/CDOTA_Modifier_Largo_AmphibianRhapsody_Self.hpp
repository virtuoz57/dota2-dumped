#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>
#include "source2sdk/client/AmphibianRhapsodySong_t.hpp"
#include "source2sdk/client/CDOTA_Buff.hpp"
#include "source2sdk/client/ParticleIndex_t.hpp"
#include "source2sdk/server/CountdownTimer.hpp"
namespace source2sdk
{
    namespace server
    {
        struct CDOTA_Ability_Largo_AmphibianRhapsody_Song;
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
        // Size: 0x1af8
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
            uint8_t _pad1a3d[0x3]; // 0x1a3d
            char* arrOriginalQWEAbilityNames[3]; // 0x1a40            
            char* arrCurrentQWEAbilityNames[3]; // 0x1a58            
            source2sdk::client::ParticleIndex_t m_nFXIndex; // 0x1a70            
            uint8_t _pad1a74[0x4]; // 0x1a74
            source2sdk::server::CountdownTimer m_rhythmTimer; // 0x1a78            
            std::int32_t m_nCurrentRhythmWindow; // 0x1a90            
            uint8_t _pad1a94[0x4]; // 0x1a94
            // m_vecSuccessfulBursts has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<std::int32_t> m_vecSuccessfulBursts;
            char m_vecSuccessfulBursts[0x18]; // 0x1a98            
            // m_vecMissedBursts has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CUtlVector<std::int32_t> m_vecMissedBursts;
            char m_vecMissedBursts[0x18]; // 0x1ab0            
            float m_flLatencyAllowance; // 0x1ac8            
            bool m_bPlayedStopSound; // 0x1acc            
            bool m_bCanceledByEnemy; // 0x1acd            
            uint8_t _pad1ace[0x2]; // 0x1ace
            source2sdk::server::CountdownTimer m_doubleSongTimer; // 0x1ad0            
            std::int32_t m_nConsecutiveBursts; // 0x1ae8            
            bool m_bSpokeConcept; // 0x1aec            
            uint8_t _pad1aed[0x3]; // 0x1aed
            // m_pFirstStrumSong has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // CHandle<source2sdk::server::CDOTA_Ability_Largo_AmphibianRhapsody_Song> m_pFirstStrumSong;
            char m_pFirstStrumSong[0x4]; // 0x1af0            
            uint8_t _pad1af4[0x4];
        };
        #pragma pack(pop)
        
        // Cannot assert offsets of fields in CDOTA_Modifier_Largo_AmphibianRhapsody_Self because it is not a standard-layout class
        
        static_assert(sizeof(source2sdk::server::CDOTA_Modifier_Largo_AmphibianRhapsody_Self) == 0x1af8);
    };
};
