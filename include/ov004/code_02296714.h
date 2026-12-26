#pragma once

#include "ov004/edit_keyboard_create.h"
#include "ov004/code_022965e4.h"
#include "types.h"

struct Unkov004_022afef8;

typedef struct Unkov004_022afef8B {
    /* 0 */ s8 mUnk_00[4];
} Unkov004_022afef8B;

typedef struct Unkov004_022afef8 {
    /* 0 */ Unkov004_022afef8B mUnk_00;
    /* 4 */ Unkov004_022afef8B mUnk_04;
    /* 8 */ Unkov004_022afef8B mUnk_08;
} Unkov004_022afef8;

#ifdef __cplusplus
extern "C" {
#endif

extern const struct Unkov004_022afef8 data_ov004_022afef8;

u32 StartBlendBrightnessFade(s32 a0, s32 a1, u32 a2, u16 a3);
void func_ov004_022967ec(TaskEntry *a0, BlendBrightnessFadeSlot *a1);

#ifdef __cplusplus
}
#endif
