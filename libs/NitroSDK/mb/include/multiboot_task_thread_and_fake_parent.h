#pragma once

#include "types.h"
#include "code_02068e10.h"

typedef struct Unk0208bc2c {
    /* 00 */ struct Unk0208bc2c *mNext;
    /* 04 */ u32 mUnk_04;
    /* 08 */ void (*mRun)(struct Unk0208bc2c *a);
    /* 0c */ void (*mDone)(struct Unk0208bc2c *a);
} Unk0208bc2c;

typedef struct Unk0208bc2cB {
    /* 00 */ OSThread mThread;
    /* c0 */ Unk0208bc2c *volatile mFirstTask;
    /* c4 */ Unk0208bc2c mStopTask;
} Unk0208bc2cB;

#ifdef __cplusplus
extern "C" {
#endif

void MBi_TaskThread(Unk0208bc2cB *argument);

#ifdef __cplusplus
}
#endif
