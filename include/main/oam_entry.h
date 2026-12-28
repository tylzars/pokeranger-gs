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
            u32 mY : 8;  // y
            u32 mModeBits : 6;
            u32 mShape : 2; // shape
            u32 mX : 9; // x
            u32 mAffineIndex : 5;
            u32 mSize : 2; // size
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
