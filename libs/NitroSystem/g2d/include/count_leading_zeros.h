#pragma once

#include "types.h"

static inline u32 GetCharIndex1D_inline(u32 a0) {
    asm { clz a0, a0 }
    return a0;
}
