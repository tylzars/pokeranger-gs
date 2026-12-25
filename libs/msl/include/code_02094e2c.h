#pragma once

#include "types.h"

typedef struct Unk02094e2c {
    /* 00 */ void *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ void (*mUnk_08)(void *a, s32 b);
} Unk02094e2c;

#ifdef __cplusplus
extern "C" {
#endif

void __end__catch(Unk02094e2c *a);

#ifdef __cplusplus
}
#endif
