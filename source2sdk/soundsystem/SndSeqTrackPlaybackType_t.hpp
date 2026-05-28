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
        // Enumerator count: 2
        // Alignment: 4
        // Size: 0x4
        enum class SndSeqTrackPlaybackType_t : std::uint32_t
        {
            eSndSeqTrackPlaybackTypeStep = 0x0,
            eSndSeqTrackPlaybackTypeFwd = 0x1,
        };
    };
};
