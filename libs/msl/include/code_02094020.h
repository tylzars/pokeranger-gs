#pragma once

#include "types.h"
#include "unwind_action_code_read.h"

struct Unk02094020 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ const u8 *mUnk_04;
    /* 08 */ void (*mUnk_08)(void *, s32);
    /* 0c */ s32 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 *mUnk_14;
};

#ifdef __cplusplus
extern "C" {
#endif

void func_02094020(ThrowState *a, UnwindInfo *b, u8 *c);

#ifdef __cplusplus
}
#endif
