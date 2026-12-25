#pragma once

#include "types.h"
#include "code_02068e10.h"

typedef struct Unk0208bc2c {
    /* 00 */ struct Unk0208bc2c *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ void (*mUnk_08)(struct Unk0208bc2c *a);
    /* 0c */ void (*mUnk_0c)(struct Unk0208bc2c *a);
} Unk0208bc2c;

typedef struct Unk0208bc2cB {
    /* 00 */ OSThread mUnk_00;
    /* c0 */ Unk0208bc2c *volatile mUnk_c0;
    /* c4 */ Unk0208bc2c mUnk_c4;
} Unk0208bc2cB;

#ifdef __cplusplus
extern "C" {
#endif

void MBi_TaskThread(Unk0208bc2cB *argument);

#ifdef __cplusplus
}
#endif
