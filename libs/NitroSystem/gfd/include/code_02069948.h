#pragma once

#include "types.h"
#include "code_0206933c.h"
#include "code_02069b44.h"

struct Unk02069948X;
struct Unk02069948Y;
struct Unk02069948Z;
struct Unk020c221c;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk02069948Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[2];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[1];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 pad_2c[1];
};

struct Unk02069948X {
    /* 0 */ struct Unk02069948Z mUnk_00;
};

struct Unk02069948Y {
    /* 0 */ struct Unk02069948Z mUnk_00;
};

extern struct Unk02069948X data_0209c990;
extern u8 data_020c2204[];
extern u8 data_020c2208[];
extern struct Unk020c221c gPlttVramManager;

void func_02069948(void);
s32 func_02069b60(s32 a0);

#ifdef __cplusplus
}
#endif
