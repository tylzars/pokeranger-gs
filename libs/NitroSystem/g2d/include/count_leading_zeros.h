#pragma once

#include "System/types.h"

static inline u32 CountLeadingZeros(u32 value) {
    asm { clz value, value }
    return value;
}
