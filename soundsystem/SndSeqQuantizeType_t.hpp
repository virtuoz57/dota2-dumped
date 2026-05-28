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
        // Enumerator count: 7
        // Alignment: 4
        // Size: 0x4
        enum class SndSeqQuantizeType_t : std::uint32_t
        {
            eSndSeqQuantizeInvalid = 0xffffffff,
            eSndSeqQuantizeNone = 0x0,
            eSndSeqQuantizeBeat = 0x1,
            eSndSeqQuantizeBar = 0x2,
            eSndSeqQuantizeSequence = 0x3,
            eSndSeqQuantizeSeek = 0x4,
            eSndSeqQuantizeReset = 0x5,
        };
    };
};
