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
    /* 00 */ s32 mFunction;
    /* 04 */ void **mFrameHeader;
    /* 08 */ void *mAction;
    /* 0c */ s32 mTableStart;
    /* 10 */ s32 mTableEnd;
};

void FindExceptionRecordForAddress(u32 a0, struct Unk020954ac *a1);

#ifdef __cplusplus
}
#endif
