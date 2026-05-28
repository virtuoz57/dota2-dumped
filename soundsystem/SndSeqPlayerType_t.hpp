#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>

// /////////////////////////////////////////////////////////////
// Module: soundsystem
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace soundsystem
    {
        // Enumerator count: 3
        // Alignment: 4
        // Size: 0x4
        enum class SndSeqPlayerType_t : std::uint32_t
        {
            eSndSeqPlayerNull = 0x0,
            eSndSeqPlayerSndEvt = 0x1,
            eSndSeqPlayerMidiSeq = 0x2,
        };
    };
};
