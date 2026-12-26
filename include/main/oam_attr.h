#pragma once

#include "types.h"

// One object attribute entry (the output of the cell renderer).
struct Unk0206a700Y {
    union {
        u32 mUnk_00;
        struct {
            u32 mUnk_00_0 : 14;
            u32 mUnk_00_14 : 2;
            u32 mUnk_00_16 : 14;
            u32 mUnk_00_30 : 2;
        };
    };
    union {
        s32 mUnk_04;
        struct {
            u32 mUnk_04_0 : 10;
            u32 mUnk_04_10 : 22;
        };
    };
};
