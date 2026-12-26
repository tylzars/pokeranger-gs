#pragma once

#include "types.h"

struct Unkov004_022f0260;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unkov004_022f0260 {
    /* 0 */ void *(*mUnk_00)(u32);
    /* 4 */ s32 (*mUnk_04)(...);
    /* 8 */ void *mUnk_08;
    /* c */ void (*mUnk_0c)(void *);
} Unkov004_022f0260;

extern struct Unkov004_022f0260 gEssidAllocFunction;
extern s32 (*gEssidFreeFunction)(...);

u8 *CallEssidAllocFunction(s32 a0);
s32 CallEssidFreeFunction(void *a0);

#ifdef __cplusplus
}
#endif
