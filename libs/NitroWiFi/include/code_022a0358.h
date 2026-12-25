#pragma once

#include "types.h"

struct Unk022a0530 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 (*mUnk_04)();
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ u64 mUnk_14;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

#ifdef __cplusplus
extern "C" {
#endif

s32 func_ov004_022a0358(s32 a0, s32 a1);
void func_ov004_022a0530(struct Unk022a0530 *a0);
void func_ov004_022a07bc(s32 (*a0)());

#ifdef __cplusplus
}
#endif
