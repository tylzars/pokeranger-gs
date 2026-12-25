#pragma once

#include "types.h"
#include "unwind_action_code_read.h"

struct Unk02093a84;
struct Unk02094a24;
struct Unk02094a24Z;

struct Unk02093a84 {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ struct Unk02094a24 *mUnk_0c;
};

struct Unk02094a24 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
};

struct Unk02094a24Z {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u8 *mUnk_04;
};

#ifdef __cplusplus
extern "C" {
#endif

struct Unk02094020 *func_020948d0(ThrowState *a0, UnwindInfo *a1);
s32 func_02094a24(u8 *a0, struct Unk02093a84 *a1);
void func_02094aa8(ThrowState *a0, UnwindInfo *a1, struct Unk02093a84 *a2, u8 *a3);
u8 *func_02094b08(ThrowState *a0, UnwindInfo *a1, u32 *a2);

#ifdef __cplusplus
}
#endif
