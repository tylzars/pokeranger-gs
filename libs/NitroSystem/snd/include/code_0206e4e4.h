#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_0206ca58.h"
#include "code_0206e778.h"

struct Unk0206e654;

struct Unk0206e654 {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[2];
    /* 20 */ u8 mUnk_20[0x4];
};

#ifdef __cplusplus
extern "C" {
#endif

s32 NNS_SndHeapClear(NNSSndHeap *a0);

#ifdef __cplusplus
}
#endif
