#pragma once

#include "types.h"
#include "code_0229db68.h"

struct Unk0229ffdc;

struct Unk0229ffdc {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ void (*mFree)(u32 name, void *block, s32 size);
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ void *(*mAlloc)(u32 name, s32 size);
    /* 10 */ u8 pad_10[0x30];
    /* 40 */ SOCLConfig mSoclConfig;
};

struct Unkov004_0229ffdcB;

struct Unkov004_0229ffdcB {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ void *(*mUnk_04)(u32 name, s32 size);
    /* 08 */ void (*mUnk_08)(u32 name, void *block, s32 size);
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

static inline u32 func_022a0034_inline(u32 a0) {
    return (a0 << 0x18) & 0xff000000 | ((a0 << 8) & 0xff0000 | ((a0 >> 0x18) & 0xff | (a0 >> 8) & 0xff00));
}

#ifdef __cplusplus
extern "C" {
#endif

void *func_ov004_0229ffdc(u32 v3);
void func_ov004_022a0008(void *v2);
s32 func_022a0034(void *a0);

#ifdef __cplusplus
}
#endif
