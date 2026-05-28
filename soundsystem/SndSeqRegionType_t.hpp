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
        enum class SndSeqRegionType_t : std::uint32_t
        {
            eSndSeqRegionTypeNull = 0x0,
            eSndSeqRegionTypeSndEvt = 0x1,
            eSndSeqRegionTypeMidiSeq = 0x2,
        };
    };
};
