#pragma once

#include "types.h"
#include "ov003/code_020deddc.h"

struct Unkov003_020de158_6;
struct Unkov003_020dd790_3;
struct Unkov003_020dfdec;
struct Unkov003_020dfdb4;
struct Unkov003_020dfd7c;
struct Unkov003_020dfd44;
struct Unkov003_020de9c0_3;
struct Unkov003_020dfc9cY;
struct Unkov003_020dfc9cZ;
struct Unkov003_020dfd7cZ;
struct Unkov003_020ed9f4;

struct Unkov003_020dfc9cY {
    /* 0000 */ s32 pad_00[2508];
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ s32 mUnk_2734;
    /* 2738 */ s32 pad_2738[801];
    /* 33bc */ struct Unkov003_020dfc9cZ *mUnk_33bc;
    /* 33c0 */ s32 pad_33c0[43];
    /* 346c */ s32 mUnk_346c;
    /* 3470 */ s32 pad_3470[13];
    /* 34a4 */ s32 mUnk_34a4;
    /* 34a8 */ s32 mUnk_34a8;
};

struct Unkov003_020dfc9cZ {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 pad_0c[2];
    /* 14 */ s32 (*mUnk_14)(...);
};

extern struct Unkov003_020ed9f4 data_ov003_0211e6a4;

void func_ov003_020dfa94(struct Unkov003_020de9c0_3 *a0);
void func_ov003_020dfc9c(struct Unkov003_020dfc9cY *a0);
void func_ov003_020dfd44(struct Unkov003_020dfd44 *a0);
void func_ov003_020dfd7c(struct Unkov003_020dfd7c *a0);
void func_ov003_020dfdb4(struct Unkov003_020dfdb4 *a0);
void func_ov003_020dfdec(struct Unkov003_020dfdec *a0);
s32 func_ov003_020e00f8(struct Unkov003_020dd790_3 *a0, s32 a1);
struct Unkov003_020ed9f4 *func_ov003_020e0518(void *a0);
s32 func_ov003_020e0524(struct Unkov003_020de158_6 *a0, s32 a1);
