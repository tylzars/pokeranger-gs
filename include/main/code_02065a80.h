#pragma once

#include "main/code_02065000.h"
#include "types.h"

struct Unk01ff8050B;

struct Unk01ff8050B *func_02065998(const char *a0, ...);

typedef s32 (*Unk020c20cc)(s32 *a, s32 b);

union Unk02065a80A {
    s32 mUnk_00_W;
    struct {
        /* 0 */ u8 mUnk_00;
        /* 1 */ u8 mUnk_01;
        /* 2 */ s16 mUnk_02;
    } mUnk_00_B;
};

extern Unk020c20cc *data_020c20cc[64];
