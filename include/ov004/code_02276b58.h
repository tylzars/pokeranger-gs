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

extern struct Unkov004_022f0260 data_ov004_022f0260;
extern s32 (*data_ov004_022f026c)(...);

u8 *func_ov004_02276b58(s32 a0);
s32 func_ov004_02276b68(void *a0);

#ifdef __cplusplus
}
#endif
