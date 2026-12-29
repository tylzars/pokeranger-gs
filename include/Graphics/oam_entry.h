#pragma once

#include "System/types.h"

// Bits of OamEntry.mAttr01: the object attribute 0 half is the low 16 bits, attribute 1 the high 16 bits. A NOT mask
// keeps everything but the bits it is named after.
#define OAM_ENTRY_Y_POSITION_MASK 0xff
#define OAM_ENTRY_EFFECT_AFFINE 0x100
#define OAM_ENTRY_EFFECT_HIDDEN 0x200
#define OAM_ENTRY_EFFECT_AFFINE_BOTH_BITS 0x300
#define OAM_ENTRY_X_POSITION_MASK 0x1ff0000
#define OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK 0xc1fffcff
#define OAM_ENTRY_NOT_MODE_MASK 0xfffff3ff
// Bits of OamEntry.mAttr2
#define OAM_ENTRY_NOT_PALETTE_MASK 0xffff0fff
#define OAM_ENTRY_NOT_PRIORITY_MASK 0xfffff3ff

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
