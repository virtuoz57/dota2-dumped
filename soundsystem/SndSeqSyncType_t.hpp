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
        enum class SndSeqSyncType_t : std::uint32_t
        {
            eSndSeqSyncTypeNone = 0x0,
            eSndSeqSyncTypeWait = 0x1,
            eSndSeqSyncTypeSeek = 0x2,
        };
    };
};
