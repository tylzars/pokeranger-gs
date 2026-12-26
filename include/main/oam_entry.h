#pragma once

#include "types.h"

// One OAM entry: the attribute 0 and 1 word and the attribute 2 halfword of a sprite.
typedef struct OamEntry {
    union {
        /* 00 */ u32 mAttr01;
        struct {
            /* 00 */ u16 mAttr0;
            /* 02 */ u16 mAttr1;
        };
        struct {
            u32 mUnk_00_0 : 8;  // y
            u32 mUnk_00_8 : 6;
            u32 mUnk_00_14 : 2; // shape
            u32 mUnk_00_16 : 9; // x
            u32 mUnk_00_25 : 5;
            u32 mUnk_00_30 : 2; // size
        };
    };
    union {
        /* 04 */ u32 mAttr23;
        struct {
            /* 04 */ u16 mAttr2;
            /* 06 */ s16 mAffineParam;
        };
    };
} OamEntry;
