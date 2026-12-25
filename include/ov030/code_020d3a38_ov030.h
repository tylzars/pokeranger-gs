#pragma once

#include "types.h"
#include "ov030/code_020d0b7c_ov030.h"

struct Unk01ff8050B;
struct Unk02020b80;
struct Unkov030_020d05e0;
struct Unkov030_020d4494B;

struct Unk02020b80 {
    /* 0000 */ u8 pad_00[0x3470];
    /* 3470 */ s32 mUnk_3470;
    /* 3474 */ u8 pad_3474[0x74];
    /* 34e8 */ struct Unk01ff8050B *mUnk_34e8;
};

struct Unk020b7920 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ u16 mUnk_14;
};

extern struct Unk020b7920 data_020b7920;

void func_ov030_020d3fa0(void);
