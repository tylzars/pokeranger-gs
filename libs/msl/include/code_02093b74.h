#pragma once

#include "types.h"
#include "code_02094020.h"

struct Unk02093b74Y;
struct Unk02093b74Z;
struct Unk020954ac;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk02093b74Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ void **mUnk_08;
};

struct Unk02093b74Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ void **mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

void func_02093b74(u32 a0, struct Unk020954ac *a1);

#ifdef __cplusplus
}
#endif
